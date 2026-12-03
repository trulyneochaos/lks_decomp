// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8011AE6C();
extern int fn_8011AD58();
extern char lbl_80493D60[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int sprintf(char *, const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8039322C(char *self)
{
    char buf[0x28];
    char *p;
    int a, b;

    if (*(unsigned char *)(self + 0xb0c) == 0)
        return;
    if (fn_8011AE6C() == 0)
        return;
    p = self;

    for (a = 0; a < 2; a++) {
        for (b = 0;; b++) {
            int v;
            unsigned char flag;

            flag = 0;
            sprintf(buf, lbl_80493D60 + 0x34, 0, a, b);
            v = fn_8011AD58(self, buf);
            if (v == 0) {
                flag = 1;
                sprintf(buf, lbl_80493D60 + 0x34, 1, a, b);
                v = fn_8011AD58(self, buf);
                if (v == 0)
                    goto next;
            }
            *(int *)(p + 0xeec) = 0;
            *(int *)(p + 0xef0) = 0;
            *(int *)(p + 0xef4) = v;
            *(char *)(p + 0xef8) = a;
            *(char *)(p + 0xef9) = b;
            *(char *)(p + 0xefa) = flag;
            *(char *)(p + 0xefb) = 0;
            p += 0x10;
        }
    next:
        ;
    }
}
