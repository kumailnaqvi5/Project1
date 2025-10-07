def chatbot_response(user_input):
    """This function returns chatbot replies based on user input."""
    user_input = user_input.lower()

    if "hello" in user_input or "hi" in user_input:
        return "Hi there!"
    elif "how are you" in user_input:
        return "I'm doing great, thanks for asking! How about you?"
    elif "your name" in user_input:
        return "I'm PyBot, your friendly Python chatbot"
    elif "bye" in user_input or "goodbye" in user_input:
        return "Goodbye! Have a great day!"
    else:
        return "I'm not sure I understand that"


print("PyBot: Hello! Type 'bye' to end the chat.\n")

while True:
    user_message = input("You: ")
    reply = chatbot_response(user_message)
    print("PyBot:", reply)

    if "bye" in user_message.lower():
        break
