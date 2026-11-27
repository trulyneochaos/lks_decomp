// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80555FA0;
extern char lbl_804A68A0[];
void fn_80207DB0(void** p) {
    p[1] = 0;
    p[0] = lbl_804A68A0;
    p[2] = 0;
}

unsigned long fn_80207DFC(void)
{
    return lbl_80555FA0;
}
