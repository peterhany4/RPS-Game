# Rock, Paper, Scissors Game

A C++ implementation of the classic Rock, Paper, Scissors game with multiple difficulty levels and interactive gameplay features.

## 🎮 Features

- **Multiple Difficulty Levels**: Play on Easy, Normal, or Hard difficulty modes
- **Flexible Round Configuration**: Choose between 1, 3, or 5 rounds per game
- **Player Profile Management**: Personalize your gaming experience with custom player names
- **Score Tracking**: Keep track of your wins against the computer
- **Game Statistics**: View detailed game information including player name, score, rounds, and difficulty level
- **Tutorial Mode**: New players can learn the game rules before diving into competitive matches
- **Interactive Menu System**: Easy-to-navigate menu with 7 different options
- **Input Validation**: Robust error handling for user inputs

## 📋 Game Rules

- **Rock** beats **Scissors** (Rock crushes Scissors)
- **Scissors** beats **Paper** (Scissors cut Paper)
- **Paper** beats **Rock** (Paper covers Rock)
- If both players choose the same option, the round is a **tie**
- The game continues until one player wins the specified number of rounds
- The player with the most round wins is declared the overall game winner

## 🚀 Getting Started

### Prerequisites
- C++ compiler (g++, clang, or MSVC)
- Standard C++ library

### Compilation

```bash
g++ -o RPS_Game RPS_Game.cpp
```

Or with clang:
```bash
clang++ -o RPS_Game RPS_Game.cpp
```

### Running the Game

```bash
./RPS_Game
```

On Windows:
```bash
RPS_Game.exe
```

## 🎯 How to Play

1. **Start the Game**: Run the executable and read the game rules
2. **Accept Rules**: Type "accept" to continue or "decline" to exit
3. **Enter Your Name**: Provide your player name
4. **Configure Game Settings**:
   - Select the number of rounds (1, 3, or 5)
   - Choose difficulty level (Easy, Normal, Hard)
5. **Play Tutorial Round**: Complete a practice round to understand the game flow
6. **Main Menu Options**:
   - **Play**: Start a new game
   - **Score**: View your total wins
   - **Game Settings**: Adjust rounds and difficulty
   - **Change Username**: Modify your player name
   - **Game Information**: View current game details
   - **The Rules**: Review game rules
   - **Exit**: Quit the game

## 🎛️ Difficulty Levels

### Easy
- Computer is more likely to lose against your choice
- Increased probability of favorable outcomes for the player

### Normal
- Balanced gameplay with equal chances for both players
- Fair and competitive matches

### Hard
- Computer is more strategic and tries to beat your choices
- Challenging gameplay requiring skill and strategy

## 📊 Input Format

### Player's Choice
Players must input one of the following single characters:
- **R** - Rock
- **P** - Paper
- **S** - Scissors

The game accepts both uppercase and lowercase inputs.

## 🏗️ Project Structure

### Main Components

- **GameInfoSettings Struct**: Stores player information including name, difficulty, rounds, and score
- **Game Flow Functions**:
  - `main()`: Entry point and game loop controller
  - `DisplayMenu()`: Main menu display and selection
  - `Play()`: Game round instructions
  - `UserChoice()`: Captures and validates player input
  - `ComputerChoice()`: Generates computer choice based on difficulty level
  - `WhoIsTheWinner()`: Determines round winner
  
- **Utility Functions**:
  - `Show_Rules()`: Displays game rules
  - `Accepting_Rules()`: Gets player acceptance of rules
  - `PlayerName()`: Inputs player name
  - `GameDifficulty()`: Difficulty level selection
  - `RoundsInGame()`: Rounds configuration
  - `YourScore()`: Displays player's total wins
  - `ChangeUserName()`: Updates player name
  - `DisplayInfo()`: Shows complete game information

## 👥 Contributors

- **Peter** - Game structure and main logic
- **Ahmad Magdy Hassan** - Rules display and difficulty settings
- **George** - User choice and computer choice logic
- **Zyad** - Rules acceptance and play instructions
- **Anas** - Player name input and username changes
- **Kerolos Youssef** - Winner determination logic
- **Abdo** - Score display and menu system

## ⚠️ Technical Notes

- The game uses `srand(time(0))` for random number generation
- Input validation includes error handling for invalid entries
- The game uses a `GameInfoSettings` array to store player data
- Computer difficulty is implemented through weighted random choice arrays

## 🔧 Future Enhancements

Potential improvements for future versions:
- Add multiplayer functionality (two human players)
- Implement game statistics and history logging
- Add sound effects and animations
- Create a GUI version
- Add replay functionality
- Store player statistics to a file

## 📝 Notes

- The game performs input validation to prevent crashes from invalid entries
- The tutorial round is mandatory before accessing the main menu
- All menus are case-insensitive for user convenience
- The game maintains score across multiple rounds without resetting

## 📄 License

This project is open source and available for educational purposes.

---

**Enjoy playing Rock, Paper, Scissors!** 🎮✨
