default: run
run: compile
	./main
compile: main.cpp
	g++ $^ -o main
