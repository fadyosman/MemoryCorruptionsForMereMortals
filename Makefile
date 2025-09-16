all:
	gcc -no-pie -fno-stack-protector -O0 -o VariableOverwrite variableOverwrite.c
	gcc -no-pie -fno-stack-protector -O0 -o EIPOverwrite EIPOverwrite.c
