CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -g

# Each of the three assignment programs builds into its own executable.
PROGRAMS = PersonInfo.exe CSC450_CT1_mod1-1.exe CSC450_CT1_mod1-2.exe

all: $(PROGRAMS)

%.exe: %.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

clean:
	-rm -f $(PROGRAMS)

.PHONY: all clean
