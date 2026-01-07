#ifndef NUTSHELL_ENV_H
#define NUTSHELL_ENV_H

#include "nutshell.h"

// Initialise les variables d'environnement (HOME, PWD, SHELL, STATUS)
void InitEnvironment(void);

// Met à jour PWD après un cd
void UpdatePWD(void);

// Met à jour la variable STATUS (pour $?)
void UpdateStatus(int status);

#endif // NUTSHELL_ENV_H