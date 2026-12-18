
<div align="center">

# 🎬 CineBook

### Cinema Booking & Management System

![Language](https://img.shields.io/badge/Language-C%2B%2B17-blue)
![Project](https://img.shields.io/badge/Project-OOP-purple)
![Team](https://img.shields.io/badge/Team-3%20Members-green)
![Status](https://img.shields.io/badge/Status-In%20Development-orange)

**German University of Technology in Oman**

Object-Oriented Programming Fundamentals | Fall 2026

</div>

---

## 📖 About the Project

CineBook is a console-based Cinema Booking and Management
System developed using C++ and Object-Oriented Programming
principles.

The system aims to simplify cinema operations by managing
movies, showtimes, customers, seat reservations, tickets,
and payments through an interactive terminal interface.

The main objective is to develop a realistic, modular,
and maintainable software system while demonstrating
the fundamental concepts of OOP.

## ✨ Planned Features

- Movie management and browsing
- Cinema hall and showtime scheduling
- Interactive console-based seat selection
- Ticket booking
- Ticket and receipt generation
- Sales reports and statistics

## 🖥️ System Interface Prototype

```text
====================================
           C I N E B O O K
      Cinema Management System
====================================

  [1] Browse Movies
  [2] View Showtimes
  [3] Book Tickets
  [4] Manage Bookings
  [5] Cinema Administration
  [6] Reports and Statistics
  [0] Save and Exit

====================================
  Select an option:
```

## 🧩 System Classes

| Class | Responsibility |
|---|---|
| `Cinema` | Stores the schedule for three halls, each with five screening slots. It lists screenings and checks for overlapping times before adding a screening to a hall. |
| `Screening` | Stores the movie title, start time, end time, and seating plan for one showing. An empty title means the slot is free. |
| `SeatingPlan` | Tracks seats A1–D6 using `bool booked[4][6]`. It displays the seat map, checks availability, reserves seats, and counts bookings for one screening. |
| `Ticket` | Defines the abstract ticket interface through the pure virtual function `printTicket()`. |
| `CinemaTicket` | Inherits from `Ticket` and prints the movie title, hall, start time, seat code, and ticket price of **3.500 OMR**. |

The menus and reports use functions. `adminMenu()` handles admin access and scheduling. `guestMenu()` handles guest bookings. `removeScreening()` frees a screening slot only when it has zero booked seats. `showReport()` counts booked seats and calculates total sales.

## 🧠 OOP Concepts

| Concept | Implementation in CineBook |
|---|---|
| Classes and objects | `main()` creates one `Cinema` object and passes it to both menus. Bookings stay available to the program when users switch roles. |
| Encapsulation | `SeatingPlan` keeps its `booked` array private. Other parts of the program use public methods such as `checkAvailable()`, `reserve()`, and `bookedCount()`. |
| Constructors | `SeatingPlan()` starts all 24 seats as available. The `CinemaTicket` constructor initializes the movie title, hall, time, and seat printed on the ticket. |
| Destructors | `Ticket` declares a virtual destructor. The local `CinemaTicket` object is destroyed automatically when the booking function ends. The seat remains booked in the screening’s seating plan. |
| Abstraction | `Ticket` declares `printTicket()` as a pure virtual function. The booking code uses this interface to request a printed ticket. |
| Inheritance | `CinemaTicket` publicly inherits from `Ticket` and provides its own `printTicket()` implementation. |
| Polymorphism | `Ticket& ticket = receipt;` binds a `Ticket` reference to a `CinemaTicket` object. Calling `ticket.printTicket()` runs the `CinemaTicket` override. |
| Composition | A `Cinema` contains its `Screening` objects, and each `Screening` owns a `SeatingPlan`. Seat A4 can therefore be booked for the 18:00 screening and still be free for the 20:00 screening. |
| Exception handling | Selecting an already-booked seat or adding an overlapping screening in the same hall throws a `std::string` message. The relevant menu catches the message, displays it, and lets the user try again. |
| Modular design | Header files (`.h`) declare classes and shared functions. Source files (`.cpp`) implement them, and `main.cpp` connects the admin and guest menus. |

## 🛠️ Technologies

- C++17
- Object-Oriented Programming
- Standard Template Library (STL)
- Git and GitHub

## 👥 Development Team

| ID | Member | Responsibility |
|---|---|---|
| 24-0278 | Ahmed Alswafi | Admin login and screening schedules |
| 25-0747 | Rayene Arfaoui | Seat booking, screening removal  |
| 24-0206 | Malik Al-isaee | Tickets, pricing, reports and main menu |

All members contribute to development, testing,
documentation, integration, and code reviews.

## 📅 Development Roadmap

- [x] Select the project idea
- [x] Define system requirements
- [x] Prepare initial presentation
- [x] Finalize class relationships
- [x] Implement core classes
- [x] Implement booking functionality
- [x] Implement tickets
- [x] Integrate all system modules
- [x] Test and debug the application
- [x] Final documentation and submission

## 📂 Documentation

- [Project Proposal Presentation](docs/CineBook_Project_Proposal.pptx)
- System Design and Class Relationships
- Project Blueprint
- Testing Documentation

## 📌 Project Status

✅ Project completed.

This repository is maintained as part of the
Object-Oriented Programming Fundamentals course.

---

<div align="center">

**Built with C++ | Designed as a Team**

🎬 CineBook — Your Seat. Your Movie.

</div>
