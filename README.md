<div align="center">

[![ArrowDL](./src/resources/logo/icon64.png)](#readme)

# ArrowDL (Arrow Downloader)

[![Release version](https://img.shields.io/github/v/release/setvisible/arrowdl?style=for-the-badge)](../../releases/latest)
[![License](https://img.shields.io/github/license/setvisible/arrowdl.svg?style=for-the-badge)](LICENSE)
![GitHub All Releases](https://img.shields.io/github/downloads/setvisible/ArrowDL/total?style=for-the-badge)

![Chrome Web Store Users](https://img.shields.io/chrome-web-store/users/modofbhnhlagjmejdbalnijgncppjeio?style=for-the-badge&label=users&logo=google&logoColor=white)
[![Mozilla Add-on](https://img.shields.io/amo/users/arrow-dl?style=for-the-badge&label=users&logo=mozilla&logoColor=white)](https://addons.mozilla.org/firefox/addon/arrow-dl/ "Mozilla Firefox Add-on")
[![Chocolatey](https://img.shields.io/chocolatey/dt/arrowdl?style=for-the-badge&label=chocolatey%20package)](https://community.chocolatey.org/packages/arrowdl)

![X (formerly Twitter) Follow](https://img.shields.io/twitter/follow/ArrowDLApp?style=for-the-badge&logo=x&label=Follow&logoColor=white)

</div>

## Overview

**ArrowDL (Arrow Downloader)** is a free, open-source download manager for Windows, macOS, and Linux.

It helps you download files, videos, and other web content. It can also collect links from web pages and handle multiple downloads at once.

ArrowDL integrates with modern web browsers through its browser extensions, using the WebExtensions API.
It supports Mozilla Firefox and other compatible browsers, including Google Chrome and Microsoft Edge.


## Screenshots

<details>
<summary>Application overview</summary>

![ArrowDL](./screenshots/screenshot.png)

</details>
<details>
<summary>Video downloads</summary>

![Video Download](./screenshots/anim_youtube.gif)

</details>
<details>
<summary>Web page content</summary>

![WebPage](./screenshots/anim_01.gif)

</details>
<details>
<summary>Batch downloads</summary>

![Batch](./screenshots/anim_02.gif)

</details>

See the [Screenshot Gallery](https://www.arrow-dl.com/screenshots/ "Go to Screenshots page") for more images.


## Installation

Visit the [Download](https://www.arrow-dl.com/download/) page to find the appropriate version for your operating system.

### Windows: Chocolatey

You can also install and update ArrowDL using [Chocolatey package](https://community.chocolatey.org/packages/arrowdl):

```powershell
choco install arrowdl
```

### Native Client

The Native Client is an alternative way to integrate ArrowDL with web browsers.

See [NativeClient.md](NativeClient.md "NativeClient.md") for more information.


## Usage

Visit the [Tutorial](https://www.arrow-dl.com/tutorial/) for instructions and examples.


## Under the hood

ArrowDL is a standalone application with its own web content processing engine.
It does not depend on an external web browser to retrieve and parse web pages.

Depending on the build configuration, ArrowDL uses one of the following engines:

* [Google Gumbo Parser](https://github.com/google/gumbo-parser "https://github.com/google/gumbo-parser") - used in MinGW and GNU builds.

     Gumbo is a lightweight HTML5 parser written in C. It parses HTML but does not execute JavaScript.


* [Chromium](https://fr.wikipedia.org/wiki/Chromium "https://fr.wikipedia.org/wiki/Chromium") - used in MSVC builds.

     Chromium provides a full web engine capable of processing HTML, CSS, and JavaScript.

When you provide a URL, ArrowDL retrieves the web page, parses its content, and extracts available links.

Web technologies evolve rapidly. ArrowDL is designed to support additional parsers and web engines as needed.


## Development

ArrowDL is written in **C++** and built with the [Qt](https://www.qt.io/ "https://www.qt.io/") framework.

### Build status

The following badge tracks the development branch:

| develop |
|-----------|
| [![Built with GitHub Actions](https://github.com/setvisible/arrowdl/actions/workflows/deployment.yml/badge.svg?style=for-the-badge&branch=develop)](https://github.com/setvisible/ArrowDL/actions "Go to GitHub Actions") |


## Building on Windows with Qt Creator

The following instructions describe how to configure and build ArrowDL using Qt Creator on Windows.

### Requirements

* Qt Creator
* A configured Qt Desktop Kit (for example, *Desktop Qt 6.3.1 MinGW 64-bit*, see **Tools** > **Options** > **Kits**)
* CMake
* A previously compiled version of libtorrent

### Build instructions

Assuming that libtorrent is already compiled.

1. Open Qt Creator.

1. Select **File** > **Open File or Project...** and open `./CMakeLists.txt` from the ArrowDL source directory.

1. Select the appropriate build kit.

1. Go to **Projects** > **Build** > **Parameters** and configure the CMake options.

1. If CMake cannot locate OpenSSL automatically, specify its installation directory:

    `OpenSSL_ROOT_DIR: "(path/to/Qt6)/Tools/OpenSSL/Win_x64"`

1. Optionally, change the installation directory by setting:

    `CMAKE_INSTALL_PREFIX: Chose another install path`

1. Run CMake configuration.

1. Open the Editor page, build the project, and run it.

### Installing ArrowDL

To install ArrowDL:

1. Open **Projects** > **Build** > **Parameters**.

1. In the build steps, enable the `install` target.

1. Build the project to compile and install the application.


## Other Build Configurations

For additional build instructions, dependencies, and development tips, see [CONTRIBUTING.md](CONTRIBUTING.md "CONTRIBUTING.md").


## Contributing

Contributions, bug reports, and suggestions are welcome.

Before contributing, please read the [Code of Conduct ](CODE_OF_CONDUCT.md "CODE_OF_CONDUCT.md") and the [Contribution Guide](CONTRIBUTING.md "CONTRIBUTING.md").


## Translations

ArrowDL welcomes contributions from translators.

See [TRANSLATORS.md](TRANSLATORS.md "TRANSLATORS.md") for the translation guide.



## License and Disclaimer

The code is released under the GNU [Lesser General Public License (LGPL)](LICENSE "LICENSE").

Use it at your own risk. None of the authors, contributors, or anyone else connected with this ArrowDL software and the ArrowDL add-ons, in any way whatsoever, can be responsible for your use of the application.

Please be aware that this site contains copyrighted material the use of which has not always been specifically authorized by the copyright owner.
