PROJECT_DIR = Mizar
PROGRAM_TEST = testgame
PROGRAM_GAME = game

CXX = g++
CXXFLAGS = -std=c++11
CCFLAGS = -std=c++11 -g -fprofile-arcs -ftest-coverage

LINKFLAGS = -lgtest

SRC_DIR = src

TEST_DIR = test
TEST_OUTPUT_FILE = testfiles/gamedata.dat

SRC_INCLUDE = include
INCLUDE = -I $(SRC_INCLUDE)

STATIC_ANALYSIS = cppcheck

STYLE_CHECK = cpplint.py

GCOV = gcov
LCOV = lcov
COVERAGE_RESULTS = results.coverage
COVERAGE_DIR = coverage

#Need to add more commands
.PHONY: all
all: $(PROGRAM_TEST) memcheck docs static style coverage

%.o: %.cpp
	$(CXX) $(CCFLAGS) -c $< -o $@

.PHONY: clean
clean:
	rm -rf *~ $(SRC)/*.o $(TEST_DIR)/$(TEST_OUTPUT_FILE) \
	*.gcov *.gcda *.gcno *.orig *.bak testgame $(COVERAGE_DIR) results.coverage bin obj docs/html

$(PROGRAM_TEST): $(TEST_DIR) $(SRC_DIR)
	$(CXX) $(CCFLAGS) -o $(PROGRAM_TEST) $(INCLUDE) \
	$(TEST_DIR)/*.cpp $(SRC_DIR)/*.cpp $(LINKFLAGS)

memcheck: $(PROGRAM_TEST)
	valgrind --tool=memcheck --leak-check=yes $(PROGRAM_TEST)

coverage: $(PROGRAM_TEST)
	$(PROGRAM_TEST)
	# Determine code coverage
	$(LCOV) --capture --gcov-tool $(GCOV) --directory . --output-file $(COVERAGE_RESULTS)
	# Only show code coverage for the source code files (not library files)
	$(LCOV) --extract $(COVERAGE_RESULTS) "*/Mizar/src/*" -o $(COVERAGE_RESULTS)
	#Generate the HTML reports
	genhtml $(COVERAGE_RESULTS) --output-directory $(COVERAGE_DIR)
	#Remove all of the generated files from gcov
	rm -f *.gc*

static: ${SRC_DIR} ${TEST_DIR}
		${STATIC_ANALYSIS} --verbose --enable=all ${TEST_DIR} ${SRC_INCLUDE} --suppress=missingInclude

style: ${TEST_DIR} ${SRC_INCLUDE}
		${STYLE_CHECK} $(SRC_INCLUDE)/* ${TEST_DIR}/*

docs:	${SRC_INCLUDE}
				doxygen doxyfilePROJECT_DIR = Mizar
PROGRAM_TEST = testgame
PROGRAM_GAME = game

CXX = g++
CXXFLAGS = -std=c++11
CCFLAGS = -std=c++11 -g -fprofile-arcs -ftest-coverage

LINKFLAGS = -lgtest

SRC_DIR = src

TEST_DIR = test
TEST_OUTPUT_FILE = testfiles/gamedata.dat

SRC_INCLUDE = include
INCLUDE = -I $(SRC_INCLUDE)

STATIC_ANALYSIS = cppcheck

STYLE_CHECK = cpplint.py

GCOV = gcov
LCOV = lcov
COVERAGE_RESULTS = results.coverage
COVERAGE_DIR = coverage

#Need to add more commands
.PHONY: all
all: $(PROGRAM_TEST) memcheck docs static style coverage

%.o: %.cpp
	$(CXX) $(CCFLAGS) -c $< -o $@

.PHONY: clean
clean:
	rm -rf *~ $(SRC)/*.o $(TEST_DIR)/$(TEST_OUTPUT_FILE) \
	*.gcov *.gcda *.gcno *.orig *.bak testgame $(COVERAGE_DIR) results.coverage bin obj

$(PROGRAM_TEST): $(TEST_DIR) $(SRC_DIR)
	$(CXX) $(CCFLAGS) -o $(PROGRAM_TEST) $(INCLUDE) \
	$(TEST_DIR)/*.cpp $(SRC_DIR)/*.cpp $(LINKFLAGS)

memcheck: $(PROGRAM_TEST)
	valgrind --tool=memcheck --leak-check=yes $(PROGRAM_TEST)

coverage: $(PROGRAM_TEST)
	$(PROGRAM_TEST)
	# Determine code coverage
	$(LCOV) --capture --gcov-tool $(GCOV) --directory . --output-file $(COVERAGE_RESULTS)
	# Only show code coverage for the source code files (not library files)
	$(LCOV) --extract $(COVERAGE_RESULTS) "*/Mizar/src/*" -o $(COVERAGE_RESULTS)
	#Generate the HTML reports
	genhtml $(COVERAGE_RESULTS) --output-directory $(COVERAGE_DIR)
	#Remove all of the generated files from gcov
	rm -f *.gc*

coverage: $(PROGRAM_TEST)
	$(PROGRAM_TEST)
	# Determine code coverage
	$(LCOV) --capture --gcov-tool $(GCOV) --directory . --output-file $(COVERAGE_RESULTS)
	# Only show code coverage for the source code files (not library files)
	$(LCOV) --extract $(COVERAGE_RESULTS) "*/Mizar/src/*" -o $(COVERAGE_RESULTS)
	#Generate the HTML reports
	genhtml $(COVERAGE_RESULTS) --output-directory $(COVERAGE_DIR)
	#Remove all of the generated files from gcov
	rm -f *.gc*

static: ${SRC_DIR} ${TEST_DIR}
		${STATIC_ANALYSIS} --verbose --enable=all ${TEST_DIR} ${SRC_INCLUDE} --suppress=missingInclude

style: ${TEST_DIR} ${SRC_INCLUDE}
		${STYLE_CHECK} $(SRC_INCLUDE)/* ${TEST_DIR}/*

docs: ${SRC_INCLUDE}
	doxygen doxyfile

