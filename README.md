Library Management System
A console-based Library Management System built with Object-Oriented Programming principles and layered architecture. This system provides comprehensive library management functionality along with a custom GUI framework for terminal-based applications.

Features
Core Library Management
Book Management: Add, update, and track books with detailed information

User Management: Manage user accounts and their activities

Loan System: Handle book borrowing and returning operations

Reservation System: Allow users to reserve books and receive notifications

Availability Tracking: Real-time book availability status

GUI Framework
Custom Window System: Console-based window management

Component-based UI: Support for windows, buttons, labels, and text boxes

Click Simulation: Interactive elements with click handling

Dynamic Updates: Real-time screen refresh capabilities

Border and Layout Control: Flexible window positioning and styling

Project Structure
Core Classes
Book Management
Book: Represents book entities with title, author, publication year, genre, and availability status

Library: Main library controller handling book operations and user interactions

User: Manages user profiles, reservations, loans, and notifications

GUI Framework
Window: Base class for all UI components with positioning, borders, and visibility controls

Container: Manages collections of windows for organized UI hierarchy

Technical Details
Architecture
Layered Architecture: Separation of concerns between data, business logic, and presentation layers

Object-Oriented Design: Polymorphic window system with abstract base classes

Memory Management: Smart pointer usage and reference management

Dependencies
C++17 Standard

CMake 3.25+ for build configuration

Standard Library components (vectors, strings, I/O streams)

Building the Project
Prerequisites
CMake 3.25 or higher

C++17 compatible compiler (GCC, Clang, MSVC)

Build Instructions
bash
mkdir build
cd build
cmake ..
make
./library_management
Usage
The application provides a terminal-based interface where users can:

Manage book inventory and user accounts

Process book loans and returns

Handle reservations and notifications

Navigate through the custom GUI interface

Development Status
This project demonstrates advanced C++ programming concepts including:

Polymorphic class hierarchies

Custom GUI framework implementation

Complex object relationships

Memory management patterns

Console-based user interface design

The system is designed for educational purposes and as a foundation for more complex library management solutions.