# NutShell

Un mini-shell (Windows). Il montre simplement comment un shell lit une commande, la nettoie, la découpe, puis l’exécute. <br>
Objectif : rester court, clair et facile à comprendre, même pour un débutant.

## L’essentiel en bref
- Invite simple et boucle interactive continue.
- Lance les petits exécutables du dossier `bin/`.
- Gestion centralisé des erreurs.

## Commandes incluses (bin/)
- `clear`, `echo`, `cat`, `pwd`, `cd`, `ls`, `mkdir`, `touch`.

## Comment c’est rangé
- `src/nutshell.c` : la boucle principale (Read-Eval-Print-Loop).
- `src/preprocessor.c` : vérifie le syntax
- `src/parser.c` : découpe la ligne en sous-commandes.
- `src/executor.c` : exécuter!
- `src/io.c` : lecture sécurisée et écriture formatée.
- `src/error.c` : gère les erreurs.
- `src/built-in/*.c` : les petites commandes compilées dans `bin/`.

## Ce qu’il faut pour essayer
- Windows + GCC.
- Make optionnel si vous préférez automatiser la tâche de compilation.

## Construire
Option 1 : Makefile
```bash
make
```

Option 2 : Utiliser explicitement GCC.

Les exécutables se retrouvent dans `nutshell.exe` et `bin/*.exe`.

## Lancer
```bash
./nutshell.exe
$ echo bonjour
bonjour
```

## Modifier à votre goût
- Ajouter un built-in : créer `src/built-in/nom.c`, compiler vers `bin/nom.exe`, et l’appeler.
- Améliorer le parsing
- Ajouter des tests ou des limites plus strictes sur les arguments.

## Vos idées comptent
Une suggestion, un bug, une amélioration ? Partagez-la. Toute contribution est bienvenue.
