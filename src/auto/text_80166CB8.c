#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80166B00(void *obj);
unsigned int fn_80166B44(void *obj, unsigned int n);
unsigned int fn_80166994(void *obj);
int fn_80166CB8(char *self, unsigned int key)
{
    unsigned int count;
    unsigned int i;
    int r;

    count = fn_80166B00(self + 0x20);
    for (i = 0; i < count; i++) {
        r = fn_80166B44(self + 0x20, i);
        if (r != 0 && key == fn_80166994((void *)r)) {
            return r;
        }
    }
    return 0;
}
