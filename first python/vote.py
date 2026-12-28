score=0
print("who is your candidate for election of nepal?")
ans=input()
if ans=="balen":
 score=score+1
else:
    if ans=="harka":
        score=score+2
    else:
        print("wrong candidate")
print(f"Your score is {score}")