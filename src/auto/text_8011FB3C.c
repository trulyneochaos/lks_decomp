// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800EC4AC(void *);
extern int fn_8014D0B8(void *);
int fn_8011FB3C(void *p)
{
    if (fn_800EC4AC(p) != 0) {
        if (*(int *)((char *)fn_800EC4AC(p) + 0x10) != 0) {
            return fn_8014D0B8(*(void **)((char *)fn_800EC4AC(p) + 0x10));
        }
    }
    return 0;
}
