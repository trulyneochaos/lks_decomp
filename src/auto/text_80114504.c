// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80114504(int *self)
{
    *(unsigned char *)((char *)self + 0x6ba) = 0;
}

void fn_80114510(int *self)
{
    *(unsigned char *)((char *)self + 0x6ba) = 1;
}

int fn_8011451C(char *p) { return *(int *)(p + 0x3d4); }

void fn_80114524(char* p, int v)
{
    *(int*)(p + 0x3d4) = v;
}

int fn_8011452C(void)
{
    return 0x0;
}

void fn_80114534(int *self)
{
    *(unsigned char *)((char *)self + 0x746) = 0;
}

void fn_80114540(char* p)
{
    *(int*)(p + 0x748) = -1;
}

void fn_8011454C(int *self, unsigned char v)
{
    *(unsigned char *)((char *)self + 0x59c) = v;
}

