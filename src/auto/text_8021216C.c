// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80556DD0;
extern float lbl_8055C178;
int fn_80166CB8(void *a, int b);
void fn_80164D88(int a, int b, void *c, float d, int e);
void fn_8019DF58(void);
void fn_8021216C(char *p)
{
    int o = *(int *)(p + 4);
    int r;

    if (o != 0) {
        r = fn_80166CB8((void *)o, 0x79);
        if (r != 0 && *(unsigned char *)(p + 0x11f8) != 4) {
            float f = lbl_8055C178;
            *(unsigned char *)(p + 0x11f8) = 4;
            fn_80164D88(r, 1, lbl_80556DD0, f, 1);
            fn_8019DF58();
        }
    }
}
