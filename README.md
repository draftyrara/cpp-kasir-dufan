# C++ Dufan Ticket Management & Cashier System

## About the Project

This project is a C++ console-based application designed to manage ticket registration and purchasing transactions for Dufan amusement park.

The application allows users to register tickets, display ticket information, search for tickets, and calculate purchase totals with discount functionality.

## Features

- Automatic ticket code generation.
- Add new ticket registrations.
- Display all registered tickets.
- Search tickets using Binary Search.
- Sort ticket records using Bubble Sort.
- Calculate ticket prices based on ticket type and visitor age.
- Select amusement park attractions.
- Process ticket purchases.
- Apply a 10% discount for purchases of 3 tickets or more.
- Display purchase receipts.

## Ticket Categories

### Ticket Types
- Regular
- VVIP

### Visitor Categories
- Children
- Adults

### Available Attractions
- Halilintar
- Kora-Kora
- Bianglala
- IstanaBoneka

## Ticket Pricing

| Ticket Type | Visitor Category | Price |
|---|---|---:|
| VVIP | Adult | Rp300,000 |
| VVIP | Child | Rp250,000 |
| Regular | Adult | Rp150,000 |
| Regular | Child | Rp100,000 |

## Sorting and Searching Algorithms

**1. Bubble Sort**

Used to sort ticket records based on their ticket codes.

**2. Binary Search**

Used to search for registered tickets efficiently by their ticket codes. The data is sorted before searching.

## Technologies Used

- C++
- iostream
- iomanip
- string

## How to Run

1. Clone this repository.
2. Open the project in Visual Studio Code.
3. Compile the source code using a C++ compiler.
4. Run the compiled program.
5. Select the available menu options.

## Main Menu

1. Add Ticket
2. Display Tickets
3. Search Ticket
4. Buy Ticket
0. Exit

## Project Structure

```text
cpp-kasir-dufan/
├── main.cpp
└── README.md
```

## Author

Created as part of my C++ programming learning journey.
