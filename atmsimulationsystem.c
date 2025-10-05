#include <stdio.h> 
#include <string.h> 
// Define user structure 
typedef struct { 
    char accountNumber[10]; 
    char pin[5]; 
    float balance; 
} User; 
// Predefined users 
User users[] = { 
    {"1001", "1234", 5000.0}, 
    {"1002", "4321", 3000.0}, 
    {"1003", "1111", 10000.0} 
}; 
int numUsers = sizeof(users) / sizeof(users[0]); 
// Function declarations 
User* authenticate(); 
void showMenu(User *user); 
void checkBalance(User *user); 
void deposit(User *user); 
void withdraw(User *user); 



int main() { 
    User *currentUser = authenticate(); 
    if (currentUser != NULL) { 
        showMenu(currentUser); 
    } else { 
        printf("Too many failed attempts or account not found.\n"); 
    } 
    return 0;  
} 

User* authenticate() { 
    char acc[10], enteredPin[5]; 
    int attempts = 3; 
  printf("==== Welcome to C ATM ====\n"); 
    printf("Enter Account Number: "); 
    scanf("%s", acc); 
  // Find account 
    for (int i = 0; i < numUsers; i++) { 
        if (strcmp(acc, users[i].accountNumber) == 0) { 
            while (attempts--) { 
                printf("Enter PIN: "); 
                scanf("%s", enteredPin); 
                if (strcmp(enteredPin, users[i].pin) == 0) { 
                    printf("Login successful.\n\n"); 
                    return &users[i]; 
                } else { 
                    printf("Incorrect PIN. Attempts left: %d\n", attempts); 
                } 
            } 
            return NULL; 
        } 
    } 
  printf("Account not found.\n"); 
    return NULL; 
} 


void showMenu(User *user) { 
    int choice; 
    do { 
        printf("\n===== ATM MENU =====\n"); 
        printf("1. Balance Inquiry\n"); 
        printf("2. Deposit\n"); 
        printf("3. Withdraw\n"); 
        printf("4. Exit\n"); 
 
 
 
 
        printf("Select option: "); 
        scanf("%d", &choice); 
  switch (choice) { 
            case 1: 
                checkBalance(user); 
                break; 
            case 2: 
                deposit(user); 
                break; 
            case 3: 
                withdraw(user); 
                break; 
            case 4: 
                printf("Thank you for using the ATM. Goodbye!\n"); 
                break; 
            default: 
                printf("Invalid option. Try again.\n"); 
        } 
    } while (choice != 4); 
} 
void checkBalance(User *user) { 
    printf("Your current balance is: $%.2f\n", user->balance); 
} 
void deposit(User *user) { 
    float amount; 
    printf("Enter deposit amount: "); 
    scanf("%f", &amount); 
    if (amount > 0) { 
        user->balance += amount; 
        printf("$%.2f deposited successfully.\n", amount); 
    } else { 
        printf("Invalid deposit amount.\n"); 
    } 
} 
 
 

 
void withdraw(User *user) { 
    float amount; 
    printf("Enter withdrawal amount: "); 
    scanf("%f", &amount); 
    if (amount > 0 && amount <= user->balance) { 
        user->balance -= amount; 
        printf("$%.2f withdrawn successfully.\n", amount); 
    } else { 
        printf("Insufficient funds or invalid amount.\n"); 
    } 
} 
