def max_coins(board: str) -> int:
    token_seen = [
        False
    ] * 3  # [False, False, False] - marks on which paths was the token seen.
    coins = 0

    # Iterate through the string
    for i, ch in enumerate(board):
        # Token found
        if ch == "T":
            token_seen[i % 3] = True  # Mark which positions had tokens
        # Coin is found and we can collect it (token was seen)
        elif ch == "C" and token_seen[i % 3]:
            coins += 1  # Increment the coins count

    return coins
