// snd_SoundArchivePlayer.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 21 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8028CBF8.c
#pragma push

#pragma pop

// --- auto/text_8028CE08.c
#pragma push

#pragma pop

// --- auto/text_8028CFBC.c
#pragma push

#pragma pop

// --- auto/text_8028D114.c
#pragma push
extern char lbl_8047D2B8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_80289F44(void *self, void *out);

typedef struct S8028D114 {
    char pad[0x10];
    int value;
} S8028D114;

int fn_8028D114(int unused, void *self)
{
    S8028D114 s;
    int value;

    if (self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x10b, lbl_8047D2B8 + 0x59);
    }
    value = 0;
    if (fn_80289F44(self, &s) != 0) {
        value = s.value;
    }
    return value * 0xa000;
}
#pragma pop

// --- auto/text_8028D184.c
#pragma push

#pragma pop

// --- auto/text_8028D5E8.c
#pragma push
int fn_80282C28(int p);
int Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(int p, int a, int n);
void fn_803C7660();
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8028D5E8(int self, unsigned int *size, unsigned int limit, int n) {
    unsigned int old = *size;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    if ((int)(((old + 0x23) & 0xfffffffc) - limit) > 0) {
        return 0;
    }
    c = (old + 0x23) & 0xfffffffc;
    *size = c;
    if (old != 0) {
        fn_80282C28(old);
    } else {
        fn_803C7660(0, 0, 0);
    }
    a = (*size + 0x1f) & 0xffffffe0;
    b = (n + a + 3) & 0xfffffffc;
    if ((int)(b - limit) > 0) {
        return 0;
    }
    *size = b;
    if (Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(old, a, n)) {
        return old;
    }
    return 0;
}
#pragma pop

// --- auto/text_8028D6BC.c
#pragma push

#pragma pop

// --- auto/text_8028D824.c
#pragma push

#pragma pop

// --- auto/text_8028DF90.c
#pragma push
extern char lbl_8047D2B8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma pop

// --- auto/text_8028DFE0.c
#pragma push
extern char lbl_8047D2B8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

typedef struct S8028DFE0 {
    char pad[0x38];
    unsigned int count;
    char *items;
} S8028DFE0;

char *fn_8028DFE0(S8028DFE0 *self, unsigned int i)
{
    if (i >= self->count) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x295, lbl_8047D2B8 + 0x28a, i, 0);
    }
    return self->items + i * 0x5c;
}
#pragma pop

// --- auto/text_8028E04C.c
#pragma push

#pragma pop

// --- auto/text_8028E1A4.c
#pragma push

#pragma pop

// --- auto/text_8028E2F8.c
#pragma push
extern void fn_8028E30C(int, int, int, int, int, int, int);
void fn_8028E2F8(int a, int b, int c, int d, int e)
{
    fn_8028E30C(a, b, c, 0, 0, d, e);
}
#pragma pop

// --- auto/text_8028E30C.c
#pragma push

#pragma pop

// --- auto/text_8028F360.c
#pragma push

#pragma pop

// --- auto/text_8028F840.c
#pragma push

#pragma pop

// --- auto/text_8028FB44.c
#pragma push

#pragma pop

// --- auto/text_8028FCE8.c
#pragma push

#pragma pop

// --- auto/text_8028FF54.c
#pragma push
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8028FF54_El {
    unsigned int unk0;
    unsigned int unk4;
} Unk8028FF54_El;

typedef struct Unk8028FF54_Hdr {
    unsigned int count;
    unsigned int unk4;
    Unk8028FF54_El arr[1];
} Unk8028FF54_Hdr;

typedef struct Unk8028FF54 {
    unsigned char pad[0x14];
    Unk8028FF54_Hdr *hdr;
} Unk8028FF54;

void InvalidateData__Q34nw4r3snd18SoundArchivePlayerFPCvPCv(char *p, unsigned int lo, unsigned int hi)
{
    unsigned int **list = (unsigned int **)(p + 0x14);
    unsigned int i;

    if (*list == 0)
        return;

    for (i = 0; i < (*list)[0]; i++) {
        unsigned int *e = (unsigned int *)((char *)*list + i * 8);

        if (lo <= e[1] && e[1] <= hi)
            e[1] = 0;
    }
}

void InvalidateWaveData__Q34nw4r3snd18SoundArchivePlayerFPCvPCv(Unk8028FF54 *p, unsigned int a, unsigned int b)
{
    int i;

    if (p->hdr == 0)
        return;
    for (i = 0; i < p->hdr->count; i++) {
        if (a > p->hdr->arr[i].unk0)
            continue;
        if (p->hdr->arr[i].unk0 > b)
            continue;
        p->hdr->arr[i].unk0 = 0;
    }
}
#pragma pop

// --- auto/text_8028FFFC.c
#pragma push

#pragma pop

// --- auto/text_80290170.c
#pragma push

#pragma pop
