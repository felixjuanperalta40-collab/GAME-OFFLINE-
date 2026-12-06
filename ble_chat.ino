/*
 NEXUS BLE CHAT - ESP32 GATT peripheral
 Board: ESP32 Dev Module / ESP32-WROOM-32
 Library: NimBLE-Arduino (install from Arduino Library Manager)
 Service UUID: 7b6d0001-6e9a-4f2a-9a3c-2d8f00000001
 Phone -> ESP32 write characteristic: ...0002
 ESP32 -> Phone notify characteristic: ...0003
 Demo: echoes incoming text to the connected phone.
 This is a single-central demonstration, not a multi-phone chat relay.
*/
#include <NimBLEDevice.h>
static const char* SERVICE_UUID = "7b6d0001-6e9a-4f2a-9a3c-2d8f00000001";
static const char* WRITE_UUID   = "7b6d0002-6e9a-4f2a-9a3c-2d8f00000001";
static const char* NOTIFY_UUID  = "7b6d0003-6e9a-4f2a-9a3c-2d8f00000001";
NimBLECharacteristic* notifyChar = nullptr;
class MessageCallbacks : public NimBLECharacteristicCallbacks {
  void onWrite(NimBLECharacteristic* c, NimBLEConnInfo& info) override {
    std::string value = c->getValue();
    if (value.empty()) return;
    Serial.print("BLE recibido: ");
    Serial.println(value.c_str());
    if (notifyChar) {
      std::string reply = "ESP32 recibió: " + value;
      notifyChar->setValue(reply);
      notifyChar->notify();
    }
  }
};
class ServerCallbacks : public NimBLEServerCallbacks {
  void onConnect(NimBLEServer* s, NimBLEConnInfo& info) override {
    Serial.println("Teléfono conectado");
  }
  void onDisconnect(NimBLEServer* s, NimBLEConnInfo& info, int reason) override {
    Serial.println("Teléfono desconectado");
    NimBLEDevice::startAdvertising();
  }
};
void setup() {
  Serial.begin(115200);
  NimBLEDevice::init("NEXUS-CHAT-ESP32");
  NimBLEServer* server = NimBLEDevice::createServer();
  server->setCallbacks(new ServerCallbacks());
  NimBLEService* service = server->createService(SERVICE_UUID);
  NimBLECharacteristic* writeChar = service->createCharacteristic(
    WRITE_UUID, NIMBLE_PROPERTY::WRITE | NIMBLE_PROPERTY::WRITE_NR
  );
  notifyChar = service->createCharacteristic(
    NOTIFY_UUID, NIMBLE_PROPERTY::NOTIFY
  );
  writeChar->setCallbacks(new MessageCallbacks());
  service->start();
  NimBLEAdvertising* advertising = NimBLEDevice::getAdvertising();
  advertising->addServiceUUID(SERVICE_UUID);
  advertising->start();
  Serial.println("NEXUS BLE listo. Busca NEXUS-CHAT-ESP32 desde Chrome Android.");
}
void loop() { delay(20); }
