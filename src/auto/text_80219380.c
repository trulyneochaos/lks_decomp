// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern char lbl_804753CA[];
extern char lbl_804A7028[];
extern int lbl_8055DB18;
extern float lbl_8055C2FC, lbl_8055C300, lbl_8055C304, lbl_8055C328;
extern double lbl_8055C310, lbl_8055C318;
extern int fn_80166CB8(char *, int);
extern void fn_80168024(char *, int);
extern void fn_801669A8(char *, int, int);
extern int fn_80169180(void);
extern void *fn_80190C38();
extern void fn_802124EC(char *, int);
extern void fn_8004AF20(float *);
extern void fn_80165BF0(void *, int, void *);
extern void fn_8004BDB4(void *, void *);
extern int fn_80191284(char *);
extern void fn_80212614(char *, float *, float);
extern void fn_80271B5C(char *, int, int, int, int, int, int);
extern int fn_80079CF8(char *, int, int);
extern void fn_80272558(char *, int, int);
extern void fn_800C0668(int);
extern int fn_8019BAA0(void);
extern int fn_801A1134(void);
extern int fn_80059AB4(void);
extern int fn_8019E5D0(void);
extern int fn_8008FB58(int);
extern int fn_800C30A4(void);
extern void fn_802D1450(char *);
extern int fn_8019DF38(void);
extern int fn_8019C0B4(int, int);
extern void fn_802192D0(char *);
extern void OSReport(const char *, ...);
extern char *sprintf(char *, char *, ...);
void fn_80219380(char *self)
{
    int key = lbl_8055DB18;
    char buf[0x30];
    char msg[0x0c];
    float pos[3];
    float v[3];
    void *obj;
    int id;
    int i;
    int found;

    if (fn_80166CB8(*(char **)(self + 0x78), key) == 0) {
        fn_80168024(*(char **)(self + 0x78), key);
    }
    id = fn_80166CB8(*(char **)(self + 0x78), key);
    if (id != 0) {
        obj = fn_80190C38(fn_80169180());
        fn_802124EC(obj, 1);
        fn_8004AF20(pos);
        sprintf(buf + 0xc, lbl_804753CA + 0x7, 2);
        fn_80165BF0(msg, id, buf + 0xc);
        fn_8004BDB4(pos, msg);
        if (*(int *)(self + 0x17c) != 0) {
            pos[1] += lbl_8055C2FC * (float)(*(int *)(self + 0x17c) - 1);
            pos[1] += lbl_8055C304;
            v[0] = pos[0];
            v[1] = pos[1] + (float)fn_80191284(self + 0x18) * lbl_8055C300;
            v[2] = pos[2];
            fn_80212614(obj, v, lbl_8055C328);
        }
        if (*(int *)(self + 0x17c) == 0) {
            *(int *)(self + 0x10) = 1;
            fn_80271B5C(self + 0x18, 0, *(int *)(self + 0x17c), 1, 0, 1, 1);
            if (fn_80079CF8(lbl_804D8578, 0, 5) != 0 && fn_80079CF8(lbl_804D8578, 0, 4) == 0) {
                found = 0;
                for (i = 0; i < *(int *)(self + 0x17c); i++) {
                    if (*(int *)(self + 0x7c + i * 4) == 3) {
                        found = 1;
                        break;
                    }
                }
                if (found) {
                    found = 0;
                    for (i = 0; i < *(int *)(self + 0x17c); i++) {
                        if (*(int *)(self + 0x7c + i * 4) == 3) {
                            fn_80272558(self + 0x18, found, 0);
                            found++;
                        }
                    }
                    if (*(int *)(self + 0x7c + fn_80191284(self + 0x18) * 4) == 3) {
                        fn_800C0668(3);
                        fn_801A1134();
                        if (fn_8008FB58(fn_8019E5D0()) != 0) {
                            fn_800C30A4();
                            *(int *)(self + 0x10) = 1;
                            fn_802D1450(self);
                            fn_8019DF38();
                        }
                    }
                }
            }
        }
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0 && fn_80079CF8(lbl_804D8578, 0, 5) == 0) {
            i = fn_8019BAA0();
            if (i != 0) {
                switch (*(int *)(self + 0x7c + fn_80191284(self + 0x18) * 4)) {
                case 0:
                    fn_802192D0(self);
                    fn_801669A8(*(char **)(self + 0x78), key, 0);
                    fn_8019C0B4(i, 0x20);
                    fn_802124EC(obj, 0);
                    break;
                case 1:
                    fn_802192D0(self);
                    fn_801669A8(*(char **)(self + 0x78), key, 0);
                    fn_8019C0B4(i, 5);
                    fn_802124EC(obj, 0);
                    break;
                case 2:
                    fn_802192D0(self);
                    fn_801669A8(*(char **)(self + 0x78), key, 0);
                    fn_8019C0B4(i, 0x26);
                    fn_802124EC(obj, 0);
                    break;
                case 3:
                    *(int *)(self + 0x10) = 1;
                    fn_802D1450(self);
                    fn_8019DF38();
                    fn_800C0668(3);
                    fn_801A1134();
                    if (fn_8008FB58(fn_8019E5D0()) != 0) {
                        fn_800C30A4();
                    }
                    break;
                }
            }
        }
    }
    OSReport(lbl_804753CA + 0x24, 0x12c, lbl_804A7028, fn_80191284(self + 0x18), lbl_804753CA + 0x56);
}
