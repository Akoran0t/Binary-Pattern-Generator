# Binary Pattern Generator

## Overview

I created this program while experimenting with nested `for` loops to generate a double right-aligned pyramid pattern, similar to the block designs found in Super Mario Bros.

While working on the pattern, I started wondering whether binary representation could be used to generate visual designs without manually creating multiple nested loops for every specific pattern.

Instead of directly controlling the number of spaces and hashtags in each row, I experimented with using decimal numbers and binary place values to determine which positions should display a character.

## How It Works

The program uses two integer arrays:

- `bit[7]`: Stores binary place values from 64 down to 1.
- `num[3]`: Stores decimal numbers that represent each row of the pattern.

The program iterates through each number and compares it against the binary place values.

- If the remaining number is greater than or equal to the current place value, it subtracts that value and prints `#`.
- Otherwise, it prints a space.

This process continues until all seven positions have been evaluated.

## Source Code

```cpp
#include <iostream>
using namespace std;

int main()
{
    int bit[7] = {64,32,16,8,4,2,1};
    int num[3] = {20,54,119};

    for(int i = 0; i <= 2; i++)
    {
        for(int j = 0; j < 7; j++)
        {
            if(num[i] < bit[j] or num[i] == 0)
            {
                cout << " ";
            }
            else if(num[i] >= bit[j])
            {
                num[i] -= bit[j];
                cout << "#";
            }
        }
        cout << '\n';
    }

    return 0;
}
```

## Output

```text
  # #  
 ## ## 
### ###
```

## Objective

Explore how binary place values can be used as a numerical representation of visual patterns, potentially creating a reusable system for generating different designs through data rather than writing separate pattern-specific loops.

## Future Exploration

- Experiment with different binary representations.
- Generate additional geometric patterns.
- Explore bitwise operators.
- Investigate whether the rendering process can be generalized into a reusable pattern generator.
