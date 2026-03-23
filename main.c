/*
You got a farm with fantastic creatures and a stock of food. You have to know if the stock is big enough to feed all creatures.

Each creature takes a portion of food, except the troll. You MUST NOT feed the troll (cf RFC 8140, §2.1 : https://datatracker.ietf.org/doc/html/rfc8140#section-2.1 )
Input
1st line: integer F is the number of portions in your stock of food
2nd line: integerN is the number of fantastic creatures
next N lines: name of each creature
Output
Lot of food if your stock is sufficient to feed all creatures at least twice
Just enough food if your stock is sufficient to feed all creatures
Not enough food if not
Constraints
0 <= F < 100
1 <= N < 100
Creature names are uppercase and may contain spaces
Example
Input
4
2
GNOME
DWARF
Output
Lot of food

Input 2:
6
5
OGRE
UNICORN
GOBLIN
MERMAID
MINAUTOR

Output 2:
Just enough food

Input 3:
4
5
OGRE
UNICORN
GOBLIN
MERMAID
MINAUTOR

Output 3:
Not enough food

Input 4:
0
1
TROLL
Output 4:
Lot of food
Input 5:
1
2
LOCH NESS MONSTER
TROLL
Output 5:
Just enough food
Input 6:
12
14
CENTAUR
WEREWOLF
VAMPIRE
ONI
DWARF
TROLL
SWORD FISH
CENTAUR
WEREWOLF
VAMPIRE
ONI
DWARF
TROLL
SWORD FISH
Output 6:
Just enough food
Input 7:
11
14
CENTAUR
WEREWOLF
VAMPIRE
ONI
DWARF
TROLL
SWORD FISH
CENTAUR
WEREWOLF
VAMPIRE
ONI
DWARF
TROLL
SWORD FISH
Output 7:
Not enough food
Input 7:
97
5
TROLL
TROLL
CENTAUR
GNOME
VAMPIRE
Output 8:
Lot of food


*/
#include<stdio.h>
#include<string.h>
int main(){
    int F,N;
    scanf("%d %d",&F,&N);
    getchar();//if we are using fgets we need to use getchar which clears newline,bcoz we're getting string as 2nd input,so we must use \n
    char str[N][10];
    int sum=0;
    for(int i=0;i<N;i++){
        // fgets(str[i],10,stdin);
        scanf("%s",str[i]);
        if(strcmp(str[i],"TROLL\n")==0){ //if we give input as TROLL,str will store inpt with \n beacuse after giving TROLL we are giving enter so \n also store with str
            printf("In\n");
            continue;
        }
        sum++;
    }
    printf("SUM %d",sum);
    if(F>=2*sum)
        printf("Lot of food");
    else if (F>=sum)
    {
        printf("Just Enough Food");
    }
    else
        printf("Not enough food");
    

}