# NEXT PLAY 3D — Beta 0.1

Primera base funcional de una PWA de entretenimiento y hogar, con estética futurista azul/morada.

## Incluye
- Panel principal adaptable a móvil, tablet y escritorio.
- Tres minijuegos originales: Penalty Strike, Neon Survival y Cyber Racer.
- Herramientas domésticas: tareas, compras, notas y recetas.
- Reproductor de archivos locales de audio y video.
- Asistente NOVA con respuestas locales básicas.
- Chat de demostración local y detección experimental de Web Bluetooth.
- Guardado local en el navegador y caché offline mediante Service Worker.

## Ejecutar
Los Service Workers requieren HTTPS o localhost. En PC, dentro de esta carpeta:
```bash
python -m http.server 8000
```
Abre `http://localhost:8000`.

En Android, para instalar como PWA se debe publicar en un hosting HTTPS o servir desde un entorno local compatible. Abre el menú del navegador y elige “Instalar aplicación” o “Añadir a pantalla de inicio”.

## Limitaciones honestas de esta beta
- Los juegos son prototipos 2D con perspectiva/efectos visuales; no son juegos 3D completos como Free Fire o EA Sports FC.
- La IA es local basada en reglas, no un LLM.
- El chat Bluetooth real necesita definir un protocolo GATT compartido y probarlo en dispositivos compatibles. El navegador puede no ofrecer Web Bluetooth.
- Los archivos multimedia se reproducen localmente, no vienen precargados por derechos de autor y tamaño.
- La primera carga debe realizarse online o desde el servidor local para que el navegador almacene los archivos y active el modo offline.

## Próximas fases recomendadas
1. Motor 3D real con Three.js/Babylon.js y assets optimizados, empaquetados localmente.
2. Juego de fútbol con equipos, partidos y portero IA.
3. Shooter/supervivencia 3D con mapa, bots, inventario y misiones.
4. Sistema de perfiles, progreso, ajustes y copias de seguridad.
5. Comunicación local entre dispositivos con protocolo probado (Bluetooth o Wi-Fi local).
6. Descarga opcional de paquetes de mapas, audio y video.
