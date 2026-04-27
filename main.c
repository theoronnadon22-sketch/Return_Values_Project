#include <stdio.h>
#include <string.h>
void Menu();
void distanceMedalist();
void timeMedalist();
void getAverage();
int main(void) {
    int selection;
    Menu();
    scanf("%d", &selection);
    while (selection != 4) {
        switch (selection) {
            case 1:
                distanceMedalist();
                break;
            case 2:
                timeMedalist();
                break;
            case 3:
                getAverage();
                break;
        }
        Menu();
        scanf("%d", &selection);
    }
    printf("See yah!");
    return 0;
}
void Menu() {
    printf("1 - Distance medalist\n");
    printf("2 - Time medalist\n");
    printf("3 - Average\n");
    printf("Please make a selection: ");
}
void distanceMedalist() {
    int distance1, distance2;
    char name1[30], name2[30];
    fflush(stdin);
    printf("Tell me the first contestants name: ");
    fgets(name1, sizeof(name1), stdin);
    printf("And their distance: ");
    scanf("%d", &distance1);
    fflush(stdin);
    printf("Tell me the second contestants name: ");
    fgets(name2, sizeof(name2), stdin);
    printf("And their distance: ");
    scanf("%d", &distance2);
    if (distance1 > distance2) {
        printf("The ski jump champion is %s with a distance of %d\n", name1, distance1);
    } else if (distance2 > distance1) {
        printf("The ski jump champion is %s with a distance of %d\n", name2, distance2);
    } else {
        printf("It looks like we have a tie\n");
    }
}
void timeMedalist() {
    float time1, time2;
    char name1[30], name2[30];
    fflush(stdin);
    printf("Tell me the first contestants name: ");
    fgets(name1, sizeof(name1), stdin);
    printf("And their time: ");
    scanf("%f", &time1);
    fflush(stdin);
    printf("Tell me the second contestants name: ");
    fgets(name2, sizeof(name2), stdin);
    printf("And their time: ");
    scanf("%f", &time2);
    if (time1 < time2) {
        printf("The 500m short track speed skating champion is %s with a distance of %.5f\n", name1, time1);
    } else if (time2 < time1) {
        printf("The 500m short track speed skating champion is %s with a distance of %.5f\n", name2, time2);
    } else {
        printf("It looks like we have a tie\n");
    }
}
void getAverage() {
    int input;
    int sum;
    int count;
    while (count < 3) {
        printf("Please enter a distance: ");
        scanf("%d", &input);
        sum += input;
        count++;
    }
    printf("The average of the numbers is %.2f\n", (float)sum/count);
}