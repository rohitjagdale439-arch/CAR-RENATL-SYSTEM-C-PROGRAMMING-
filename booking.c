 1 #include "header.h"
  2
  3 // 💰 Rent Calculation
  4 float calculateRent(struct Car c, int distance, int days, int driver)
  5 {
  6     float rent = 0;
  7
  8     rent += distance * c.rate_per_km;
  9     rent += days * c.rate_per_day;
 10
 11     if(driver)
 12         rent += 500 * days;
 13
 14     return rent;
 15 }
 16
 17 // 👤 Client Side
 18 void client()
 19 {
 20     struct Booking b;
 21     struct Car c;
 22
 23     FILE *fp = fopen("cars.txt", "r");
 24
 25     if(fp == NULL)
 26     {
 27         printf(RED "No cars available!\n" RESET);
 28         return;
 29     }
 30
 31     printf(YELLOW "\n--- Available Cars ---\n" RESET);
 32
 33     // Show cars
 34     while(fread(&c, sizeof(c), 1, fp))
 35     {
 36         printf("Car: %s | Seats:%d | ₹%.2f/km | ₹%.2f/day\n",
 37                c.name, c.seats, c.rate_per_km, c.rate_per_day);
 38     }
 39
 40     rewind(fp); // go back to start
 41
 42     printf("\nEnter your name: ");
 43     scanf("%s", b.name);
 44
 45     printf("Enter car name: ");
 46     scanf("%s", b.car);
 47
 48     printf("Distance (km): ");
 49     scanf("%d", &b.distance);
 50
 51     printf("Days: ");
 52     scanf("%d", &b.days);
 53
 54     printf("Driver needed (1=Yes / 0=No): ");
 55     scanf("%d", &b.driver);
 56
 57     // 🔍 Find selected car
 58     int found = 0;
 59     while(fread(&c, sizeof(c), 1, fp))
 60     {
 61         if(strcmp(c.name, b.car) == 0)
 62         {
 63             found = 1;
 64             break;
 65         }
 66     }
 67
 68     fclose(fp);
 69
 70     if(!found)
 71     {
 72         printf(RED "Car not found!\n" RESET);
 73         return;
 74     }
 75
 76     // 💰 Calculate Rent
 77     b.total = calculateRent(c, b.distance, b.days, b.driver);
 78
 79     // 🧾 Print Bill
 80     printf(GREEN "\n------ BILL ------\n" RESET);
 81     printf("Name: %s\n", b.name);
 82     printf("Car: %s\n", b.car);
 83     printf("Distance: %d km\n", b.distance);
 84     printf("Days: %d\n", b.days);
 85     printf("Driver: %s\n", b.driver ? "Yes" : "No");
 86     printf(GREEN "Total Rent: ₹%.2f\n" RESET, b.total);
 87
 88     // 💾 Save Booking
 89     saveBooking(b);
 90 }