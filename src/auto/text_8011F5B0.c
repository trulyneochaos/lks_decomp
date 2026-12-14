// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern signed char fn_8011360C(char *);
extern char *fn_800EC4AC(char *);
extern unsigned short fn_80230F94(void *);
extern void fn_8014CB9C(void *);
extern int fn_80113614(char *);
extern void *lbl_80557568;
extern void fn_80056FAC(void *, int, void *);
void fn_8011F5B0(char *self, char *other)
{
    char msg[24];
    char *obj;

    if (fn_8011360C(other) == 0) {
        obj = fn_800EC4AC(self);
        if (obj != 0) {
            *(int *)(self + 0x67c) = fn_80230F94(other + 0x360);
            fn_8014CB9C(msg);
            *(short *)msg = 6;
            msg[2] = 1;
            *(int *)(msg + 4) = fn_80113614(other);
            fn_80056FAC(lbl_80557568, **(int **)(obj + 0x3bc), msg);
        }
    }
}
