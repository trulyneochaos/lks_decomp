// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void *lbl_80557568;
extern int fn_80099334(void);
extern int fn_80099774(int a, void *b, void *c);
extern void fn_802C97B4(char *self);
extern void fn_802C98F0(char *self);
extern int fn_8005FE94(void);
extern int fn_80181F60(char *a, int b);
extern void *fn_80056614(void *a, int b);
extern int fn_8014E500(int a);
extern int fn_802E455C(void);
extern int fn_802E4594(int a, int b);
int fn_802C9638(char *self)
{
    unsigned char tmp0;
    unsigned char tmp1;
    int flag;
    int found;
    int i;
    int id;

    flag = 0;
    fn_80099334();
    fn_80099774(0, &tmp0, &tmp1);
    if (tmp1 < 0x14)
        flag = 1;
    if (flag) {
        *(int *)(self + 0x4) = 0;
        *(short *)(self + 0x8) = -1;
    } else {
        switch (*(int *)(self + 0x4)) {
        case 0:
            fn_802C97B4(self);
            break;
        case 1:
            fn_802C98F0(self);
            break;
        }
    }

    found = 0;
    for (i = 0; i < 0x1c; i++) {
        void *obj;
        int ret;
        int len;

        len = fn_80181F60((char *)fn_8005FE94() + 0x32030, i + 0x82);
        if (len != *(unsigned char *)(self + 0xb + i)) {
            *(unsigned char *)(self + 0xb + i) = len;
            id = *(short *)(self + 0x2a);
            if (id >= 0) {
                obj = fn_80056614(lbl_80557568, id);
                if (obj != 0) {
                    ret = -1;
                    if (fn_802E455C() != 0)
                        ret = fn_802E4594(fn_8014E500(*(int *)((char *)obj + 0x10)), id);
                    if (ret == i) {
                        *(short *)((char *)obj + 0x406) = ret;
                        found = 1;
                    }
                }
            }
            *(int *)(self + 0x4) = 1;
            *(short *)(self + 0x8) = *(short *)(self + 0x2a);
            *(short *)(self + 0x2a) = -1;
        }
    }

    if (flag) {
        if (found == 0) {
            *(int *)(self + 0x4) = 0;
            *(short *)(self + 0x8) = -1;
        }
    }
    return found;
}
