// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *vtable;       /* 0x0 */
    char *m_str;        /* 0x4 */
    char pad2[0x8];
    float m_f;          /* 0xc */
    char pad3[0xa8];
    float m_fb4;        /* 0xb4 */
    int m_b8;           /* 0xb8 */
    int m_bc;           /* 0xbc */
    int m_c0;           /* 0xc0 */
    char pad4[0x4];
    int m_c8;           /* 0xc8 */
    char pad5[0x4];
    unsigned char m_d0; /* 0xd0 */
    unsigned char m_d1; /* 0xd1 */
    float m_d4;         /* 0xd4 */
    unsigned char pad6[0x2c];
    float m_404;        /* 0x404 */
} Unit801C2064;

typedef struct {
    const char *vtable;
    void (*unk4)(void);
    void (*unk8)(void);
    void (*unkc)(void);
    void (*unk10)(void);
    void (*unk14)(void);
    void (*unk18)(void);
    void (*unk1c)(void);
    void (*unk20)(void);
    int (*unk24)(void);
} Vtbl801C2064;

extern float fn_80084CA0(void);
extern char *fn_801C236C(char *, char *, int, char *);
extern int fn_801CB4C4(int);
extern unsigned int fn_801CB7E8(void *, int);
extern void OSReport(const char *, ...);

void fn_801C2064(Unit801C2064 *self)
{
    int n;
    char *p;
    int cur;
    int end;
    int flag;
    float target;

    if (self->m_str == 0) return;
    if (self->m_str[0] == 0) return;

    ((Vtbl801C2064 *)self->vtable)->unk18();
    if (self->m_c0 == 0) return;
    if (self->m_d0 != 0) return;
    if (((Vtbl801C2064 *)self->vtable)->unk24() != 0) return;

    if (self->m_b8 != 0) {
        self->m_bc = self->m_b8;
        self->m_b8 = self->m_b8 - 1;
        n = 1;
    } else if (self->m_bc != 0) {
        self->m_bc = 0;
        n = 1;
    } else {
        n = 0;
    }
    if (n) return;

    target = self->m_fb4 * (self->m_d4 * fn_80084CA0());
    target = self->m_404 * target;
    if (self->m_c8 == 0) return;
    cur = (int)self->m_f;
    end = (int)(self->m_f + target);
    if (end == cur) return;

    p = self->m_str;
    n = 0;
    while (*p != 0 && n < cur) {
        p = fn_801C236C((char *)self, p, 0, 0);
        n++;
    }
    for (;;) {
        if (*p == 0) return;
        if (self->m_d1 == 0 && n >= end) return;
        if (fn_801CB4C4((signed char)*p) != 0) {
            OSReport((const char *)0x8047263C + 0x41, *p, *(p + 1));
        }
        if (self->m_d1 != 0) {
            self->m_d1 = 0;
        }
        flag = 0;
        p = fn_801C236C((char *)self, p, 1, (char *)&flag);
    }
}
