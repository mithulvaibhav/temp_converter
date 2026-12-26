# Temperature Converter (C)

A simple, menu-driven command-line application written in C to convert temperatures between **Celsius**, **Fahrenheit**, and **Kelvin**. It includes input validation and physical boundary checks to ensure conversions respect absolute zero.

## Features

* **Multiple Conversions:**
  * Celsius to Fahrenheit
  * Fahrenheit to Celsius
  * Celsius to Kelvin
  * Kelvin to Celsius
* **Input Validation:** Handles non-numeric inputs gracefully by clearing the input buffer and prompting the user again instead of crashing or entering an infinite loop.
* **Absolute Zero Checks:** Warns or displays an error if the entered temperature falls below absolute zero ($-273.15\ ^\circ\text{C}$, $-459.67\ ^\circ\text{F}$, or $0.0\ \text{K}$).
* **Interactive Menu:** Runs in a continuous loop until the user selects the option to exit.

## Conversion Formulas Used

* **Celsius to Fahrenheit:**

  $$
  F = \left(C \times \frac{9}{5}\right) + 32
  $$
* **Fahrenheit to Celsius:**

  $$
  C = (F - 32) \times \frac{5}{9}
  $$
* **Celsius to Kelvin:**

  $$
  K = C + 273.15
  $$
* **Kelvin to Celsius:**

  $$
  C = K - 273.15
  $$

## Prerequisites

To compile and run this program, you need a C compiler such as **GCC** (GNU Compiler Collection) or **Clang**.

## How to Compile and Run

1. Save the source code to a file named `temperature_converter.c`.
2. Open your terminal or command prompt and navigate to the directory containing the file.
3. Compile the program using GCC:

   ```bash
   gcc -Wall -Wextra -o temperature_converter temperature_converter.c
   ```
4. Run the executable:
   * **On Linux/macOS:**

     ```bash
     ./temperature_converter
     ```
   * **On Windows:**

     ```cmd
     temperature_converter.exe
     ```

## Example Usage

```text
===== TEMPERATURE CONVERTER =====
1. Celsius to Fahrenheit
2. Fahrenheit to Celsius
3. Celsius to Kelvin
4. Kelvin to Celsius
5. Exit
Enter your choice: 1
Enter temperature in Celsius: 25
25.00 C = 77.00 F

===== TEMPERATURE CONVERTER =====
1. Celsius to Fahrenheit
2. Fahrenheit to Celsius
3. Celsius to Kelvin
4. Kelvin to Celsius
5. Exit
Enter your choice: 4
Enter temperature in Kelvin: -10
Error: Kelvin temperature cannot be negative.

===== TEMPERATURE CONVERTER =====
1. Celsius to Fahrenheit
2. Fahrenheit to Celsius
3. Celsius to Kelvin
4. Kelvin to Celsius
5. Exit
Enter your choice: 5
Thank you.
```

## Code Overview

* `celsiusToFahrenheit()`, `fahrenheitToCelsius()`, `celsiusToKelvin()`, `kelvinToCelsius()`: Pure functions that perform the mathematical conversions.
* `showMenu()`: Prints the available options to the standard output.
* `clearInputBuffer()`: Discards leftover characters from `stdin` to prevent invalid input from breaking subsequent `scanf` calls.
* `handleConversion(int choice)`: Reads the temperature input, validates it against numeric format and absolute zero, and displays the formatted result.
* `main()`: Drives the application loop until the user chooses to exit (`5`).

## License

This project is open source and free to use for educational and personal purposes.