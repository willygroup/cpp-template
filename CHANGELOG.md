# Changelog

Tutte le modifiche rilevanti a questo progetto saranno documentate in questo file.

Il formato è basato su [Keep a Changelog](https://keepachangelog.com),
e questo progetto aderisce al [Semantic Versioning](https://semver.org).

## [Unreleased]

### Added
- Pipeline CI/CD su GitHub Actions (da configurare).

## - 2026-12-28

### Added
- Sistema di build moderno basato su **CMake** (minimo 3.25) con standard **C++20**.
- File `CMakePresets.json` con profili `debug` e `release`, build parallela (`jobs: 0`) ed export automatico di `compile_commands.json`.
- Integrazione di **Catch2 v3.7.1** tramite `FetchContent` con flag `SYSTEM` per isolare i warning delle dipendenze esterne.
- Rilevamento automatico di **ccache** per velocizzare le ricompilazioni.
- `Makefile` nella root con comandi rapidi (`all`, `debug`, `release`, `test`, `run`, `format`, `clean`).
- Configurazione `.clang-format` (stile Google, indentazione a 4 spazi, limite 100 colonne).
- Separazione architetturale tra libreria core (`my_project_lib`), eseguibile (`my-project`) e test (`unit_tests`).
- Documentazione completa in `README.md` e registro modifiche in `CHANGELOG.md`.

### Changed
- Sostituito il file placeholder `include/my-project/header_files.cpp` con header `.hpp` strutturati (`greeter.hpp`).
- Rifattorizzato `src/main.cpp` rimuovendo `using namespace std;` e allineando i commenti Doxygen.
- Aggiornato `.gitignore` per escludere le directory `build/`, `.cache/` e `compile_commands.json`.
