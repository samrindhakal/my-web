import random
candidates=["samrin","harka","balen","kp oli"]
random_candidate=random.choice(candidates)
print("here is the candidate:", random_candidate)
if random_candidate=="samrin":
    print("he is right candidate")
elif random_candidate=="harka":
    print("he is also right candidate")
else:
    print("he is wrong candidate")