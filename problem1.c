#include <stdio.h>

void score_outcome(int score){
      for (int td2 = 0; td2 * 8 <= score; td2++){
          for (int tdfg = 0; td2 * 8 + tdfg * 7 <= score; tdfg++){
               for (int td = 0; td2 * 8 + tdfg * 7 + td * 6 <= score; td++){
                   for (int fg = 0; td2 * 8 + tdfg * 7 + td * 6 + fg * 3 <= score; fg++){
                       for (int saftey = 0; td2 * 8 + tdfg * 7 + td * 6 + fg * 3 + saftey * 2 <= score; saftey++){
                            if (td2 * 8 + tdfg * 7 + td * 6 + fg * 3 + saftey * 2 == score){
                                printf("%d TDs + 2pt, %d TD+FGs, %d TD, %d 3pt FG, %d Safety\n", td, tdfg, td2, fg, saftey);
                            }
                        }
                    }
                }
            }
        }
    }


int score;
int result;

int main(){ 
    while (1){
        printf("Enter NFL score (Enter 1 to stop): ");
        result = scanf("%d", &score);
        if (result != 1) {
            printf("Invalid input. Please enter an integer value.\n");}

        if (score == 1) {
            break;}
        else if (score < 0) {
            printf("Invalid score. Please enter a non-negative integer.\n");
            continue;}
        
            score_outcome(score);
            printf("\n");
    }
}