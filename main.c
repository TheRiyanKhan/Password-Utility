#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_PASS 64
#define DATA_FILE "/Users/riyankhan/Project/PPS PROJECT/password.txt"
#define MASTER_KEY "12345678"

/* --- Password strength checker function --- */
int check_strength(const char *password) {
    int i;
    int upper = 0, lower = 0, digit = 0, special = 0;
    int length = 0, strength = 0;

    if (password == NULL) return 0;

    for (i = 0; password[i] != '\0'; i++) {
        char c = password[i];

        if (c >= 'A' && c <= 'Z')
            upper = 1;
        else if (c >= 'a' && c <= 'z')
            lower = 1;
        else if (c >= '0' && c <= '9')
            digit = 1;
        else
            special = 1;
    }

    length = i;

    if (length >= 8) strength++;
    if (upper) strength++;
    if (lower) strength++;
    if (digit) strength++;
    if (special) strength++;

    return strength;
}

/* --- Password generator function --- */
void generate_password(char *buf, int len) {
    const char *chars = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!@#$";
    int n = strlen(chars);
    int i;
    
    if (len < 4) len = 4;
    if (len > MAX_PASS-1) len = MAX_PASS-1;

    for (i = 0; i < len; i++) {
        buf[i] = chars[rand() % n];
    }
    buf[len] = '\0';
}

/* --- Save password to file function --- */
void save_password(const char *service, const char *username, const char *password) {
    FILE *f;
    f = fopen(DATA_FILE, "a");
    if (f == NULL) {
        printf("Error opening file!\n");
        return;
    }
    fprintf(f, "%s | %s | %s\n", service, username, password);
    fclose(f);
    printf("Password saved successfully!\n");
}

/* --- Master key verification function --- */
int verify_master_key() {
    char input_key[100];
    
    printf("Enter master key: ");
    scanf("%s", input_key);
    while (getchar() != '\n');
    
    // Compare input with master key using string comparison
    if (strcmp(input_key, MASTER_KEY) == 0) {
        return 1;  // Correct key
    }
    else {
        return 0;  // Wrong key
    }
}

/* --- View passwords from file function --- */
void view_passwords() {
    FILE *f;
    char line[256];
    
    // Verify master key before viewing passwords
    if (verify_master_key() == 0) {
        printf("Access denied! Wrong master key.\n");
        return;
    }
    
    f = fopen(DATA_FILE, "r");
    if (f == NULL) {
        printf("No saved passwords found.\n");
        return;
    }
    
    printf("\n=== Saved Passwords ===\n");
    while (fgets(line, sizeof(line), f) != NULL) {
        printf("%s", line);
    }
    fclose(f);
}

/* --- Main function --- */
int main() {
    // Variables declaration
    int choice;
    char pass[MAX_PASS];
    char service[100], username[100];
    int len, score;
    const char *rating;
    
    // Initialize random number generator
    srand((unsigned int)time(NULL));
    
    printf("=== Welcome to Simple Password Utility ===\n");
    
    // Main menu loop using while
    while (1) {
        printf("\n=== Menu ===\n");
        printf("1. Check Password Strength\n");
        printf("2. Generate Password\n");
        printf("3. Save a Password\n");
        printf("4. View Saved Passwords\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        
        scanf("%d", &choice);
        // Clear input buffer
        while (getchar() != '\n');
        
        // Using switch statement for menu selection
        switch (choice) {
            case 1:
                // Check password strength
                printf("Enter password to check: ");
                scanf("%s", pass);
                while (getchar() != '\n');
                
                score = check_strength(pass);
                
                // Conditional statements for rating
                if (score <= 2) {
                    rating = "Weak";
                }
                else if (score == 3 || score == 4) {
                    rating = "Medium";
                }
                else {
                    rating = "Strong";
                }
                
                printf("Password Length: %zu\n", strlen(pass));
                printf("Strength Score: %d/5\n", score);
                printf("Rating: %s\n", rating);
                break;
                
            case 2:
                // Generate password
                printf("Enter desired length (4-32, default 8): ");
                scanf("%d", &len);
                while (getchar() != '\n');
                
                if (len < 4 || len > 32) {
                    len = 8;
                }
                
                generate_password(pass, len);
                printf("Generated Password: %s\n", pass);
                break;
                
            case 3:
                // Save password
                printf("Enter Service/Website name: ");
                scanf("%s", service);
                while (getchar() != '\n');
                
                printf("Enter Username/Email: ");
                scanf("%s", username);
                while (getchar() != '\n');
                
                printf("Enter Password to save: ");
                scanf("%s", pass);
                while (getchar() != '\n');
                
                save_password(service, username, pass);
                break;
                
            case 4:
                // View saved passwords
                view_passwords();
                break;
                
            case 5:
                // Exit program
                printf("Thank you! Goodbye!\n");
                return 0;
                
            default:
                // Invalid choice
                printf("Invalid choice! Please enter 1-5.\n");
                break;
        }
    }
    
    return 0;
}
