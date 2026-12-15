// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008A5F0(void *p);
void fn_8008A4D4(void *p, int v);
void fn_8008A864(void *p, unsigned char v) {
    ((char*)p)[0] = v;
    ((char*)p)[1] = v;
}

void fn_8008A870(void *p, unsigned char v) { ((char*)p)[1] = v; }

void fn_8008A878(unsigned char *p) {
    if (p[1] == 0) return;
    fn_8008A4D4(p + 0x80, -1);
}

void fn_8008A894(char *p) {
    fn_8008A5F0(p + 0x80);
}
