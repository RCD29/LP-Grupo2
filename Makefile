.PHONY: clean



main-team-2.exe : main-team-2.o function-team-2.o
	cc -o main-team-2.exe main-team-2.o function-team-2.o -lm
	doxygen Doxyfile

function-team-2.o : function-team-2.c
	cc -c function-team-2.c


main-team-2.o : main-team-2.c function-team-2.h
	cc -c main-team-2.c


clean:
	rm -f main-team-2.o function-team-2.o
	rm -rf docs/html docs/latex



	
