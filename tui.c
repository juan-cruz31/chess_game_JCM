#include "tui.h"


// Terminal User Interface


// ░░░░░░░░░ Black
// ▓▓▓▓▓▓▓▓▓ White


int square_w_b(int row, int column){
    int color;    // WHITE = 0  BLACK = 1

    if((row % 2 == 0 && column % 2 == 0) || (row % 2 == 1 && column % 2 == 1)){
        color = 1;
    } else{
        color = 0;
    }

    return color;
}





//  Ugly first draft, will optimize after finishing the chess engine or if forced to refactor.

static void translator(board b, char * name[8][8]){
    // This function does not modify the original board, just translate the pieces into characters so they can be printed.
    for(int row = 0; row < BOARD_SIZE; row++){
        for(int column = 0; column < BOARD_SIZE; column++){

            // Empty cell
            if(b->cells[row][column] == 0){
                int color = square_w_b(row, column);

                if(color == 0){
                    name[row][column] = "▓▓▓▓▓▓▓";
                } else{
                    name[row][column] = "░░░░░░░";
                }
            }

            //////////////////WHITE/////////////////////
            else if(b->cells[row][column] == W__PAWN){
                name[row][column] = "W__PAWN";
            }
            else if(b->cells[row][column] == W_KNGHT){
                name[row][column] = "W_KNGHT";
            }
            else if(b->cells[row][column] == W_BISHP){
                name[row][column] = "W_BISHP";
            }
            else if(b->cells[row][column] == W__ROOK){
                name[row][column] = "W__ROOK";
            }
            else if(b->cells[row][column] == W_QUEEN){
                name[row][column] = "W_QUEEN";
            }
            else if(b->cells[row][column] == W__KING){
                name[row][column] = "W__KING";
            }
            //////////////////BLACK/////////////////////
            else if(b->cells[row][column] == B__PAWN){
                name[row][column] = "B__PAWN";
            }
            else if(b->cells[row][column] == B_KNGHT){
                name[row][column] = "B_KNGHT";
            }
            else if(b->cells[row][column] == B_BISHP){
                name[row][column] = "B_BISHP";
            }
            else if(b->cells[row][column] == B__ROOK){
                name[row][column] = "B__ROOK";
            }
            else if(b->cells[row][column] == B_QUEEN){
                name[row][column] = "B_QUEEN";
            }
            else if(b->cells[row][column] == B__KING){
                name[row][column] = "B__KING";
            }
            else{
                exit(EXIT_FAILURE);
            }
        }
    }
}




void print_chessboard(board b){

    char * name[8][8];

    translator(b, name);

    printf("╔══════════════════════════════════════════════════════════════════════════╗\n");
    printf("║ ▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░ ║\n");
    printf("║ ▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░ ║\n", name[7][0], name[7][1], name[7][2], name[7][3], name[7][4], name[7][5], name[7][6], name[7][7]);
    printf("║ ▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░ ║\n");

    printf("║ ░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓ ║\n");
    printf("║ ░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓ ║\n", name[6][0], name[6][1], name[6][2], name[6][3], name[6][4], name[6][5], name[6][6], name[6][7]);
    printf("║ ░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓ ║\n");

    printf("║ ▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░ ║\n");
    printf("║ ▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░ ║\n", name[5][0], name[5][1], name[5][2], name[5][3], name[5][4], name[5][5], name[5][6], name[5][7]);
    printf("║ ▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░ ║\n");

    printf("║ ░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓ ║\n");
    printf("║ ░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓ ║\n", name[4][0], name[4][1], name[4][2], name[4][3], name[4][4], name[4][5], name[4][6], name[4][7]);
    printf("║ ░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓ ║\n");

    printf("║ ▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░ ║\n");
    printf("║ ▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░ ║\n", name[3][0], name[3][1], name[3][2], name[3][3], name[3][4], name[3][5], name[3][6], name[3][7]);
    printf("║ ▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░ ║\n");

    printf("║ ░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓ ║\n");
    printf("║ ░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓ ║\n", name[2][0], name[2][1], name[2][2], name[2][3], name[2][4], name[2][5], name[2][6], name[2][7]);
    printf("║ ░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓ ║\n");

    printf("║ ▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░ ║\n");
    printf("║ ▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░ ║\n", name[1][0], name[1][1], name[1][2], name[1][3], name[1][4], name[1][5], name[1][6], name[1][7]);
    printf("║ ▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░ ║\n");

    printf("║ ░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓ ║\n");
    printf("║ ░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓░%s░▓%s▓ ║\n", name[0][0], name[0][1], name[0][2], name[0][3], name[0][4], name[0][5], name[0][6], name[0][7]);
    printf("║ ░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓░░░░░░░░░▓▓▓▓▓▓▓▓▓ ║\n");
    printf("╚══════════════════════════════════════════════════════════════════════════╝\n");

}






















