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

## 🏗️ Architecture & Mind Map

<p align="center">
  <img src="architecture.png" alt="Municipal Property Tax Calculator Architecture" width="100%" />
</p>

<p align="center">
  <img src="mindmap.png" alt="Municipal Property Tax Calculator Mind Map" width="100%" />
</p>

---

## 📌 OOP Design & Tax Rules

- **Project ID:** `P56`
- **Class Architecture:**
  - `Property` (Base Class): Holds `protected` members `owner` (`string`) and `area` (`int`), initialized via parameterized constructor, with a pure virtual method `virtual void calculateTax() = 0`.
  - `Residential` (Derived from `Property`): Overrides `calculateTax()` using `tax = area * 2` (`Rs. 2` per sq.ft).
  - `Commercial` (Derived from `Property`): Overrides `calculateTax()` using `tax = area * 5` (`Rs. 5` per sq.ft).
- **Tax Calculation & Persistence:**
  - Validates that `area > 0` and `choice` is `1` (Residential) or `2` (Commercial).
  - Prints `Owner`, `Property Area` (`sq.ft`), and `Annual Tax` (`Rs.`).
  - Appends `<owner> <area> <tax>` to `tax.txt` using `ofstream` with `ios::app`.

---

## ⚙️ Key Features

- **Abstract Base & Runtime Polymorphism:** Uses a pure virtual function (`calculateTax()`) in `Property` implemented by `Residential` and `Commercial`.
- **Category-Based Tax Rates:** Applies `area * 2` for residential and `area * 5` for commercial property area (`sq.ft`).
- **Input Validation:** Handles invalid property area (`area <= 0`) and invalid menu selection (`choice` other than `1` or `2`).
- **Persistent Record Logging:** Automatically appends calculated entries to `tax.txt` without overwriting previous records.

---

## 📖 Working Process & Sample Run

1. **Select Property Type:** Choose `1` for Residential Property or `2` for Commercial Property.
2. **Enter Owner Name:** Input a single-token owner name (no spaces, since `cin >> name` is used).
3. **Enter Property Area:** Provide a positive integer area in square feet (`sq.ft`).
4. **Compute & Save:** The program calculates annual tax, displays output in the terminal, and appends the record to `tax.txt`.

### Sample Terminal Input & Output
```text
MUNICIPAL PROPERTY TAX CALCULATOR
1. Residential Property
2. Commercial Property
Enter choice: 1
Enter owner name: Imran
Enter area (sq.ft): 1200

Owner: Imran
Property Area: 1200 sq.ft
Annual Tax: Rs. 2400
```

---

## 🚀 Compile & Run

### 1. Compile Source
```bash
g++ main.cpp -o tax_calculator
```

### 2. Run Application
```bash
./tax_calculator
```

---

## 📂 Output File (`tax.txt`)
Each calculation automatically appends a new record line:
```text
Imran 1200 2400
```
