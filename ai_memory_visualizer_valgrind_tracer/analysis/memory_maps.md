# AI Memory Visualiser - Memory Maps

## Stack_example.c
+-------------------- AI PROMPT --------------------+
Please review this program below.

Please generate a step-by-step memory maps that describe.
- stack frames and local variables
- Heap allocations
- Pointer values and aliases.
- object lifetimes.

Also please respond to back as if I have no knowledge of software engineer and use the ASD STE100 communication format.
+-------------------- AI PROMPT --------------------+




+----------------- PERSONAL REVIEW -----------------+
#### Pointers and aliases
Mistake: The report says p_local and local_int are aliases.
Correction: p_local stores the address of local_int. The expressions *p_local and local_int access the same object in memory.

#### Heap and stack
Mistake: The report describes the heap as long-term storage and says all data in the program is on the stack.
Correction: The heap can hold data for a short or long time. This code makes no direct heap allocations. String literals such as "enter" and "exit" exist for the entire program.

#### Address reuse and object lifetime
Mistake: The report says every dump_frame call uses the same address and implies that the old data is erased when the call ends.
Correction: In this run, the enter and exit calls at the same depth reused the address of local_int. Each call had its own local_int. Its lifetime ended when the call returned, and the memory became available for reuse.
+----------------- PERSONAL REVIEW -----------------+


### Heap Allocations
This program uses zero heap memory. All data stays on the stack.


### Step-by-Step Memory Map
Step 1: Program Starts (main)

1. The computer creates a stack frame for main.
2. The program shows the start message on the screen.
3. main calls the walk_stack task with values 0 and 3.

[ STACK ]
+-------------------+

| main              | (Active)
+-------------------+


### Step 2: First Level (walk_stack with depth 0)
1. The computer adds a new stack frame for walk_stack (Depth 0).
2. Inside this frame, the computer creates marker with the value 0.
3. walk_stack calls dump_frame with the label "enter".
4. The computer adds a stack frame for dump_frame.
5. Inside dump_frame, the computer creates:
	• local_int: holds the value 100.
	• local_buf: holds the letter 'A'.
	• p_local: a pointer that holds the location of local_int. (p_local and local_int are aliases).
6. The program shows these values and locations on the screen.
7. dump_frame finishes. The computer deletes the dump_frame box. The lifetimes of local_int, local_buf, and p_local end.

[ STACK ]
+-------------------+

| dump_frame        | -> Created, prints data, then DELETED.
+-------------------+

| walk_stack (0)    | -> marker = 0
+-------------------+

| main              |
+-------------------+


### Step 3: Deeper Levels (walk_stack with depth 1, 2, and 3)
1. Because depth is less than 3, walk_stack calls itself again.
2. This repeats for Depth 1, Depth 2, and Depth 3.
3. Each level gets its own separate stack frame on top of the previous one.
4. Each level creates its own marker variable (10, 20, and 30).
5. At each level, dump_frame runs and then gets deleted. The letters change to 'B', 'C', and 'D'. The numbers change to 101, 102, and 103.
6. Note: Even though dump_frame uses the same memory location each time, the old data is gone. It is a new object with a new lifetime.

[ STACK AT MAXIMUM DEPTH ]
+-------------------+

| dump_frame        | -> local_int = 103, local_buf = 'D' (Then deleted)
+-------------------+

| walk_stack (3)    | -> marker = 30
+-------------------+

| walk_stack (2)    | -> marker = 20
+-------------------+

| walk_stack (1)    | -> marker = 10
+-------------------+

| walk_stack (0)    | -> marker = 0
+-------------------+

| main              |
+-------------------+


### Step 4: Program Exits Backward (Depth 3 down to 0)
1. At Depth 3, depth is not less than 3. The downward calls stop.
2. walk_stack (Depth 3) calls dump_frame with the label "exit".
3. dump_frame creates its variables, shows them, and gets deleted.
4. walk_stack (Depth 3) shows its marker (30).
5. walk_stack (Depth 3) finishes. The computer deletes its stack frame. The lifetime of marker (30) ends.
6. The computer repeats steps 2 through 5 for Depth 2, Depth 1, and Depth 0.and

[ STACK SHRINKING ]
+-------------------+

| walk_stack (2)    | -> Runs "exit" dump_frame, prints marker=20, then DELETED.
+-------------------+

| walk_stack (1)    | -> Waiting...
+-------------------+

| walk_stack (0)    | -> Waiting...
+-------------------+

| main              | -> Waiting...
+-------------------+


### Step 5: Program Ends
1. walk_stack (Depth 0) finishes and gets deleted.
2. main finishes and gets deleted.
3. The stack is now empty. All object lifetimes are complete.

### Summary of Pointers and Lifetimes
+---------------+---------+------------------+-------------------------------------------------------------------------+

| Variable Name | Type    | Location         | Lifetime                                                                |
+---------------+---------+------------------+-------------------------------------------------------------------------+

| marker        | Number  | walk_stack frame | Exists while that specific walk_stack level is active.                  |
+---------------+---------+------------------+-------------------------------------------------------------------------+

| local_int     | Number  | dump_frame frame | Exists only while dump_frame runs.                                      |
+---------------+---------+------------------+-------------------------------------------------------------------------+

| local_buf     | Text    | dump_frame frame | Exists only while dump_frame runs.                                      |
+---------------+---------+------------------+-------------------------------------------------------------------------+

| p_local       | Pointer | dump_frame frame | Points to local_int. Both are aliases for the same data.                |
+---------------+---------+------------------+-------------------------------------------------------------------------+

| label         | Pointer | dump_frame frame | Points to fixed text ("enter" or "exit") in permanent program memory.   |
+---------------+---------+------------------+-------------------------------------------------------------------------+


## aliasing_example.c
+-------------------- AI PROMPT --------------------+
Please review this program below.

Please generate a step-by-step memory maps that describe.
- stack frames and local variables
- Heap allocations
- Pointer values and aliases.
- object lifetimes.

Also please respond to back as if I have no knowledge of software engineer and use the ASD STE100 communication format.
+-------------------- AI PROMPT --------------------+


+----------------- PERSONAL REVIEW -----------------+
#### The old address is no longer safe to use.
Issue: The report says a and b still hold the old address after free(a). This makes the address sound like a value the program can still rely on.
Correction: “free(a) ends the lifetime of the array. The variables a and b still exist, but neither has a valid target. The program must stop using their old values, including printing b with %p.”

#### The result of writing to freed memory is unknown.
Issue: The report says b[3] = 1234; overwrites system memory or other data. The code alone cannot tell you what the write will affect or whether it will run at all.
Correction: “Reading b[2] or writing to b[3] after free(a) is a use-after-free error. The program might seem to work, crash, or damage data. C gives no guarantee that main reaches return 0.”

#### The map leaves out what happens if allocation fails.
Issue: The report assumes malloc() always succeeds. If it fails, the array never exists and the loop never fills it.
Correction: “This map shows the successful path. If malloc() fails, make_numbers() returns NULL. Then main() returns 1 before it assigns b or calls free(a).”
+----------------- PERSONAL REVIEW -----------------+


### Step-by-Step Memory Map

### Step 1: Program Starts (main)
1. The computer creates a stack frame for main.
2. Inside main, the computer creates three local variables on the Stack:
	• n: holds the number 5.
	• a: a pointer set to NULL (empty).
	• b: a pointer set to NULL (empty).
3. main calls the make_numbers task with n (5).

[ STACK ]                     [ HEAP ]
+-------------------+

| main              |         (Empty)
|  n = 5            |
|  a = NULL         |
|  b = NULL         |
+-------------------+


### Step 2: Create Heap Memory (make_numbers)

1. The computer creates a stack frame for make_numbers.
2. Inside this frame, the computer creates n (5), i (0), and a pointer arr (NULL).
3. The malloc command reserves space in the Heap for 5 numbers.
4. arr holds the address of this new Heap box.
5. The loop fills the Heap box with values: [0, 11, 22, 33, 44].
6. make_numbers sends the Heap address back to main and finishes.
7. The computer deletes the make_numbers stack frame. The lifetimes of i and arr end. The Heap box stays alive.

[ STACK ]                     [ HEAP ]
+-------------------+         +-------------------------+

| main              |         | Heap Array (5 numbers)  |
|  n = 5            |         |  [0]=0,  [1]=11, [2]=22 |
|  a ---------------+-------->|  [3]=33, [4]=44         |
|  b = NULL         |         +-------------------------+
+-------------------+


### Step 3: Create Pointer Alias (main)
1. Pointer a now holds the address of the Heap box.
2. The line b = a; copies that exact address into pointer b.
3. a and b are now aliases. Both pointers point to the same Heap box.
4. The program reads a[2] and b[2]. Both show 22.

[ STACK ]                     [ HEAP ]
+-------------------+         +-------------------------+

| main              |         | Heap Array (5 numbers)  |
|  n = 5            |         |  [0]=0,  [1]=11, [2]=22 |
|  a ---------------+-------->|  [3]=33, [4]=44         |
|  b ---------------+-------->|                         |
+-------------------+         +-------------------------+


### Step 4: Delete Heap Memory (free(a))
1. main runs the free(a) command.
2. The computer deletes the Heap box. The lifetime of the Heap array ends.
3. Both a and b still hold the old address, even though the Heap box is gone.
4. a and b are now dangling pointers.

[ STACK ]                     [ HEAP ]
+-------------------+         +-------------------------+

| main              |         | (DELETED MEMORY)        |
|  n = 5            |         |                         |
|  a ---------------+---X     |  No longer owned by     |
|  b ---------------+---X     |  this program.          |
+-------------------+         +-------------------------+


### Step 5: Critical Error — Use-After-Free (main)
1. The program reads b[2]. Because the Heap box is deleted, this action is illegal.
2. The program writes 1234 into b[3]. This action overwrites memory that belongs to the computer system or other data.
3. This error can crash the program or corrupt data.
4. main finishes. The computer deletes the main stack frame.

### Summary of Lifetimes and Aliases
+---------------+---------+--------------------+----------------------------------------------------------+

| Variable Name | Type    | Location           | Lifetime & Status                                        |
+---------------+---------+--------------------+----------------------------------------------------------+

| n (in main)   | Number  | main frame         | Exists until main finishes.                              |
+---------------+---------+--------------------+----------------------------------------------------------+

| a             | Pointer | main frame         | Exists until main finishes. Dangling after free(a).      |
+---------------+---------+--------------------+----------------------------------------------------------+

| b             | Pointer | main frame         | Alias of a. Exists until main finishes. Dangling too.    |
+---------------+---------+--------------------+----------------------------------------------------------+

| i, arr        | Local   | make_numbers frame | Exists only while make_numbers runs.                     |
+---------------+---------+--------------------+----------------------------------------------------------+

| Heap Array    | Data    | Heap               | Starts at malloc(). Ends at free(a).                     |
+---------------+---------+--------------------+----------------------------------------------------------+

