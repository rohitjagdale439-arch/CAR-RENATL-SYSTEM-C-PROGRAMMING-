  1 #ifndef HEADER_H
  2 #define HEADER_H
  3
  4 #include<stdio.h>
  5 #include<stdlib.h>
  6 #include<string.h>
  7
  8 // 🎨 Color Macros
  9 #define RED "\033[1;31m"
 10 #define GREEN "\033[1;32m"
 11 #define YELLOW "\033[1;33m"
 12 #define RESET "\033[0m"
 13
 14 // 🚗 Car Structure
 15 struct Car {
 16     char name[20];
 17     int seats;
 18     float rate_per_km;
 19     float rate_per_day;
 20 };
 21
 22 // 📄 Booking Structure
 23 struct Booking {
 24     char name[20];
 25     char car[20];
 26     int distance;
 27     int days;
 28     int driver;
 29     float total;
 30 };
 31
 32 // 🔧 Function Declarations
 33
 34 // car.c
 35 void addCar();
 36 void showCars();
 37
 38 // booking.c
 39 float calculateRent(struct Car, int, int, int);
 40 void client();
 41
 42 // file.c
 43 void saveBooking(struct Booking);
 44 void saveCar(struct Car);
 45
 46 #endif