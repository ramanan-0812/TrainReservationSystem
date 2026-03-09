#include <stdio.h>
#include <string.h>

struct Passenger
{
    int seatNo;
    char name[50];
};
static int status = 0;

struct Passenger seats[10];
int booked[10] = {0};

void bookTicket(int);

int reEnterTicketNo(int booked){
    printf("Enter tickets other than this: %d\n",booked);
    int seat;
    scanf("%d",&seat);
    bookTicket(seat);
}

void enterTicket(){
    int seat;
    printf("\nEnter seat number (1-10): ");
    scanf("%d", &seat);
    bookTicket(seat);
}


void bookTicket(int seat)
{

    if(seat < 1 || seat > 10)
    {
        printf("Invalid seat number!\n");
        return;
    }

    if(booked[seat-1] == 1)
    {
        printf("Seat already booked!\n");
        printf("Choose any other tickets\n");
        reEnterTicketNo(seat);
        
    }
    else
    {
        printf("Enter passenger name: ");
        scanf("%s", seats[seat-1].name);

        seats[seat-1].seatNo = seat;
        booked[seat-1] = 1;
        status = 1;
    }
}

void viewTickets()
{
    int i;
    if(status == 0){
        printf("No  ticket booked\n Thank you");
        return;
    }
    printf("\nBooked Tickets:\n");

    for(i = 0; i < 10; i++)
    {
        if(booked[i] == 1)
        {
            printf("Seat %d - %s\n", seats[i].seatNo, seats[i].name);
        }
    }
}

void cancelTicket()
{
    int seat;

    printf("Enter seat number to cancel: ");
    scanf("%d", &seat);

    if(booked[seat-1] == 0)
    {
        printf("Seat not booked!\n");
    }
    else
    {
        booked[seat-1] = 0;
        printf("Ticket cancelled successfully!\n");
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- Train Ticket Reservation System ---\n");
        printf("1. Book Ticket\n");
        printf("2. View Tickets\n");
        printf("3. Cancel Ticket\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                enterTicket();
                break;

            case 2:
                viewTickets();
                break;

            case 3:
                cancelTicket();
                break;

            case 4:
                printf("Thank you!\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
