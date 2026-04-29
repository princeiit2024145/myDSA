import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt


sizes = [500, 1000, 2000, 4000, 8000, 10000]

linear_times = [0.000004,0.000004,0.000007,0.000012,0.000025,0.000031]

plt.figure(figsize=(8,6))
plt.plot(sizes, linear_times, marker='o', linestyle='-', color='blue', label='Linear Search')

plt.xlabel("Input Size (n)")
plt.ylabel("Execution Time (seconds)")
plt.title("Linear Search: Input Size vs Execution Time")
plt.grid(True)
plt.legend()

plt.savefig("linear_search_graph.png")
print("Graph saved as linear_search_graph.png")
