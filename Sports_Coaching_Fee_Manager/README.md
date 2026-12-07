# Sports Coaching Session Fee Manager

## Project Overview
Sports Coaching Session Fee Manager is a C++ console-based application that calculates coaching fees for three types of sports sessions:

- Group Session
- Private Session
- Camp Session

It displays the fee for each entered session and generates a summary of the total amount collected by session type.

## Features
- Calculates fees based on session duration and participants.
- Uses inheritance to create different session types.
- Overrides the `fee()` function in each derived class.
- Stores the registration fee in a `const` data member.
- Processes session objects through an array of base-class pointers.
- Displays individual fees, type-wise totals, and the grand total.

## Fee Calculation Rules
The project uses these example rates:

| Session Type | Fee Formula |
|---|---|
| Group Session | Duration × ₹200 × Participants + Registration Fee |
| Private Session | Duration × ₹500 + Registration Fee |
| Camp Session | Duration × ₹300 × Participants + Registration Fee |

- Duration is entered in hours.
- Registration fee is ₹100 per session.
- These rates can be changed in `main.cpp`.

## OOP Concepts Used
1. **Class and Object:** `Session`, `GroupSession`, `PrivateSession`, and `CampSession`.
2. **Inheritance:** The three session classes inherit from `Session`.
3. **Function Overriding:** Each derived class provides its own `fee()` implementation.
4. **Runtime Polymorphism:** A base-class pointer calls the overridden function.
5. **Constant Data Member:** `registrationFee` is declared using `const`.
6. **Array of Base-Class Pointers:** Stores different derived session objects together.

## Project Structure
```text
Sports_Coaching_Fee_Manager/
├── main.cpp
└── README.md
```

## Requirements
- C++ compiler (such as GCC/MinGW)
- Visual Studio Code (optional)
- C/C++ extension for VS Code (optional)

## How to Run

### Using VS Code Terminal
1. Open the project folder in VS Code.
2. Open Terminal → New Terminal.
3. Compile the program:

   ```bash
   g++ main.cpp -o main
   ```

4. Run it on Windows:

   ```bash
   .\main.exe
   ```

   On Linux/macOS:

   ```bash
   ./main
   ```

## How to Use
1. Enter the number of sessions (maximum 10).
2. Select the session type:
   - `1` for Group Session
   - `2` for Private Session
   - `3` for Camp Session
3. Enter the duration in hours.
4. For Group and Camp sessions, enter the number of participants.
5. The program displays each session fee and the final fee summary.

## Example
For a Group Session of 2 hours with 3 participants:

`2 × 200 × 3 + 100 = ₹1,300`

For a Private Session of 2 hours:

`2 × 500 + 100 = ₹1,100`

## Author
Pooja Prajapat

## License
This project is created for educational and academic purposes.
