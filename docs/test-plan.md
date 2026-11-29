# Initial laboratory test plan

Use isolated, authorized nodes. Record software versions, topology (sanitized), hardware, workload, duration, clock synchronization and raw results. Establish an ordinary IP baseline before experimental routing. Measure RTT, packet loss, throughput, convergence after a controlled link interruption, CPU and memory. Repeat each trial at least three times and report variation and limitations. Keep management traffic separate; use local AgentX sockets and authenticated encrypted SNMPv3 where supported. Never expose management ports publicly. Do not run disruptive tests on production networks. No results or compliance claims yet.

Candidate platforms: Netsukuku, Dynebolic, ASUS Merlin and ClearingHouse. Begin with two authorized Linux nodes and expand only after baseline results are recorded.
