#include<stdio.h>
#include<stdlib.h>
#include<windows.h>//use to interact and add color
#include<string.h>
#include<conio.h>

struct food
{
    char foodname[50];
    int quantity;
    float price;
    int data;
    struct node *next;
};


struct hotels {
	char hotel[100];
	char first_food[20];
	char second_food[20];
	char third_food[20];
	char fourth_food[25];
	int first, second, third, fourth;
};


struct hotels m[5];
struct details
{
    char uname[200];
    int age;
    char password[100];
    char email[100];
    char mobile[10];
};


struct suggests{
	char suggest[100];
	char first_suggest[20];
	char second_suggest[20];
	char third_suggest[20];
	char fourth_suggest[25];
	int fs, ss, ts, fos;
};



struct suggests p[5];
struct details s[100];
int Small=0;
int flag= 1, i, j = 0, count = 0, caps = 0;
int special = 0, numbers = 0;
int success = 0, x, choice;
char temp_name[100], temp_password1[100];
char temp_password2[100], temp_email[100];
char temp_mobile[100];
int temp_age, total = 0, food_choice, n;
int search_choice;
int ch;
void search_by_hotels();
void search_by_suggesstions();
void suggest_initialize();
int suggest_choice;
void suggests(int suggest_choice);
void payment();
void cart(int);
int total_amount=0;
void food_order(int);
void hotels();


int hotel_choice, search_choice, confirm;
int ch, food, hotel_id;


int  name();
void age();
int  password();
void password_match();
int  email();
int	mobile_match();
void signup_valid();
int validate_name();
int  validate_email();
int validate_phone_no();
int validate_password();
void sign();








void search_all();

void account_check();
int validate();
void login();
void admin_panel();





typedef struct food node;
void cls();
void loadingbar();
void ccolor(int clr);
void pwellcome();
void br(int line);


void echo(char print[]);
void pre(int tab);//how much we want to tab space pass that value and define the function
void span(int space);








///extra design Function

void cls();
void echo(char print[]);
void br(int line);
void pre(int tab);
void span(int space);
void ccolor(int clr);
void pwellcome();
void loadingbar();
void middle1();
void middtab1(void);
void backuploader(void);

void begin();



int c=0; int any;
	int cardno[100];
	float cardmoney[100];
	float totalmoney = 0;
	int total_order[100];
	int order_quantity[100];
	int order=0;
	int uquantity;
	int citem;
	void search_by_food();


int main()
{
 
    system(">>>>>food ordering management system<<<<<<");
    system("mode con: cols=80 lines=30");
    loadingbar();
    cls();
    pwellcome();
    Sleep(400);
    cls();

   begin();
}


// Function to create a new
// user for the Food ordering
// system
int  name()
	{
	printf("\n\n************Welcome to signup page*************\n");
	printf("\tEnter Your name: ");
	scanf("%s", temp_name);
	int r=validate_name();
	if(r==1)
	age();
	
	
	}
void age()
	{							
	printf("\tEnter Your Age: ");
	scanf("%d", &temp_age);
	if(temp_age>0 && temp_age<100)
	email();
	else
	printf("Enter the valid Age");
	age();
	}


int  email()
	{
	printf("\tEnter Your Email: ");
	scanf("%s", temp_email);
	int r=validate_email();
	if(r==1)
	password();
	
	}

	

int password()
	{
	printf("\n\nYour password must contain atleast one uppercase, Lowercase, Number and special character\n\n");
	printf("\tEnter Password: ");
	scanf("%s", temp_password1);
	
	int result=validate_password();
	if(result==1)
	password_match();
	}
void password_match()
{
	
	printf("\tConfirm Password:");
	scanf("%s", temp_password2);
	if (!strcmp(temp_password1,
						temp_password2))
	{
		mobile_match();
	}
	else
	printf("\npassword mistach,Enter the correct password\n");
	password_match();
	
	
}
int	mobile_match()
	{
	printf("\tEnter Your Mobile Number: ");
	scanf("%s", temp_mobile);
	int r=validate_phone_no();
	if(r==1)
	signup_valid();
	}
	
	

	
void signup_valid()
	{
		account_check();
		login();
	}
int validate_name()
{
	for (i = 0; temp_name[i] != '\0'; i++) {
		if (!((temp_name[i] >= 'a' && temp_name[i] <= 'z')
			|| (temp_name[i] >= 'A'
				&& temp_name[i] <= 'Z')))
				 {
			printf("\nPlease Enter the valid Name\n");
			name();
				 }
			
			else
			return 1;
		}
	
}

int  validate_email()
{
	if (temp_email[0] >= 'a' && temp_email[0] <= 'z') {
            for (i = 1; temp_email[i] != '\0'; i++) {
                if (temp_email[i] == '@' || temp_email[i] == '.' || temp_email[i] == '-' || temp_email[i] == '_' || (temp_email[i] >= '0' && temp_email[i] <= '9') && (temp_email[i] >= 'a' && temp_email[i] <= 'z')) {
                    return 1;
                }
				 
                }
            }
			else {
                    printf("Enter valid email id\n");
					email();
        }

}
int validate_password()
{
	
			// Validating the Password and
			// Check whether it matches
			// with Conform Password
			 
				if (strlen(temp_password1) >= 8
					&& strlen(temp_password1) <= 12) {
					caps = 0;
					Small = 0;
					numbers = 0;
					special = 0;
					for (i = 0; temp_password1[i] != '\0';
						i++) {
						if (temp_password1[i] >= 'A'
							&& temp_password1[i] <= 'Z')
							caps++;
						else if (temp_password1[i] >= 'a'
								&& temp_password1[i]
										<= 'z')
							Small++;
						else if (temp_password1[i] >= '0'
								&& temp_password1[i]
										<= '9')
							numbers++;
						else if (temp_password1[i] == '@'
								|| temp_password1[i] == '&'
								|| temp_password1[i] == '#'
								|| temp_password1[i]
										== '*')
							special++;
					}
					if (caps >= 1 && Small >= 1
						&& numbers >= 1 && special >= 1) {
							return 1;
					
						
							
						}
						else
						password();
						
						}
					}
	

					

int validate_phone_no()
{
	if(temp_mobile[0]>='6' && temp_mobile[0]<='9')
		{
			if (strlen(temp_mobile) == 10) {
				for (i = 1; i < 10; i++) {
					if (temp_mobile[i]>= '0'&& temp_mobile[i]<= '9') {
						return 1;
											
										
										
											
					}
					
					}
			}
		}
		else
		{
			printf("Enter the valid phone no");
			mobile_match();
		}
					
}


// Function to check if the account
// already exists or not
void account_check()
{
	for (i = 0; i < 100; i++) {
		// Check whether the email
		// and password are already
		// matched with existed account
		if (!(strcmp(temp_email, s[i].email)
			&& strcmp(temp_password1,
						s[i].password))) {
			printf("\n\nAccount Already Existed. Please Login !!\n\n");
			main();
			break;
		}
	}
	// if account does not already
	// existed, it creates a new
	// one with new inputs
	if (i == 100) {
		strcpy(s[j].uname, temp_name);
		s[j].age = temp_age;
		strcpy(s[j].password, temp_password1);
		strcpy(s[j].email, temp_email);
		strcpy(s[j].mobile, temp_mobile);
		j++;
		printf("\n\n\nAccount Successfully Created!!\n\n");
	}
}



    

    
void loadingbar()
{
    for(int i=5;i<=100;i+=10)
    {
        cls();
        ccolor(12);//parameter are the code for getting a color
        printf("\n\n\n\n\n");
        printf("%d %% loading.........",i);
        printf(" ");
        for(int j=0;j<i;j+=3)
        {
            ccolor(160+j);//to change the color
            printf(" ");
            ccolor(34);
        }
       Sleep(100);

    }
}





void cls()
{
    system("cls");//used to clear the command propt
}
//go get the color when we passing the no
void ccolor(int clr)
{
    HANDLE hConsole;
    hConsole=GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole,clr);
}
//to welcome
void pwellcome()
{
    
    ccolor(15);
    char welcome[50]="welcome";
    char welcome2[50]="to";
    char welcome3[50]="food order";
    char welcome4[50]="management system";
    printf("\n\n\n");
    for(int i=0;i<strlen(welcome);i++)
    {
        ccolor(140+(i*9));
        printf(" %c",welcome[i]);
        Sleep(400);//how much it takes time to increase the i
    }
	ccolor(98);
	printf("\n\n");
	printf("\n\n\t\t ");
	for(int wlc2=0; wlc2<strlen(welcome2) ;wlc2++){
            ccolor(160+(wlc2*5));

		printf(" %c",welcome2[wlc2]);
		Sleep(200);
	}
	ccolor(26);
	printf("\n\n\n\t\t\t ");
	for(int wlc3=0; wlc3<strlen(welcome3) ;wlc3++){
		if(welcome3[wlc3]!='D'){
		    ccolor(121+(wlc3*4));

			printf(" %c",welcome3[wlc3]);
		}
		else{
		    ccolor(11);

			printf(" %c",welcome3[wlc3]);
		}

		Sleep(200);
	}
	ccolor(26);
	printf("\n\n\n\t\t\t\t ");
	for(int wlc3=0; wlc3<strlen(welcome4) ;wlc3++){
		if(welcome4[wlc3]!='A' && welcome4[wlc3]!='E'){
                ccolor(121+(wlc3*4));

			printf(" %c",welcome4[wlc3]);
		}
		else{
		    ccolor(11);
		
			printf(" %c",welcome4[wlc3]);
		}
		Sleep(200);
	}
	ccolor(100);

}




void echo(char print[])
{
	printf("%s",print);
}

void pre(int tab)
{
	for(int i=0;i<tab;i++)
	printf("\t");
}
void span(int space)
{
	for(int i=0;i<space;i++)
	printf(" ");
}
void main_menu()
{
	cls();
	br(5);pre(3);echo("===>1.Food List");Sleep(400);
	br(2); pre(3); echo("===> 2. Admin Panel"); Sleep(400);
	br(2); pre(3); echo("===> 3. Exit");  Sleep(400);
	br(1);
	
}
void br(int line)
{
	for(int i=0;i<line;i++)
	{
		printf("\n");
	}
}


void begin()
{
	printf("\n1)customer");
	printf("\n\n2)adminpanel\n");
	printf("\n3)Exitn\n\n");
	int i;
	printf("\nEnter your choice\n\n");
	scanf("%d",&i);
	switch(i)
	{
		case 1:
		{
		sign();
		break;
		}
		case 2:
		{
			admin_panel();
			break;
		}
		case 3:
		{
			printf("\n**********************Thank you visit again*******************\n");
			exit(0);
			break;
		}
	}

}
void sign()
{
	while (1) {
		printf("\n\n********************Welcome to Food Ordering System**************** ");
		printf("\n\n1)SIGNUP\n");
		printf("2)LOGIN\n3)EXIT\n\n");
		printf("Enter your choice:");
		scanf("%d", &choice);
		switch (choice) {
		case 1: {
			name();
			break;
		}
		case 2: {
			login();
			
			break;
		}
		case 3: {
			
		begin();
			break;
		}
		default: {
			printf("\nPlease Enter the valid choice\n");
			break;
		}
		}
	}

}

void login()
{
	printf("\n\n**************Welcome to Login page ****************\n\n");
	
	printf("\tEnter Your Email: ");
	scanf("%s", temp_email);
	printf("\tEnter Your Password: ");
	scanf("%s", temp_password1);
	for (i = 0; i < 100; i++) {
		// Check whether the input
		// email is already existed or not
		if (!strcmp(s[i].email, temp_email)) {
			// Check whether the password
			// is matched with the email or not
			if (!strcmp(s[i].password, temp_password1)) {
				printf("\n\nWelcome %s, ", s[i].uname);
				printf("Your are successfully ");
				printf("logged in\n\n ");
				
				search_all();
			
			}
			else {
				printf("\n\nInvalid Password! ");
				printf("Please Enter the correct password\n\n");
				main();
				break;
			}
		}
		else {
			printf("\n\nAccount doesn't exist,Please signup!!\n\n ");
			main();
			break;
		}
	


	}
}	
				// Getting the input whether
				// the user are going to search
				// /Order by hotels or search/
				// order by food.
void search_all()
{
				printf("We Provide three ways of search\n ");
				printf("1) Search By Hotels\n ");
				printf("2) Search by Food\n ");
				printf("3) Search by Suggesstions\n ");
				
				printf("4)Exit\n\n");
				
				printf("Please Enter your choice:");
				scanf("%d", &search_choice);

				switch (search_choice) {
				case 1: {
					search_by_hotels();
					break;
				}
				
				case 2: {
					
					search_by_food();
					break;
				}
				case 3:
				{
					
				search_by_suggesstions();
				}
				case 4:
				{
					sign();
				}
				
				
				case 5: {
					printf("please enter the valid choice");
					break;
				}
				
}
}
				
					
				
			
			
			


void hotel_initialize()
{
	// Initializing the structure
	// with Aarya_bhavan hotel and
	// some foods name and
	// their respective costs.
	strcpy(m[1].hotel, "Aarya_Bhavan");
	strcpy(m[1].first_food, "Sandwich");
	strcpy(m[1].second_food, "Pizza");
	strcpy(m[1].third_food, "Fried_Rice");
	strcpy(m[1].fourth_food,"Ice_Cream");
	m[1].first = 70;
	m[1].second = 100;
	m[1].third = 95;
	m[1].fourth=50;

	// Initializing the structure with
	// Banu_Hotel and some foods name
	// and their respective costs.
	strcpy(m[2].hotel, "Banu_Hotel");
	strcpy(m[2].first_food, "Parotta");
	strcpy(m[2].second_food, "Noodles");
	strcpy(m[2].third_food, "Chicken_Rice");
	strcpy(m[2].fourth_food,"Dosa");
	m[2].first = 15;
	m[2].second = 75;
	m[2].third = 80;
	m[2].fourth=50;

	// Initializing the structure with
	// SR_Bhavan hotel and some foods
	// name and their respective costs.
	strcpy(m[3].hotel, "SR_Bhavan");
	strcpy(m[3].first_food, "Chicken_Biriyani");
	strcpy(m[3].second_food, "Prawn");
	strcpy(m[3].third_food, "Faloda");
	strcpy(m[3].fourth_food,"burger");
	m[3].first = 90;
	m[3].second = 120;
	m[3].third = 35;
	m[4].fourth=50;
}

// Function to implement the search
// by hotels
void search_by_hotels()
{

	hotel_initialize();
	printf(""
		"\n\nPlease Choose the");
	printf("hotels\n\n1) %s\n2) %s\n3) %s",
		m[1].hotel,
		m[2].hotel, m[3].hotel);
	printf("\n4) Exit\n\nPlease ");
	printf("select the hotel\t");
	scanf("%d", &hotel_choice);
	if (hotel_choice > 4) {
		printf("Please Enter the");
		printf("valid choice\n\n");
		search_by_hotels();
	}
	else if (hotel_choice == 4)
	hotel_initialize();
	
	else
		hotels(hotel_choice);
}



void hotels(int hotel_choice)
{
	 total = 0;
	while (1) {
		// Displays the list of
		// foods available in
		// selected hotel
		printf("\n\nList of foods available");

		printf("in %s\n\n1) %s\tRs: %d\n2)",
			m[hotel_choice].hotel,
			m[hotel_choice].first_food,
			m[hotel_choice].first);

		printf("%s\tRs: %d\n3) %s\tRs: %d\n4)",
			m[hotel_choice].second_food,
			m[hotel_choice].second,
			m[hotel_choice].third_food,
			m[hotel_choice].third);

		printf("Cart\n5) Exit\n\nPlease Enter");
		printf("Your Choice\t");
		scanf("%d", &food_choice);

		// Get the input for no
		// of foods to calculate
		// the total amount
		if (food_choice == 1) {
			printf("Please Enter the ");
			printf("Count of %s\t",
				m[hotel_choice].first_food);
			scanf("%d", &n);
			total = total
					+ (n * m[hotel_choice].first);
		}
		else if (food_choice == 2) {
			printf("Please Enter the Count");
			printf("of %s\t",
				m[hotel_choice].second_food);
			scanf("%d", &n);
			total = total
					+ (n * m[hotel_choice].second);
		}
		else if (food_choice == 3) {
			printf("Please Enter the Count");
			printf("of %s\t",
				m[hotel_choice].third_food);
			scanf("%d", &n);
			total = total
					+ (n * m[hotel_choice].third);
		}

		// Once the user, completed their
		// order, they can go to cart
		// by giving choice as 4.
		else if (food_choice == 4) {
			cart(total);
		}
		else if (food_choice == 5) {
			search_by_hotels();
		}
		else {
			printf("Please Enter the");
			printf("valid Choice\n\n");
		}
	}
}



void search_by_food()
{
	 total = 0;
	// Initialize all the
	// hotels and their foods
	hotel_initialize();
	while (1) {
		printf("\n\nPlease choose the ");
		printf("food\n\n1) %s\t%d\n2) %s\t%d",
			m[1].first_food, m[1].first,
			m[1].second_food, m[1].second);

		printf("\n3) %s\t%d\n4) %s\t%d\n",
			m[1].third_food, m[1].third,
			m[2].first_food, m[2].first);

		printf("5) %s\t%d\n6) %s\t%d\n",
			m[2].second_food, m[2].second,
			m[2].third_food, m[2].third);

		printf("7) %s\t%d\n8) %s\t%d\n",
			m[3].first_food, m[3].first,
			m[3].second_food, m[3].second);

		printf("9) %s\t%d\n10) Cart\n",
			m[3].third_food,
			m[3].third);
		printf("11) Exit");
		printf("\nPlease Enter Your Choice\t");
		scanf("%d", &food);
		if (food > 11) {
			printf("Please Enter the ");
			printf("valid choice\n\n");
			search_by_food();
		}
		// Moves to the cart
		// functionality
		else if (food == 10)
			food_order(food);
			
			
		else if (food == 11)
			search_all();
			
			
		// Call food_order functionality
		// to get the no of foods and
		// to calculate the total
		// amount of the order.
		else
			food_order(food);
	}
}



void food_order(int food)
{
	if (food >= 1 && food <= 3)
		hotel_id = 1;
	else if (food >= 4 && food <= 6)
		hotel_id = 2;
	else
		hotel_id = 3;
	if ((food % 3) == 1 && (food!=10)) {
		printf("Please Enter the");
		printf(" Count of %s\t",
			m[hotel_id].first_food);
		scanf("%d", &n);
		total = total + (n * m[hotel_id].first);
	}
	else if ((food % 3) == 2) {
		printf("Please Enter the ");
		printf("Count of %s\t",
			m[hotel_id].second_food);
		scanf("%d", &n);
		total = total + (n * m[hotel_id].second);
	}
	else if ((food % 3) == 0) {
		printf("Please Enter the ");
		printf("Count of %s\t",
			m[hotel_id].third_food);
		scanf("%d", &n);
		total = total + (n * m[hotel_id].third);
	}
	else if(food==10)
	cart(total);


	
}


void cart(int total)
{
	int ch;
	printf("\n\n\n\n*************Cart***************");
	printf("\nYour Total Order");
	printf("Amount is: %d\n", total);
		
	printf("\n\nDo You wish to ");
	printf("order press 1\n 2. payment  \n");
	printf("3.exit\n");
	scanf("%d", &ch);

	if(ch==2)
	{
	payment();
	}
	else if (ch==1)
	{
		search_all();
	}
	else if (ch == 3) {
		printf("Do You want to exit =1");
		printf("or Go back =0\n");
		scanf("%d", &confirm);
		if (confirm == 1) {
			printf("\n\nOops! Your order is");
			printf("cancelled!! Exiting..");
			printf("Thank You visit again!\n");
			// exit(1);
			
		}
		else {
			printf("\n\nThank You\n\n");
			sign();
		}
	
	}
}


void payment()
{
	printf("***********payment option****************\n\n");
	printf("\t\t\t1.cash and delivery\n\n");
	printf("\t\t\t2.online payment\n\n");
	int ch;
	scanf("\n%d",&ch);
	
	
		if (ch == 1) {
		printf("\n\nThank You for your");
		printf("order!! Your Food is on ");
		printf("the way. Welcome again!!\n\n");
		total_amount=total_amount+total;
		begin();
		
		}
		else if(ch==2)
		{
			int n;
			printf("enter the pin\n\n");
			scanf("%d\n",&n);
			printf("\n\nThank You for your");
		printf("order!! Your Food is on ");
		printf("the way. Welcome again!!\n\n");
		begin();

		}
		
	
	
}





void admin_panel()
{
	int admin_panel_choice;
			adminpanelchoice:
			cls();
			//middlel();
			pre(4);
			printf("1.main menu \n\n\t");Sleep(400);
			printf("please enter password or(1 to back in main menu):");
			fflush(stdin);
			int p=0;
			char password[20];
			do
			{
				password[p]=getch();
				if(password[p]!='\r')
				{
					printf("*");
				}
				p++;
			}while(password[p-1]!='\r');
			password[p-1]='\0';
			if(strcmp(password,"123321")==0)
			{
				
				adminchoise:

				cls();  br(5); pre(4); echo("You are on Admin Pannel\n\n");
				pre(4);
				printf(" 1. Total Cash Today  \n\n");
				Sleep(250);pre(4);
				
				
				
				printf(" 2. Backup System\n\n");Sleep(250);pre(4);
				
				printf(" 0. Main Menu ");Sleep(250);

				int adminchoise;
				fflush(stdin);//to clean the input buffer like enter etc
				scanf("%d",&adminchoise);
				if(adminchoise==1)
				{
					cls();
					middle1();
					pre(4);
					printf("todays total cash:%d \n",total_amount);
					Sleep(2000);
					goto adminchoise;
				}
				
					
				
                        ///Backup System
				else if(adminchoise==2){


					char date[35]=__DATE__;

					strcat(date,".txt");
					FILE *fptr;
					fptr=fopen(date,"w");
					backuploader();
					if(fptr==NULL){
						br(3); pre(3); printf("Error!"); Sleep(500);
						goto adminchoise;
					}
					
					br(2);pre(4); printf("Backup Successfull..."); Sleep(1500);



					fclose(fptr);
					goto adminchoise;
				}
				



				}
				
				else{
					br(2); pre(4); printf("Please Select From List :  "); Sleep(500);
					goto adminchoise;
				}



	}



void middle1()
{
	printf("\n\n\n\n\n\n");
}

//just like reloading the system
void backuploader(void)
{
	for(int i=19;i<=100;i+=5)
	{
		cls();
		ccolor(43);

		printf("\n\n\n\n\n\n\n\t\t\t\t");
		printf("%d %% Backing UP DATA...\n\n\t\t",i);

		printf("");

		for (int j=0; j<i;j+=2){

			ccolor(120+j);
			printf(" ");
			ccolor(26);

		}
		Sleep(50);
		if(i==90 || i==50 || i==96 || i==83){
			Sleep(50);
		}
	}
}


void suggest_initialize()
{
	
	strcpy(p[1].suggest, "Sweet");
	strcpy(p[1].first_suggest, "KesariBat");
	strcpy(p[1].second_suggest, "Shavige");
	strcpy(p[1].third_suggest, "Kavva");
	strcpy(p[1].fourth_suggest,"Jaamoon");
	p[1].fs = 70;
	p[1].ss = 100;
	p[1].ts = 95;
	p[1].fos =50;

	// Initializing the structure with
	// Banu_Hotel and some foods name
	// and their respective costs.
	strcpy(p[2].suggest, "Cool drinks");
	strcpy(p[2].first_suggest, "Cola");
	strcpy(p[2].second_suggest, "Energy drinks");
	strcpy(p[2].third_suggest, "Sports drinks");
	strcpy(p[2].fourth_suggest,"Fruit flavarod drinks");
	p[2].fs = 70;
	p[2].ss = 100;
	p[2].ts = 95;
	p[2].fos =50;

	// Initializing the structure with
	// SR_Bhavan hotel and some foods
	// name and their respective costs.
	strcpy(p[3].suggest, "Spicy");
	strcpy(p[3].first_suggest, "Spicy Noodles");
	strcpy(p[3].second_suggest, "Spicy Sushi Rolls");
	strcpy(p[3].third_suggest, "Spicy Thai");
	strcpy(p[3].fourth_suggest,"Spicy Tacos");
	p[3].fs = 70;
	p[3].ss = 100;
	p[3].ts = 95;
	p[3].fos =50;
}


void search_by_suggesstions()
{
	suggest_initialize();
	printf(""
		"\n\nPlease Choose the");
	printf("Suggesstions\n\n1) %s\n2) %s\n3) %s",
		p[1].suggest,
		p[2].suggest, p[3].suggest);
	printf("\n4) Exit\n\nPlease ");
	printf("select the suggestion\t");
	scanf("%d", &suggest_choice);
	if (suggest_choice > 4) {
		printf("Please Enter the");
		printf("valid choice\n\n");
		search_by_suggesstions();
	}
	else if (suggest_choice == 4)
		// exit(1);
		return;
	else
		suggests(suggest_choice);
}


void suggests(int suggest_choice)
{
	total = 0;
	while (1) {
		
		printf("\n\nList of foods available");

		printf("in %s\n\n1) %s\tRs: %d\n2)",
			p[suggest_choice].suggest,
			p[suggest_choice].first_suggest,
			p[suggest_choice].fs);

		printf("%s\tRs: %d\n3) %s\tRs: %d\n4)",
			p[suggest_choice].second_suggest,
			p[suggest_choice].ss,
			p[suggest_choice].third_suggest,
			p[suggest_choice].ts);

		printf("Cart\n5) Exit\n\nPlease Enter");
		printf("Your Choice\t");
		scanf("%d", &food_choice);

		// Get the input for no
		// of foods to calculate
		// the total amount
		if (food_choice == 1) {
			printf("Please Enter the ");
			printf("Count of %s\t",
				p[suggest_choice].first_suggest);
			scanf("%d", &n);
			total = total
					+ (n * p[suggest_choice].fs);
		}
		else if (food_choice == 2) {
			printf("Please Enter the Count");
			printf("of %s\t",
				p[suggest_choice].second_suggest);
			scanf("%d", &n);
			total = total
					+ (n * p[suggest_choice].ss);
		}
		else if (food_choice == 3) {
			printf("Please Enter the Count");
			printf("of %s\t",
				p[suggest_choice].third_suggest);
			scanf("%d", &n);
			total = total
					+ (n * p[suggest_choice].ts);
		}

		// Once the user, completed their
		// order, they can go to cart
		// by giving choice as 4.
		else if (food_choice == 4) {
			cart(total);
		}
		else if (food_choice == 5) {
			search_by_suggesstions();
		}
		else {
			printf("Please Enter the");
			printf("valid Choice\n\n");
		}
	}
}







