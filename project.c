#include <stdio.h>
void intro()
{
    printf("\nYou wake up in a strange place.");
    printf("\nA mysterious voice speaks:");
    printf("\n\"A murder has taken place inside this dream.\"");
    printf("\n\"The killer is hiding among the clues.\"");
    printf("\n\"Find the killer and escape before it is too late.\"");
    printf("\n\"You have only 3 lives.\"");
}

int main()
{
    char name[30];
    int lives = 3;
    int score = 0;
    int answer, attempt;
    int correct;

    int evidence[3];
    int evidenceCount = 0;

     int scores[3] = {0, 0, 0};
    int completed[3] = {0, 0, 0};

    int investigated[3] = {0, 0, 0};
    int investigationCount = 0;
    int investigateNext = 1;
    int stopGame = 0;

    int i, j, temp;
    int search, found;

    int escaped = 0;

    printf("**********************************");
    printf("\n          DREAM ESCAPE");
    printf("\n**********************************");

    printf("\nEnter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("\nWelcome, %s", name);

    intro();


    printf("\n\nPress 1 to enter the dream: ");
    scanf("%d", &answer);

    if (answer == 1)
    {
        printf("\n================================");
        printf("\n       LEVEL 1: ABANDONED CITY");
        printf("\n================================");

        printf("\nYou arrive in an empty city.");
        printf("\nYou discover a broken watch near an alley.");

        evidence[0] = 1;
        evidenceCount++;

        printf("\nYou collected the BROKEN WATCH!");
        printf("\nThe watch stopped at exactly 11:30.");
        printf("\nA locked gate blocks your way.");
        printf("\nSolve the puzzle to continue.");

        printf("\n\nI have hands but cannot clap.");
        printf("\n1. Clock");
        printf("\n2. Tree");
        printf("\n3. River");

        correct = 0;

        for (attempt = 1; attempt <= 3 && lives > 0 && correct == 0; attempt++)
        {
            printf("\n\nAttempt %d of 3", attempt);
            printf("\nYour answer: ");
            scanf("%d", &answer);

            if (answer == 1)
            {
                printf("\nCorrect! The gate opens.");
                printf("\nYou have unlocked Level 2!");

                score += 10;
                scores[0] += 10;
                completed[0] = 1;
                correct = 1;

                printf("\nYou earned 10 points!");
            }
            else
            {
                lives--;
                score -= 5;
                scores[0] -= 5;

                printf("\nWrong answer!");
                printf("\nYou lost 5 points.");
                printf("\nLives remaining: %d", lives);
            }

            printf("\nCurrent Score: %d", score);
        }
    }

    if (completed[0] == 1 && lives > 0)
    {
        printf("\n\n================================");
        printf("\n        LEVEL 2: HAUNTED HOTEL");
        printf("\n================================");

        printf("\nYou enter an abandoned hotel.");
        printf("\nYou hear footsteps coming from upstairs.");
        printf("\nYou discover a muddy footprint.");

        evidence[1] = 2;
        evidenceCount++;

        printf("\nYou collected the FOOTPRINT!");

        printf("\nSuddenly, a door locks behind you.");
        printf("\nSolve the puzzle to escape.");

        printf("\n\nWhat comes next?");
        printf("\n2, 4, 8, 16, ?");

        correct = 0;

        for (attempt = 1; attempt <= 3 && lives > 0 && correct == 0; attempt++)
        {
            printf("\n\nAttempt %d of 3", attempt);
            printf("\nYour answer: ");
            scanf("%d", &answer);

            if (answer == 32)
            {
                printf("\nCorrect! A secret passage opens.");
                printf("\nYou have unlocked Level 3!");

                score += 10;
                scores[1] += 10;
                completed[1] = 1;
                correct = 1;

                printf("\nYou earned 10 points!");
            }
            else
            {
                lives--;
                score -= 5;
                scores[1] -= 5;

                printf("\nWrong answer!");
                printf("\nYou lost 5 points.");
                printf("\nLives remaining: %d", lives);
            }

            printf("\nCurrent Score: %d", score);
        }
    }

    if (completed[1] == 1 && lives > 0)
    {
        printf("\n\n================================");
        printf("\n       LEVEL 3: SNOW FORTRESS");
        printf("\n================================");

        printf("\nYou arrive at a frozen fortress.");
        printf("\nInside, you discover a torn uniform badge.");

        evidence[2] = 3;
        evidenceCount++;

        printf("\nYou collected the TORN BADGE!");

        printf("\nA mysterious voice asks one final riddle.");

        printf("\n\nI speak without a mouth.");
        printf("\nI hear without ears.");
        printf("\nWhat am I?");
        printf("\n1. Shadow");
        printf("\n2. Echo");
        printf("\n3. Wind");

        correct = 0;

        for (attempt = 1; attempt <= 3 && lives > 0 && correct == 0; attempt++)
        {
            printf("\n\nAttempt %d of 3", attempt);
            printf("\nYour answer: ");
            scanf("%d", &answer);

            if (answer == 2)
            {
                printf("\nCorrect! You found the final passage.");

                score += 10;
                scores[2] += 10;
                completed[2] = 1;
                correct = 1;

                printf("\nYou earned 10 points!");
            }
            else
            {
                lives--;
                score -= 5;
                scores[2] -= 5;

                printf("\nWrong answer!");
                printf("\nYou lost 5 points.");
                printf("\nLives remaining: %d", lives);
            }

            printf("\nCurrent Score: %d", score);
        }
    }

    if (completed[2] == 1 && lives > 0)
    {
        printf("\n\n================================");
        printf("\n       FINAL INVESTIGATION");
        printf("\n================================");

        while (lives > 0 && escaped == 0 && stopGame == 0)
        {
            if (investigateNext == 1)
            {
                if (investigationCount < evidenceCount)
                {
                    printf("\n\n====== EVIDENCE ======");

                    for (i = 0; i < evidenceCount; i++)
                    {
                        if (investigated[i] == 0)
                        {
                            if (evidence[i] == 1)
                                printf("\n1. Clock");
                            else if (evidence[i] == 2)
                                printf("\n2. Footprint");
                            else if (evidence[i] == 3)
                                printf("\n3. Badge");
                        }
                    }

                    printf("\n\nChoose evidence to investigate: ");
                    scanf("%d", &search);

                    found = 0;

                    for (i = 0; i < evidenceCount; i++)
                    {
                        if (evidence[i] == search && investigated[i] == 0)
                        {
                            found = 1;
                            investigated[i] = 1;
                            investigationCount++;
                            break;
                        }
                    }

                    if (found == 1)
                    {
                        if (search == 1)
                        {
                            printf("\nThe caretaker claims he locked the door at 11:00 PM.");
                        }
                        else if (search == 2)
                        {
                            printf("\nThe footprints match the caretaker's boots.");
                        }
                        else if (search == 3)
                        {
                            printf("\nThe letter C is written on it.");
                            printf("\nThe caretaker's cloth has a missing piece.");
                        }
                    }
                    else
                    {
                        printf("\nInvalid evidence or already investigated!");
                        continue;
                    }
                }
                else
                {
                    printf("\nYou have investigated all the evidence!");
                }

                investigateNext = 0;
            }

            // ACCUSE THE KILLER

            printf("\n\n========== WHO IS THE KILLER? ==========");

            printf("\n1. The Detective");
            printf("\n2. The Caretaker");
            printf("\n3. The Doctor");

            printf("\nYour accusation: ");
            scanf("%d", &answer);

            if (answer == 2)
            {
                printf("\nCorrect! You identified the killer!");
                printf("\nThe Caretaker was responsible for the murder.");

                score += 20;

                printf("\nYou earned 20 points!");
                printf("\nCurrent Score: %d", score);

                escaped = 1;
            }
            else if (answer == 1 || answer == 3)
            {
                lives--;
                score -= 5;

                printf("\nWrong!");
                printf("\nYou accused the wrong person.");
                printf("\nYou lost 5 points.");
                printf("\nLives remaining: %d", lives);
                printf("\nCurrent Score: %d", score);

                if (lives > 0)
                {
                    printf("\n\nDo you want to investigate another evidence?");
                    printf("\n1. Yes");
                    printf("\n2. No");

                    printf("\nYour choice: ");
                    scanf("%d", &answer);

                    if (answer == 1)
                    {
                        investigateNext = 1;
                    }
                    else if (answer == 2)
                    {
                        stopGame = 1;
                    }
                    else
                    {
                        printf("\nInvalid choice!");
                        investigateNext = 0;
                    }
                }
            }
            else
            {
                printf("\nInvalid suspect choice!");
                investigateNext = 0;
            }
        }
    }

    if (escaped == 1 && lives > 0)
    {
        printf("\n\n================================");
        printf("\n          FINAL ESCAPE");
        printf("\n================================");

        printf("\nThe killer has been exposed.");
        printf("\nThe dream begins to collapse.");
        printf("\nYou open your eyes...");
        printf("\nYOU HAVE ESCAPED THE DREAM!");
    }
    else
    {
        printf("\n\n================================");
        printf("\n             GAME OVER");
        printf("\n================================");

        if (lives == 0)
            printf("\nYou have lost all your lives.");
        else if (stopGame == 1)
            printf("\nYou decided to stop the investigation.");
        else
            printf("\nYou could not solve the mystery.");
    }

    printf("\n\n========== PROGRESS ==========");

    for (i = 0; i < 3; i++)
    {
        printf("\nLevel %d: ", i + 1);

        if (completed[i] == 1)
            printf("Completed");
        else
            printf("Not completed");
    }

    printf("\n\nTotal Score: %d", score);
    printf("\nRemaining Lives: %d", lives);

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            if (scores[j] < scores[j + 1])
            {
                temp = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = temp;
            }
        }
    }

    printf("\n\n====== LEVEL SCORES (HIGH TO LOW) ======");

    for (i = 0; i < 3; i++)
    {
        printf("\n%d", scores[i]);
    }

    printf("\n\nThank you for playing DREAM ESCAPE!");

    return 0;
}
