A = [1, 2, 3, 4, 5, 6, 7, 8]
x = 2
n = len(A)  

def compute_poly(A, x):
    cp = 0
    for i in range(len(A)):
        cp += A[i] * (x ** i)  
    return cp

result = compute_poly(A, x)
print("The result of the polynomial:", result)