PROJECT_DIR = Mizar
PROGRAM_TEST = test
PROGRAM_GAME = game

CXX = g++
CCFLAGS = -std=c++0x -g -fprofile-arcs -ftest-coverage

LINKFLAGS = -lgtest

SRC_DIR = src

TEST_DIR = test

SRC_INCLUDE = include
INCLUDE = -I ${SRC_INCLUDE}

STATIC_ANALYSIS = cppcheck

STYLE_CHECK = cpplint.py

PROGRAM_TEST = gameTest

.PHONY: all
all: $(PROGRAM_TEST) memcheck docs static style

# default rule for compiling .cc to .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

.PHONY: clean
clean:
	rm -rf *~ $(SRC)/*.o $(TEST_DIR)/$(TEST_OUTPUT_FILE) \
	*.gcov *.gcda *.gcno *.orig *.bak

$(PROGRAM_TEST): $(TEST_DIR) $(SRC_DIR)
	$(CXX) $(CXXFLAGS) -o $(PROGRAM_TEST) $(INCLUDE) \
	$(TEST_DIR)/*.cpp $(SRC_DIR)/*.cpp $(LINKFLAGS)

$(PROGRAM_GAME): $(GAME_SRC_DIR) $(SRC_DIR)
	$(CXX) $(CXXFLAGS) -o $(PROGRAM_GAME) $(INCLUDE) \
	$(GAME_SRC_DIR)/*.cpp $(SRC_DIR)/*.cpp

compile: $(PROGRAM_GAME)
	$(PROGRAM_GAME)
	
