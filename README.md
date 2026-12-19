## Screenshot

![Project Screenshot](screenshot.png)

# Credits

- Ce mini-projet a été réalisé par le binôme Yassin Hajouji et Yahya Ghoun dans le cadre du module de programmation orientée objet utilisant le langage C++.

## Crystal Dragon

Crystal Dragon est un jeu 2D style endless runner, developpe en C++ avec SFML.
Le joueur controle un dragon qui doit eviter des obstacles au sol et dans les airs.

## Screenshot

![Project Screenshot](./image/Game/Screenshot%202026-12-19%20172817.png.png)
![Project Screenshot](./image/Game/Screenshot%202026-12-19%20172831.pngpng.png)
![Project Screenshot](./image/Game/Screenshot%202026-12-19%20172841.png)
![Project Screenshot](./image/Game/Screenshot%202026-12-19%20172900.png)


## Gameplay

- Objectif: survivre le plus longtemps possible pour augmenter le score.
- Le score augmente avec le temps.
- La vitesse des obstacles augmente progressivement.
- Le joueur a 3 points de vie (3 collisions = Game Over).

## Controles

- `Fleche Haut`: sauter (Jump).
- `Fleche Bas`: se baisser (curvature).
- `Souris (clic gauche)`: navigation dans les menus et boutons.

## Menus

- `Start`: lancer une partie.
- `Settings`: activer/desactiver musique et effets sonores.
- `About`: ecran d'information.
- `Exit`: quitter le jeu.
- `Game Over`: replay ou retour au menu.

## Lancer le jeu (version prete)

Depuis le dossier du projet, executez:

```powershell
.\CrystalDragon.exe
```

Les DLL SFML necessaires sont deja incluses dans ce dossier:

- `sfml-system-3.dll`
- `sfml-window-3.dll`
- `sfml-graphics-3.dll`
- `sfml-audio-3.dll`

## Recompiler le projet (CMake + SFML 3)

Ce depot contient maintenant un `CMakeLists.txt`.

### Build statique (sans DLL SFML au runtime)

Prerequis:

- SFML 3 installe (exemple: `C:\SFML`).
- CMake + MinGW (`g++`) installes.

Commande rapide:

```powershell
powershell -ExecutionPolicy Bypass -File .\build-static.ps1
```

Le binaire sera genere dans:

- `CrystalDragon-static.exe` (dans le dossier du projet)

Le dossier de build temporaire est:

- `%TEMP%/CrystalDragon_build_static`

### Build dynamique (optionnel)

```powershell
cmake -S . -B build -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release -DCMAKE_PREFIX_PATH=C:/SFML -DCRYSTALDRAGON_STATIC_LINKING=OFF
cmake --build build --config Release
```

## Structure du projet

- `src/`: logique du jeu (menu, events, gameplay, affichage, son, animations).
- `include/`: headers C++.
- `image/`: sprites, backgrounds, boutons, logos.
- `sound/`: musique et effets sonores.
- `fonts/`: polices utilisees dans le jeu.

## Version

- `Version 1.0.0` & `Demo` (affichee dans le menu du jeu).
