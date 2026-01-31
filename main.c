//Bibliothèque graphiue RAYLIB
#include "raylib.h"

// =====================
// CONSTANTE DU PLATEAU
// =====================

//Nombres de cases par ligne et par colonne
#define GRID_SIZE 15

//Taille (en px) d'une case
#define CELL_SIZE 40

//Dimension de la fenêtre
#define SCREEN_WIDTH (GRID_SIZE * CELL_SIZE)
#define SCREEN_HEIGHT (GRID_SIZE * CELL_SIZE)

// ======================
// TYPES DE CASES (CODAGE)
// ======================
// Chaque valeur représente un type de case
#define EMPTY       0   // Case vide
#define PATH        1   // Chemin de déplacement
#define RED_BASE    2   // Base rouge
#define GREEN_BASE  3   // Base verte
#define BLUE_BASE   4   // Base bleue
#define YELLOW_BASE 5   // Base jaune
#define CENTER      6   // Centre du plateau

// =======================
// MATRICE DU PLATEAU LUDO
// =======================

//chaque nombre correspond à un type de case
int board[GRID_SIZE][GRID_SIZE] = {
    { 2, 2, 2, 2, 2, 0, 0, 1, 0, 0, 3, 3, 3, 3, 3 },
    { 2, 2, 2, 2, 2, 0, 0, 1, 0, 0, 3, 3, 3, 3, 3 },
    { 2, 2, 2, 2, 2, 0, 0, 1, 0, 0, 3, 3, 3, 3, 3 },
    { 2, 2, 2, 2, 2, 0, 0, 1, 0, 0, 3, 3, 3, 3, 3 },
    { 2, 2, 2, 2, 2, 0, 0, 1, 0, 0, 3, 3, 3, 3, 3 },

    { 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0 },

    { 1, 1, 1, 1, 1, 1, 1, 6, 1, 1, 1, 1, 1, 1, 1 },

    { 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0 },


    { 4, 4, 4, 4, 4, 0, 0, 1, 0, 0, 5, 5, 5, 5, 5 },
    { 4, 4, 4, 4, 4, 0, 0, 1, 0, 0, 5, 5, 5, 5, 5 },
    { 4, 4, 4, 4, 4, 0, 0, 1, 0, 0, 5, 5, 5, 5, 5 },
    { 4, 4, 4, 4, 4, 0, 0, 1, 0, 0, 5, 5, 5, 5, 5 },
    { 4, 4, 4, 4, 4, 0, 0, 1, 0, 0, 5, 5, 5, 5, 5 },
};

// ======================
// Fonction principale
// ======================

int main(){
    //Initialisation de la fenêtre graphique
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Requin Ludo x ");

    // Limiter à 60 FPS
    SetTargetFPS(60);

    // ====================
    // BOUCLE PRINCIPALE DU JEU
    // ====================
    //Elle s'exécute tant que la fenêtre n'est pas fermée
    while(!WindowShouldClose()){
        BeginDrawing();                 //Début du dessin
        ClearBackground(RAYWHITE);      //Efface l'écran(fond blanc)

        // ===================
        //  DESSSIN DU PLATEAU
        // ===================

        // Parcours ligne par ligne
        for(int row = 0; row < GRID_SIZE; row++){
            //Parcours colonne par colonne
            for(int col = 0;col < GRID_SIZE; col++){
                // Couleur par défaut
                Color color = RAYWHITE;
                switch (board[row][col])
                {
                    case PATH:
                        color = LIGHTGRAY;   // Chemin
                        break;

                    case RED_BASE:
                        color = RED;         // Zone rouge
                        break;

                    case GREEN_BASE:
                        color = GREEN;       // Zone verte
                        break;

                    case BLUE_BASE:
                        color = BLUE;        // Zone bleue
                        break;

                    case YELLOW_BASE:
                        color = YELLOW;      // Zone jaune
                        break;

                    case CENTER:
                        color = PURPLE;      // Centre du plateau
                        break;
                }

                //Dessin du rectangle (case)
                DrawRectangle(
                    col * CELL_SIZE,    //Position x
                    row * CELL_SIZE,    //Position y
                    CELL_SIZE,          //Largeur
                    CELL_SIZE,          //Hauteur
                    color               //Couleur
                );

                //Dessin du color de la case
                    DrawRectangleLines(
                    col * CELL_SIZE,
                    row * CELL_SIZE,
                    CELL_SIZE,
                    CELL_SIZE,
                    BLACK
                );

            }
        }

        EndDrawing();   //Fin du Dessin
    }

    //Fermeture de la fenêtre et libération de la mémoire
    CloseWindow();

    return 0;

}
