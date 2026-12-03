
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
- Customer registration and management
- Ticket booking and cancellation
- Standard, Student, and VIP ticket categories
- Simulated payment processing
- Ticket and receipt generation
- Sales reports and statistics
- Persistent data storage using CSV files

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

## 🧩 Proposed System Classes

| Class | Responsibility |
|---|---|
| Movie | Stores movie information |
| Hall | Manages cinema hall layout |
| Showtime | Connects movies, halls, and schedules |
| Seat | Represents an individual seat |
| SeatingPlan | Tracks seat availability per showtime |
| Customer | Manages customer information |
| Booking | Stores reservation details and status |
| Ticket | Abstract base class for tickets |
| StandardTicket | Handles standard ticket pricing |
| StudentTicket | Handles student ticket pricing |
| VIPTicket | Handles VIP ticket pricing |
| Payment | Manages simulated payment transactions |
| CinemaManager | Manages movies and schedules |
| BookingManager | Coordinates booking operations |
| ReportManager | Generates sales reports |
| Storage | Handles data loading and saving |

## 🧠 OOP Concepts

| Concept | Proposed Implementation |
|---|---|
| Classes and Objects | Movies, customers, bookings and tickets |
| Encapsulation | Private attributes and public methods |
| Constructors | Initialization of objects |
| Destructors | Proper object and resource cleanup |
| Abstraction | Abstract Ticket base class |
| Inheritance | Standard, Student and VIP ticket classes |
| Polymorphism | Virtual calculatePrice() method |
| Composition | Showtime owns its SeatingPlan |
| Operator Overloading | Comparing seats using operator== |
| Pointers | Polymorphic ticket objects |
| Exception Handling | Invalid inputs and booking errors |
| Modular Design | Separate header and source files |

## 🛠️ Technologies

- C++17
- Object-Oriented Programming
- Standard Template Library (STL)
- File Handling and CSV
- Git and GitHub

## 👥 Development Team

| ID | Member | Responsibility |
|---|---|---|
| 24-0278 | Ahmed Alswafi | Movies, halls and showtimes |
| 25-0747 | Rayene Arfaoui | Customers, seats and bookings |
| YY-NNNN | Member 3 - Name | Tickets, payments and reports |

All members contribute to development, testing,
documentation, integration, and code reviews.

## 📅 Development Roadmap

- [x] Select the project idea
- [x] Define system requirements
- [x] Prepare initial presentation
- [ ] Finalize class relationships
- [ ] Implement core classes
- [ ] Implement booking functionality
- [ ] Implement tickets and payments
- [ ] Implement file handling
- [ ] Integrate all system modules
- [ ] Test and debug the application
- [ ] Final documentation and submission

## 📂 Documentation

- [Project Proposal Presentation](docs/CineBook_Project_Proposal_Final.pptx)
- System Design and Class Relationships
- Project Blueprint
- Testing Documentation

## 📌 Project Status

🚧 Currently under development.

This repository is maintained as part of the
Object-Oriented Programming Fundamentals course.

---

<div align="center">

**Built with C++ | Designed as a Team**

🎬 CineBook — Your Seat. Your Movie.

</div>
