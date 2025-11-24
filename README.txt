P2 - Parser and Tree Builder
============================

This project implements a recursive descent parser for the specified BNF grammar, building parse trees for valid programs and providing detailed error messages for invalid ones.

IMPLEMENTATION:
- Uses the P1 scanner module for lexical analysis
- Implements recursive descent parsing with one function per nonterminal
- Builds parse trees during parsing with proper node structure
- Provides preorder tree traversal for testing and verification

FILES:
- main.cpp: Main program with argument processing and file handling
- parser.h: Parser function declarations
- parser.cpp: Parser implementation with all nonterminal functions
- tree.h: Tree node structure definition
- tree.cpp: Tree traversal and display functions
- scanner.h: Scanner function declarations
- scanner.cpp: Scanner implementation for lexical analysis
- token.h: Token structure and type definitions
- Makefile: Build configuration

GRAMMAR FEATURES SUPPORTED:
- Program structure: go <vars> <block> exit
- Variable declarations: int identifier = integer
- Statements: scan, output, conditional, loop, assignment, blocks
- Expressions: arithmetic with +, -, **, // operators
- Relational operators: ?le, ?ge, ?lt, ?eq, =
- Proper operator precedence and associativity

BNF GRAMMAR ANALYSIS:
The grammar is LL(1) with some common prefixes handled using the delay technique:
- <exp> productions share <M> prefix - handled by parsing <M> first then checking for ** or //
- <M> productions share <N> prefix - handled by parsing <N> first then checking for +
- <N> productions handled by checking for unary - first, then <R>, then binary -

COMPILATION:
make

USAGE:
./parser [filename]
- If no filename provided, reads from stdin
- If filename has no extension, .fs25s1 is automatically appended
- Displays parse tree on successful parse
- Shows detailed error messages with line numbers on parse errors

TESTING:
Included test files demonstrate various language features:
- test1.fs25s1: Basic program with variables and I/O
- test2.fs25s1: Conditional statements and expressions
- test3.fs25s1: Loops with complex expressions
- test_error.fs25s1: Invalid program for error testing

ERROR HANDLING:
- Detailed error messages with expected vs. found tokens
- Line number reporting for all errors
- Graceful program termination on syntax errors
- Memory cleanup on both success and error paths

TREE STRUCTURE:
- Each node has a label (nonterminal name)
- Tokens (identifiers, numbers, operators) stored in nodes
- Children represent sub-productions
- Preorder traversal with indentation shows tree structure
- All syntactic tokens stored, semantic tokens preserved