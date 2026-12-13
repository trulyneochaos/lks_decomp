// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int strcmp(const char *, const char *);
int fn_80073A78(int a, char *key)
{
    int r;
    int prev;
    int iVar3;
    unsigned int bVar1;

    if (key == 0)
        return 0;
    prev = 0;
    while (1) {
        r = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(a + 0x48, prev);
        prev = r;
        if (r == 0)
            break;
        if (key == 0)
            bVar1 = 0;
        else {
            iVar3 = strcmp((char *)(r + 0x24), key);
            bVar1 = (unsigned int)(iVar3 == 0);
        }
        if (bVar1 == 1)
            return r;
    }
    return 0;
}
