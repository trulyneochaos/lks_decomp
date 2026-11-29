// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8014DCDC(void *, int);
extern void fn_8014CBFC(void *, void *);
void fn_8014E03C(void *self, void *value, int index)
{
    void *entry = fn_8014DCDC(self, index);
    if (entry)
        fn_8014CBFC(entry, value);
}
