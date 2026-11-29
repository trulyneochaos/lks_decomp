// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *memset(void *, int, unsigned long);
extern void *fn_8008B3B8(void);
extern void *fn_8008AA54(void *, unsigned long);
extern void fn_802A4F1C(void *);
void fn_802A53DC(void *self)
{
    void **buffer = (void **)((char *)self + 0x24);
    *buffer = fn_8008AA54(fn_8008B3B8(), 0x21da0);
    if (*buffer != 0) {
        memset(*buffer, 0, 0x21da0);
        fn_802A4F1C(*buffer);
    }
}
