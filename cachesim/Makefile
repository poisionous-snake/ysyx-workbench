sim:
	g++ -o cachesim cachesim.cpp && ./cachesim trace.txt

report: sim
	./cachesim trace.txt > report.txt

plot: report
	python3 ./plot/plot.py 

