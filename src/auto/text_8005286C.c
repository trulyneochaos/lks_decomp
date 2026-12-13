// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800527DC(const void*, const void*);
extern void qsort(void*, unsigned int, unsigned int, int (*)(const void*, const void*));
void fn_8005286C(void* unused, void* base, unsigned int count) {
    qsort(base, count, 4, fn_800527DC);
}
