// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a, b, c; } V3;

extern int lbl_80555D14;
unsigned long fn_80166698(void);
unsigned long fn_80166CB8(unsigned long self, int size);
extern void fn_80164F58();
void fn_80197300(int *a, int *b)
{
    unsigned long obj;
    int v[3];

    if ((obj = fn_80166CB8(fn_80166698(), 8)) != 0) {
        v[0] = b[0];
        v[1] = b[1];
        v[2] = b[2];
        fn_80164F58((int *)obj, v, lbl_80555D14);
    }
}
