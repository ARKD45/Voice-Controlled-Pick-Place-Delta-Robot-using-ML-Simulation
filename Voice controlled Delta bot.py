import zmq
import speech_recognition as sr
import time

# CoppeliaSim ZMQ connection details
ZMQ_PORT = 23000
ZMQ_IP = "127.0.0.1"

# Initialize ZMQ context and socket
context = zmq.Context()
socket = context.socket(zmq.REQ)
socket.connect(f"tcp://{ZMQ_IP}:{ZMQ_PORT}")

# Speech recognition setup
recognizer = sr.Recognizer()
mic = sr.Microphone()

def send_command(command):
    try:
        socket.send_string(command)
        response = socket.recv_string()
        print(f"Response from CoppeliaSim: {response}")
    except Exception as e:
        print(f"Error sending command: {e}")

def listen_for_command():
    with mic as source:
        print("Listening for commands (say 'start' or 'stop')...")
        recognizer.adjust_for_ambient_noise(source)
        audio = recognizer.listen(source)

    try:
        command = recognizer.recognize_google(audio).lower()
        print(f"Recognized command: {command}")

        if "start" in command:
            send_command("start")
        elif "stop" in command:
            send_command("stop")
        else:
            print("Command not recognized. Please say 'start' or 'stop'.")
    
    except sr.UnknownValueError:
        print("Could not understand the command.")
    except sr.RequestError as e:
        print(f"Speech recognition error: {e}")

def main():
    print("Connecting to CoppeliaSim...")
    time.sleep(2)

    while True:
        listen_for_command()
        time.sleep(1)

if __name__ == "__main__":
    main()
