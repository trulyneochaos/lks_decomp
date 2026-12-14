// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern short lbl_8055AA38;
int fn_80149A6C(void *p);
int fn_80149A74(void *p);
int fn_80135D80(int a, short s);
int fn_8014D0B8(void);

int fn_80137060(int a, unsigned char *b)
{
    int v;
    short d;
    short s;

    v = fn_80149A6C(*(void **)(b + 8));
    s = fn_80149A74(*(void **)(b + 8));
    *(short *)(b + 2) = s;
    v = fn_80135D80(a, s);
    *(int *)(b + 0x10) = v;
    if (v != 0) {
        *(short *)(b + 4) = fn_8014D0B8();
    } else {
        *(short *)(b + 4) = 0xff;
    }
    if (v == -1 || v == lbl_8055AA38) {
        return 0;
    }
    return 1;
}
