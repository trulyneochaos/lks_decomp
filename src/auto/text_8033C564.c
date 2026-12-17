// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_80166BC4(void *);
extern void *fn_80166CB8(void *, int);
extern void *fn_80190C38(void);
extern int fn_80190C30(void *, ...);
extern int fn_80191284(void *);
extern void fn_802124EC(void *, int);
extern int fn_80079CF8(void *, int, int);
extern void fn_8019E060(void);
extern void fn_8019DE28(void);
extern void fn_8019DE18(void);
extern void *fn_8005FE94(int);
extern void *fn_801A2F08(void);
extern void fn_80181F4C(void *, int, int);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern int fn_8029FB1C(void *, int, int, int, int, int, float);
extern void fn_801669A8(void *, int, int);
extern void fn_80168024(void *);
extern int fn_8029FA08(void *, int, int, int, int, int, float *, float);
extern void *memset(void *, int, unsigned int);
extern int strlen(const char *);
extern void fn_801CAF1C(void *, void *, void *, int);
extern void fn_801C2FC8(void *, void *);
extern void fn_80164C74(void *, int, float);
extern void fn_80164D88(void *, int, void *, int, float);
extern void fn_801C7960(void *);
extern void fn_801C2064(void *);
extern void fn_80164BD8(void *, int, void *);
extern float *fn_8004CCE0(float *, float, float, float);
extern void OSReport(const char *, ...);
extern void fn_80169180(void);
extern char lbl_804D8578[];
extern char lbl_8048E8BC[];
extern char lbl_80556DA0[];
extern float lbl_8055E604[];
extern float lbl_8055E630[];

struct S8033C {
    char pad[0x6c];
    int p6c;
    int p70;
    int p74;
    void *p78;
    int p7c;
    int p80;
    int p84;
    int p88;
    int p8c;
    int p90;
    int p94;
    int p98;
    int p9c;
    int pa0;
    char pad2[0x400];
    int slots[0x35d];
    int pad3[0x102a];
    int idx;
    int idx2;
    char pad4[4];
    char obj[0x1000];
};

#define CALL0(o, off) ((int (*)(void *))(*(void **)(*(char **)(o) + (off))))(o)
#define CALLV0(o, off) ((void (*)(void *))(*(void **)(*(char **)(o) + (off))))(o)
#define CALL1(o, off, a) ((int (*)(void *, void *))(*(void **)(*(char **)(o) + (off))))(o, a)

#pragma use_lmw_stmw on
void fn_8033C564(char *arg0)
{
    struct S8033C *s = (struct S8033C *)arg0;
    int r28;
    int r30;
    void *r27;
    void *r31;
    float f1 = lbl_8055E604[0];
    float f0 = lbl_8055E630[0];
    char buf[0x250];
    float vec[4];
    float vec2[3];
    int i;

    if (!fn_80166BC4(s->p78))
        return;
    if (fn_80166CB8(s->p78, 0x55) == 0)
        return;
    r31 = fn_80166CB8(s->p78, s->p7c);
    if (r31 == 0)
        return;
    fn_80169180();
    r27 = fn_80190C38();
    r28 = fn_80190C30(&s->p6c);
    r28 = s->p98 * r28;
    r30 = fn_80191284(&s->p6c) + r28;

    switch (s->p84) {
    case 0:
        fn_802124EC(r27, 1);
        if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            s->p88 = 1;
            fn_8019E060();
            return;
        }
        break;
    case 1:
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            if (s->p94 > 0) {
                s->p84 = 1;
                fn_802124EC(r27, 0);
                s->p8c = 0;
                s->idx = 0;
                s->idx2 = 2;
                fn_8005FE94(0);
                fn_801A2F08();
                fn_80181F4C(&s->slots[r30 * 0x129 + 0x12b], 1, 1);
                ((char *)s->slots)[r30 * 0x129 * 4 + 0x4a8] = 0;
                return;
            }
        }
        break;
    case 2:
        if (s->p94 > s->p98) {
            if (fn_80190C30(&s->p6c) == 0) {
                fn_80271B5C(&s->p6c, 0, s->p94, 1, 0, 1, 1);
            } else {
                fn_80271B5C(&s->p6c, 0, s->p94 - s->p98, 1, 0, 1, 1);
            }
            fn_80271F10(&s->p6c, 0, 2, 1, 0, 1, 1);
        } else {
            fn_80271B5C(&s->p6c, 0, 0, 1, 0, 1, 1);
        }
        break;
    case 3:
        if (fn_8029FB1C(s, 1, s->p7c, 0, 0, 0, f1) != 0) {
            s->p84 = 2;
            fn_801669A8(s->p78, s->p7c, 0);
            s->p7c = s->slots[r30 * 0x129 + 0x27];
            fn_80168024(s->p78);
        }
        return;
    case 4:
        if ((unsigned int)strlen((char *)&s->slots[r30 * 0x129 + 0x28]) > (unsigned int)s->p8c) {
            s->p84 = 3;
            s->p90 = 0;
        } else {
            s->p8c++;
        }
        return;
    case 5:
        {
            int x = s->p90;
            s->p90 = x + 1;
            fn_8004CCE0(vec, f0, f0, f0);
            if (fn_8029FA08(s, 0, s->p7c, 0, 3, 0, vec, f1) == 0)
                return;
            s->p84 = 4;
            memset(vec2, 0, 0x258);
            fn_801CAF1C(buf, &s->slots[r30 * 0x129 + 0x12c], vec2, 0x258);
            fn_801C2FC8(s->obj, vec2);
        }
        return;
    case 6:
        if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            s->p84 = 5;
            fn_8019DE28();
            CALL0(s->obj, 0x48);
        } else {
            if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
                r27 = (void *)CALL0(s->obj, 0x14);
                OSReport(lbl_8048E8BC + 0x71, 1, r27, 0);
                if (r27 != (void *)1 && r27 != 0) {
                    if (strlen((char *)&s->slots[r30 * 0x129 + s->idx * 2 + 0x12c]) >= 1) {
                        if (((char *)&s->slots[r30 * 0x129 + s->idx * 2 + 0x12d])[0] != 0) {
                            fn_80164C74(r31, s->idx2, f0);
                        }
                        fn_80164D88(r31, s->idx2, lbl_80556DA0, 1, f1);
                        s->idx2 = s->idx2 + 1;
                        s->idx = s->idx + 1;
                        if (s->slots[r30 * 0x129 + s->idx * 2 + 0x12c] != 0) {
                            if (s->slots[r30 * 0x129 + s->idx * 2 + 0x12a] == 0) {
                                s->p84 = 5;
                                fn_8019DE18();
                                CALL0(s->obj, 0x48);
                            }
                        } else {
                            memset(vec2, 0, 0x258);
                            fn_801CAF1C(buf, (void *)s->slots[r30 * 0x129 + s->idx * 2], vec2, 0x258);
                            fn_801C2FC8(s->obj, vec2);
                        }
                    }
                }
            } else {
                fn_801C7960(s->obj);
                fn_801C2064(s->obj);
            }
        }
        return;
    case 7:
        s->p84 = 7;
        fn_80164BD8(r31, 1, lbl_80556DA0);
        return;
    default:
        fn_80164BD8(r31, 1, lbl_80556DA0);
        fn_8004CCE0(vec, f0, f0, f0);
        fn_8029FA08(s, 0, s->p7c, 0, 3, 0, vec, f1);
        s->p84 = 0;
        return;
    }
}
