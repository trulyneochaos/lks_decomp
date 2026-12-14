// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558A30;

typedef struct { int id; int val; } Ent;
int fn_80079240(int p) { return *(unsigned char *)(p + 0x60) == 1; }

int fn_80079254(char *p) {
    return *(char *)(p + 0x190) == 0;
}

extern int lbl_80497DC8[];
int fn_80079268(char *p) {
    int i;
    int lo, hi;
    unsigned int r;
    if (*(signed char *)(p + 0x190) != 0) return 0;
    i = *(unsigned char *)(p + 0x60);
    if (i == 0xfd) {
        i = 0;
    } else {
        lo = lbl_80497DC8[0];
        if (lo == i) { i = lbl_80497DC8[1]; goto done; }
        hi = lbl_80497DC8[2];
        if (hi == i) { i = lbl_80497DC8[3]; goto done; }
        lo = lbl_80497DC8[4];
        if (lo == i) { i = lbl_80497DC8[5]; goto done; }
        hi = lbl_80497DC8[6];
        if (hi == i) { i = lbl_80497DC8[7]; goto done; }
        lo = lbl_80497DC8[8];
        if (lo == i) { i = lbl_80497DC8[9]; goto done; }
        hi = lbl_80497DC8[10];
        if (hi == i) { i = lbl_80497DC8[11]; goto done; }
    }
done:
    r = *(unsigned int *)(p + 0x1a0) & (unsigned int)i;
    return (r != 0);
}

int fn_80079358(char *p) {
    int i;
    int j;
    unsigned int r;
    if (*(signed char *)(p + 0x190) != 0) return 0;
    i = *(unsigned char *)(p + 0x60);
    r = 0;
    if (i == 0xfd) {
        i = 0;
        goto done;
    }
    for (j = 0; j < 14; j += 2) {
        if (lbl_80497DC8[j] == i) {
            r = lbl_80497DC8[j + 1];
            goto done;
        }
    }
    i = 0;
done:
    return (*(unsigned int *)(p + 0x1a4) & i) != 0;
}

extern const char lbl_80497E38[];
int lbl_80497DC8[28];
int fn_80079448(char *p) {
    int i;
    int r;
    if (*(char *)(p + 0x190) != 0) return 0;
    r = 0;
    if (*(unsigned char *)(p + 0x60) == 0xfd) {
        for (i = 0; i < 8; i++) {
            if (lbl_80497DC8[i * 2] == r) {
                r = lbl_80497DC8[i * 2 + 1];
                break;
            }
        }
    }
    return (*(unsigned int *)(p + 0x1a8) & r) != 0;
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

