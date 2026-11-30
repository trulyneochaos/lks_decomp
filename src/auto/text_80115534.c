// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80263FF8(void *self, int a);
extern int fn_80231460(void *p);
void fn_80115534(void *self)
{
    fn_80263FF8(self, 0x1a);
}

int fn_8011553C(char *self)
{
    if (*(int *)(self + 0x5ec) != 0)
        return fn_80231460(self + 0x5ec);
    return 0xffff;
}

void fn_8011555C(char *self)
{
    *(char *)(self + 0x6ca) = 1;
}

