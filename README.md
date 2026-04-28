# G-Load: Distributed Weighted Load Balancer (C++)

A high-performance, multi-threaded load balancer designed to handle concurrent TCP traffic using optimized distribution algorithms.

## 🚀 Key Features (Engineering Focus)
* [cite_start]**Multi-threaded Architecture:** Utilizes a worker pool pattern with `pthreads` to handle thousands of concurrent requests[cite: 36, 37].
* **Optimization Mathematics:** Implements a **Weighted Round Robin** algorithm to balance loads based on heterogeneous server capacities.
* **Concurrency Control:** Employs mutex locks and condition variables to ensure thread safety and prevent race conditions.
* [cite_start]**Low-Latency Networking:** Built on raw TCP Sockets for maximum performance and minimal overhead[cite: 8, 36].

## 🛠️ Technical Stack
* [cite_start]**Language:** C++ (Standard 17+) [cite: 8]
* **Concepts:** POSIX Threads, Socket Programming, Algorithm Complexity Analysis.
* [cite_start]**Tools:** Git, Docker (for containerizing backend nodes)[cite: 8]."# G-Load-Balancer" 
"# G-Load-Balancer" 
