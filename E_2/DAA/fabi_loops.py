import time
start_time=time.time()
n=30
fabi(n):
    a=0
    b=1
    for i in range(2,n+1):
        c=a+b
        a=b
        b=c
    return c
res=fabi(n)
print("The 30th fabonacci")
end_time=time.time()
printf("Execution time is :",start_time-end_time)