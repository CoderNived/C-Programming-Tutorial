/* Helper file for Topic 10 - contains the DEFINITIONS of things
 * that 10_declaration_vs_definition.c only DECLARED with 'extern'. */

int shared_counter = 100;            /* definition: memory is allocated here */
const double GRAVITY = 9.81;         /* definition                           */

int add(int a, int b)                /* definition: function body            */
{
    return a + b;
}

void bump_counter(void)
{
    shared_counter++;
}
