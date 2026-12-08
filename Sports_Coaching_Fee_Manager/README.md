# Sports Coaching Session Fee Manager

## 1. About the Project

The **Sports Coaching Session Fee Manager** is a C++ console-based application designed to calculate and manage fees for different types of sports coaching sessions.

The application supports three types of sessions: Group Session, Private Session, and Camp Session. Users can enter the session type, duration, and number of participants (where required). Based on these details, the program automatically calculates the fees using predefined rates.

It also generates a fee summary that displays the individual session fees, category-wise totals, and the final grand total.

## 2. Why This Project?

Managing fees for different sports coaching sessions manually can be time-consuming and may lead to calculation errors.

This project was developed to make the fee calculation process simple, accurate, and systematic.

The main purposes are:
- To automate the calculation of coaching session fees.
- To handle different types of sports coaching sessions in one program.
- To reduce manual calculations and human errors.
- To maintain a clear record of calculated fees during program execution.
- To display individual session charges and the total amount collected.

## 3. Features

1. **Multiple Session Types:** Supports Group, Private, and Camp Sessions, each having a different fee calculation method.

2. **Automatic Fee Calculation:** Calculates the fee according to session duration, participant count (where applicable), and predefined rates.

3. **Fixed Registration Fee:** Adds a registration fee of ₹100 to every session automatically.

4. **Multiple Session Management:** Allows users to enter and calculate fees for up to 10 sessions in a single execution.

5. **Input Validation:** Checks that the number of sessions, duration, and participant count are valid before processing.

6. **Detailed Fee Report:** Displays the fee of each session separately in a formatted table.

7. **Category-wise Summary:** Calculates separate totals for Group, Private, and Camp Sessions.

8. **Grand Total Calculation:** Displays the combined amount of all session fees.

## 4. Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Main programming language used to develop the application. |
| GCC / MinGW | Compiler used to compile the C++ program. |
| Visual Studio Code | Code editor used to write and execute the program. |

**C++ Standard Libraries:**

- `iostream` – Used for taking input through `cin` and displaying output through `cout`.
- `iomanip` – Used to format the fee report using `setw`, `fixed`, and `setprecision`.
- `string` – Used to handle session type names.

## 5. Concepts Used

The project applies important Object-Oriented Programming (OOP) concepts in C++.

- **Classes and Objects:** The `Session`, `GroupSession`, `PrivateSession`, and `CampSession` classes represent different types of coaching sessions.

- **Inheritance:** The three session classes inherit common properties and functions from the base class `Session`. This avoids repeating common code.

- **Abstraction:** The `Session` class contains pure virtual functions `fee()` and `sessionType()`. These define what each session class must implement without specifying its calculation details in the base class.

- **Runtime Polymorphism:** Virtual functions allow the program to call the correct fee calculation method according to the actual session object at runtime.

- **Encapsulation:** The session details `duration` and `participants` are declared as protected members, allowing derived classes to access them.

- **Constructors:** Constructors initialize the session duration, participant count, and registration fee when an object is created.

- **Dynamic Memory Allocation:** The `new` operator creates session objects dynamically, while `delete` releases the allocated memory after processing.

- **Arrays and Loops:** An array of `Session` pointers stores multiple session objects, and loops process their fee calculations.

- **Conditional Statements:** `if-else` statements are used to select the session type and validate user input.

## 6. Project Structure

```text
Sports-Coaching-Session-Fee-Manager/
│
├── main.cpp
│
└── README.md
```

**File Description:**

- **main.cpp:** The main source code file. It contains the base and derived classes, fee calculation formulas, user input handling, validation, and final fee summary.
- **README.md:** Provides an overview of the project, its features, technologies, OOP concepts, project structure, and instructions to run it.

## 7. How to Run the Project

Follow these steps to compile and execute the application:

**Step 1: Install a C++ Compiler**

Install GCC or MinGW and make sure it is accessible from the terminal.

**Step 2: Open the Project**

Open the project folder in Visual Studio Code.

**Step 3: Open the Terminal**

Open the VS Code terminal using:

`Ctrl + ``

**Step 4: Compile the Program**

Run the following command:

```bash
g++ main.cpp -o main
```

**Step 5: Execute the Program**

On Windows:

```bash
.\main.exe
```

On Linux/macOS:

```bash
./main
```

**Step 6: Enter the Required Details**

- Enter the number of sessions (between 1 and 10).
- Select the session type.
- Enter the duration in hours.
- Enter the number of participants for Group and Camp Sessions.

The program will calculate the fees automatically and display the individual session details, category-wise totals, and grand total.

---

**Project Information**

- **Project Name:** Sports Coaching Session Fee Manager
- **Programming Language:** C++
- **Project Type:** Console-Based Application
- **Domain:** Sports Coaching Management
