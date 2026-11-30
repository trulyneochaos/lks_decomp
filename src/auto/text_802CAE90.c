// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8029EFA4(int, int);
extern int fn_8029EFF0(int, int, int);
void fn_802CAE90(char *p, int a)
{
    fn_8029EFA4(a, *(int *)(p + 0x74));
}

void fn_802CAEA0(char* self, int a)
{
    fn_8029EFA4(a, *(int*)(self + 0x78));
}

void fn_802CAEB0(char* self, int a)
{
    fn_8029EFF0(a, *(int*)(self + 0x7c), 0x14);
}

int fn_802CAEC4(char* self, unsigned int i)
{
    if (*(unsigned int*)(self + 0x8c) <= i)
        return 0;
    return fn_8029EFA4(i, *(int*)(self + 0x84));
}

int fn_802CAEEC(char* self, unsigned int i)
{
    if (*(unsigned int*)(self + 0x8c) <= i)
        return 0;
    return fn_8029EFF0(i, *(int*)(self + 0x88), 0x28);
}

