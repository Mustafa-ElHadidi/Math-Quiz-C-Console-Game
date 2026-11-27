# ➕➖✖️➗ Math Quiz – C++ Console Game

A colorful console **Math Quiz** written in C++. Choose how many questions you want, pick a difficulty level and an operation (or go **Mix** for both), and answer as fast as you can. Every answer gets instant color feedback, and the final result is shown at the end.

Built to practice C++ fundamentals: enums, structs, functions, recursion, pass by reference, input validation and clean code.

---

## 📸 Screenshots

### Number of questions
![Number of questions](screenshots/QuestionsNumber.png)

### Choose level
![Choose level](screenshots/ChooseLevel.png)

### Choose operation
![Choose operation](screenshots/ChooseOperation.png)

### Right answer 🟢
![Right answer](screenshots/RightAnswer.png)

### Wrong answer 🔴
![Wrong answer](screenshots/WrongAnswer.png)

### Final result
![Final result](screenshots/Result.png)

---

## ✨ Features

- Choose **1 to 10** questions per game
- **3 difficulty levels** + a **Mix** level:
  | Level | Number range |
  |---|---|
  | Easy | 1 – 10 |
  | Med | 10 – 50 |
  | Hard | 50 – 100 |
  | Mix | A random level for every question |
- **4 operations** (Add, Sub, Mul, Div) + a **Mix** operation (a random operation for every question)
- **Instant color feedback** after every answer:
  - 🟢 **Green** → Right answer
  - 🔴 **Red** → Wrong answer
- **Final result screen** with the number of questions, level, operation type, right answers and wrong answers:
  - 🟢 **Green** → You passed (more right answers than wrong ones)
  - 🔴 **Red** → You failed
- **Play again** option without restarting the program
- **Input validation** everywhere, including protection against typing letters instead of numbers

---

## 🧠 Concepts Used

| Concept | Where it's used |
|---|---|
| **Enums** | `enOperations` (Add / Sub / Mul / Div / MixOp) and `enlevles` (Easy / Med / Hard / MixLevel) |
| **Structs** | `stRoundInfo` holds the numbers, the result, and the win / lose counters |
| **Functions** | The game is split into small functions, each with one job |
| **Recursion** | `Resolve_Level()` and `Resolve_Operation()` call themselves until a Mix choice becomes a real level / operation |
| **Pass by reference** | `Rules(stRoundInfo &RoundInfo, ...)` updates the round directly |
| **Input validation** | `cin.fail()`, `cin.clear()`, `cin.ignore()` with `do-while` loops on every input |
| **Switch statements** | Generating the numbers and calculating the answer |
| **Random numbers** | `rand()` and `srand(time(0))` |
| **Clean code** | Meaningful names, small functions, no repeated logic |

### Main functions

| Function | Purpose |
|---|---|
| `Print_Header()` | Prints a centered title between two lines |
| `Read_Qusetions()` | Reads and validates the number of questions (1–10) |
| `Choose_Level()` | Reads and validates the level (1–4) |
| `Choose_Operation()` | Reads and validates the operation (1–5) |
| `Resolve_Level()` | Recursive: turns a Mix level into a real one |
| `Resolve_Operation()` | Recursive: turns a Mix operation into a real one |
| `Create_Random_Number()` | Generates a random number in a range |
| `RoundInfo()` | Generates the two numbers of a question based on the level |
| `Rules()` | Calculates the right answer and checks the player's answer |
| `Print_Results_Game()` | Shows the final result with its color |
| `Start_Game()` | Main game loop with the play-again option |

---

## 🎮 How to Play

1. Enter the number of questions you want to answer (1–10).
2. Choose the level: Easy, Med, Hard, or Mix.
3. Choose the operation: Add, Sub, Mul, Div, or Mix.
4. Solve each question. The screen turns **green** for a right answer and **red** for a wrong one.
5. Press any key to see the final result:
   - 🟢 Green screen → you passed
   - 🔴 Red screen → you failed
6. Choose `Y` to play again or `N` to exit.

> 💡 **Note:** Division is integer division, so type the result without the decimal part (for example, `7 / 2 = 3`).

---

## 🚀 How to Run

> ⚠️ **Windows only.** The game uses `system("cls")`, `system("color ...")` and `system("pause")`, which are Windows commands.

**Using g++ (MinGW):**

```bash
g++ project_2.cpp -o project_2
./project_2
```

**Or** open the file in Visual Studio / VS Code and run it directly.

---

## 📁 Project Structure

```
├── project_2.cpp        # Source code
├── screenshots/         # Game screenshots
└── README.md
```

---

## 🔮 Future Improvements

- Make Division always produce whole-number answers
- Add a timer for every question
- Save the best score
- Support for Linux / macOS (remove Windows-only commands)

---

Made with ❤️ while learning C++.
