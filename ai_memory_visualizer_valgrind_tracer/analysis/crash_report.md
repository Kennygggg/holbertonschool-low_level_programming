# AI Memory Visualiser - AI Assisted Crash Report.

## Stack_example.c
+-------------------- AI PROMPT --------------------+
I have a crash that occurred, Segmentation fault: 11

#### Please provide me a report that:
- Identify the invalid memory access that caused the crash.
- Determine whether it involves stack memory, heap memory, or both.

#### Use an AI tool to propose:
Possible causes
Possible fixes

Output of your report needs to be short but not brief and use simple technical English ASD STE100.
+-------------------- AI PROMPT --------------------+




+----------------- PERSONAL REVIEW -----------------+
Here i could identify one issue with the AI assisted report.

#### Issue:
NULL is described as a real memory location. A null pointer has no valid target. nums[0] = 42; attempts to write through that pointer. The source code establishes the invalid write. A debugger report would be needed to confirm the exact fault address.
+----------------- PERSONAL REVIEW -----------------+





The crash is caused by a NULL pointer dereference (an invalid write of 4 bytes to memory address 0x0) on the line nums[0] = 42;.
This document explains the memory involved, the causes, and the fixes using ASD-STE100 Simplified Technical English.

## Crash Identification and Memory Type

• Invalid Memory Access: NULL pointer dereference (an invalid write to address 0x0 when executing nums[0] = 42;).
• Memory Type Involved: Both stack and heap memory are involved:
	• Stack Memory: The variables n and nums live on the stack inside the main stack frame.
	• Heap Memory: The program intended to write 42 into a heap array. Because heap allocation was skipped, nums held NULL (0x0) instead of a valid heap address. The CPU tried to write to protected system memory (0x0), which triggered Segmentation fault: 11.

+----------------- PERSONAL REVIEW -----------------+

[ STACK (main) ]              [ HEAP / SYSTEM MEMORY ]
+-------------------+         +-------------------------+

| n = 0             |         | (No Heap Box Created)   |
| nums = NULL (0x0)-+---X     | Address 0x0 (Protected) | <-- CRASH!
+-------------------+         +-------------------------+


## Possible Causes
1. Invalid Input Size (n = 0): In main, n is set to 0. When allocate_numbers(0) runs, the rule if (n <= 0) is true, so the function returns NULL without calling malloc.
2. Missing NULL Check: main saves the NULL value into nums. main does not test if nums is NULL before writing data to nums[0].
3. System Memory Exhaustion: Even if n is positive, malloc returns NULL if the computer has no free heap memory left. Writing to nums[0] without a check causes the exact same crash.


## Possible Fixes
### Fix 1: Check for NULL before writing data (Required)

Always verify that a pointer is not NULL after calling an allocation function. Stop the task safely if the pointer is NULL.

    nums = allocate_numbers(n);
    if (nums == NULL)
    {
        printf("Error: Memory allocation failed for n=%d\n", n);
        return 1;
    }

    nums[0] = 42;


### Fix 2: Request a positive number of items (n > 0)

Set n to a positive value (for example, n = 5) in main so allocate_numbers reserves a valid heap block. (Keep Fix 1 in place even after changing n).

    int n = 5;

## Root Cause Analysis

The root cause is a contract mismatch between allocate_numbers and main.
1. The Function Rule: allocate_numbers is designed to reject zero or negative sizes (if (n <= 0)). When it rejects a size, it returns NULL to signal that no heap memory was created.
2. The Caller Mistake: main sets n = 0 and calls allocate_numbers(0). main assumes the function always returns a valid heap address and skips checking for NULL.
3. The Chain Reaction: nums receives NULL (0x0). When main runs nums[0] = 42;, it uses NULL as a real memory location
