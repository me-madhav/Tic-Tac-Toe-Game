import random   # Importing the random module so we can generate random numbers for the bot's moves

# -----------------------------
# Board setup
# -----------------------------
# 'arr' keeps track of the positions on the board.
# Initially, it contains strings '0' to '9' (we ignore index 0 for convenience).
# Each index corresponds to a cell in the Tic Tac Toe grid.
arr = ['0','1','2','3','4','5','6','7','8','9']

# 'marks' keeps track of what symbol ('X' or 'O') is placed in each cell.
# Initially, all positions are empty (' ').
marks = [' ']*10   # Creates a list of 10 spaces, index 0 unused

# -----------------------------
# Function to display the board
# -----------------------------
def board():
    # This function prints the current state of the Tic Tac Toe board.
    # It uses the 'marks' list to show X or O in each position.
    print("       |       |       ")   # Top row separators
    print(f"   {marks[1]}   |   {marks[2]}   |   {marks[3]}   ")  # First row values
    print("_______|_______|_______")   # Horizontal line
    print("       |       |       ")   # Middle row separators
    print(f"   {marks[4]}   |   {marks[5]}   |   {marks[6]}   ")  # Second row values
    print("_______|_______|_______")   # Horizontal line
    print("       |       |       ")   # Bottom row separators
    print(f"   {marks[7]}   |   {marks[8]}   |   {marks[9]}   ")  # Third row values
    print("       |       |       ")   # Bottom spacing

# -----------------------------
# Function to check win/draw
# -----------------------------
def checkWin():
    # This function checks if someone has won or if the game is a draw.
    # It returns:
    #   1 if there is a winner
    #   0 if the game is a draw
    #  -1 if the game is still ongoing

    # All possible winning combinations (rows, columns, diagonals)
    wins = [
        (1,2,3), (4,5,6), (7,8,9),  # rows
        (1,4,7), (2,5,8), (3,6,9),  # columns
        (1,5,9), (3,5,7)            # diagonals
    ]

    # Loop through each winning combination
    for a,b,c in wins:
        # If all three positions have the same mark (X or O) and are not empty
        if marks[a] == marks[b] == marks[c] and marks[a] != ' ':
            return 1   # Someone has won

    # If all positions in 'arr' are replaced with '_' (meaning filled), it's a draw
    if all(arr[i] == '_' for i in range(1,10)):
        return 0   # Draw

    # Otherwise, the game is still ongoing
    return -1

# -----------------------------
# Function for bot move
# -----------------------------
def botplay():
    # This function generates a random move for the bot.
    # It returns a random integer between 1 and 9.
    return random.randint(1,9)

# -----------------------------
# Main game function
# -----------------------------
def main():
    # Print welcome message
    print("Welcome to Tic Tac Toe game !!\n")
    print("Choose Your Playing Mode :-\n")
    print("1. SinglePlayer")   # Option for playing against bot
    print("2. MultiPlayer\n") # Option for playing against another human

    # Ask user to choose play mode
    playtype = int(input("Choose your player type (1/2): "))

    # If user enters invalid choice, restart the game
    if playtype not in [1,2]:
        print("Invalid choice, restarting...")
        return main()

    # Initialize player number (Player 1 starts)
    player = 1

    # 'i' will store the game status (-1 ongoing, 0 draw, 1 win)
    i = -1

    # -----------------------------
    # Game loop
    # -----------------------------
    while i == -1:   # Continue until game ends
        board()   # Display current board

        # Decide which player's turn it is
        player = 1 if player % 2 else 2

        # If single player mode and it's bot's turn
        if player == 2 and playtype == 1:
            choice = botplay()   # Bot chooses random move
            print(f"Bot chooses: {choice}")
        else:
            # Human player input
            choice = int(input(f"Choice of Player {player}: "))

        # Decide mark based on player (Player 1 = X, Player 2 = O)
        mark = 'X' if player == 1 else 'O'

        # Check if chosen position is valid (not already taken)
        if choice in range(1,10) and arr[choice] == str(choice):
            marks[choice] = mark   # Place mark on board
            arr[choice] = '_'      # Mark position as filled
        else:
            # Invalid move handling
            print("Invalid move! Try again.")
            player -= 1   # Decrement player so same player retries

        # Check game status after move
        i = checkWin()

        # Move to next player
        player += 1

    # -----------------------------
    # Game ended, show result
    # -----------------------------
    board()   # Show final board

    if playtype == 1:   # Single player mode
        if i == 1:
            # If someone won, check if bot or human
            print("Bot Won!!" if player-1 == 2 else "You Won!!")
        else:
            print("The game draws")
    else:   # Multiplayer mode
        if i == 1:
            print(f"Player {player-1} Won!!")
        else:
            print("The game draws")

# -----------------------------
# Program entry point
# -----------------------------
if __name__ == "__main__":
    main()   # Start the game
