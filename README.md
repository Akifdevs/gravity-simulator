# 🚀 Gravity Sim Pro

A **real-time N-body gravity simulation engine** built in **C++ (C++17)** using **SFML**, designed to demonstrate physics simulation, clean architecture, and interactive visualization.

---

## 🌌 Overview

**Gravity Sim Pro** simulates how celestial bodies interact under **Newton’s Law of Gravitation**.
It models realistic motion of planets, asteroids, and particles in a dynamic system.

This project is built with:

* Clean **object-oriented design**
* Real-time rendering using **SFML**
* A scalable **physics engine**

---

## 🧠 Physics Behind the Simulation

The simulation is based on:

**Newton’s Law of Gravitation**

```
F = G * (m1 * m2) / r^2
```

Where:

* `F` = gravitational force
* `G` = gravitational constant
* `m1, m2` = masses of two bodies
* `r` = distance between them

### What happens each frame:

1. Compute forces between all bodies
2. Convert force → acceleration
3. Update velocity
4. Update position

This creates realistic orbital motion and emergent behavior.

---

## ✨ Features

### 🌍 Core Features

* Real-time **N-body gravitational simulation**
* Multiple interacting bodies (planets, particles)
* Smooth rendering using SFML
* Time-step based physics engine

### 🎮 Interactivity

* ⏯️ Pause / Resume simulation
* ➕ Add random bodies dynamically
* ⚡ Adjustable simulation speed

### 🌌 Simulation Modes

* Preloaded **Solar System preset**
* Randomized system generation

### 📊 Physics Insights

* Basic **energy tracking**
* Demonstrates conservation principles (approximate)

---

## 🎮 Controls

| Key     | Action                                       |
| ------- | -------------------------------------------- |
| `SPACE` | Pause / Resume simulation                    |
| `A`     | Add random body                              |
| `↑`     | Increase simulation speed *(if implemented)* |
| `↓`     | Decrease simulation speed *(if implemented)* |

---

## 🧱 Project Structure

```
gravity_sim_pro/
├── include/        # Header files (interfaces)
│   ├── Body.h
│   ├── Vector2D.h
│   └── Simulation.h
│
├── src/            # Implementation files
│   ├── main.cpp
│   └── Simulation.cpp
│
├── CMakeLists.txt  # Build configuration
└── README.md       # Documentation
```

---

## ⚙️ Tech Stack

* **Language:** C++17
* **Graphics:** SFML
* **Build System:** CMake
* **Architecture:** OOP (Modular design)

---

## 🏗️ Build Instructions

### 🔧 Prerequisites

Make sure you have installed:

* CMake
* SFML

---

### 🐧 Linux (Ubuntu)

```bash
sudo apt update
sudo apt install build-essential cmake libsfml-dev
```

---

### 🍎 macOS (Homebrew)

```bash
brew install cmake sfml
```

---

### 🪟 Windows

* Install:

  * CMake
  * SFML (match your compiler: MinGW / MSVC)

---

## 🛠️ Build & Run

```bash
mkdir build
cd build
cmake ..
make
./GravitySimPro
```

---

## 📸 Demo Ideas (For GitHub)

To make your repo stand out, add:

* 🌍 Orbiting planets animation
* 💥 Collision merging example
* 🌌 Chaotic multi-body system

👉 Convert recordings into GIFs and add here!

---

## 🚀 Future Improvements

* 🔄 Barnes-Hut optimization (O(N log N))
* 🎨 Orbit trails / path visualization
* 🧲 Collision physics (elastic/inelastic)
* 🎥 Camera zoom & pan
* 🌠 3D simulation support

---

## 💡 Why This Project Matters

This project demonstrates:

* Strong **DSA + physics fundamentals**
* Real-time system design
* Clean and modular C++ architecture
* Graphics + simulation integration

Perfect for:

* 🎓 College projects
* 💼 Resume / portfolio
* 🧠 Learning physics engines

---

## 🤝 Contributing

Feel free to fork, improve, and submit pull requests!

---

## ⭐ Show Your Support

If you like this project:
👉 Star ⭐ the repo
👉 Share it with others

---

## 📬 Contact

Built with ❤️ by **Akif Khan**

---

## 🧠 Final Thought

> "Simple rules, complex behavior — that’s the beauty of physics simulations."
