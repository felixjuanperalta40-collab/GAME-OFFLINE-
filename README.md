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


## Actualización beta 0.2 (corrección de acceso a juegos)
- El botón principal de inicio abre directamente Penalty Strike.
- Los botones de juegos usan delegación de eventos, más robusta en pantallas táctiles.
- Se actualizó la versión de caché del Service Worker para evitar que el navegador conserve el JavaScript anterior.

### Si ya publicaste la beta 0.1 en GitHub Pages
1. Descomprime esta beta 0.2.
2. Sustituye en tu repositorio los archivos `index.html`, `app.js`, `styles.css`, `manifest.webmanifest` y `sw.js`.
3. Guarda los cambios con un commit y espera a que GitHub Pages publique la actualización.
4. En Android, abre la web y recarga. Si sigue mostrando la versión antigua, borra los datos/caché del sitio en el navegador y vuelve a abrirla.
5. Entra a Zona Gaming y toca “Jugar ahora”; también puedes probar el botón “JUGAR AHORA” de Inicio.
