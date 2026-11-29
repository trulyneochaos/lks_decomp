// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800993C4(void);
void fn_80099334(void);
int fn_800994C0(void);
void fn_800DA6AC(char *p, int a)
{
    int r;
    fn_800993C4();
    fn_80099334();
    r = fn_800994C0();
    *(int *)(p + 0x9a8) = r + a;
}
