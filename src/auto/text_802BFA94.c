// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long long fn_802BF6F4();
extern void *fn_802BEF18(void *, int, int);
int fn_802BFA94(void)
{
    union { unsigned long long value; char *object; } result;
    result.value = fn_802BF6F4();
    if (result.object != 0) {
        if (fn_802BEF18(*(void **)(result.object + 0x44), *(short *)(result.object + 0x10), 0) == result.object) {
            return 1;
        }
    }
    return 0;
}
