# Mastermind

Mastermind is a classic code-breaking game implemented in C++.  
The computer selects a hidden sequence of 4 colors out of 6 possible colors:

- (r)ed  
- (o)range  
- (y)ellow  
- (g)reen  
- (b)lue  
- (p)urple  

Players take on the role of the codebreaker, trying to guess the sequence within 10 turns. After each guess, feedback is provided about the number of colors in the correct position and the number of correct colors in the wrong position.

View the [video demo](
https://www.youtube.com/watch?v=5VH2mQm8H6g&ab_channel=CoW1229) to see the game being played.




---

## Installation & Running

**Note:** This project is built with **Visual Studio on Windows**.

1. Clone or download the repository.  
2. Open the solution file `Mastermind.sln` in Visual Studio.  
3. Build the project: **Build > Build Solution** from the top menu.  
4. Run the program by pressing **F5**.

---

## How to Play

1. After launching, you’ll see a welcome screen and a prompt to enter your guess.  
2. Enter a **4-letter guess** using `r, o, y, g, b, p`.  
   Example:
3. The game will display:
- How many colors are correct and in the correct place.  
- How many colors are correct but in the wrong place.  
4. Continue guessing until you either crack the code or reach 10 turns.  
5. At the end, you can choose to play again:
- Enter `y` to start another game.  
- Enter `n` to exit.

---

## Tips

- The code **may include repeated colors**. Example: `rgyr`  
- **Guesses are case-sensitive** — use lowercase letters only.  
- With optimal strategy, the code can always be cracked in **7 guesses or less**.

---

## Project Details 

- **Language:** C++  
- **Environment:** Visual Studio, Windows
