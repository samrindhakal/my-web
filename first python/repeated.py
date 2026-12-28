a= input("enter first candidate:")
b= input("enter second candidate:")
c=input("enter third candidate:")
if a==b or a==c:
    print("winner is", a)
elif b==a or b==c:
  print("winner is", b)
elif c==a or c==b:
  print("winner is", c)
else:
    print("there is no right candidate")