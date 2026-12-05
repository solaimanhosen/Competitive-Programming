def minion_game(string):
    # your code goes here
    Stuart, Kevin = 0, 0
    for i in range(len(string)):
        if string[i] in 'AEIOU':
            Kevin += len(string) - i
        else:
            Stuart += len(string) - i
            
    if Stuart == Kevin:
        print('Draw')
    elif Stuart > Kevin:
        print('{} {}'.format('Stuart', Stuart))
    elif Stuart < Kevin:
        print('{} {}'.format('Kevin', Kevin))
