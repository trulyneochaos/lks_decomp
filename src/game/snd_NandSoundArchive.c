// snd_NandSoundArchive.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 12 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

typedef struct Unk802825B4 {
    char **vt;
    void *unk_04;
    void *unk_08;
    void *unk_0c;
    void *unk_10;
    void *unk_14;
    void *unk_18;
    unsigned char pad_1C[0x14c - 0x1c];
    unsigned char unk_14c[0x1d8 - 0x14c];
    unsigned char unk_1d8;
    int unk_170;
    int unk_174;
} Unk802825B4;

extern char lbl_8047BA5C[];
extern char lbl_804A95B0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Seek__Q34nw4r2ut14NandFileStreamFlUl(char *, int, int);
extern int NANDOpen(const char *, void *);
extern int NANDClose(void *);

typedef struct NandSoundArchive802824AC {
    char **vt;
    unsigned char pad_04[0x14];
    int unk_18;
    unsigned char pad_1C[0x130];
    unsigned char unk_14c[0x8c];
    unsigned char unk_1d8;
    int unk_170;
    int unk_174;
} NandSoundArchive802824AC;

// --- auto/text_802820E4.c
#pragma push
extern int NANDClose(void *);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Shutdown__Q34nw4r3snd12SoundArchiveFv(void *);
extern void __dt__Q34nw4r3snd12SoundArchiveFv();
extern void __dl__FPv();
extern char __vt__Q34nw4r3snd16NandSoundArchive[];
extern char lbl_8047BA5C[];
extern int NANDClose(void *);
extern void Shutdown__Q34nw4r3snd12SoundArchiveFv(void *);
void *fn_802820E4(char *p, int flag)
{
    if (p) {
        char **vt = (char **)p;
        unsigned char on = *(unsigned char *)(p + 0x1d8);

        *vt = __vt__Q34nw4r3snd16NandSoundArchive;
        if (on != 0) {
            int err = NANDClose(p + 0x14c);
            if (err != 0)
                Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, err);
            *(unsigned char *)(p + 0x1d8) = 0;
        }
        Shutdown__Q34nw4r3snd12SoundArchiveFv(p);
        __dt__Q34nw4r3snd12SoundArchiveFv(p, 0);
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}

extern int NANDGetCurrentDir(char *);
static int NANDOpen2(const char *, void *, int);
extern int fn_80282744(char *);
extern void fn_8028A43C(char *, char *);
int fn_80282194(char *self, char *name)
{
    unsigned char buf[0x100];
    char dir[0x40];
    unsigned char *p;
    unsigned char *end;
    int r;
    char *src;
    char *s;

    if (self[0x1d8] != 0) {
        r = NANDClose(self + 0x14c);
        if (r != 0)
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, r);
        self[0x1d8] = 0;
        Shutdown__Q34nw4r3snd12SoundArchiveFv(self);
    }
    r = NANDOpen2(name, self + 0x14c, 1);
    if (r != 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x58, lbl_8047BA5C + 0x3a, r);
        return 0;
    }
    self[0x1d8] = 1;
    if (fn_80282744(self) == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x61, lbl_8047BA5C + 0x4f);
        return 0;
    }
    p = buf;
    end = buf + 0x100;
    if (name[0] != '/' && name[0] != '\\') {
        if (NANDGetCurrentDir(dir) != 0) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x71, lbl_8047BA5C + 0x63);
            return 0;
        }
        src = dir;
        p = buf;
        while (*src != 0) {
            if (p >= end) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x77, lbl_8047BA5C + 0x80);
                return 0;
            }
            *p++ = *src++;
        }
        if (p >= end) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x7d, lbl_8047BA5C + 0x80);
            return 0;
        }
        *p++ = '/';
    }
    while (*name != 0) {
        if (*name == '/' || *name == '\\') {
            for (s = name; s > name; s--) {
                if (p >= end) {
                    Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x89, lbl_8047BA5C + 0x80);
                    return 0;
                }
                *p++ = *s;
            }
            name++;
        } else {
            if (p >= end) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x89, lbl_8047BA5C + 0x80);
                return 0;
            }
            *p++ = *name;
            name++;
        }
    }
    if (p >= end) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x92, lbl_8047BA5C + 0x80);
        return 0;
    }
    *p = '\0';
    fn_8028A43C(self, (char *)buf);
    return 1;
}

#pragma pop

// --- auto/text_80282194.c
#pragma push
static inline int check819(unsigned char *p, unsigned char *end, int line)
{
    if (p >= end) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, line, lbl_8047BA5C + 0x80);
        return 0;
    }
    return 1;
}

#pragma pop

// --- auto/text_8028243C.c
#pragma push
extern int NANDClose(void *);
extern void Shutdown__Q34nw4r3snd12SoundArchiveFv(void *);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047BA5C[];
void fn_8028243C(unsigned char *self)
{
    if (self[0x1d8] != 0) {
            int err = NANDClose(self + 0x14c);
    if (err != 0)
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, err);
    self[0x1d8] = 0;
}
Shutdown__Q34nw4r3snd12SoundArchiveFv(self);

}

int fn_80454BEC(char *, char *, int, int);
int fn_802824AC(char *self, char *name, unsigned int len, char *name2, char *name3, int offset, unsigned int rewind)
{
    if (self[0x1d8] == 0)
        return 0;
    if (len < 0x178)
        return 0;
    if (name != 0) {
        fn_80454BEC(name, self + 0x14c, 1, 0);
        *(char **)self = lbl_804A95B0;
        *(int *)(self + 0x170) = (int)name2;
        *(int *)(self + 0x174) = (int)name3;
        if (self[0x4] != 0) {
            if (rewind > *(unsigned int *)(self + 0x14))
                Panic__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x184, lbl_8047BA5C + 0x94);
            Seek__Q34nw4r2ut14NandFileStreamFlUl(self, *(int *)(self + 0x170), 0);
        }
    } else {
        fn_803C7660(0, 0, 0);
        return 0;
    }
    return 1;
}

int NANDOpen(const char *, void *);
extern char lbl_804A95B0[];
int fn_80454B7C(char *, int, int, int);
int fn_803C7660(int, int, int);
int fn_802825B4(Unk802825B4 *self, char *name, unsigned int len, char *name2, char *name3, int offset, unsigned int rewind)
{
    if (self->unk_1d8 == 0)
        return 0;
    if (len < 0x178)
        return 0;
    if (name != 0) {
        fn_80454B7C(name, (int)name2, 1, 0);
        self->vt = (char **)lbl_804A95B0;
        self->unk_170 = offset;
        self->unk_174 = rewind;
        if (self->unk_1d8 != 0) {
            if (rewind > *(unsigned int *)&self->unk_14)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x191, lbl_8047BA5C + 0x94);
            Seek__Q34nw4r2ut14NandFileStreamFlUl((char *)self, self->unk_170, 0);
        }
        return 1;
    }
    fn_803C7660(0, 0, 0);
    if (self->unk_1d8 == 0) {
        (*(void (**)(char *, int))(*(char **)self + 0xc))((char *)self, -1);
    }
    return 0;
}

#pragma pop

// --- auto/text_802824AC.c
#pragma push

#pragma pop

// --- auto/text_802825B4.c
#pragma push

#pragma pop

// --- auto/text_802826E4.c
#pragma push
extern void dtor_80454C5C(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_802826E4(void *p, int flag)
{
    if (p != 0) {
        dtor_80454C5C(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop

// --- auto/text_8028273C.c
#pragma push
int fn_8028273C(void) { return 0x178; }

void fn_8028A790(int, int *);
int fn_80282854(char *p, void *buf, unsigned int size)
{
    unsigned int pos;
    unsigned int len;

    if (*(unsigned char *)(p + 0x1d8) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x10c, lbl_8047BA5C + 0xd1);

    len = *(unsigned int *)(p + 0x124);
    pos = *(unsigned int *)(p + 0x120);
    if (size > len) {
        if (pos > len)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x116, lbl_8047BA5C + 0x14d);
        size = len;
    }
    if (NANDSeek(p + 0x14c, pos, 0) != *(int *)(p + 0x120))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x123, lbl_8047BA5C + 0xed);
    if (NANDRead(p + 0x14c, buf, size) != *(int *)(p + 0x124))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x12e, lbl_8047BA5C + 0x11d);
    fn_8028A790((int)(p + 0x108), buf);
    return 1;
}

#pragma pop

// --- auto/text_80282744.c
#pragma push
extern char lbl_8047BA5C[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int NANDSeek(void *, int, int);
extern int NANDRead(void *, void *, int);
extern int lbl_80557AD0;
extern char lbl_80557AD4;
#pragma pop

// --- auto/text_80282854.c
#pragma push
extern char lbl_8047BA5C[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int NANDSeek(void *, int, int);
extern int NANDRead(void *, void *, int);
extern int lbl_80557AD0;
extern char lbl_80557AD4;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma pop

// --- auto/text_80282960.c
#pragma push
extern void fn_8028A790(int, int *);
#pragma pop

// --- auto/text_80282A6C.c
#pragma push
extern char lbl_8047BA5C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int Read__Q34nw4r2ut14NandFileStreamFPvUl(void *, int, int);
extern void DCStoreRange(int, int);
int fn_80282A6C(void *self, int param_2, int param_3)
{
    char *p = (char *)self;
    unsigned int total;
    unsigned int pos;
    int result;

    if (param_2 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x199, lbl_8047BA5C + 0x22f);
    }
    pos = *(unsigned int *)(p + 0x18);
    total = *(unsigned int *)(p + 0x170) + *(unsigned int *)(p + 0x174);
    if (pos + param_3 > total) {
        param_3 = ((total - pos) + 0x1f) & ~0x1f;
    }
    result = Read__Q34nw4r2ut14NandFileStreamFPvUl(p, param_2, param_3);
    DCStoreRange(param_2, param_3);
    return result;
}
#pragma pop

// --- auto/text_80282B18.c
#pragma push
typedef struct Unk80282B18 {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x170 - 0x1C];
    int unk_170;
    int unk_174;
} Unk80282B18;

extern void Seek__Q34nw4r2ut14NandFileStreamFlUl(char *, int, int);

void fn_80282B18(Unk80282B18 *p, int v, int idx)
{
    switch (idx) {
    case 0:
        v += p->unk_170;
        break;
    case 1:
        v += p->unk_18;
        break;
    case 2:
        v = p->unk_170 + p->unk_174 - v;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047BA5C, 0x1b6, lbl_8047BA5C + 0x253);
        return;
    }

    if (v < p->unk_170) {
        v = p->unk_170;
    } else if (v > p->unk_170 + p->unk_174) {
        v = p->unk_170 + p->unk_174;
    }
    Seek__Q34nw4r2ut14NandFileStreamFlUl((char *)p, v, 0);
}

int fn_80282BB0(void)
{
    return 0x20;
}

int fn_80282BB8(void)
{
    return 0x20;
}

int fn_80282BC0(void)
{
    return 0x1;
}

int fn_80282BC8(void)
{
    return 0x0;
}

extern char lbl_8047BA5C[];
extern char lbl_804A9668[];
extern void Seek__Q34nw4r2ut14NandFileStreamFlUl(char *, int, int);
char fn_80282BD0(char *p)
{
    return *(char *)(p + 0x169);
}

unsigned char fn_80282BD8(char *p) { return *(unsigned char *)(p + 0x168); }

int fn_80282BE0(void)
{
    return 0x1;
}

int fn_80282BE8(void)
{
    return 0x1;
}

unsigned char fn_80282BF0(char *p) { return *(unsigned char *)(p + 0x16a); }

extern int typeInfo__Q34nw4r2ut14NandFileStream;
void* fn_80282BF8(void) {
    return &typeInfo__Q34nw4r2ut14NandFileStream;
}

int fn_80282C00(char *p) { return *(int *)(p + 0x174); }

int fn_80282C08(char *p)
{
    return *(int *)(p + 0x18) - *(int *)(p + 0x170);
}

int fn_80282C18(void)
{
    return 0x0;
}

int fn_80282C20(void)
{
    return 0x0;
}

void fn_80282C28(int *p)
{
    p[1] = 0;
    p[0] = (int)lbl_804A9668;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}
#pragma pop
