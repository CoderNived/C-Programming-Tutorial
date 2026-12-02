# Build all Module 2 programs:  make        Clean:  make clean
CC     = gcc
CFLAGS = -std=c11 -Wall -Wextra

SINGLE = 01_character_set 02_tokens 03_keywords_identifiers 04_variables_declaration \
         05_naming_rules 06_constants_literals 07_data_types 08_type_modifiers \
         09_variable_initialization 11_scope_lifetime 12_type_conversion 13_sizeof_operator

all: $(SINGLE) decl_demo

%: %.c
	$(CC) $(CFLAGS) $< -o $@

# Topic 10 is a two-file program
decl_demo: 10_declaration_vs_definition.c 10_declaration_helper.c
	$(CC) $(CFLAGS) $^ -o $@

clean:
	rm -f $(SINGLE) decl_demo
