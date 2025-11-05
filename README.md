# CPP Module 03 – Inheritance

This module introduces the basics of **inheritance** in C++.  
You will learn how to create a class hierarchy, reuse code from a base class, and extend it with new functionality.

---

## 📁 Exercises

### **ex00 – ClapTrap**
- Implement the `ClapTrap` class representing a simple robot with hit points, energy points, and attack damage.  
- The class should be able to:
  - Attack a target
  - Take damage
  - Be repaired

This exercise focuses on class basics, constructors, destructors, and member functions.

---

### **ex01 – ScavTrap**
- Create a new class `ScavTrap` that **inherits** from `ClapTrap`.  
- Add specific features such as:
  - Different default values for attributes
  - A unique action `guardGate()`  

This task introduces **inheritance** and shows how derived classes can extend base functionality.

---

### **ex02 – FragTrap**
- Implement a third class `FragTrap`, also derived from `ClapTrap`.  
- Add a new method `highFivesGuys()` and adjust its attributes.  

This exercise reinforces understanding of inheritance and constructor chaining.

---

## 🧠 Key Concepts
- Inheritance (`class Derived : public Base`)
- Constructor and destructor order
- Access specifiers (`public`, `protected`, `private`)
- Code reuse and class extension

---

## 🛠️ Compilation
make
