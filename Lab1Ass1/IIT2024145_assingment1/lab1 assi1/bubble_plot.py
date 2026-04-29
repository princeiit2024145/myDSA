import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt

sizes = [500, 1000, 2000, 4000, 8000, 10000]

bubble_times = [0.001216,0.003713,0.005336,0.015832,0.062478,0.101402]

plt.figure(figsize=(8,6))
plt.plot(sizes, bubble_times, marker='^', linestyle='-', color='red', label='Bubble Sort')

plt.xlabel("Input Size (n)")
plt.ylabel("Execution Time (seconds)")
plt.title("Bubble Sort: Input Size vs Execution Time")
plt.grid(True)
plt.legend()

plt.savefig("bubble_sort_graph.png")
print("Graph saved as bubble_sort_graph.png")
