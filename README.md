# Celsius to Fahrenheit Converter (C)

A simple C command-line program that converts temperatures from Celsius to Fahrenheit.

## Conversion Formula

**Fahrenheit = (Celsius × 9 / 5) + 32**

Where:
- **°F** = Temperature in Fahrenheit.
- **°C** = Temperature in Celsius.
  
## How It Works

1. Prompts the user to enter a temperature in Celsius.
2. Validates the input to ensure it is numeric.
3. Converts the temperature using the formula above.
4. Displays the result rounded to two decimal places.

## Usage

Compile using GCC:

```bash
gcc temperature.c -o temperature
```

Run:

```bash
./temperature
```

On Windows:

```bash
temperature.exe
```

## Example

```text
Enter temperature in °C: 25
25.00°C = 77.00°F
```

Invalid input:

```text
Enter temperature in °C: abc
Invalid input. Please enter a numeric value.
```

## Technical Details

- **Language:** C
- **Data type:** `double`
- **Input validation:** Checks the return value of `scanf()`.
- **Output precision:** Two decimal places.
