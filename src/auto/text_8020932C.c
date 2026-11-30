// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A68E8[];
void fn_8020932C(unsigned char *object)
{
    *(int *)(object + 4) = -1;
    *(char **)object = lbl_804A68E8;
    object[8] = 0;
}

unsigned int fn_8020934C(unsigned char *p)
{
    return (*(unsigned short *)(p + 2) >> 1) & 1;
}

unsigned short fn_80209358(int p) { return *(unsigned short *)(p + 2) & 1; }

int fn_80209364(void)
{
    return 0x69000;
}

