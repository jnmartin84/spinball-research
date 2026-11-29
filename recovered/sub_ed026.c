extern short script_variables[];
extern short showdown_multiplier;

void ResetShowdownState(void)
{
    short *variables = script_variables;

    showdown_multiplier = 1;
    variables[37] = 0;
    variables[38] = 1;
    variables[39] = 0;
}
