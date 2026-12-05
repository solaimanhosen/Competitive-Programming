from sklearn.linear_model import LinearRegression
import numpy as np

if __name__ == '__main__':
    X = []
    y = []

    with open('trainingdata.txt', 'r') as data:
        for line in data:
            _x, _y = list(map(float, line.strip().split(',')))
            if 0 <= _y < 8.0:
                X.append([_x])
                y.append([_y])

    X_train = np.array(X)
    y_train = np.array(y)

    model = LinearRegression()
    model.fit(X_train, y_train)
    
    timeCharged = float(input().strip())
    X_test = np.array([[timeCharged]])
    y_pred = model.predict(X_test)

    print(y_pred[0][0] if y_pred[0][0] < 8.0 else 8.0)
