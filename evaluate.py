import matplotlib.pyplot as plt
import pandas as pd
def main():
    arr = ["math-sqrt.csv","asm-sqrt.csv","ieee-sqrt.csv"]
    colors = ["red","green","blue"]
    df = pd.read_csv(arr[0])
    ax = df.plot(kind = 'scatter',c = colors[0],s = 0.5, x = 'number', y = 'time',label = arr[0])
    
    for i in range(1,len(arr)):
        df = pd.read_csv(arr[i])
        df.plot(kind='scatter',s = 0.5,c = colors[i],x = 'number', y = 'time' ,ax=ax,label = arr[i] )
    
    plt.axhline(y=1, color='red', linestyle='--')
    plt.show()

main()