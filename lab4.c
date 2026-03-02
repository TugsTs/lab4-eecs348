#include <stdio.h>

int main(void) {
    int score;

    while (1) {
        printf("Enter 0 or 1 to STOP\n");
        printf("Enter the NFL score: ");
        if (scanf("%d", &score) != 1) return 0;
        if (score <= 1) break;


        printf("Possible combinations of scoring plays if a team's score is %d:\n", score);
     
        //initialize a variable then increment after using logic to try all possible counts of each scoring possibility
        for (int tdplus2 = 0; tdplus2 <= score / 8; tdplus2++) { // see how many 8 point touchdowns we can have in the score
            for (int tdplus1 = 0; tdplus1 <= score / 7; tdplus1++) { //see how many 7 poitn touchdowns we can have in the score 
                for (int tdonly = 0; tdonly <= score / 6; tdonly++) { //number of all possible 6 point touchdown
                    for (int fieldgoal = 0; fieldgoal <= score / 3; fieldgoal++) { //number of all 3 point fieldgoals possible
                        for (int safety = 0; safety <= score / 2; safety++) { ///how many safeties are possible in our score

                            //double checks to see if the total is actualy equal to our given score and prints if true.
                            if (8* tdplus2 + 7* tdplus1 + 6* tdonly + 3* fieldgoal + 2* safety == score) {
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                    tdplus2, tdplus1, tdonly, fieldgoal, safety);
                            }
                        }
                    }
                }
            }
        }
    }

    return 0;
}