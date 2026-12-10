<div align="center">

<img src="assets/logo/app-icon.svg" width="112" alt="Icono de FadeMusic" />

# FadeMusic para escritorio

**Tu música, sin anuncios y sin Premium.** El catálogo de YouTube Music y tu propia biblioteca, en una app nativa,
rápida y en español.

[![Versión](https://img.shields.io/github/v/release/SugarSV11/FadeMusic-Desktop?style=flat-square&color=EC0624&labelColor=111111&label=versión)](https://github.com/SugarSV11/FadeMusic-Desktop/releases/latest)
[![Descargas](https://img.shields.io/github/downloads/SugarSV11/FadeMusic-Desktop/total?style=flat-square&color=EC0624&labelColor=111111&label=descargas)](https://github.com/SugarSV11/FadeMusic-Desktop/releases)
[![Linux](https://img.shields.io/badge/Linux-x86__64-EC0624?style=flat-square&labelColor=111111)](#-descarga)
[![C++20](https://img.shields.io/badge/C%2B%2B-20-EC0624?style=flat-square&labelColor=111111)](docs/DEVELOPMENT.md)
[![Licencia](https://img.shields.io/badge/licencia-BSD--4--Clause-EC0624?style=flat-square&labelColor=111111)](LICENSE)

[**Descargar**](https://github.com/SugarSV11/FadeMusic-Desktop/releases/latest) ·
[Funciones](#-funciones) ·
[Capturas](#-capturas) ·
[Compilar](#-compilar-desde-el-código) ·
[FadeMusic para Android](https://github.com/SugarSV11/FadeMusic)

<img src="docs/screenshots/home.png" alt="FadeMusic: la portada" />

</div>

---

FadeMusic es un reproductor de música de escritorio. Explora YouTube Music (o el catálogo abierto de MusicBrainz)
sin cuenta, guarda tu biblioteca en tu equipo y trae la de Spotify desde su exportación de datos: cada canción suena
desde su grabación de YouTube. No es una web dentro de una ventana: toda la interfaz está dibujada en C++, así que
arranca al instante y gasta poco.

## ✨ Funciones

- 🎵 **Catálogo abierto, sin cuenta:** búsqueda, álbumes, artistas con toda su discografía, playlists, estados de
  ánimo y una portada que se actualiza sola.
- 🎧 **Tu biblioteca en tu equipo:** playlists, canciones que te gustan, álbumes y artistas guardados, en cuadrícula o
  lista, con orden y filtro rápido.
- 📥 **Importa tu biblioteca de Spotify:** pide tus datos en la página de privacidad de Spotify y elige el
  `my_spotify_data.zip`. No se envía nada a Spotify.
- 🎤 **Letras sincronizadas palabra por palabra:** de Apple Music, KuGou, NetEase y LRCLIB, con vista karaoke a
  pantalla completa.
- 📻 **Radio y reproducción infinita:** radio a partir de cualquier canción, artista o playlist, mezcla inteligente,
  miles de emisoras en directo y un creador de radios propias.
- 🎚️ **Sonido:** ecualizador de 10 bandas, fundido entre canciones, AutoMix estilo DJ, normalización de volumen,
  corrección para tus auriculares (AutoEq) y calidad máxima con YouTube Premium.
- ⬇️ **Sin conexión:** descarga canciones, playlists y álbumes para escucharlos sin internet, dentro de la app.
- 📁 **Tus archivos:** MP3, FLAC, M4A/ALAC, WAV y más, con sus etiquetas y portadas (que también puedes editar).
- 🎙️ **Pódcasts y audiolibros:** el directorio de Apple Podcasts o cualquier RSS, y audiolibros gratis de LibriVox.
- 📊 **Estadísticas:** tiempo real de escucha, tus favoritos, un resumen anual estilo Wrapped y un mapa del mundo con
  de dónde viene tu música.
- 👥 **Escuchar juntos:** comparte un enlace y tus amigos oyen lo mismo a la vez, cifrado de extremo a extremo.
- 📱 **Mando desde el móvil:** escanea un QR y controla FadeMusic desde el navegador del teléfono.
- 📺 **Envía a otros dispositivos:** Chromecast, altavoces Google/Nest, Android TV, DLNA y Sonos.
- 🎬 **Modo vídeo, visualizador y miniplayer** en tres tamaños.
- 🎨 **A tu gusto:** temas (oscuro, claro, AMOLED y más), color de acento que sigue a la portada, esquinas, fuente y
  escala de la interfaz.
- ⌨️ **Teclado primero:** paleta de comandos (Ctrl+K), atajos configurables y atajos globales.
- 🔒 **Privado:** sin telemetría ni cuentas propias; tu biblioteca y tu historial se quedan en tu equipo.

## 📸 Capturas

| | |
|---|---|
| ![Reproduciendo con letra sincronizada](docs/screenshots/now-playing.png) | ![Buscar](docs/screenshots/search.png) |
| ![Biblioteca](docs/screenshots/library.png) | ![Tema claro](docs/screenshots/home-light.png) |

## ⬇ Descarga

En [la última versión](https://github.com/SugarSV11/FadeMusic-Desktop/releases/latest):

- **AppImage** (cualquier distribución x86_64): descárgalo, dale permiso de ejecución y ábrelo.

  ```sh
  chmod +x FadeMusic-*-x86_64.AppImage
  ./FadeMusic-*-x86_64.AppImage
  ```

- **.deb** (Ubuntu 24.04, Debian y derivadas):

  ```sh
  sudo apt install ./fademusic_*_amd64.deb
  ```

FadeMusic avisa en **Configuración › Acerca de** cuando hay una versión nueva.

> El código también compila para Windows y macOS (ver [docs/DEVELOPMENT.md](docs/DEVELOPMENT.md)), pero de momento
> solo se publican paquetes para Linux.

## 🛠 Compilar desde el código

En Ubuntu 24.04 (o un contenedor con Ubuntu 24.04), instala las dependencias que lista
[docs/DEVELOPMENT.md](docs/DEVELOPMENT.md#linux) y luego:

```sh
cmake -S . -B build/release -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build/release
build/release/bin/fademusic
```

`tools/package-linux.sh` genera el `.deb` y el AppImage, y `tools/run-linux-tests.sh build/release` pasa todos los
tests. Las traducciones están en [`assets/i18n`](assets/i18n). Los cambios de cada versión, en
[CHANGELOG.md](CHANGELOG.md).

## 🔒 Privacidad

FadeMusic no tiene servidores ni recoge datos. Habla directamente con YouTube y YouTube Music (catálogo y audio),
LRCLIB y los demás servicios de letras, SponsorBlock, MusicBrainz, y GitHub (para buscar actualizaciones). Los
pódcasts, la radio y los audiolibros usan sus propios directorios solo cuando los abres. Last.fm, ListenBrainz,
Discord y las fuentes de audio alternativas solo se usan si los activas.

## ⚖️ Aviso

FadeMusic es un proyecto independiente, sin relación con Spotify, YouTube, Google ni ningún otro servicio al que se
conecta; todas las marcas pertenecen a sus dueños. Usa los servicios web de YouTube y YouTube Music de forma no
oficial: úsalo bajo tu responsabilidad y respeta las condiciones de los servicios y los derechos de los artistas.

## 🙏 Créditos

Basado en el código de [ShadeTube](https://github.com/shadesofdeath/ShadeTube) de shadesofdeath, y en las
contribuciones de [@bastiman85](https://github.com/bastiman85), [@deDannyHH](https://github.com/deDannyHH),
[@aziz-mokni](https://github.com/aziz-mokni), [@andrsrjld](https://github.com/andrsrjld),
[@BlackSoul1337](https://github.com/BlackSoul1337) y [@lucasdmarshall](https://github.com/lucasdmarshall) a ese
proyecto.

Datos y librerías: [LRCLIB](https://lrclib.net) · [Xiph.Org](https://xiph.org) (Opus, Vorbis, Ogg) ·
[SponsorBlock](https://sponsor.ajay.app) · [MusicBrainz](https://musicbrainz.org) y
[ListenBrainz](https://listenbrainz.org) · [LibriVox](https://librivox.org) y el
[Internet Archive](https://archive.org) · [Natural Earth](https://www.naturalearthdata.com) ·
[nlohmann/json](https://github.com/nlohmann/json) · fuentes [Inter](https://github.com/rsms/inter) y
[JetBrains Mono](https://github.com/JetBrains/JetBrainsMono). Detalles en
[THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

## 📄 Licencia

[BSD 4-Clause](LICENSE): © 2026 shadesofdeath (ShadeTube) y © 2026 SugarSV11 (cambios de FadeMusic).

This product includes software developed by shadesofdeath.
