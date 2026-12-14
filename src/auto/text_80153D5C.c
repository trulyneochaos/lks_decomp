// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555B10;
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

