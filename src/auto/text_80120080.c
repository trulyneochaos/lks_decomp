// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800EC4AC(void *);
extern void fn_800EBDE8(void *);
extern int fn_80122984(void *);
extern int fn_8014D0B8(void *);
extern int fn_8014ED58(unsigned char);
extern void fn_800ECBBC(void *, int);
extern int fn_801202E8(void *, int);
extern int fn_801206E8(void *);
extern void *fn_800AEE70(void);
extern int fn_800B61E8(void *, int);
extern void fn_8014D564(void *, int, int);
extern void OSReport(const char *, ...);
extern char lbl_804663A4[];

typedef struct Virt80120080 {
    void (*v00)(void);
    void (*v04)(void);
    void (*v08)(void);
    void (*v0c)(void);
    void (*v10)(void);
    void (*v14)(void);
    void (*v18)(void *, int);
} Virt80120080;

void fn_80120080(char *self)
{
    int cmd;
    void *obj;
    char *o;
    register void **vt asm("r12");
    if (*(int *)(self + 0x288) != 0) {
        if (*(short *)(self + 0x672) != 0) {
            short v = *(short *)(self + 0x672);
            *(char *)(self + 0x681) = !(v & 0x80);
            *(short *)(self + 0x672) = v & 0x7f;
        }
        cmd = *(int *)(self + 0x27c);
        if (cmd == 0xc8 || cmd == 0xca || cmd == 0xcb || cmd == 0xc9 ||
            *(short *)(self + 0x672) == 0x12 || *(short *)(self + 0x672) == 0x1b) {
            fn_800EBDE8(self);
        } else if (*(unsigned int *)(self + 0x214) & 0x10000) {
            *(int *)(self + 0x27c) = -1;
            *(short *)(self + 0x670) = -1;
            *(short *)(self + 0x672) = -1;
        }
        if (fn_80122984(self + 0x2c) == 0) {
            cmd = *(int *)(self + 0x27c);
            if (*(short *)(self + 0x672) == 0x12) {
                int r;
                int hit;
                if (fn_800EC4AC(self) != 0 && *(void **)((char *)fn_800EC4AC(self) + 0x10) != 0) {
                    r = fn_8014D0B8(*(void **)((char *)fn_800EC4AC(self) + 0x10));
                } else {
                    r = 0;
                }
                hit = !(fn_8014ED58((unsigned char)r) - 1);
                if (hit) {
                    cmd = 0xcb;
                }
            }
            if (cmd != 0xc8 && cmd != 0xca && cmd != 0xcb && cmd != 0xc9 &&
                *(unsigned char *)(self + 0x279) != 0) {
                if (cmd == 0x98) {
                    fn_800ECBBC(self, 8);
                }
                if (cmd != 0x3f3 && cmd != 0x98 && cmd != 0xa1) {
                    if (*(unsigned char *)(self + 0x27a) != 0) {
                        cmd = 0x64;
                    }
                    cmd = fn_801202E8(self, cmd);
                    if (*(short *)(self + 0x670) > 0) {
                        cmd = fn_801206E8(self);
                    }
                }
                if (*(short *)(self + 0x638) != -1) {
                    o = (char *)fn_800EC4AC(self);
                    fn_800B61E8(fn_800AEE70(), **(int **)(o + 0x3bc));
                }
            }
            if (cmd != -1) {
                if (cmd == 0xcb) {
                    obj = fn_800EC4AC(self);
                    if (obj != 0) {
                        fn_8014D564(*(void **)((char *)obj + 0x10), 0x64, 1);
                    } else {
                        OSReport(lbl_804663A4 + 0x1a4);
                    }
                }
                vt = *(void ***)self;
                ((void (*)(void *, int))vt[6])(self, cmd);
            }
        }
        *(int *)(self + 0x27c) = -1;
        *(short *)(self + 0x670) = -1;
        *(short *)(self + 0x672) = -1;
    }
}

