# 🏠 Municipal Property Tax Calculator

### C++ OOP Console Application | Residential & Commercial Tax Calculator

A C++ Object-Oriented Programming (OOP) application that calculates annual municipal property tax for **Residential** (`Rs. 2 / sq.ft`) and **Commercial** (`Rs. 5 / sq.ft`) properties, displays the summary on screen, and appends records to `tax.txt`.

---

## 🛠️ Tech Stack & Project Badges

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![OOP](https://img.shields.io/badge/PARADIGM-OOP%20%26%20POLYMORPHISM-2E8B57?style=for-the-badge)
![File I/O](https://img.shields.io/badge/STORAGE-tax.txt%20APPEND-FF6F00?style=for-the-badge)
![Project ID](https://img.shields.io/badge/PROJECT%20ID-P56-1E88E5?style=for-the-badge)
![Type](https://img.shields.io/badge/TYPE-INDIVIDUAL%20PROJECT-6A1B9A?style=for-the-badge)

---

## 📌 OOP Design & Tax Rules

- **Project ID:** `P56`
- **Class Architecture:**
  - `Property` (Base Class): Holds `protected` members `owner` (`string`) and `area` (`int`), initialized via parameterized constructor, with a pure virtual method `virtual void calculateTax() = 0`.
  - `Residential` (Derived from `Property`): Overrides `calculateTax()` using `tax = area * 2` (`Rs. 2` per sq.ft).
  - `Commercial` (Derived from `Property`): Overrides `calculateTax()` using `tax = area * 5` (`Rs. 5` per sq.ft).
- **Tax Calculation & Persistence:**
  - Validates that `area > 0` and `choice` is `1` (Residential) or `2` (Commercial).
  - Prints `Owner`, `Property Area` (`sq.ft`), and `Annual Tax` (`Rs.
