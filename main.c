#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;
    int ans1, ans2, ans3, ans4, ans5, ans6, ans7, ans8, ans9, ans10;
    int point1, point2, point3, point4, point5, point6, point7, point8, point9, point10;
    int point01, point02, point03, point04, point05, point06, point07, point08, point09, point010;
    int totalPoints = 0;

    printf("  Welcome to the Game\n\n");

    printf("> Press 7 to start the game\n");
    printf("> Press 0 to quit the game\n");

    scanf("%d" ,&i);

    if(i == 7)
    {
        printf("The game has started\n\n");
    }
    else if(i == 0)
    {
        printf("The game has ended\n\n");
        return 0;
    }
    else{
        printf("Invalid\n\n");
        return 0;
    }

    if(i == 7)
    {
        // Question 1
        printf("1) Which one is the first search engine in internet ..?\n\n");
        printf("1) Google\n");
        printf("2) Archie\n");
        printf("3) Wais\n");
        printf("4) Altavista\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans1);

        if(ans1 == 2)
        {
            printf("Correct Answer\n");
            point1 = 5;
            printf("You have scored %d point\n\n", point1);
            totalPoints += point1;
        }
        else
        {
            printf("Wrong Answer\n");
            point01 = 0;
            printf("You have scored %d point\n\n", point01);
            totalPoints += point01;
        }

        // Question 2
        printf("2) Which one is the first web browser invented in 1990 ..?\n\n");
        printf("1) Internet Explorer\n");
        printf("2) Mosaic\n");
        printf("3) Mozilla\n");
        printf("4) Nexus\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans2);

        if(ans2 == 4)
        {
            printf("Correct Answer\n");
            point2 = 5;
            printf("You have scored %d point\n\n", point2);
            totalPoints += point2;
        }
        else
        {
            printf("Wrong Answer\n");
            point02 = 0;
            printf("You have scored %d point\n\n", point02);
            totalPoints += point02;
        }

        // Question 3
        printf("3) The first Computer virus is known as ..?\n\n");
        printf("1) Rabbit\n");
        printf("2) Creeper Virus\n");
        printf("3) Elk Cloner\n");
        printf("4) SCA Virus\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans3);

        if(ans3 == 2)
        {
            printf("Correct Answer\n");
            point3 = 5;
            printf("You have scored %d point\n\n", point3);
            totalPoints += point3;
        }
        else
        {
            printf("Wrong Answer\n");
            point03 = 0;
            printf("You have scored %d point\n\n", point03);
            totalPoints += point03;
        }

        // Question 4
        printf("4) What does CPU stand for ..?\n\n");
        printf("1) Central Processing Unit\n");
        printf("2) Computer Personal Unit\n");
        printf("3) Central Program Unit\n");
        printf("4) Computer Processing Unit\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans4);

        if(ans4 == 1)
        {
            printf("Correct Answer\n");
            point4 = 5;
            printf("You have scored %d point\n\n", point4);
            totalPoints += point4;
        }
        else
        {
            printf("Wrong Answer\n");
            point04 = 0;
            printf("You have scored %d point\n\n", point04);
            totalPoints += point04;
        }

        // Question 5
        printf("5) Which programming language was developed by Dennis Ritchie ..?\n\n");
        printf("1) Python\n");
        printf("2) Java\n");
        printf("3) C\n");
        printf("4) Pascal\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans5);

        if(ans5 == 3)
        {
            printf("Correct Answer\n");
            point5 = 5;
            printf("You have scored %d point\n\n", point5);
            totalPoints += point5;
        }
        else
        {
            printf("Wrong Answer\n");
            point05 = 0;
            printf("You have scored %d point\n\n", point05);
            totalPoints += point05;
        }

        // Question 6
        printf("6) What does RAM stand for ..?\n\n");
        printf("1) Random Access Memory\n");
        printf("2) Read Access Memory\n");
        printf("3) Rapid Access Memory\n");
        printf("4) Remote Access Memory\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans6);

        if(ans6 == 1)
        {
            printf("Correct Answer\n");
            point6 = 5;
            printf("You have scored %d point\n\n", point6);
            totalPoints += point6;
        }
        else
        {
            printf("Wrong Answer\n");
            point06 = 0;
            printf("You have scored %d point\n\n", point06);
            totalPoints += point06;
        }

        // Question 7
        printf("7) Which company developed the Windows operating system ..?\n\n");
        printf("1) Apple\n");
        printf("2) IBM\n");
        printf("3) Microsoft\n");
        printf("4) Google\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans7);

        if(ans7 == 3)
        {
            printf("Correct Answer\n");
            point7 = 5;
            printf("You have scored %d point\n\n", point7);
            totalPoints += point7;
        }
        else
        {
            printf("Wrong Answer\n");
            point07 = 0;
            printf("You have scored %d point\n\n", point07);
            totalPoints += point07;
        }

        // Question 8
        printf("8) What does HTML stand for ..?\n\n");
        printf("1) Hyper Text Markup Language\n");
        printf("2) High Tech Modern Language\n");
        printf("3) Home Tool Markup Language\n");
        printf("4) Hyperlink and Text Markup Language\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans8);

        if(ans8 == 1)
        {
            printf("Correct Answer\n");
            point8 = 5;
            printf("You have scored %d point\n\n", point8);
            totalPoints += point8;
        }
        else
        {
            printf("Wrong Answer\n");
            point08 = 0;
            printf("You have scored %d point\n\n", point08);
            totalPoints += point08;
        }

        // Question 9
        printf("9) Which of the following is not an operating system ..?\n\n");
        printf("1) Windows\n");
        printf("2) Linux\n");
        printf("3) Oracle\n");
        printf("4) DOS\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans9);

        if(ans9 == 3)
        {
            printf("Correct Answer\n");
            point9 = 5;
            printf("You have scored %d point\n\n", point9);
            totalPoints += point9;
        }
        else
        {
            printf("Wrong Answer\n");
            point09 = 0;
            printf("You have scored %d point\n\n", point09);
            totalPoints += point09;
        }

        // Question 10
        printf("10) What does WWW stand for ..?\n\n");
        printf("1) World Wide Web\n");
        printf("2) World Wide Website\n");
        printf("3) World Web Width\n");
        printf("4) Wide World Web\n");
        printf("Enter Your Answer : ");
        scanf("%d", &ans10);

        if(ans10 == 1)
        {
            printf("Correct Answer\n");
            point10 = 5;
            printf("You have scored %d point\n\n", point10);
            totalPoints += point10;
        }
        else
        {
            printf("Wrong Answer\n");
            point010 = 0;
            printf("You have scored %d point\n\n", point010);
            totalPoints += point010;
        }

        // Display final results
        printf("===========================================\n");
        printf("           QUIZ COMPLETED!\n");
        printf("===========================================\n");
        printf("Your Total Score: %d out of 50 points\n", totalPoints);
        printf("Percentage: %.1f%%\n", (totalPoints / 50.0) * 100);

        if(totalPoints >= 40)
        {
            printf("Excellent! You're a tech expert!\n");
        }
        else if(totalPoints >= 30)
        {
            printf("Good job! You have solid knowledge!\n");
        }
        else if(totalPoints >= 20)
        {
            printf("Not bad! Keep learning!\n");
        }
        else
        {
            printf("You might want to study more about technology!\n");
        }
        printf("===========================================\n");
    }

    return 0;
}
