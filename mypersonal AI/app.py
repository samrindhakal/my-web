from flask import Flask, render_template, request, jsonify

app = Flask(__name__)

@app.route("/")
def home():
    return render_template("index.html")


@app.route("/chat", methods=["POST"])
def chat():
    data = request.get_json()
    user_message = data.get("message", "").lower().strip()

    print("CHAT ROUTE CALLED")
    print("USER MESSAGE:", user_message)

    if "hello" in user_message or "hi" in user_message:
        reply = "Hello! Welcome to My Personal AI."

    elif "your name" in user_message:
        reply = "My name is My Personal AI."

    elif "how are you" in user_message:
        reply = "I am doing great! How can I help you?"

    elif "python" in user_message:
        reply = "Python is a popular programming language."

    elif "bye" in user_message:
        reply = "Goodbye! Have a nice day."

    else:
        reply = "I am still learning. Please ask me something else."

    print("BOT REPLY:", reply)

    return jsonify({"reply": reply})

    


if __name__ == "__main__":
    app.run(debug=True)