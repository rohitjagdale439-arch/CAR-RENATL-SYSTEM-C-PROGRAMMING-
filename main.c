  1 #include "header.h"
  2
  3 #ifdef SERVER
  4 // 🖥️ Server (Admin Side)
  5 void server()
  6 {
  7     int ch;
  8
  9     while(1)
 10     {
 11         printf(YELLOW "\n====== ADMIN MENU ======\n" RESET);
 12         printf("1. Add Car\n");
 13         printf("2. View Cars\n");
 14         printf("3. Exit\n");
 15         printf("Enter choice: ");
 16
 17         scanf("%d", &ch);
 18
 19         switch(ch)
 20         {
 21             case 1:
 22                 addCar();
 23                 break;
 24
 25             case 2:
 26                 showCars();
 27                 break;
 28
 29             case 3:
 30                 printf(GREEN "Exiting Server...\n" RESET);
 31                 exit(0);
 32
 33             default:
 34                 printf(RED "Invalid Option!\n" RESET);
 35         }
 36     }
 37 }
 38 #endif
 39
 40
 41 #ifdef CLIENT
 42 // 👤 Client (User Side)
 43 void userMenu()
 44 {
 45     int ch;
 46
 47     while(1)
 48     {
 49         printf(YELLOW "\n====== USER MENU ======\n" RESET);
 50         printf("1. View Cars\n");
 51         printf("2. Book Car\n");
 52         printf("3. Exit\n");
 53         printf("Enter choice: ");
 54
 55         scanf("%d", &ch);
 56
 57         switch(ch)
 58         {
 59             case 1:
 60                 showCars();
 61                 break;
 62
 63             case 2:
 64                 client();
 65                 break;
 66
 67             case 3:
 68                 printf(GREEN "Thank you for using system!\n" RESET);
 69                 exit(0);
 70
 71             default:
 72                 printf(RED "Invalid Option!\n" RESET);
 73         }
 74     }
 75 }
 76 #endif
 77
 78
 79 // 🚀 Main Function
 80 int main()
 81 {
 82 #ifdef SERVER
 83     server();
 84 #endif
 85
 86 #ifdef CLIENT
 87     userMenu();
 88 #endif
 89
 90     return 0;
 91 }