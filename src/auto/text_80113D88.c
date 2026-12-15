// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_80181F60(void *, int);
extern void fn_80181F4C(void *, int, int);
extern int fn_80264D40(void *);
extern void *fn_8005FE94(int);
extern unsigned short fn_80231350(char *);
extern unsigned short fn_80231344(char *);
extern void *fn_80230FAC(char *);
extern void *fn_8020A37C(void);
extern void *fn_8020A334(void *, int);
extern unsigned int fn_8012EDDC(void);
#pragma use_lmw_stmw on
int fn_80113D88(char *self, short *out)
{
    char *q;
    int i;
    char *e;
    char *r;
    int ret;
    char *t;

    *out = (short)-1;
    if (*(unsigned char *)(self + 0x3e8)) {
        return *(int *)(self + 0x3e4);
    }
    q = *(char **)(self + 0x668);
    if (q != 0 && *(unsigned char *)(q + 0xd4) != 0) {
        if (fn_80264D40(q)) {
            return -1;
        }
    }
    if (*(unsigned short *)(self + 0x680) != 0xffff) {
        if (q != 0) {
            if (*(unsigned short *)(q + 0x26) >= 0x1001 &&
                *(unsigned short *)(q + 0x26) <= 0x1201) {
                *out = *(unsigned short *)(q + 0x26);
            }
        }
    }
    ret = -1;
    if (*(unsigned short *)(self + 0x6b2) != 0xffff) {
        return -1;
    }
    if (*(unsigned short *)(self + 0x680) != 0xffff) {
        return *(unsigned short *)(self + 0x680);
    }
    if (*(int *)(self + 0x364) != 0) {
        t = (char *)fn_8005FE94(0) + 0x32030;
        if ((unsigned short)fn_80231350(self + 0x360) != 0xffff) {
            if (!fn_80181F60(t, (unsigned short)fn_80231350(self + 0x360))) {
                fn_80181F4C(t, (unsigned short)fn_80231350(self + 0x360), 1);
            }
            return (unsigned short)fn_80231344(self + 0x360);
        }
        e = (char *)fn_80230FAC(self + 0x360);
        i = *(unsigned short *)(e + 8);
        if (i != 0xffff) {
            r = (char *)fn_8020A334(fn_8020A37C(), i);
            if (r != 0) {
                for (i = 0; i < 4; i++) {
                    if (*(int *)(r + 0x10) >= 1) {
                        if (fn_8012EDDC() % 100 < (unsigned int)*(int *)(r + 0x14)) {
                            ret = *(int *)(r + 0x10 + i * 8);
                            break;
                        }
                    }
                    r += 8;
                }
            }
        }
    }
    return ret;
}
