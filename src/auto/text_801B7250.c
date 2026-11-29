// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80287F44(void *state);
void fn_80287EF4(void *o, void *v);
void fn_801B7250(void *param_1, void *param_2)
{
    if (*(void **)((char *)param_1 + 4) != 0) {
        fn_80287F44(*(void **)((char *)param_1 + 4));
        fn_80287EF4(*(void **)((char *)param_1 + 4), param_2);
    }
}
