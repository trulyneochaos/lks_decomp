// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8011AE6C();
extern int fn_8011AD58();
extern void fn_80346198(void *, int);
extern void fn_8039354C(char *, int);
extern void fn_8011ADC4(char *, void *, int);
extern char lbl_80493D60[];
extern int sprintf(char *, const char *, ...);
void fn_80392E54(char *self)
{
    char buf[0x30];
    int v;
    char c;

    if (*(unsigned char *)(self + 0xb0c) == 0)
        return;
    if (fn_8011AE6C() == 0)
        return;
    fn_80346198(self + 0xee4, 2);
    if (*(signed char *)(self + 0xec6) >= 0)
        fn_80105A3C(*(void **)(self + 0xaf0), *(signed char *)(self + 0xec6) - 1, 1);
    fn_8039354C(self, *(signed char *)(self + 0xec5));
    sprintf(buf + 8, lbl_80493D60, *(signed char *)(self + 0xec6));
    v = fn_8011AD58(self, buf + 8);
    if (v != 0) {
        *(int *)buf = v;
        fn_8011ADC4(self, buf, 1);
    }
    c = *(char *)(self + 0xec7);
    *(char *)(self + 0xec8) = 0;
    *(char *)(self + 0xec9) = c;
    *(char *)(self + 0xec7) = 0;
}
