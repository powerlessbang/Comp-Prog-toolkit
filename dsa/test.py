
while True:
    print("press x to exit")
    x=input()
    if(x=='x'):
        break
    a=int(input())
    b=int(input())
    c=input()
    if(c not in ['+','-','*','/']):
        print("WE ONLY TAKE + - * / NOT",c)
    else:
        if(c=='+'):
            print(a+b)
        if(c=='-'):
            print(a-b)
        if(c=='*'):
            print(a*b)
        if(c=='/'):
            print(a/b)
    print("***********************************")