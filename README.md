# Hamming Code (7,4) with Extended Parity Bit

This project implements the **Hamming (7,4) error-correcting code** with an **extended parity bit** in C.
It demonstrates encoding 4-bit data into 7-bit codewords plus an extra parity bit, and detecting/correcting errors during transmission.

------------------------------------------------------------------------------------------------------------------------

## Files

- 'main.c' – Encodes 4-bit data into Hamming code and sends it through a pipe.
- 'correct.c' – Reads the code from a pipe, detects errors (0, 1, 2 errors, or error in extended bit), and displays the transmitted data.

------------------------------------------------------------------------------------------------------------------------

## Features

- Hamming (7,4) code generation.
- Extended parity bit for overall error detection.
- Detection of:
  - No errors
  - Single-bit errors (correctable)
  - Double-bit errors (detected but not correctable)
  - Extended bit errors
- Pipe-based communication between encoder and decoder.

------------------------------------------------------------------------------------------------------------------------

## Usage

1. Compile the programs:
   
  gcc main.c -o main
  gcc correct.c -o correct

2. Note:
   
-If you are using Linux, you may need to add the -lm option when compiling the main file --> gcc main.c -o main -lm

4. Run the encoder and decoder together using a pipe:

  ./main | ./correct

