// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80072A80(void *);
void fn_80223980(char *p)
{
    int v = *(int *)(p + 0x360);
    if (v != 0) {
        void (*f)(void *, int) = *(void (**)(void *, int))(*(char **)(p + 0x38) + 0x14);
        f(p + 0x18, v);
    }
    fn_80072A80(p + 0x18);
}

