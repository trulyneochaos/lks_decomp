// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048E9E3[];
extern char lbl_804AFE32[];
extern int fn_80190C30(void *);
extern void fn_8033E310(void *, int, int);
extern void fn_8033E8B8(void *, int);
extern int fn_8019BE04(int);
extern void fn_8019BE0C(int);
extern unsigned int fn_800A2254(int);
extern int fn_800A224C(int);
extern void fn_800721F4(int, int, unsigned int);
extern void *fn_8008B3B8(void);
extern int fn_80166CB8(int, int);
extern void fn_80164BD8(int, int, char *);
extern int fn_800F2B60(void *, int);
extern void fn_80165414(int, char *, int, int);
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8033E428(char *self)
{
    int i, j;
    unsigned int u;
    int idx, k, t, flag, a, r;
    unsigned int sz;
    char *e;
    char *p;
    char buf[0x40];

    for (i = 0; i < 2; i++) {
        idx = fn_80190C30(self + 0x18) + i * 4 - 2;
        if (idx >= 0 && idx < 0x65) {
            e = self + idx * 32;
            if (*(int *)(e + 0xa8) != -1) {
                *(int *)(self + *(int *)(e + 0xa8) * 0x50 + 0xd7c) = -1;
                *(int *)(e + 0xa8) = -1;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        idx = fn_80190C30(self + 0x18) + i - 1;
        if (idx >= 0 && idx < 0x65) {
            e = self + idx * 32;
            if (*(unsigned char *)(e + 0xa0) != 0 && *(int *)(e + 0xa8) == -1) {
                for (j = 0; j < 3; j++) {
                    if (*(int *)(self + j * 0x50 + 0xd7c) == -1) {
                        *(int *)(self + j * 0x50 + 0xd7c) = idx;
                        *(int *)(e + 0xa8) = j;
                        fn_8033E310(self, j, *(int *)(e + 0xa4));
                        break;
                    }
                }
            }
        }
    }
    for (u = 0; u < 3; u++) {
        p = self + u * 0x50;
        if (*(int *)(p + 0xd78) != 0 && fn_8019BE04(*(int *)(p + 0xd78)) == 3) {
            sz = fn_800A2254(*(int *)(p + 0xd78));
            if (sz > 0x14000) {
                OSReport(lbl_8048E9E3 + 0x1e1, lbl_8048E9E3 + 0xe4, 0x251, lbl_804AFE32, sz, 0x14000);
            } else {
                fn_800721F4(*(int *)(p + 0xd74), fn_800A224C(*(int *)(p + 0xd78)), sz);
                fn_8033E8B8(self, u);
            }
        }
    }
    for (u = 0; u < 3; u++) {
        p = self + u * 0x50;
        if (*(int *)(p + 0xd78) != 0) {
            r = fn_8019BE04(*(int *)(p + 0xd78));
            if (r == 3) {
                fn_8019BE0C(*(int *)(p + 0xd78));
                *(int *)(p + 0xd78) = 0;
            } else if (r == 0) {
                *(int *)(p + 0xd78) = 0;
            }
        }
    }
    {
        void *o = fn_8008B3B8();
        (*(void (**)(void *))(*(char **)((char *)o + 8) + 0x10))(o);
    }
    a = fn_80166CB8(*(int *)(self + 0x78), 0x57);
    if (a != 0) {
        for (i = 0; i < 5; i++) {
            t = fn_80190C30(self + 0x18) + i;
            idx = t - 2;
            k = (idx + 2) % 5;
            sprintf(buf, lbl_8048E9E3 + 0xf7, k);
            fn_80164BD8(a, 0, buf);
            if (idx >= 0 && (unsigned int)idx < *(unsigned int *)(self + 0x8c)) {
                fn_80164BD8(a, 1, buf);
                e = self + idx * 32;
                flag = 1;
                if (*(unsigned int *)(e + 0xac) == 1) flag = 0;
                sprintf(buf, lbl_8048E9E3 + 0x236, k);
                if (*(int *)(e + 0x9c) == 1 && *(unsigned char *)(e + 0xa0) != 0)
                    fn_80164BD8(a, 1, buf);
                else
                    fn_80164BD8(a, 0, buf);
                sprintf(buf, lbl_8048E9E3 + 0x245, k);
                if (*(int *)(e + 0x9c) == 2 && *(unsigned char *)(e + 0xa0) != 0)
                    fn_80164BD8(a, 1, buf);
                else
                    fn_80164BD8(a, 0, buf);
                sprintf(buf, lbl_8048E9E3 + 0x256, k);
                fn_80164BD8(a, flag, buf);
                sprintf(buf, lbl_8048E9E3 + 0x262, k);
                fn_80164BD8(a, flag == 0, buf);
                if (flag != 0)
                    sprintf(buf, lbl_8048E9E3 + 0x26e, k);
                else
                    sprintf(buf, lbl_8048E9E3 + 0x27a, k);
                if (*(int *)(e + 0xa8) == -1) {
                    fn_80164BD8(a, 0, buf);
                } else {
                    fn_80164BD8(a, 1, buf);
                    p = self + *(int *)(e + 0xa8) * 0x50;
                    if (*(int *)(p + 0xd78) == 0) {
                        r = fn_800F2B60(p + 0xd30, *(int *)(e + 0xa4));
                        if (r != 0)
                            fn_80165414(a, buf, 0, r);
                        else
                            OSReport(lbl_8048E9E3 + 0x286, lbl_8048E9E3 + 0xe4, 0x29d, lbl_804AFE32, *(int *)(e + 0xa4));
                    }
                }
            }
        }
    }
}
typedef struct VT { char pad[0x10]; void (*fn)(void *); } VT;
typedef struct Obj { int a; int b; VT *vt; } Obj;
