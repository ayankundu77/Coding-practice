#include <stdio.h>
#include <string.h>

#define MAX_PLAYERS 50
#define MAX_TEAMS 10

// Structure definition for cricket player
struct cricket {
    char player_name[50];
    char team_name[50];
    float batting_avg;
};

int main() {
    struct cricket player[MAX_PLAYERS];
    int n = 2;

    // Read information for all players
    printf("Enter details for 2 players:\n");
    for (int i = 0; i < n; i++) {
        printf("\nPlayer %d:\n", i + 1);
        printf("Player Name: ");
        scanf(" %[^\n]", player[i].player_name);
        printf("Team Name: ");
        scanf(" %[^\n]", player[i].team_name);
        printf("Batting Average: ");
        scanf("%f", &player[i].batting_avg);
    }

    // Find unique team names
    char teams[MAX_TEAMS][50];
    int team_count = 0;
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < team_count; j++) {
            if (strcmp(player[i].team_name, teams[j]) == 0) {
                found = 1;
                break;
            }
        }
        if (!found && team_count < MAX_TEAMS) {
            strcpy(teams[team_count], player[i].team_name);
            team_count++;
        }
    }

    // Print team-wise list
    printf("\nTeam-wise player list with batting averages:\n");
    for (int t = 0; t < team_count; t++) {
        printf("\nTeam: %s\n", teams[t]);
        printf("Player Name\t\tBatting Average\n");
        printf("----------------------------------------\n");
        for (int i = 0; i < n; i++) {
            if (strcmp(player[i].team_name, teams[t]) == 0) {
                printf("%-20s\t%.2f\n", player[i].player_name, player[i].batting_avg);
            }
        }
    }

    return 0;
}