// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80126ED8(int *self);
extern int strcmp(const char *, const char *);
extern int __cvt_fp2unsigned(float);
extern void fn_80126F9C(int *self, int value, float f);
void fn_80126B08(int *self, int *arg) {
    char *s1 = fn_80126ED8(self);
    int (*fn)(int *) = *(int (**)(int *))( *self + 0x10);
    char *s2 = (char *)*arg;
    if (fn(self) == 8 && strcmp(s1, s2) == 0) {
        fn_80126F9C(self, __cvt_fp2unsigned(*(float *)((char *)arg + 8)), *(float *)((char *)arg + 4));
    }
}
