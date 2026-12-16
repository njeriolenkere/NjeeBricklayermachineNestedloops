#include <iostream>
#include <string>
int main() {
//building a big buetuful wall - bricklayer machine
int noOfbricks;
std::cout << "Enter the number of bricks to be layed: ";
std::cin >> noOfbricks;

//start large on Floor 1 and shrink as elevatorFloorNo goes up, start space at totalFloors (or noOfbricks)
for (int elevatorFloorNo = noOfbricks;  elevatorFloorNo >= 1; elevatorFloorNo--)
{       
// bricklayer machine Lay bricks up to the current elevator floor number
for (int brick = 1; brick <= elevatorFloorNo; brick++)
{
    std::cout << "#" ; 
}std::cout << '\n'; // Elevator moves to the next floor
}       
return 0;  
}


/*
THEORY
------
1. Single Loops: Laying One Row of Bricks
A single loop repeats one action a set number of times.
Instead of writing "lay a brick" five times, you tell the bricklayer to repeat it 5 times.

int noOfbricks;
std::cout << "Enter the number of bricks to be layed: ";
std::cin >> noOfbricks;
// bricklayer machine Lay bricks up depending on the noOfbricks entered
for (int brick = 1; brick <= noOfbricks; brick++)
{
    std::cout << "[brick]" << '\n'; 
}//Repeat 5 times: Lay a brick ([ ])

[brick]
[brick]
[brick]
[brick]
[brick]


2. Nested Loops: Building a Full Wall
//A nested loop puts one loop inside another to stack rows into a wall.
//Outer Loop (elevator moving up the Floor No): Controls moving up to the next elevator Floor No of the wall/how many times the inner loop will be repeated.(elevator)
//Inner Loop (brick layer machine laying bricks): Lays the 5 bricks across the current elevator Floor Nomber
//The inner loop must finish laying an entire row of bricks before the outer loop moves to the next row (floor)


Using brick <= elevatorFloorNo (Staircase)
is square because its using the no of the elevatorfloor( to state how many bricks to be laid
Floor 1 gets 1 brick, Floor 2 gets 2 bricks, Floor 3 gets 3 bricks. As the floor goes up, the width grows—creating a slanted staircase.
It prints from TOP to BOTTOM and LEFT to RIGHT (just like reading a book).
• Pass 1 (elevatorFloorNo is 1): The inner loop runs while brick <= 1 → prints 1 [brick]
• Pass 2 (elevatorFloorNo is 2): The inner loop runs while brick <= 2 → prints 2 [brick][brick]s
• Pass 3 (elevatorFloorNo is 3): The inner loop runs while brick <= 3 → prints 3 [brick][brick][brick]s etc
int noOfbricks;
std::cout << "Enter the number of bricks to be layed: ";
std::cin >> noOfbricks;

for (int elevatorFloorNo = 1;  elevatorFloorNo <= noOfbricks; elevatorFloorNo++)
{
// bricklayer machine Lay bricks up to the current elevator floor number
for (int brick = 1; brick <= elevatorFloorNo; brick++)
{
    std::cout << "[brick]" ; 
}std::cout << '\n'; // Elevator moves to the next floor
} 
....

Using brick <= noOfbricks (Square Wall)
Its square because Every floor gets the full building width(noOfBricks) eg if noOfBricks is 3 (3 bricks on Floor 1, 3 bricks on Floor 2, 3 bricks on Floor 3).
If you replace elevatorFloorNo with noOfbricks inside the inner loop (brick <= noOfbricks), the staircase turns back into a solid square wall.
Because noOfbricks stays fixed (it never changes while the loops run), every single row gets the exact same maximum number of bricks instead of growing one by one
Pass 1 (elevatorFloorNo is 1): The inner loop runs while brick <= 3 → prints 3 [brick][brick][brick]s
Pass 2 (elevatorFloorNo is 2): The inner loop runs while brick <= 3 → prints 3 [brick][brick][brick]s
Pass 3 (elevatorFloorNo is 3): The inner loop runs while brick <= 3 → prints 3 [brick][brick][brick]s etc
int noOfbricks;
std::cout << "Enter the number of bricks to be layed: ";
std::cin >> noOfbricks;

for (int elevatorFloorNo = 1;  elevatorFloorNo <= noOfbricks; elevatorFloorNo++)
{
// bricklayer machine Lay bricks up to the current elevator floor number
for (int brick = 1; brick <= noOfbricks; brick++)
{
    std::cout << "[brick]" ; 
}std::cout << '\n'; // Elevator moves to the next floor
}

//Create a triangel
for (int elevatorFloorNo = noOfbricks;  elevatorFloorNo >= 1; elevatorFloorNo--)
{    //start large on Floor 1 and shrink as elevatorFloorNo goes up, start space at totalFloors (or noOfbricks)

    
// bricklayer machine Lay bricks up to the current elevator floor number
for (int brick = 1; brick <= elevatorFloorNo; brick++)
{
    std::cout << "#" ; 
}std::cout << '\n'; // Elevator moves to the next floor
}       
return 0;  
}
#####
####
###
##
#

//flip the triangle using spaces
int noOfbricks;
std::cout << "Enter the number of bricks to be layed: ";
std::cin >> noOfbricks;

for (int elevatorFloorNo = noOfbricks;  elevatorFloorNo >= 1; elevatorFloorNo--)
{    //start large on Floor 1 and shrink as elevatorFloorNo goes up, start space at totalFloors (or noOfbricks)

    //or use  for (int space = 1; space <= (noOfbricks - elevatorFloorNo); space++)
    {
    for (int space = noOfbricks; space >= elevatorFloorNo; space--)
    
        std::cout << " ";
    }
    
// bricklayer machine Lay bricks up to the current elevator floor number
for (int brick = 1; brick <= elevatorFloorNo; brick++)
{
    std::cout << "#" ; 
}std::cout << '\n'; // Elevator moves to the next floor
}
 #####
  ####
   ###
    ##
     #

 outer elevator loop is counting down (elevatorFloorNo = noOfbricks; elevatorFloorNo >= 1; elevatorFloorNo--), both versions of the space loop produce the flipped upside-down triangle:
• Version 1 (space = 1; space <= noOfbricks - elevatorFloorNo; space++): Starts at 0 spaces on the top row ([brick][brick][brick] sits flush against the left margin).
• Version 2 (space = noOfbricks; space >= elevatorFloorNo; space--): Starts at 1 space on the top row (the entire flipped triangle is simply shifted 1 space to the right).

-----------------
Summary: outer loop is like an elevator and the inner loops is like a brick layer machine laying bricks across each floor
--------------
Designs Exersises -->
How to create designs: You can line up multiple inner loops one after another inside the same elevatorFloor loop—just like different machines working on the same floor before the elevator moves on.
Combine your up-elevator and down-elevator loops to build a full diamond
Try building a hollow house wall with a window or doorway using an if check.

for each loop

int main() {
int array[] = {110, 20, 30, 40, 50} ;
for(int arr : array) {
    std::cout << arr << '\n';
} 

*/
