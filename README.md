# Voice-Controlled Delta Robot Using Machine Learning (TinyML) and CoppeliaSim

## 📌 Overview
This project demonstrates a **voice-controlled Delta robot** for pick-and-place operations, integrating **speech recognition** with a **robot simulation in CoppeliaSim** and **TinyML-based control** for embedded real-time systems.  

The system uses:
- **Python** for real-time speech recognition and communication with the robot simulation.
- **CoppeliaSim ZMQ Remote API** for controlling the Delta robot model in simulation.
- **TinyML** on a microcontroller (ESP32) for lightweight, low-latency ML inference.
- **Embedded C++/Arduino** for hardware-level control (via `tiny_ml.ino`).

---

## 🎯 Features
- **Hands-free operation** — control the Delta robot using voice commands like `"start"` and `"stop"`.
- **Real-time simulation** in **CoppeliaSim** using **ZMQ sockets**.
- **Speech recognition** using Python’s `SpeechRecognition` library with Google Speech API.
- **Embedded inference** via TinyML for integration with microcontrollers.
- **Industry relevance** — mimics automation workflows used in manufacturing and logistics.

---

## 🛠 Tech Stack
- **Languages**: Python, Embedded C++ (Arduino)
- **Libraries**:
  - Python: `speech_recognition`, `pyzmq`
  - Arduino: TensorFlow Lite for Microcontrollers
- **Tools & Platforms**:
  - CoppeliaSim Robot Simulator
  - ESP32 Microcontroller
  - TinyML framework
- **Protocols**: ZMQ (ZeroMQ) for Python-to-CoppeliaSim communication

---
