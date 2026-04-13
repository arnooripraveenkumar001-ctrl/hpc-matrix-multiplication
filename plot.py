import matplotlib.pyplot as plt

threads = [1, 2, 4, 8]
times = [0.519, 0.265, 0.133, 0.091]

plt.plot(threads, times, marker='o')
plt.xlabel("Threads")
plt.ylabel("Time (seconds)")
plt.title("OpenMP Performance")

plt.grid()

plt.savefig("performance.png")
