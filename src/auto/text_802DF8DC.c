#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80166CB8(void *, int);
void fn_800AE170(void);
void fn_800AE7BC(void);
void *fn_80166698(void);
void fn_80168024(void *, int);
void fn_802DF8DC(char *p)
{
    int v;
    p[0xc] = 1;
    v = fn_80166CB8(*(void **)(p + 4), 0x3d);
    if (v != 0) {
        goto done;
    }
    fn_800AE170();
    fn_800AE7BC();
    fn_80168024(fn_80166698(), 0x3d);
done:
    ;
}
