import random


words = ["apple", "train", "robot", "chair", "music"]
secret = random.choice(words)   


guessed = ["_"] * len(secret)   
wrong = 0                       


while wrong < 3 and "_" in guessed:
    print("\nWord:", " ".join(guessed))   
    print("Wrong guesses left:", 3 - wrong)
    
    letter = input("Guess a letter: ").lower()

    if letter in secret:
       
        for i in range(len(secret)):
            if secret[i] == letter:
                guessed[i] = letter
    else:
        wrong += 1
        print("Wrong guess!")


if "_" not in guessed:
    print("\nYou win! The word was:", secret)
else:
    print("\nGame over! The word was:", secret)