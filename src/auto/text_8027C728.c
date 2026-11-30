// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029A4A4(void *, int);
void fn_8027C728(unsigned char *p)
{
    void *q;

    if (p[0x3a] == 0) {
        if (*(int *)p != 4) {
            q = *(void **)(p + 0xEC);
            if (q != 0 && p[0x39] == 0) {
                fn_8029A4A4(q, 1);
            }
            *(int *)p = 4;
        }
        p[0x35] = 0;
    }
}
