#include <stdio.h>

void updateStatus(int grid[3][3], int r, int c, int flag, int setValue) 
{
    int mask = 0;
    if (flag == 0) mask = 1;
    else if (flag == 1) mask = 2;
    else if (flag == 2) mask = 4;
    else {
        printf("Invalid flag number!\n");
        return;
    }
    if (r < 0 || r >= 3 || c < 0 || c >= 3) {
        printf("Invalid sector coordinates!\n");
        return;
    }
    if (setValue == 1)
        grid[r][c] = grid[r][c] | mask;
    else
        grid[r][c] = grid[r][c] & (~mask);
    printf("Sector (%d, %d) updated successfully!\n", r, c);
}
void checkSector(int grid[3][3], int r, int c) 
{
    if (r < 0 || r >= 3 || c < 0 || c >= 3) {
        printf("Invalid sector coordinates!\n");
        return;
    }
    int status = grid[r][c];
    printf("\n---- Sector (%d, %d) Status ----\n", r, c);
    printf("Power: %s\n", (status & 1) ? "ON" : "OFF");
    printf("Overload Warning: %s\n", (status & 2) ? "YES" : "NO");
    printf("Maintenance Required: %s\n", (status & 4) ? "YES" : "NO");
}
void diagnosticReport(int grid[3][3]) 
{
    int overloadCount = 0, maintenanceCount = 0;
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            if (grid[r][c] & 2)
                overloadCount++;
            if (grid[r][c] & 4)
                maintenanceCount++;
        }
    }
    printf("\nSystem Diagnostic Report\n");
    printf("Total Overloaded Sectors: %d\n", overloadCount);
    printf("Total Sectors Requiring Maintenance: %d\n", maintenanceCount);
    printf("---------------------------------\n");
}
int main() 
{
    int grid[3][3] = {0};
    int choice, row, col, flag, value;
    do {
        printf("\nIESCO Power Grid System\n");
        printf("1. Update Sector Status\n2. View Sector Status\n3. Run System Diagnostic\n4. Exit Program\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) 
        {
            case 1:
                printf("Enter row (0-2): ");
                scanf("%d", &row);
                printf("Enter column (0-2): ");
                scanf("%d", &col);
                printf("\nChoose status flag to update:\n");
                printf("0 - Power Status (ON/OFF)\n");
                printf("1 - Overload Warning\n");
                printf("2 - Maintenance Required\n");
                printf("Enter flag number: ");
                scanf("%d", &flag);
                printf("Enter value (1 = Set / Turn ON, 0 = Clear / Turn OFF): ");
                scanf("%d", &value);
                updateStatus(grid, row, col, flag, value);
                break;
            case 2:
                printf("Enter row (0-2): ");
                scanf("%d", &row);
                printf("Enter column (0-2): ");
                scanf("%d", &col);
                checkSector(grid, row, col);
                break;
            case 3:
                diagnosticReport(grid);
                break;
            case 4:
                printf("Exiting system... Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 4);
    return 0;
}