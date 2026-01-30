# CS121_procedural_horse_race
## function protos 

void advance(int horseNum, int* horses);
void printLane(int horseNum, int* horses);
bool isWinner(int horseNum, int* horses);

constant int NUM_HORSES
constant int TRACK_LENGTH
*a

## main()

'''
    initialize horses array to all 0s
seed random number generator

while loop to manage entire game
add enter to see race step by step
while keepGoing:
    go through all the horses (for loop)
    for each horse:
        advance horse 
    for each horse:
        print its lane
    check if any horse is a winner
        if yes, announce winner
            set keepGoint to false (get out of game)
        prompt for next turn 
'''
## advance()

'''
given horseNum and horse array
flip a coin (0 or 1)
if coin is 1:
    horses[horseNum]++ (add coin tothat horse's position value)
'''
## printLane()

'''
for i from 0 to TRACK_LENGTH:
    if i == horses[horseNum]
        print horse number
    else
        print '.'
print newline
'''
## isWinner()

'''
given horseNum and horse array 
result = false 
if horses[horseNum] += TRACK_LENGTH:
    result = true
    print horseNum is the winner
return result
'''