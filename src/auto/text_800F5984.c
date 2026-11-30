// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804995B0[];
extern void fn_8009A864(char *);
void *fn_800F5984(void *p) {
    char *q = (char *)p;
    *(unsigned char *)(q + 0x44) = 0;
    *(void **)(q + 0x18) = lbl_804995B0;
    *(void **)(q + 8) = 0;
    *(void **)(q + 4) = 0;
    *(void **)q = 0;
    *(void **)(q + 0xc) = 0;
    *(void **)(q + 0x10) = 0;
    *(void **)(q + 0x40) = 0;
    *(void **)(q + 0x48) = 0;
    *(void **)(q + 0x14) = 0;
    fn_8009A864(q + 0x18);
    return p;
}
