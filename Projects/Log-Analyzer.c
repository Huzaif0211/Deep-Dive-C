#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_IPS 1000
#define MAX_LENGTH 200
#define FILE_NAME "server.log"
#define REPORT_FILE "report.txt"
#define ALERT_LIMIT 3

struct IPRecord
{
    char ip[50];
    int successfulAttempts;
    int failedAttempts;
};

struct IPRecord records[MAX_IPS];

int count = 0;
int totalRecords = 0;
int successCount = 0;
int failedCount = 0;

int findIPIndex(char ip[])
{
    for (int i = 0; i < count; i++)
    {
        if (strcmp(records[i].ip, ip) == 0)
        {
            return i;
        }
    }

    return -1;
}

int addIP(char ip[])
{
    if (count >= MAX_IPS)
    {
        return -1;
    }

    strcpy(records[count].ip, ip);

    records[count].successfulAttempts = 0;
    records[count].failedAttempts = 0;

    count++;

    return count - 1;
}

void analyzeLogFile()
{
    FILE *fp = fopen(FILE_NAME, "r");

    if (fp == NULL)
    {
        printf("Unable to open log file.\n");
        return;
    }

    count = 0;
    totalRecords = 0;
    successCount = 0;
    failedCount = 0;

    char line[MAX_LENGTH];
    char ip[50];
    char event[50];

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (sscanf(line, "%49s %49s", ip, event) != 2)
        {
            continue;
        }

        if (strcmp(event, "LOGIN_SUCCESS") != 0 &&
            strcmp(event, "LOGIN_FAILED") != 0)
        {
            continue;
        }

        int index = findIPIndex(ip);

        if (index == -1)
        {
            index = addIP(ip);
        }

        if (index == -1)
        {
            printf("Maximum IP limit reached.\n");
            break;
        }

        totalRecords++;

        if (strcmp(event, "LOGIN_SUCCESS") == 0)
        {
            records[index].successfulAttempts++;
            successCount++;
        }
        else
        {
            records[index].failedAttempts++;
            failedCount++;
        }
    }

    fclose(fp);

    printf("\nLog file analysed successfully.\n");
    printf("Total records processed: %d\n", totalRecords);
}

void displayReport()
{
    if (totalRecords == 0)
    {
        printf("\nNo analysed records available.\n");
        return;
    }

    printf("\n========== LOG ANALYSIS REPORT ==========\n");

    printf("Total Records: %d\n", totalRecords);
    printf("Successful Logins: %d\n", successCount);
    printf("Failed Logins: %d\n", failedCount);
    printf("Unique IP Addresses: %d\n", count);

    printf("\n========== IP ADDRESS DETAILS ==========\n");

    for (int i = 0; i < count; i++)
    {
        printf("\nIP Address: %s\n", records[i].ip);
        printf("Successful Attempts: %d\n", records[i].successfulAttempts);
        printf("Failed Attempts: %d\n", records[i].failedAttempts);
    }

    printf("\n========== SUSPICIOUS ACTIVITY ==========\n");

    int suspiciousCount = 0;

    for (int i = 0; i < count; i++)
    {
        if (records[i].failedAttempts >= ALERT_LIMIT)
        {
            printf("\nIP Address: %s\n", records[i].ip);
            printf("Failed Attempts: %d\n", records[i].failedAttempts);

            suspiciousCount++;
        }
    }

    if (suspiciousCount == 0)
    {
        printf("No suspicious IP addresses detected.\n");
    }
    else
    {
        printf("\nTotal Suspicious IP Addresses: %d\n", suspiciousCount);
    }
}

void searchIP()
{
    if (totalRecords == 0)
    {
        printf("\nAnalyse a log file first.\n");
        return;
    }

    char ip[50];

    printf("\nEnter IP address to search: ");
    scanf("%49s", ip);

    int index = findIPIndex(ip);

    if (index == -1)
    {
        printf("IP address not found.\n");
        return;
    }

    printf("\n========== IP DETAILS ==========\n");

    printf("IP Address: %s\n", records[index].ip);
    printf("Successful Attempts: %d\n", records[index].successfulAttempts);
    printf("Failed Attempts: %d\n", records[index].failedAttempts);

    if (records[index].failedAttempts >= ALERT_LIMIT)
    {
        printf("Status: Suspicious Activity Detected\n");
    }
    else
    {
        printf("Status: No Alert\n");
    }
}

void saveReport()
{
    if (totalRecords == 0)
    {
        printf("\nAnalyse a log file first.\n");
        return;
    }

    FILE *fp = fopen(REPORT_FILE, "w");

    if (fp == NULL)
    {
        printf("Unable to create report file.\n");
        return;
    }

    fprintf(fp, "========== LOG ANALYSIS REPORT ==========\n");

    fprintf(fp, "Total Records: %d\n", totalRecords);
    fprintf(fp, "Successful Logins: %d\n", successCount);
    fprintf(fp, "Failed Logins: %d\n", failedCount);
    fprintf(fp, "Unique IP Addresses: %d\n", count);

    fprintf(fp, "\n========== IP ADDRESS DETAILS ==========\n");

    for (int i = 0; i < count; i++)
    {
        fprintf(fp, "\nIP Address: %s\n", records[i].ip);
        fprintf(fp, "Successful Attempts: %d\n", records[i].successfulAttempts);
        fprintf(fp, "Failed Attempts: %d\n", records[i].failedAttempts);
    }

    fprintf(fp, "\n========== SUSPICIOUS ACTIVITY ==========\n");

    int suspiciousCount = 0;

    for (int i = 0; i < count; i++)
    {
        if (records[i].failedAttempts >= ALERT_LIMIT)
        {
            fprintf(fp, "\nIP Address: %s\n", records[i].ip);
            fprintf(fp, "Failed Attempts: %d\n", records[i].failedAttempts);

            suspiciousCount++;
        }
    }

    if (suspiciousCount == 0)
    {
        fprintf(fp, "No suspicious IP addresses detected.\n");
    }
    else
    {
        fprintf(fp, "\nTotal Suspicious IP Addresses: %d\n", suspiciousCount);
    }

    fclose(fp);

    printf("\nReport saved successfully to %s\n", REPORT_FILE);
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n=================================\n");
        printf("          LOG ANALYZER\n");
        printf("=================================\n");

        printf("1. Analyse Log File\n");
        printf("2. Display Analysis Report\n");
        printf("3. Search IP Address\n");
        printf("4. Save Report\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            break;
        }

        switch (choice)
        {
        case 1:
            analyzeLogFile();
            break;

        case 2:
            displayReport();
            break;

        case 3:
            searchIP();
            break;

        case 4:
            saveReport();
            break;

        case 5:
            printf("Exiting Log Analyzer...\n");
            return 0;

        default:
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
