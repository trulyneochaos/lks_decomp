// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555B10;
extern short lbl_8055AA38;
short fn_80153D5C(void ***handle, int start, int offset)
{
    int end = start;
    short i;
    switch (start) {
    case 0: end += lbl_80555B10; break;
    case 1: end++; break;
    case 2: end += 0x144; break;
    case 0x146: end += 0xc0; break;
    case 0x206: end += 0x48; break;
    }
    if (offset == lbl_8055AA38) {
        for (i = start; i < end; i++) {
            if (i < 0 || i >= lbl_80555B10 ? 0 :
            (i < 0 || i >= lbl_80555B10 ? 0 : (*handle)[i]) == 0)
                return i;
        }
    } else {
        i = offset + start;
        if ((i < 0 || i >= lbl_80555B10 ? 0 :
            (i < 0 || i >= lbl_80555B10 ? 0 : (*handle)[i]) == 0) && i >= start && i < end)
            return i;
    }
    return lbl_8055AA38;
}

void *fn_80153EB4(void ***handle, int index)
{
    if (index < 0 || index >= lbl_80555B10) {
        return 0;
    }
    return (*handle)[index];
}

int fn_80153EE0(int x)
{
    if (x < 0x2 || x >= 0x146) {
        return 0;
    }
    return 1;
}

int fn_80153F00(int x)
{
    if (x < 0x206 || x >= 0x24e) {
        return 0;
    }
    return 1;
}
static inline int IsSlotFree(void ***handle, int index)
{
    if (index < 0 || index >= lbl_80555B10) {
        return 0;
    }
    return fn_80153EB4(handle, index) == 0;
}
