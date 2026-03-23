F = int(input())
N = int(input())
sum=0
for i in range(N):
    value = input()
    if(value=="TROLL"):
        continue
    sum+=1
if(F>=sum*2):
    print("Lot of food");
elif(F>=sum):
    print("Just enough food")
else:
    print("Not enough food")
