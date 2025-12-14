// Set of BIT MANIPULATION questions in C language


// Q1 — Signed vs Unsigned Trap

// What is the output?

// int x = -1;
// if (x >> 1 == x)
//     printf("YES");
// else
//     printf("NO");

// ANSWER A) YES - REASON: Arithmetic right shift preserves the sign bit for signed integers.




// Q2 — Bit Mask Logic

// Which expression isolates the lowest set bit of x?

// A. x & (x - 1)
// B. x | (x - 1)
// C. x & (~x + 1)
// D. x ^ (x - 1)

// ANSWER: C reason: The expression x & (~x + 1) isolates the lowest set bit of x by creating a mask that has only that bit set.





// Q3 — Register Update (Embedded-style)

// You want to update bits [7:4] of a 32-bit register R with value v (0–15).
// Which is correct?

// A. R |= (v << 4)
// B. R = (R & 0xFFFFFF0F) | (v << 4)
// C. R ^= (v << 4)
// D. R = (v << 4)

// ANSWER: B reason: This expression first clears bits [7:4] of R using a mask, then sets them to v shifted into position.




// Q4 — Undefined Behavior

// Which causes undefined behavior?

// A. 1 << 31
// B. 1U << 31
// C. 1 << 30
// D. 1UL << 31

// ANSWER: A reason: Shifting a signed integer into the sign bit (like 1 << 31 on a 32-bit int) causes undefined behavior in C.



// Q5 — Power of Two Check (Edge Case)

// Which is the safest power-of-two check?

// A. (x & (x - 1)) == 0
// B. (x && !(x & (x - 1)))
// C. (x | (x - 1)) == 0
// D. (x % 2 == 0)

// ANSWER: B reason: This expression correctly checks that x is non-zero and has only one bit set, avoiding issues with zero.




// Q6 — Volatile + Bit Ops

// Why is this dangerous in embedded?

// while (!(STATUS_REG & 0x01)) {}


// A. Busy wait only
// B. Compiler may optimize out read
// C. Bit mask incorrect
// D. STATUS_REG must be signed

// ANSWER: B reason: If STATUS_REG is not declared volatile, the compiler may optimize out repeated reads, causing the loop to never exit.




// Q7 — Endianness + Bit Access

// You have a 32-bit integer:

// uint32_t x = 0x11223344;

// On a little-endian machine, which byte is at lowest memory address?

// A. 0x11
// B. 0x22
// C. 0x33
// D. 0x44

// ANSWER: D reason: In little-endian format, the least significant byte (0x44) is stored at the lowest memory address.





// Q9 — Shift vs Multiply

// Which statement is NOT always true?

// A. x << 1 == x * 2
// B. x >> 1 == x / 2
// C. x << n == x * (2^n)
// D. All are true

// ANSWER: B reason: Right shifting a negative signed integer does not always equal division by 2 due to rounding towards zero.





// Q10 — Interview Killer

// Why is this wrong for clearing bits in registers?

// REG &= ~MASK;


// A. MASK must be inverted
// B. REG must be volatile
// C. Race condition if ISR modifies REG
// D. Bitwise NOT is expensive


// ANSWER: C reason: If an interrupt service routine (ISR) modifies REG concurrently

