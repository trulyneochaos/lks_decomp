// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_805569A0;
void *fn_80166CB8(void *, int);
void fn_80164BD8(void *, int, void *);
void fn_802EDA8C(void **self, int value)
{
    void *entry = self[1];
    if (entry != 0) {
        entry = fn_80166CB8(entry, 0x53);
        if (entry != 0) {
            fn_80164BD8(entry, value, lbl_805569A0);
        }
    }
}
