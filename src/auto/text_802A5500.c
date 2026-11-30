// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802A5500(void)
{
    return 0x1;
}

int fn_802A5508(void) {
    return 3;
}

int fn_802A5510(void) { return 0x82; }

int fn_802A5518(void) { return 0x75; }

int fn_802A5520(void) { return 0x8b; }

int fn_802A5528(void) {
    return 8;
}

int fn_802A5530(void) {
    return 7;
}

int fn_802A5538(void) {
    return 6;
}

int fn_802A5540(void) {
    return 5;
}

int fn_802A5548(void)
{
    return 0x4;
}

int fn_802A5550(void) { return 0x259; }

extern char lbl_804AB3F8[];
void fn_802A5558(unsigned char *p)
{
    *(int *)(p + 0x10) = 0;
    *(char **)p = lbl_804AB3F8;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 8) = 0;
    *(int *)(p + 4) = 0;
}

