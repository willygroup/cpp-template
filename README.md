# cpp-template

![C++20](https://shields.io)
![CMake](https://shields.io)
![License](https://shields.io)

Un template moderno e pronto all'uso per progetti **C++20**, configurato con **CMake Presets**, unit test automatici tramite **Catch2 v3**, supporto a **ccache** e un **Makefile** wrapper per velocizzare il flusso di lavoro quotidiano.

## Caratteristiche principali

- **Standard C++20** con flag di compilazione rigorosi (`-Wall -Wextra -Wpedantic -Wshadow -Wconversion` / `/W4`).
- **Architettura modulare:** logica separata in una libreria statica (`my_project_lib`) condivisa tra l'eseguibile principale e la suite di test.
- **Gestione dipendenze automatica:** scaricamento e configurazione integrata di [Catch2 v3](https://github.com/catchorg/Catch2) tramite `FetchContent`.
- **CMake Presets:** profili `debug` e `release` preconfigurati con build parallela su tutti i core della CPU ed export di `compile_commands.json` per IDE (VS Code, CLion, Neovim).
- **Supporto `ccache`:** rilevamento automatico per ridurre a pochi istanti le ricompilazioni.
- **Code Formatting:** stile coerente predefinito tramite `.clang-format`.

## Struttura del progetto

```text
cpp-template/
├── .clang-format          # Regole di formattazione automatica del codice
├── .gitignore             # File e cartelle esclusi dal versionamento
├── CHANGELOG.md           # Registro delle modifiche e versioni
├── CMakeLists.txt         # Configurazione principale CMake
├── CMakePresets.json      # Preset per build Debug/Release e test
├── Makefile               # Scorciatoie rapide da terminale
├── README.md              # Documentazione del progetto
├── include/
│   └── my-project/        # Header pubblici (.hpp)
│       └── greeter.hpp
├── src/                   # File sorgente (.cpp)
│   ├── greeter.cpp
│   └── main.cpp
└── tests/                 # Unit test con Catch2
    └── test_greeter.cpp
```

## Prerequisiti

- **Compilatore C++20:** GCC 11+, Clang 14+ o MSVC 2022+
- **CMake:** versione `3.25` o superiore
- **Git:** necessario per scaricare Catch2 alla prima configurazione
- **Make** *(opzionale, per usare le scorciatoie)*
- **ccache** e **clang-format** *(consigliati)*

## Utilizzo rapido (con `make`)

Dalla cartella principale del repository puoi usare i seguenti comandi:

| Comando | Descrizione |
| :--- | :--- |
| `make` oppure `make debug` | Configura e compila il progetto in modalità **Debug** (`build/debug`) |
| `make release` | Configura e compila il progetto ottimizzato in **Release** (`build/release`) |
| `make test` | Compila ed esegue tutti gli unit test tramite CTest |
| `make run` | Compila ed esegue il binario principale |
| `make format` | Formatta automaticamente tutti i file `.hpp` e `.cpp` |
| `make clean` | Elimina completamente la cartella `build/` |

## Utilizzo diretto con CMake (senza `make`)

Se preferisci invocare CMake direttamente (o su Windows senza Make):

```bash
# Configurazione e build in Debug
cmake --preset debug
cmake --build --preset debug

# Esecuzione test
ctest --preset debug

# Avvio eseguibile
./build/debug/my-project
```

## Come adattare il template a un nuovo progetto

1. Rinomina il progetto nella riga `project(my-project ...)` dentro `CMakeLists.txt`.
2. Rinomina la cartella `include/my-project/` con il nome del tuo progetto e aggiorna gli `#include`.
3. Aggiorna il percorso dell'eseguibile nella regola `run:` del `Makefile`.
4. Sostituisci i file di esempio `greeter.hpp`, `greeter.cpp` e `test_greeter.cpp` con la tua logica.

## Licenza

Copyright (c) 2025-2026 Daniele Forti. Distribuito sotto licenza MIT.
