#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int teamId;
    char name[51];
    int wins;
    int losses;
} Team;

void addRecord(){
    printf("-----ADD TEAM RECORD-----");

    Team t;
    printf("Enter the Team ID: ");
    scanf("%d", &t.teamId);
    getchar();
    printf("Enter the Team Name: ");
    fgets(t.name, sizeof(t.name), stdin);
    t.name[strcspn(t.name, "\n")] = '\0';
    printf("Enter The Total number of Wins");
    scanf("%d", &t.wins);
    printf("Enter the total number of Losses: ");
    scanf("%d", &t.losses);

    FILE *fptr = fopen("teams.txt", "a");
    fprintf(fptr, "%d,%s,%d,%d\n", t.teamId, t.name, t.wins, t.losses);

    fclose(fptr);
}

void readRecord(int tId){
    FILE *fptr = fopen("teams.txt", "r");

}

int main(){
    Team teams[100];

    FILE *fptr = fopen("teams.txt", "r");
    count = 0;
    while(count < 100){
        Team t;
        fscanf(fptr, "%d,%50[^,],%d, %d", &t.teamId, &t.name, &t.wins, &t.losses);
        teams[count] = t;
        count++;
    }

    printf("Choose an Option:\n1. Add New Team\n2. Update Team Record\n3. Get ")
}

