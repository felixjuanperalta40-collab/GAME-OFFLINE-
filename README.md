# NEXUS ENTERTAINMENT MAX 3D

## Contenido
- Tres escenas 3D WebGL basadas en Three.js: fútbol, conducción y combate de práctica.
- Reproductor HLS/MP4 interno que admite URL HTTPS autorizadas introducidas por el administrador.
- Cliente Web Bluetooth GATT y firmware demostrativo para ESP32.
- PWA con caché de archivos propios.

## Publicación
Sube el contenido de esta carpeta a la raíz de un repositorio GitHub y activa Settings → Pages → Deploy from branch → main/root. Abre la URL HTTPS desde Chrome en Android.

## Gráficos 3D
La aplicación usa Three.js desde jsDelivr. La primera carga necesita internet para descargar la librería. Son escenas 3D procedurales optimizadas para móvil, no simuladores AAA. Para gráficos realistas avanzados se requieren modelos 3D profesionales, animaciones, físicas y pruebas en dispositivos.

## Televisión
No se precargan enlaces de listas IPTV no verificadas. Para cada canal, consigue del titular una URL HLS (.m3u8) o MP4 y autorización expresa para insertarla. En la sección TV, selecciona el canal, pega la URL HTTPS y pulsa “Guardar y probar”. El reproductor utiliza HLS.js cuando hace falta. Si el servidor bloquea CORS, exige cookies/token, DRM o prohíbe la inserción, no se podrá reproducir dentro de esta web. No existe una forma legítima de saltarse esas restricciones. Los sitios oficiales pueden ofrecer señal en vivo en su propio sitio/app, pero eso no significa que autoricen extracción de la URL o reemisión.

## Dispositivo BLE
### Hardware requerido
- ESP32 DevKit / ESP32-WROOM-32
- Cable USB de datos
- Arduino IDE
### Firmware
Abre `esp32/ble_chat.ino`, instala la librería **NimBLE-Arduino**, selecciona tu placa ESP32, compila y carga.
### Protocolo GATT
- Servicio: `7b6d0001-6e9a-4f2a-9a3c-2d8f00000001`
- Característica WRITE: `7b6d0002-6e9a-4f2a-9a3c-2d8f00000001`
- Característica NOTIFY: `7b6d0003-6e9a-4f2a-9a3c-2d8f00000001`
La demo devuelve una confirmación al teléfono que escribe. No conecta dos teléfonos entre sí ni ofrece cifrado/autenticación de usuario. Para chat privado multiusuario se necesita diseñar un relay, emparejamiento y cifrado adicional.

## Limitaciones
- Web Bluetooth funciona principalmente en Chrome/Chromium Android con HTTPS; no está disponible en todos los navegadores.
- El modo offline guarda la interfaz, pero Three.js CDN, señales en vivo y Bluetooth necesitan conectividad/recursos externos.
- No se puede garantizar “cero errores” en todos los teléfonos y redes; prueba en el dispositivo final y revisa la consola del navegador.
