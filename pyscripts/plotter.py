
from matplotlib.animation import FuncAnimation
import matplotlib.pyplot as plt
import random
import numpy as np

def unit_sin():
    x = np.linspace(0, 2 * np.pi, 200)
    y = np.sin(x)
    fig, ax = plt.subplots()
    ax.plot(x, y)
    plt.show()
def unit_cos():
    x = np.linspace(0, 2 * np.pi, 200)
    y = np.cos(x)
    fig, ax = plt.subplots()
    ax.plot(x, y)
    plt.show()