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
STATIC_ANALYSIS = cppcheck

STYLE_CHECK = cpplint.py

GCOV = gcov
LCOV = lcov
COVERAGE_RESULTS = results.coverage
COVERAGE_DIR = coverage

.PHONY: all
all: $(PROGRAM_TEST) test memcheck docs static style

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

test: $(PROGRAM_TEST)
		$(PROGRAM_TEST)

memcheck: $(PROGRAM_TEST)
	valgrind --tool=memcheck --leak-check=yes $(PROGRAM_TEST)

static: ${SRC_DIR} ${TEST_DIR}
		${STATIC_ANALYSIS} --verbose --enable=all ${TEST_DIR} ${SRC_INCLUDE} --suppress=missingInclude

style: ${TEST_DIR} ${SRC_INCLUDE}
		${STYLE_CHECK} $(SRC_INCLUDE)/* ${TEST_DIR}/*

docs:	${SRC_INCLUDE}
				doxygen doxyfile
