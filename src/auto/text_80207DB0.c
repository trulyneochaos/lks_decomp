// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80555FA0;
extern char lbl_804A68A0[];
void fn_80207DB0(void** p) {
    p[1] = 0;
    p[0] = lbl_804A68A0;
    p[2] = 0;
}

void fn_80207DCC(int* p) {
    p[1] = 0;
    p[2] = 0;
    p[4] = 0;
    p[5] = 0;
    p[10] = 0;
    p[11] = 0;
    p[7] = 0;
    p[8] = 0;
    p[12] = 0;
    p[13] = 0;
}

unsigned long fn_80207DFC(void)
{
    return lbl_80555FA0;
}

extern void* lbl_804A6888[];
void* fn_802D7A44(void);
void* fn_80207E04(int unused, unsigned int index) {
    void* p;
    if (index == 5) return fn_802D7A44();
    p = lbl_804A6888[index];
    if (p) return p;
    return 0;
}

