# 🐍 Snake Game (C++)

A C++ program that simulates the classic **Snake game** using a grid-based system.  
The project demonstrates how to represent, visualize, and manage objects (snakes and apples) on a dynamic grid — showcasing algorithmic thinking, data structures, and object positioning.

---

## 🌟 Overview
This project builds a console-based version of the Snake game, developed step by step through multiple tasks.  
Each task introduces new programming concepts such as dynamic memory allocation, coordinate systems, and structured input/output handling.

The game grid is represented as a matrix, where:
- `0` → empty space  
- `1`, `2`, `3`, ... → snakes (each snake has a unique number)  
- `5` → apple  

---

## 🧩 Tasks Completed

1. **📦 Grid Visualization** — Accepts width and height, then prints a grid of zeros to represent empty cells.  
   *Skills:* Dynamic arrays, loops, formatted output.

2. **🍎 Single Snake and Apple** — Adds one snake and one apple to the grid using coordinate input.  
   *Skills:* Coordinate mapping, condition-based rendering, structured input handling.

3. **🐍 Multiple Snakes** — Extends the program to support multiple snakes with unique identifiers.  
   *Skills:* Nested loops, multi-object representation, dynamic data management.

---

## 🧠 Key Concepts
- Dynamic memory allocation using arrays or vectors  
- 2D coordinate systems and grid indexing  
- Input parsing and validation  
- Modular program design  

---

## 🚀 Features
- Displays a grid with snakes and apples positioned by coordinates  
- Supports multiple snakes (up to four)  
- Uses integers to represent game elements for clarity  
- Console-based visualization for simplicity and portability  

---

## 🛠️ How to Run
## 🛠️ How to Run
1. Compile the program using any C++ compiler. For example:
```
g++ Task1.cpp -o task1
g++ Task2.cpp -o task2
g++ Task3.cpp -o task3
```
2. Run the executable and follow the input format:
width height
apple_x apple_y
number_of_snakes
snake1_head_x snake1_head_y snake1_body_x snake1_body_y snake1_tail_x snake1_tail_y
...
3. The program will output the grid with all snakes and apples displayed.

---

## 📊 Example Input/Output

### Example 1
**Input**
```
5 5
4 4
0 0 1 0 2 0
```

**Output**
```
1 1 1 0 0
0 0 0 0 0
0 0 0 0 0
0 0 0 0 0
0 0 0 0 5
```

### Example 2
**Input**
```
3 3
1 1
0 0 1 0 1 2
```

**Output**
```
1 0 0
1 5 0
1 0 0
```
---

## 🌱 Future Improvements
- Add real-time movement and collision detection  
- Implement scoring and game-over conditions  
- Create a graphical interface using a library like SFML or SDL  

---

## 💡 Reflection
This project demonstrates how complex systems can be built incrementally.  
It highlights skills in **data representation**, **algorithmic logic**, and **object-oriented thinking**, forming a strong foundation for future game development projects.
