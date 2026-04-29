  1 #include "header.h"
  2
  3 // 💾 Save Car (Reusable)
  4 void saveCar(struct Car c)
  5 {
  6     FILE *fp = fopen("cars.txt", "a");
  7
  8     if(fp == NULL)
  9     {
 10         printf(RED "Error opening file!\n" RESET);
 11         return;
 12     }
 13
 14     fwrite(&c, sizeof(c), 1, fp);
 15     fclose(fp);
 16 }
 17
 18 // 💾 Save Booking
 19 void saveBooking(struct Booking b)
 20 {
 21     FILE *fp = fopen("booking.txt", "a");
 22
 23     if(fp == NULL)
 24     {
 25         printf(RED "Error opening booking file!\n" RESET);
 26         return;
 27     }
 28
 29     fwrite(&b, sizeof(b), 1, fp);
 30     fclose(fp);
 31
 32     printf(GREEN "Booking Saved Successfully!\n" RESET);
 33 }