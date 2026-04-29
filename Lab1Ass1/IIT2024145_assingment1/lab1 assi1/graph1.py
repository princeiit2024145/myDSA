import matplotlib.pyplot as plt

n = [500, 1000, 2000, 4000, 8000]
time = [0.000127,0.000194,0.000428,0.000743,0.001301]

plt.plot(n, time, marker='o')
plt.xlabel("Input Size (n)")
plt.ylabel("Execution Time (seconds)")
plt.title("Input Size vs Execution Time")
plt.grid(True)

plt.savefig("graph.png")
print("Graph saved as graph.png")
