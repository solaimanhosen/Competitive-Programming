cube = lambda x: x * x * x # complete the lambda function 

def fibonacci(n):
    # return a list of fibonacci numbers
    if n == 0:
        return []
    elif n == 1:
        return [0]

    fibos = [0] * n
    fibos[1] = 1
    
    for i in range(2, n):
        fibos[i] = fibos[i-1] + fibos[i-2]
        
    return fibos
