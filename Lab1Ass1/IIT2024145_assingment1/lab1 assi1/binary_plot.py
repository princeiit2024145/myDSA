import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt

sizes = [500, 1000, 2000, 4000, 8000, 10000]


binary_times = [0.000003,0.000002,0.000002,0.000002,0.000001,0.000002]

plt.figure(figsize=(8,6))
plt.plot(sizes, binary_times, marker='s', linestyle='-', color='green', label='Binary Search')

plt.xlabel("Input Size (n)")
plt.ylabel("Execution Time (seconds)")
plt.title("Binary Search: Input Size vs Execution Time")
plt.grid(True)
plt.legend()

plt.savefig("binary_search_graph.png")
print("Graph saved as binary_search_graph.png")
