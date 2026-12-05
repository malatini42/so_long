# 🕹️ so_long — un petit jeu 2D en C

> Lire une carte, déplacer le personnage, récupérer les objets et atteindre la sortie.

![Aperçu animé de so_long](./so_long/solong.gif)

## 🎯 Le défi

`so_long` transforme une carte textuelle au format `.ber` en jeu 2D. Le joueur doit ramasser les collectibles avant de pouvoir terminer le niveau. Le programme vérifie la forme et les éléments de la carte avant de lancer l’affichage.

Le projet fait le lien entre validation de données, état du jeu, gestion des événements clavier et rendu graphique avec MiniLibX.

## 🧠 Notions travaillées

- lecture et validation d’un fichier de carte;
- parcours de grille et vérification des murs/éléments;
- déplacements, collisions, collectibles et condition de victoire;
- boucle d’événements et rendu d’images;
- organisation d’un petit programme graphique en C.

## 🛠️ Compiler et jouer

Le code du jeu est dans `so_long/`; la bibliothèque graphique fournie est dans `mlx_mac/`.

```sh
cd so_long
make
./so_long maps/map.ber
```

La cible `make bonus` construit la variante bonus. **Le Makefile actuel lie AppKit et OpenGL** : cette version est prévue pour l’environnement MiniLibX macOS fourni; Linux/Windows nécessitent une adaptation de la bibliothèque et des options de compilation.

## 📅 Repère historique

Projet réalisé et validé en **2021**, le **28 juin**; le README d’origine indique **115 %**. Les captures historiques du rendu et de la validation restent dans le dépôt.
