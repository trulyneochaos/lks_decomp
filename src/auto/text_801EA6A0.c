// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void **lbl_80557778;
extern int fn_800EC4AC(void *p);
extern void fn_8011F148(void *p);
int fn_801EA6A0(void)
{
    void *p = *lbl_80557778;

    if (fn_800EC4AC(p) != 0) {
        fn_8011F148(p);
    }
    return 1;
}
