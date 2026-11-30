// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558A30;
int fn_80079240(int p) { return *(unsigned char *)(p + 0x60) == 1; }

int fn_80079254(char *p) {
    return *(char *)(p + 0x190) == 0;
}

float fn_80079538(char *p) {
    if (*(char *)(p + 0x190) != 0) return lbl_80558A30;
    if (*(unsigned char *)(p + 0x60) == 1) return *(float *)(p + 0x64);
    return lbl_80558A30;
}

float fn_80079568(char *p) {
    if (*(char *)(p + 0x190) != 0) return lbl_80558A30;
    if (*(unsigned char *)(p + 0x60) == 1) return *(float *)(p + 0x68);
    return lbl_80558A30;
}

