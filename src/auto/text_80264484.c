// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80231408(void *);
void fn_80264484(void *p) {
    *(unsigned int *)((char *)p + 0x220) |= 0x40000;
}

void fn_80264494(void *p) {
    *(unsigned int *)((char *)p + 0x220) &= ~0x40000;
}

void fn_802644A4(void *p, unsigned int v) {
    *(unsigned int *)((char *)p + 0x5e4) = v;
}

int fn_802644AC(void *p) {
    return fn_80231408((char *)p + 0x5ec);
}
