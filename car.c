  1 #include "header.h"
  2
  3 // ➕ Add Car (Server Side)
  4 void addCar()
  5 {
  6     FILE *fp = fopen("cars.txt", "a");
  7
  8     if(fp == NULL)
  9     {
 10         printf(RED "File Error!\n" RESET);
 11         return;
 12     }
 13
 14     struct Car c;
 15
 16     printf(YELLOW "\n--- Add New Car ---\n" RESET);
 17
 18     printf("Enter car name: ");
 19     scanf("%s", c.name);
 20
 21     printf("Enter number of seats: ");
 22     scanf("%d", &c.seats);
 23
 24     printf("Enter rate per km: ");
 25     scanf("%f", &c.rate_per_km);
 26
 27     printf("Enter rate per day: ");
 28     scanf("%f", &c.rate_per_day);
 29
 30     fwrite(&c, sizeof(c), 1, fp);
 31     fclose(fp);
 32
 33     printf(GREEN "Car Added Successfully!\n" RESET);
 34 }
 35
 36 // 📋 Show Cars (Client + Server)
 37 void showCars()
 38 {
 39     FILE *fp = fopen("cars.txt", "r");
 40
 41     if(fp == NULL)
 42     {
 43         printf(RED "No car data found!\n" RESET);
 44         return;
 45     }
 46
 47     struct Car c;
 48
 49     printf(YELLOW "\n--- Available Cars ---\n" RESET);
 50
 51     while(fread(&c, sizeof(c), 1, fp))
 52     {
 53         printf(GREEN "Car: %s | Seats: %d | ₹%.2f/km | ₹%.2f/day\n" RESET,
 54                c.name, c.seats, c.rate_per_km, c.rate_per_day);
 55     }
 56
 57     fclose(fp);
 58 }