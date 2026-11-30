// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012E014(char* p) {
    p[0x44] = 1;
}

extern void fn_800EC144(void *);
void fn_8012E020(char *self)
{
    fn_800EC144(*(void **)(self + 0x48));
}

void fn_8012E028(char *self)
{
    *(unsigned char *)(self + 0x2d) = 1;
}

