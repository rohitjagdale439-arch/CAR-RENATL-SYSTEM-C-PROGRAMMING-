# 🚗 Car Rental System in C

## 📌 Overview

This project is a **Car Rental System** developed in C using **modular programming** and **conditional compilation**.
It supports two modes:

* 👤 Client Mode (User)
* 🖥️ Server Mode (Admin)

---

## ⚙️ Features

### 👤 Client (User)

* Select car 🚗
* Enter distance (km)
* Choose driver (Yes/No)
* Automatic rent calculation
* Bill generation
* Booking saved to file

### 🖥️ Server (Admin)

* Add car
* View available cars
* View bookings
* Total bookings count
* Track total earnings

---

## 🧠 Concepts Used

* C Programming
* Structures (`struct`)
* File Handling (`fread`, `fwrite`)
* Conditional Compilation (`#ifdef CLIENT`, `#ifdef SERVER`)
* Modular Programming

---

## 🏗️ Project Structure

```
Car-Rental-System-C/
│
├── src/
│   ├── main.c
│   ├── car.c
│   ├── booking.c
│   ├── file.c
│
├── include/
│   └── header.h
│
├── data/
│   ├── cars.txt
│   ├── booking.txt
│
├── Makefile
├── README.md
├── .gitignore
```

---

## 🧮 Rent Calculation

```
rent = base_price
     + (distance * per_km_rate)
     + driver_charge
     + seat_category_extra
```

### 📊 Example Rates

* Hatchback → ₹10/km
* Sedan → ₹15/km
* SUV → ₹20/km
* Driver → ₹500/day

---

## 🛠️ Compilation & Execution

### ▶️ Client Mode

```
gcc src/main.c src/car.c src/booking.c src/file.c -Iinclude -o client -DCLIENT
./client
```

### ▶️ Server Mode

```
gcc src/main.c src/car.c src/booking.c src/file.c -Iinclude -o server -DSERVER
./server
```

---

## 📁 Data Storage

* `cars.txt` → stores car details
* `booking.txt` → stores booking records

---

## 📸 Sample Output

```
====== ADMIN MENU ======
1. Add Car
2. View Cars
3. Total Bookings
4. Exit
```

---

## 💡 Future Improvements

* Login authentication system
* GUI (Graphical Interface)
* Database integration (MySQL)
* Online booking system

---

## 👨‍💻 Author

**Rohit Jagdale**
Embedded Systems Student | C Programmer

---
