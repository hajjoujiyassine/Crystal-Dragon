## Screenshot

![Project Screenshot](screenshot.png)

# Credits

- Ce mini-projet a été réalisé par le binôme Yassin Hajouji et Yahya Ghoun dans le cadre du module de programmation orientée objet utilisant le langage C++.

## Crystal Dragon

Crystal Dragon est un jeu 2D style endless runner, developpe en C++ avec SFML.
Le joueur controle un dragon qui doit eviter des obstacles au sol et dans les airs.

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

## Recompiler le projet

Il n'y a pas encore de `CMakeLists.txt` ni de solution Visual Studio dans ce depot.
Pour recompiler, vous pouvez utiliser `g++` (MinGW) avec SFML installe.

Exemple de commande (a adapter selon votre installation SFML):

```powershell
g++ -std=c++17 -Iinclude src/*.cpp -o CrystalDragon.exe `
  -lsfml-graphics -lsfml-window -lsfml-system -lsfml-audio
```

Selon votre package SFML, les noms de libs peuvent etre suffixes (ex: `-3`).

## Structure du projet

- `src/`: logique du jeu (menu, events, gameplay, affichage, son, animations).
- `include/`: headers C++.
- `image/`: sprites, backgrounds, boutons, logos.
- `sound/`: musique et effets sonores.
- `fonts/`: polices utilisees dans le jeu.

## Version

- `Version 1.0.0` & `Demo` (affichee dans le menu du jeu).


