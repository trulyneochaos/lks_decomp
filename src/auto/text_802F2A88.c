// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pack(push, 1)
typedef struct { unsigned char a; unsigned char b; } Cmd2;
#pragma pack(pop)
extern int sprintf(char *, const char *, ...);
extern int fn_802F33DC(void);
extern char *fn_80158654(void);
extern void fn_8020EFF4(void *, int, int);
extern char *fn_8015DFD8(char *);
extern int fn_802F3540(char *, char *);
extern int fn_801CB49C(int);
extern int fn_802F27CC(char *);
extern int fn_80081F30(char *);
extern void fn_80081F44(char *, int);
extern int fn_802B67F0(char *);
extern void fn_80159A84(char *, int, char *, char *, int);
extern void fn_8027B454(int, float);
extern unsigned long OSGetTick(void);
extern char lbl_80487CD0[];
extern char lbl_80487D00[];
void fn_802F2A88(char *self, char *str, int flag) {
    char *entry;
    char *ctx;
    int hasCmd;
    volatile Cmd2 cmd;
    Cmd2 buf;
    int n;
    int nl, nt, ns;
    int cont;
    unsigned char ch;

    self[0x111] = 0;
    self[0x112] = 0;
    self[0x113] = 0;
    hasCmd = fn_802F33DC();
    cmd.a = 0xff;
    entry = 0;
    ctx = fn_80158654();
    if (flag) {
        if (*(unsigned char *)(self + 4) != 0) {
            cmd.a = self[4];
            cmd.b = self[5];
        } else if (*(short *)(self + 6) != -1) {
            fn_8020EFF4(&buf, *(short *)(self + 6), 0);
            cmd.a = buf.a;
            cmd.b = buf.b;
        }
        if (cmd.a != 0xff && ctx != 0) {
            char *t = fn_8015DFD8(ctx);
            unsigned int cnt = *(unsigned int *)(t + 0x10);
            int i;
            for (i = 0; i < cnt; i++) {
                if (cmd.a == *(unsigned int *)(*(char **)(t + 0x14) + i * 0x30)) {
                    entry = *(char **)(t + 0x14) + i * 0x30;
                    break;
                }
            }
        }
    }
    if (entry != 0) {
        n = fn_802F3540(self, str) + 1;
        *(int *)(self + 0x50) = n;
        n = fn_802F3540(self, str + 8) + 1;
        *(int *)(self + 0x54) = n;
        if ((unsigned)n == *(unsigned *)(self + 0x50)) *(unsigned *)(self + 0x54) = (unsigned)n % 6;
        n = fn_802F3540(self, str + 0x10) + 1;
        *(int *)(self + 0x58) = n;
        if ((unsigned)n == *(unsigned *)(self + 0x54)) *(unsigned *)(self + 0x58) = (unsigned)n % 6;
        n = fn_802F3540(self, str + 0x18) + 1;
        *(int *)(self + 0x5c) = n;
        if ((unsigned)n == *(unsigned *)(self + 0x58)) *(unsigned *)(self + 0x5c) = (unsigned)n % 6;
        cont = 0;
        nt = 0;
        nl = 0;
        ns = 0;
        for (;;) {
            ch = *str;
            if ((signed char)ch == 0) break;
            if (fn_801CB49C(ch)) {
                if (ch == 0xa || ch == 0xd) {
                    nt++;
                } else if (ch == 0x1c) {
                    unsigned char b = str[1];
                    if (b == 0xc) {
                        cont = 1;
                    } else if (b != 0xb && b == 4) {
                        ns++;
                    }
                } else if (ch == 0x12) {
                    nt++;
                }
                str += (signed char)lbl_80487CD0[ch];
            } else {
                str += fn_802F27CC(str);
                nl++;
            }
        }
        if (ns != 0) {
            *(int *)(self + 0x118) = ns;
            self[0x114] = 1;
        } else {
            self[0x114] = 0;
        }
        sprintf(self + 0x10, lbl_80487D00 + 0x26, cmd.a, *(int *)(self + 0x50));
        sprintf(self + 0x20, lbl_80487D00 + 0x26, cmd.a, *(int *)(self + 0x54));
        sprintf(self + 0x30, lbl_80487D00 + 0x26, cmd.a, *(int *)(self + 0x58));
        sprintf(self + 0x40, lbl_80487D00 + 0x26, cmd.a, *(int *)(self + 0x5c));
        if (fn_80081F30(self + 8)) fn_80081F44(self + 8, 0);
        if (nl == 0) {
            *(int *)(self + 0x64) = 1;
            self[0x110] = 1;
        } else if (cont) {
            *(int *)(self + 0x64) = 1;
            self[0x110] = 1;
            if (nt != 0) {
                self[0x111] = 1;
                self[0x112] = 0;
            }
        } else {
            int r;
            self[0x110] = 0;
            r = fn_802B67F0(self + 0x10);
            if (ctx != 0) {
                *(int *)(self + 0x60) = 0;
                fn_80159A84(fn_80158654(), (unsigned char)r, self + 0x10, self + 8, 0);
            }
            *(float *)(self + 0xc) = 0.0f;
            switch (cmd.b) {
            case 0: *(float *)(self + 0xc) = 0.0f; break;
            case 1: *(float *)(self + 0xc) = 1.0f; break;
            case 2: *(float *)(self + 0xc) = 2.0f; break;
            }
            if (*(int *)(self + 8) != 0) fn_8027B454(*(int *)(self + 8), *(float *)(self + 0xc));
            *(int *)(self + 0x64) = 1;
        }
    }
    if (entry != 0 && hasCmd != 0) {
        if ((cmd.a >= 0xd && cmd.a <= 0x16) || cmd.a == 0x39) {
            float f = *(float *)(entry + 0x2c);
            self[0x74] = 1;
            *(unsigned long *)(self + 0x78) = OSGetTick();
            *(unsigned long *)(self + 0x7c) = OSGetTick();
            *(float *)(self + 0x80) = *(float *)(self + 0x104) - f;
            sprintf(self + 0x84, lbl_80487D00 + 0x36, cmd.a);
        }
    }
}
