// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_80557568[];
extern void fn_8014CB9C(char *);
extern int fn_80056F54(void *, int, int, int);
extern unsigned short fn_80230F94(char *);
extern int fn_80119960(char *);
void fn_800B84BC(char *self, int mode, int *a, char *b)
{
    char msg[24];
    char *stage = *(char **)(self + 0x77e4);
    int i;

    fn_8014CB9C(msg);
    msg[2] = 1;
    switch (mode) {
    case 1: {
        char *o = *(char **)(b + 0x10);
        int *p = *(int **)a;
        int k = 0;
        if (o != 0) {
            int r = (*(int (**)(char *))(*(char **)o + 0x10))(o);
            if (r == 6) {
                k = 1;
            } else if (r == 7 || r == 8) {
                k = 2;
            } else if (r == 9) {
                k = 3;
                if (b != 0) {
                    *(int *)(msg + 4) = fn_80119960(b - 0xc);
                }
            }
            if (k != 0) {
                if (fn_80056F54(lbl_80557568, *p, k, 1) == 0) {
                    *(short *)msg = k;
                    fn_80056FAC(lbl_80557568, *p, msg);
                }
            }
        }
        break;
    }
    case 0:
        *(short *)msg = 9;
        for (i = 0; i < 30; i++) {
            if (*(int *)(stage + 0x288) != 0)
                fn_80056FAC(lbl_80557568, *(int *)(stage + 0x288), msg);
            stage += 0x6c8;
        }
        break;
    case 2:
    case 3:
    case 4:
        *(short *)msg = 8;
        *(int *)(msg + 4) = *a;
        for (i = 0; i < 30; i++) {
            if (*(int *)(stage + 0x288) != 0)
                fn_80056FAC(lbl_80557568, *(int *)(stage + 0x288), msg);
            stage += 0x6c8;
        }
        break;
    case 5:
        *(short *)msg = 4;
        fn_80056FAC(lbl_80557568, *a, msg);
        break;
    case 6:
    case 7:
        *(short *)msg = 5;
        *(int *)(msg + 4) = *a;
        for (i = 0; i < 30; i++) {
            if (*(int *)(stage + 0x288) != 0)
                fn_80056FAC(lbl_80557568, *(int *)(stage + 0x288), msg);
            stage += 0x6c8;
        }
        break;
    }
}
