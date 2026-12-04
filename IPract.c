#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Person{
    char name[50];
    int age;
    int id;
    struct Person *next;

}Person ;



// Add_Data() - Lets the user add a new person's details to the list.
// Search_Data() - Looks for a person using their ID and shows their info if found.
// All_Data() - Shows all the people currently stored in the linked list.
void Add_Data(Person **head);
void Search_Data(Person **head, int target);
void All_Data(Person *head);


int main(){
    Person *head = NULL;
    int choice = 0;
    //need Testing cuz i feel i never saw a code like this..
    int target;

    while(choice != 4){
    printf("\n\n========Irene List========\n");
    printf("1. Add Data\n");
    printf("2. Search Data\n");
    printf("3. Show All Data\n");
    printf("4. Exit\n\n");
    printf("\nEnter Option: ");
    scanf("%d", &choice);
    getchar();

    switch(choice){
    case 1:
    // Time to add another person to the list.
    // We're basically expanding our little database one node at a time.
    Add_Data(&head);
    break;

    case 2:


    // Looking for someone? Just give us their ID.
    // No need to search manually like we're finding someone
    // in a 500-page attendance sheet.
    printf("Search Person's ID\n->");
    scanf("%d", &target);
    Search_Data(&head, target);
    break;

    case 3:
    All_Data(head);
    break;

    case 4:
    printf("End Session\n\n");
    break;

    default:
    // Bro really chose an option that doesn't exist.
    printf("Invalid option!\n");
        break;
    }


    }    


    return 0;
}

//ts will add data bruh 
void Add_Data(Person **head){
    Person *temp = NULL;

    Person *newNode = malloc(sizeof(Person));
    if(!newNode) return;

    printf("\n\n========Add Data========\n");
    printf("\n\nEnter Name: ");
    fgets(newNode->name, sizeof(newNode->name), stdin);
    newNode->name[strcspn(newNode->name, "\n")] = '\0';

    printf("\n\nEnter Age: ");
    scanf("%d", &newNode->age);

    printf("\n\nEnter ID Number: ");
    scanf("%d", &newNode->id);

    newNode->next = NULL;

    if(!*head){
        *head = newNode;
    } else {
        temp = *head;
    

    while(temp->next != NULL){
        temp = temp->next;
    }


    temp->next = newNode;
    }
}

void Search_Data(Person **head, int target){
    Person *trav = *head;

    //im not sure about this btw...    
    while(trav != NULL){
        if(trav->id == target){
            printf("\nNAME[%s] AGE[%d] ID[%d]\n", trav->name, trav->age, trav->id);
            return;
        }
        trav = trav->next;
    }
    printf("Person's data not found :(\n\n");
}



//full data show
void All_Data(Person *head){
    //a bit of format
    printf("\n\nDATA STRIP\n");
    while (head != NULL){
        printf("N[%s] A[%d] I[%d]\n", head->name, head->age, head->id);
        head = head->next;
    }
    
}


// And that's Irene List! Add, search, and display data.
// Basically a mini database 