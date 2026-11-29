// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007FAF4(void *, int, int);
void fn_8012911C(char *p, int a)
{
    if (a != 0) {
        void *o = *(void **)(p + 0x10);
        if (o != 0) {
            fn_8007FAF4(o, a, 1);
            p[0xf] = 1;
            return;
        }
    }
    p[0xf] = 0;
}
