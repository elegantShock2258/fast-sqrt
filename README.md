#fast-sqrt

fast-sqrt is a performance benchmarking project that compares different square root (sqrt) algorithms — both standard and approximate — to find which algorithm can compute the maximum number of square roots within one second.

The goal: push the limits of floating-point math performance and precision across various algorithmic approaches.

current implementations:
-> using cmath sqrt as control
-> using sqrt asm instruction in certain architectures
-> approximation of sqrt by abusing ieee float representation
