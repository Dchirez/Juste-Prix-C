# Juste Prix en C

Mini-jeu reprenant le concept télévisé du **Juste Prix**, écrit en C et jouable en console.

## Fonctionnalités

- Tirage d'un prix aléatoire à deviner.
- Indications « c'est plus » / « c'est moins » à chaque tentative.
- Niveaux de difficulté paramétrables (plage de valeurs / nombre d'essais).
- Comptage des tentatives.

## Compétences travaillées

Logique algorithmique, génération de nombres aléatoires, boucles et conditions, gestion des entrées utilisateur.

## Compilation & exécution

```bash
gcc -o juste_prix main.c
./juste_prix
```

Ou via CMake (projet CLion) :

```bash
cmake -B build && cmake --build build
```
