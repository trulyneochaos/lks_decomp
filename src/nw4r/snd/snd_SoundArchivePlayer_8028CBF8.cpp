extern "C" {

namespace nw4r { namespace snd {

class SoundArchivePlayer {
public:
    void InvalidateData(const void* pBegin, const void* pEnd);
    void InvalidateWaveData(const void* pBegin, const void* pEnd);
};

}} // namespace nw4r::snd

extern char lbl_8047D2B8[];
extern int IsAvailable__Q34nw4r3snd12SoundArchiveCFv(void *);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

// snd_SoundArchivePlayer.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 21 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

typedef struct S8028E1A4_vt { char pad[0xc]; int (*f0c)(void *, int); int (*f10)(void *); } S8028E1A4_vt;
typedef struct S8028E1A4_o { S8028E1A4_vt *vt; } S8028E1A4_o;
typedef struct S8028E1A4_tbl { unsigned int count; struct { int a; int b; } e[1]; } S8028E1A4_tbl;
typedef struct S8028E1A4 {
    char pad[0x10];
    S8028E1A4_o *a10;
    S8028E1A4_tbl *a14;
    S8028E1A4_o *a18;
} S8028E1A4;
typedef struct S8028E04C_vt { char pad[8]; int (*f08)(void *); int (*f0c)(void *, int); } S8028E04C_vt;
typedef struct S8028E04C_o { S8028E04C_vt *vt; } S8028E04C_o;
typedef struct S8028E04C {
    char pad[0x10];
    S8028E04C_o *a10;
    S8028E1A4_tbl *a14;
    S8028E04C_o *a18;
} S8028E04C;
extern char lbl_8047D2B8[];
extern char lbl_804AA10C[];
extern char lbl_804AA0DC[];
extern char lbl_804AA0B8[];
extern char lbl_804A9780[];
extern char lbl_804A975C[];
extern char lbl_804AA0E8[];
struct W8028F360 { unsigned short f0; unsigned short pad[2]; };
struct A8028F360 { int f0; int f4; int f8; char *fc; unsigned char f10; int f14; int f18; int f1c; };
struct R8028F360 {
    int f0;
    int f4;
    int f8;
    int fc;
    unsigned char f10;
    char pad[3];
    int f14;
    int f18;
    int f1c;
    char pad2[4];
    int f24;
    char pad3[0x10];
    int f38;
    void *f3c;
};
extern int detail_ReadFileInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8FileInfo(void *, int, void *);
extern int detail_ReadFilePos__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(void *, int, int, void *);
extern int detail_ReadGroupItemInfo__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(void *, int, int, void *);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

// --- auto/text_8028CBF8.c
#pragma push
#pragma use_lmw_stmw on
#pragma pop

// --- auto/text_8028CE08.c
#pragma push

#pragma pop

// --- auto/text_8028CFBC.c
#pragma push
typedef struct S8028CFBCa { int count; int size; } S8028CFBCa;
typedef struct S8028CFBCb { int f0; int f4; int f8; int fc; int f10; int f14; } S8028CFBCb;
extern char lbl_8047D2B8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(void *self, void *out);
extern int GetPlayerCount__Q34nw4r3snd12SoundArchiveCFv(void *);
extern int GetGroupCount__Q34nw4r3snd12SoundArchiveCFv(void *);
extern int ReadPlayerInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(void *, int, void *);

#pragma pop

// --- auto/text_8028D114.c
#pragma push
extern char lbl_8047D2B8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(void *self, void *out);

typedef struct S8028D114 {
    char pad[0x10];
    int value;
} S8028D114;

#pragma push
#pragma use_lmw_stmw off
#pragma optimize_for_size off
extern void __dt__Q34nw4r3snd11SoundPlayerFv(void *, int);
extern void fn_8029289C(void *);
extern void DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(void *, void *, int);
extern void Destroy__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(void *, void *, int);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern char lbl_804AA280[];
extern char lbl_804AA258[];
extern char lbl_804AA240[];
extern char lbl_804AA218[];
extern char lbl_804AA200[];
extern char lbl_804AA1D8[];
typedef struct S8028CBF8_info { int f[8]; } S8028CBF8_info;
extern int IsInitializedSoundSystem__Q34nw4r3snd11SoundSystemFv(void);
extern int fn_8028D184(void *, void *, void *, void *);
extern void fn_802927BC(char *, void *, unsigned int, int);
#pragma use_lmw_stmw on
int fn_8028CBF8(char *self, void *arc, void *buf, void *a4, void *a5, unsigned int a6, void *a7)
{
    S8028CBF8_info info1;
    S8028CBF8_info info2;
    int info3[8];
    int n1;
    int n2;
    int m;
    unsigned int lim;

    if (IsInitializedSoundSystem__Q34nw4r3snd11SoundSystemFv() == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x82, lbl_8047D2B8 + 0x1b);
    }
    if (IsInitializedSoundSystem__Q34nw4r3snd11SoundSystemFv() == 0) {
        return 0;
    }
    if (a4 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x88, lbl_8047D2B8 + 0x59);
    }
    if (a5 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x89, lbl_8047D2B8 + 0x7d);
    }
    if (a6 != 0 && a7 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x8b, lbl_8047D2B8 + 0xa4);
    }
    if (a4 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x10b, lbl_8047D2B8 + 0x59);
    }
    n1 = 0;
    if (ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(a4, &info1) != 0) {
        n1 = info1.f[4];
    }
    lim = n1 * (0x10000 - 0x6000);
    if (a6 < lim) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x8d, lbl_8047D2B8 + 0xcf);
    }
    if (fn_8028D184(self, a4, buf, a4) == 0) {
        return 0;
    }
    if (a4 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x10b, lbl_8047D2B8 + 0x59);
    }
    n2 = 0;
    if (ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(a4, &info2) != 0) {
        n2 = info2.f[4];
    }
    if (a6 < n2 * (0x10000 - 0x6000)) {
        m = 0;
    } else {
        m = 0;
        if (ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(a4, info3) != 0) {
            m = info3[4];
        }
    }
    fn_802927BC(self + 0xc4, a7, a6, m);
    if (IsInitializedSoundSystem__Q34nw4r3snd11SoundSystemFv() == 0) {
        return 0;
    }
    *(char **)(self + 0x2c) = self + 0xb8;
    return 1;
}

void fn_8028CE08(char *self)
{
    int i;
    void *p;
    void *buf;
    char *mtx;

    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x2c) = 0;
    for (i = 0; i < *(int *)(self + 0x38); i++) {
        __dt__Q34nw4r3snd11SoundPlayerFv(*(char **)(self + 0x3c) + i * 0x5c, -1);
    }
    *(int *)(self + 0x38) = 0;
    *(int *)(self + 0x3c) = 0;
    fn_8029289C(self + 0xc4);

    if (*(char **)(self + 0xe0) != 0) {
        p = *(char **)(self + 0xe0);
        buf = *(void **)(self + 0xe4);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA280, 0x56, lbl_804AA258);
        }
        mtx = self + 0x50;
        OSLockMutex(mtx);
        DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(self + 0x40, p, (int)buf);
        OSUnlockMutex(mtx);
    }

    if (*(char **)(self + 0xe0) != 0) {
        p = *(char **)(self + 0xe0);
        buf = *(void **)(self + 0xe4);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA240, 0x56, lbl_804AA218);
        }
        mtx = self + 0x78;
        OSLockMutex(mtx);
        DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(self + 0x68, p, (int)buf);
        OSUnlockMutex(mtx);
    }

    if (*(char **)(self + 0xe0) != 0) {
        p = *(char **)(self + 0xe0);
        buf = *(void **)(self + 0xe4);
        if (p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA200, 0x56, lbl_804AA1D8);
        }
        mtx = self + 0xa0;
        OSLockMutex(mtx);
        DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(self + 0x90, p, (int)buf);
        OSUnlockMutex(mtx);
    }

    Destroy__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(self + 0xb8, *(void **)(self + 0xe0), *(int *)(self + 0xe4));
    *(int *)(self + 0xe0) = 0;
    *(int *)(self + 0xe4) = 0;
}
#pragma pop

int fn_8028CFBC(int unused, void *p)
{
    S8028CFBCa a;
    S8028CFBCb b;
    unsigned int size;
    unsigned int n;
    unsigned int i;
    int k;

    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0xd0, lbl_8047D2B8 + 0x59);
    }
    n = GetPlayerCount__Q34nw4r3snd12SoundArchiveCFv(p);
    size = (n * 0x5c + 3) & ~3;
    for (i = 0; i < n; i++) {
        if (ReadPlayerInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(p, i, &a)) {
            for (k = 0; k < a.count; k++) {
                if (a.size != 0) {
                    size = (size + 0x3f) & ~0x1f;
                    size += (a.size + 3) & ~3;
                }
            }
        }
    }
    size += (GetGroupCount__Q34nw4r3snd12SoundArchiveCFv(p) * 8 + 7) & ~3;
    if (ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(p, &b)) {
        size += (b.f0 * 0x4c0 + 3) & ~3;
        size += (b.f8 * 0x10c0 + 3) & ~3;
        size += (b.f14 * 0x240 + 3) & ~3;
        size += (b.f4 * 0xf8 + 3) & ~3;
    }
    return size;
}

int fn_8028D114(int unused, void *self)
{
    S8028D114 s;
    int value;

    if (self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x10b, lbl_8047D2B8 + 0x59);
    }
    value = 0;
    if (ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(self, &s) != 0) {
        value = s.value;
    }
    return value * 0xa000;
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
struct ArchivePlayerLock {
    void *mutex;
    ArchivePlayerLock(void *m) : mutex(m) { OSLockMutex(m); }
    ~ArchivePlayerLock() { OSUnlockMutex(mutex); }
};
#pragma cplusplus off
extern int fn_8028D6BC(char *, void *, unsigned int *, unsigned int);
extern unsigned int CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(void *, void *, unsigned int, int);
extern unsigned int Create__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(void *, void *, unsigned int);
extern char lbl_804AA1C0[];
extern char lbl_804AA198[];
extern char lbl_804AA140[];
extern char lbl_804AA118[];
extern char lbl_804AA180[];
extern char lbl_804AA158[];
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" int fn_8028D184(void *obj, void *arc, void *buf, void *length)
{
    char *self = (char *)obj;
    unsigned int size = (unsigned int)length;
    unsigned int info[6], cur, end, next, i;
    int ok;
    if (!arc) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x12b, lbl_8047D2B8 + 0x59);
    if (!buf) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x12c, lbl_8047D2B8 + 0x7d);
    if ((unsigned int)buf & 3) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x12d, lbl_8047D2B8 + 0x118, buf);
    if (size < (unsigned int)fn_8028CFBC((int)self, arc)) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x12e, lbl_8047D2B8 + 0x15f);
    end = (unsigned int)buf + size;
    cur = (unsigned int)buf;
    if (!fn_8028D6BC(self, arc, &cur, end)) return 0;
    next = GetGroupCount__Q34nw4r3snd12SoundArchiveCFv(arc) * 8 + 4;
    next = (next + cur + 3) & ~3;
    if ((int)(next - end) > 0) {
        ok = 0;
    } else {
        S8028E1A4 *player = (S8028E1A4 *)obj;
        player->a14 = (S8028E1A4_tbl *)cur;
        cur = next;
        player->a14->count = GetGroupCount__Q34nw4r3snd12SoundArchiveCFv(arc);
        for (i = 0; i < player->a14->count; i++) {
            player->a14->e[i].a = 0;
            player->a14->e[i].b = 0;
        }
        ok = 1;
    }
    if (!ok) return 0;
    if (ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(arc, info)) {
        {
            unsigned int next;
            unsigned int count = info[0];
            unsigned int bytes = count * 0x4c0;
            void *start = (void *)cur;
            next = (bytes + cur + 3) & ~3;
            if ((int)(next - end) > 0) {
                ok = 0;
            } else {
                unsigned int allocated;
                if (!start) Panic__Q24nw4r2dbFPCciPCce(lbl_804AA1C0, 0x43, lbl_804AA198);
                {
                    ArchivePlayerLock lock(self + 0x50);
                    allocated = CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(self + 0x40, start, bytes, 0x4c0);
                }
                if (allocated != count) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x1f4, lbl_8047D2B8 + 0x197);
                cur = next;
                ok = 1;
            }
            if (!ok) return 0;
        }
        {
            unsigned int next;
            unsigned int count = info[2];
            unsigned int bytes = count * 0x10c0;
            void *start = (void *)cur;
            next = (bytes + cur + 3) & ~3;
            if ((int)(next - end) > 0) {
                ok = 0;
            } else {
                unsigned int allocated;
                if (!start) Panic__Q24nw4r2dbFPCciPCce(lbl_804AA140, 0x43, lbl_804AA118);
                {
                    ArchivePlayerLock lock(self + 0x78);
                    allocated = CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(self + 0x68, start, bytes, 0x10c0);
                }
                if (allocated != count) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x234, lbl_8047D2B8 + 0x197);
                cur = next;
                ok = 1;
            }
            if (!ok) return 0;
        }
        {
            unsigned int next;
            unsigned int count = info[5];
            unsigned int bytes = count * 0x240;
            void *start = (void *)cur;
            next = (bytes + cur + 3) & ~3;
            if ((int)(next - end) > 0) {
                ok = 0;
            } else {
                unsigned int allocated;
                if (!start) Panic__Q24nw4r2dbFPCciPCce(lbl_804AA180, 0x43, lbl_804AA158);
                {
                    ArchivePlayerLock lock(self + 0xa0);
                    allocated = CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(self + 0x90, start, bytes, 0x240);
                }
                if (allocated != count) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x214, lbl_8047D2B8 + 0x197);
                cur = next;
                ok = 1;
            }
            if (!ok) return 0;
        }
        {
            unsigned int next;
            unsigned int count = info[1];
            unsigned int bytes = count * 0xf8;
            void *start = (void *)cur;
            next = (bytes + cur + 3) & ~3;
            if ((int)(next - end) > 0) {
                ok = 0;
            } else {
                unsigned int allocated;
                allocated = Create__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(self + 0xb8, start, bytes);
                if (allocated != count) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x254, lbl_8047D2B8 + 0x1c4);
                cur = next;
                ok = 1;
            }
            if (!ok) return 0;
        }
    }
    if (cur - (unsigned int)buf != (unsigned int)fn_8028CFBC((int)self, arc)) Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x155, lbl_8047D2B8 + 0x1f1);
    *(void **)(self + 0x10) = arc;
    *(void **)(self + 0xe0) = buf;
    *(unsigned int *)(self + 0xe4) = size;
    return 1;
}
#pragma cplusplus off


// --- auto/text_8028D184.c
#pragma push

#pragma pop

// --- auto/text_8028D5E8.c
#pragma push
int __ct__Q44nw4r3snd6detail10PlayerHeapFv(int p);
int Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(int p, int a, int n);
void __throw(int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8028D5E8(int self, unsigned int *size, unsigned int limit, int n) {
    unsigned int old = *size;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int x;
    if ((int)(((old + 0x23) & 0xfffffffc) - limit) > 0) {
        return 0;
    }
    c = (old + 0x23) & 0xfffffffc;
    *size = c;
    if (old != 0) {
        x = (unsigned int)&a;
        __ct__Q44nw4r3snd6detail10PlayerHeapFv(old);
    } else {
        x = 0;
        __throw(0, 0, 0);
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

extern void __ct__Q34nw4r3snd11SoundPlayerFv(char *);
extern void SetPlayableSoundCount__Q34nw4r3snd11SoundPlayerFi(char *, int);
extern void detail_AppendPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10PlayerHeap(char *, char *);
extern void detail_SetPlayableSoundLimit__Q34nw4r3snd11SoundPlayerFi(char *, int);
int fn_8028D6BC(char *self, void *arc, unsigned int *size, unsigned int limit)
{
    int info[2];
    int n;
    int i;
    int j;
    int r;
    char *obj;
    unsigned int start;

    n = GetPlayerCount__Q34nw4r3snd12SoundArchiveCFv(arc);
    start = *size;
    if ((int)(((start + n * 0x5c + 3) & ~3) - limit) > 0) {
        return 0;
    }
    *size = (start + n * 0x5c + 3) & ~3;
    *(char **)(self + 0x3c) = (char *)start;
    *(int *)(self + 0x38) = n;
    obj = (char *)start;
    for (i = 0; i < n; i++, obj += 0x5c) {
        if (obj != 0) {
            __ct__Q34nw4r3snd11SoundPlayerFv(obj);
        } else {
            __throw(0, 0, 0);
        }
        if (ReadPlayerInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(arc, i, info)) {
            SetPlayableSoundCount__Q34nw4r3snd11SoundPlayerFi(obj, info[0]);
            if (info[1] != 0) {
                for (j = 0; j < info[0]; j++) {
                    r = fn_8028D5E8((int)self, size, limit, info[1]);
                    if (r == 0) {
                        Warning__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x1b0, lbl_8047D2B8 + 0x259, i);
                    }
                    if (r == 0) {
                        return 0;
                    }
                    detail_AppendPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10PlayerHeap(obj, (char *)r);
                }
            }
        }
        detail_SetPlayableSoundLimit__Q34nw4r3snd11SoundPlayerFi(obj, 0);
    }
    return 1;
}

int fn_8028DF90(char **p)
{
    if (p[4] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x28f, lbl_8047D2B8 + 0x2cb);
    }
    return (int)p[4];
}

#pragma pop

// --- auto/text_8028D6BC.c
#pragma push
extern int GetPlayerCount__Q34nw4r3snd12SoundArchiveCFv(void *);
extern int ReadPlayerInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(void *, int, void *);
extern void __throw(int, int, int);
extern int fn_8028D5E8(int self, unsigned int *size, unsigned int limit, int n);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma pop

// --- auto/text_8028D824.c
#pragma push

#pragma pop

// --- auto/text_8028DF90.c
#pragma push
extern int detail_ReadSeqSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(void *, int, void *);
extern int detail_ReadBankInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8BankInfo(void *, int, void *);
extern void *__ct__Q44nw4r3snd6detail4BankFPCv(void *, void *);
extern void *__dt__Q44nw4r3snd6detail4BankFv(void *, int);
extern int NoteOn__Q44nw4r3snd6detail4BankCFRCQ44nw4r3snd6detail10NoteOnInfo(void *, int);
extern char lbl_80556570;
extern char lbl_804AA298[];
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
    unsigned int count = self->count;

    if (i >= count) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x295, lbl_8047D2B8 + 0x28a, i, 0);
    }
    return self->items + i * 0x5c;
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8028E04C(S8028E04C *self, int id)
{
    int b8[2];
    int b20[4];
    int b10[4];
    unsigned int i;
    int r;
    char *p;
    S8028E04C_o *o18 = self->a18;

    if (o18 != 0) {
        r = o18->vt->f08(o18);
        if (r != 0) {
            return r;
        }
    }
    r = self->a10->vt->f0c(self->a10, id);
    if (r != 0) {
        return r;
    }
    if (detail_ReadFileInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8FileInfo(self->a10, id, b10) == 0) {
        return 0;
    }
    for (i = 0; i < (unsigned int)b10[3]; i++) {
        if (detail_ReadFilePos__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(self->a10, id, i, b8) != 0) {
            int *t = (int *)self->a14;
            unsigned int k = b8[0];
            if (t == 0) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x316, lbl_8047D2B8 + 0x311);
                p = 0;
            } else if (k >= (unsigned int)t[0]) {
                p = 0;
            } else {
                p = (char *)t[k * 2 + 1];
            }
            if (p != 0) {
                if (detail_ReadGroupItemInfo__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(self->a10, b8[0], b8[1], b20) != 0) {
                    return (int)(p + b20[1]);
                }
            }
        }
    }
    return 0;
}
int fn_8028E1A4(void *obj, int id)
{
    S8028E1A4 *self = (S8028E1A4 *)obj;
    int b10[4];
    int b8[2];
    int b20[4];
    unsigned int i;
    int r;
    char *p;

    r = self->a10->vt->f10(self->a10);
    if (r != 0) {
        return r;
    }
    if (self->a18 != 0) {
        r = self->a18->vt->f0c(self->a18, id);
        if (r != 0) {
            return r;
        }
    }
    if (detail_ReadFileInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8FileInfo(self->a10, id, b10) == 0) {
        return 0;
    }
    for (i = 0; i < (unsigned int)b10[3]; i++) {
        if (detail_ReadFilePos__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(self->a10, id, i, b8) != 0) {
            S8028E1A4_tbl *t = self->a14;
            unsigned int idx = b8[0];
            if (t == 0) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x349, lbl_8047D2B8 + 0x366);
                p = 0;
            } else if (idx >= t->count) {
                p = 0;
            } else {
                p = (char *)t->e[idx].b;
            }
            if (p != 0) {
                if (detail_ReadGroupItemInfo__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(self->a10, b8[0], b8[1], b20) != 0) {
                    return (int)(p + b20[3]);
                }
            }
        }
    }
    return 0;
}

#pragma pop

// --- auto/text_8028E04C.c
#pragma push

#pragma pop

// --- auto/text_8028E1A4.c
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma pop

// --- auto/text_8028E2F8.c
#pragma push
extern void detail_SetupSoundImpl__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlPQ54nw4r3snd6detail10BasicSound11AmbientInfoPQ34nw4r3snd10SoundActorbPCQ44nw4r3snd14SoundStartable9StartInfo(int, int, int, int, int, int, int);
void fn_8028E2F8(int a, int b, int c, int d, int e)
{
    detail_SetupSoundImpl__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlPQ54nw4r3snd6detail10BasicSound11AmbientInfoPQ34nw4r3snd10SoundActorbPCQ44nw4r3snd14SoundStartable9StartInfo(a, b, c, 0, 0, d, e);
}

#pragma optimize_for_size off
#pragma inline_depth(0)
int fn_8028F360(char *self, char *sound, int a, int b, int mode, int a8, int a9, int a10, int a11)
{
    return 0;
}

#pragma pop

// --- auto/text_8028E30C.c
#pragma push

#pragma pop

// --- auto/text_8028F360.c
#pragma push
#pragma optimize_for_size off
#pragma inline_depth(0)
extern char lbl_804AA0E8[];
extern char lbl_804A9780[];
extern char lbl_804A975C[];
extern char lbl_804AA0DC[];
extern char lbl_804AA0B8[];
extern char lbl_804AA0AC[];
extern char lbl_804AA088[];
extern char lbl_804AA04C[];
extern char lbl_804AA028[];
extern char lbl_804AA07C[];
extern char lbl_804AA058[];
extern float lbl_8055D0E8;
extern double lbl_8055D0F0;
extern int Debug_GetWarningFlag__Q34nw4r3snd6detailFQ34nw4r3snd16DebugWarningFlag(int);
extern void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, int);
extern int detail_OpenFileStream__Q34nw4r3snd12SoundArchiveCFUlPvi(char *, int, int, int, void *, int);
extern int GetFreeSize__Q44nw4r3snd6detail10PlayerHeapCFv(int);
extern void Setup__Q44nw4r3snd6detail8SeqSoundFPQ44nw4r3snd6detail17SeqTrackAllocatorUlPQ44nw4r3snd6detail14NoteOnCallback(void *, void *, void *, void *);
extern void SetChannelPriority__Q44nw4r3snd6detail8SeqSoundFi(void *, int);
extern void SetReleasePriorityFix__Q44nw4r3snd6detail8SeqSoundFb(void *, unsigned char);
extern void SetSeqUserprocCallback__Q44nw4r3snd6detail8SeqSoundFPFUsPQ34nw4r3snd24SeqUserprocCallbackParamPv_vPv(void *, unsigned char);
extern void Prepare__Q44nw4r3snd6detail8SeqSoundFPCvlQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(void *, void *, int, void *, int);
extern void Prepare__Q44nw4r3snd6detail8SeqSoundFPQ34nw4r2ut10FileStreamlQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(void *, void *, int, int, int);
int __ct__Q44nw4r3snd6detail13SeqFileReaderFPCv(void *, void *);
int GetBaseAddress__Q44nw4r3snd6detail13SeqFileReaderCFv(void *);
int ReadOffsetByLabel__Q44nw4r3snd6detail13SeqFileReaderCFPCcPUl(void *, void *, void *);
int fn_80281DB0(int, void *, void *);
extern char lbl_804AA10C[];

#pragma pop

// --- auto/text_8028F840.c
#pragma push
#pragma optimize_for_size off
#pragma inline_depth(0)
extern char lbl_804AA0AC[];
extern char lbl_804AA088[];
extern char lbl_804AA04C[];
extern char lbl_804AA028[];
extern char lbl_804AA07C[];
extern char lbl_804AA058[];
extern float lbl_8055D0E8;
extern double lbl_8055D0F0;
extern int Debug_GetWarningFlag__Q34nw4r3snd6detailFQ34nw4r3snd16DebugWarningFlag(int);
extern void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, int);
extern void Setup__Q44nw4r3snd6detail9StrmSoundFPQ44nw4r3snd6detail14StrmBufferPooliUs(void *, void *, int, int);
extern int Prepare__Q44nw4r3snd6detail9StrmSoundFQ54nw4r3snd6detail10StrmPlayer15StartOffsetTypelPQ34nw4r2ut10FileStream(void *, int, int);
extern int detail_OpenFileStream__Q34nw4r3snd12SoundArchiveCFUlPvi(char *, int, int, int, void *, int);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027B2C0(void *, float);
void fn_8027B638(void *, int);
void fn_8027B674(void *, int);
void SetPanCurve__Q44nw4r3snd6detail10BasicSoundFQ44nw4r3snd6detail8PanCurve(void *, int);
extern char lbl_8047D2B8[];
#pragma pop

// --- auto/text_8028FB44.c
#pragma push
extern char lbl_8047D2B8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_8028E04C(S8028E04C *, int);
int Prepare__Q44nw4r3snd6detail9WaveSoundFPCvlQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypelPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(char *, int, int, char *, int, int, int, char *);
void fn_8027B2C0(void *, float);
void fn_8027B638(void *, int);
void fn_8027B674(void *, int);
void SetPanCurve__Q44nw4r3snd6detail10BasicSoundFQ44nw4r3snd6detail8PanCurve(void *, int);
void SetChannelPriority__Q44nw4r3snd6detail9WaveSoundFi(void *, int);
void SetReleasePriorityFix__Q44nw4r3snd6detail9WaveSoundFb(char *, unsigned char);

#pragma pop

#pragma optimize_for_size off
#pragma inline_depth(0)
int fn_8028FB44(char *self, char *sound, int fileId, int *a, char **fileStream, int startOffsetType, int startOffset)
{
    int data;
    int useFileOffset;
    int offset;

    if (fileStream == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x63f, lbl_8047D2B8 + 0x688);
    }
    data = fn_8028E04C((S8028E04C *)*(void **)(self + 0x24), fileId);
    if (data == 0) {
        return 4;
    }
    switch (startOffsetType) {
    case 0:
        useFileOffset = 1;
        offset = 0;
        break;
    case 1:
        useFileOffset = 0;
        offset = 0;
        break;
    default:
        useFileOffset = 0;
        offset = startOffset;
        break;
    }
    if (Prepare__Q44nw4r3snd6detail9WaveSoundFPCvlQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypelPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(sound, a[1], fileId, *fileStream, data, offset, useFileOffset, self + 0x24) == 0) {
        return 0xff;
    }
    if (sound == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x67e, lbl_8047D2B8 + 0x759);
    }
    if (a == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x67f, lbl_8047D2B8 + 0x77f);
    }
    fn_8027B2C0(sound, (float)a[4] / 127.0f);
    fn_8027B638(sound, a[6]);
    fn_8027B674(sound, a[5]);
    SetPanCurve__Q44nw4r3snd6detail10BasicSoundFQ44nw4r3snd6detail8PanCurve(sound, a[7]);
    SetChannelPriority__Q44nw4r3snd6detail9WaveSoundFi(sound, a[1]);
    SetReleasePriorityFix__Q44nw4r3snd6detail9WaveSoundFb(sound, *(unsigned char *)(a + 2));
    return 0;
}

#pragma optimize_for_size off
#pragma inline_depth(0)
void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int LoadGroup__Q44nw4r3snd6detail18SoundArchiveLoaderFUlPQ34nw4r3snd22SoundMemoryAllocatablePPvUl(void *, int, unsigned int, void **, unsigned int);
extern int __ct__Q44nw4r3snd6detail18SoundArchiveLoaderFRCQ34nw4r3snd12SoundArchive(void *, void *);
extern void *__dt__Q44nw4r3snd6detail18SoundArchiveLoaderFv(void *, int);
int fn_8028FCE8(int *self, unsigned int id, void *allocatable, unsigned int blockSize)
{
    char loader[0x20];
    void *waveBuffer;
    int *group;
    int *info;

    if (self[4] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x697, lbl_8047D2B8 + 0x2e3);
    }
    if (blockSize & 0xf0000000) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x698, lbl_8047D2B8 + 0x82b, blockSize);
    }
    if ((self[4] == 0 ? 0 : IsAvailable__Q34nw4r3snd12SoundArchiveCFv((void *)self[4])) == 0) {
        return 0;
    }
    if (id >= (unsigned int)GetGroupCount__Q34nw4r3snd12SoundArchiveCFv((void *)self[4])) {
        return 0;
    }
    if (self[5] != 0) {
        if (id < (unsigned int)self[5]) {
            info = (int *)(self[5] + id * 8);
            if (info[1] != 0) {
                return 1;
            }
        }
    }
    if (allocatable == 0) {
        return 0;
    }
    __ct__Q44nw4r3snd6detail18SoundArchiveLoaderFRCQ34nw4r3snd12SoundArchive(loader, (void *)self[4]);
    group = (int *)LoadGroup__Q44nw4r3snd6detail18SoundArchiveLoaderFUlPQ34nw4r3snd22SoundMemoryAllocatablePPvUl(loader, id, (unsigned int)allocatable, &waveBuffer, blockSize);
    if (group == 0) {
        __dt__Q44nw4r3snd6detail18SoundArchiveLoaderFv(loader, -1);
        return 0;
    }
    if (self[5] == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x330, lbl_8047D2B8 + 0x3c3);
    } else if (id >= (unsigned int)self[5]) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x334, lbl_8047D2B8 + 0x418, id);
    }
    ((int *)self[5])[id * 2 + 1] = (int)group;
    info = (int *)(self[5] + id * 8);
    if (self[5] == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x363, lbl_8047D2B8 + 0x457);
    } else if (id >= (unsigned int)self[5]) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x367, lbl_8047D2B8 + 0x418, id);
    }
    ((int *)self[5])[id * 2 + 2] = (int)waveBuffer;
    __dt__Q44nw4r3snd6detail18SoundArchiveLoaderFv(loader, -1);
    return 1;
}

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

} // extern "C"

#pragma cplusplus on
// nw4r::snd::SoundArchivePlayer::InvalidateData(const void*, const void*)
namespace nw4r { namespace snd {

void SoundArchivePlayer::InvalidateData(const void* pBegin, const void* pEnd)
{
    char *p = (char *)this;
    unsigned int lo = (unsigned int)pBegin;
    unsigned int hi = (unsigned int)pEnd;
    Unk8028FF54_Hdr *hdr = *(Unk8028FF54_Hdr **)(p + 0x14);
    unsigned int i;
    Unk8028FF54_El *e;

    if (hdr == 0)
        return;

    i = 0;
    e = hdr->arr;
    while (i < hdr->count) {
        if (lo > e->unk0) {
            e++;
            i++;
            continue;
        }
        if (e->unk0 > hi) {
            e++;
            i++;
            continue;
        }
        e->unk0 = 0;
        e++;
        i++;
    }
}

// nw4r::snd::SoundArchivePlayer::InvalidateWaveData(const void*, const void*)
void SoundArchivePlayer::InvalidateWaveData(const void* pBegin, const void* pEnd)
{
    Unk8028FF54 *p = (Unk8028FF54 *)this;
    unsigned int a = (unsigned int)pBegin;
    unsigned int b = (unsigned int)pEnd;
    int i;

    if (p->hdr == 0)
        return;
    for (i = 0; i < p->hdr->count; i++) {
        if (a <= p->hdr->arr[i].unk0 && p->hdr->arr[i].unk0 <= b)
            p->hdr->arr[i].unk0 = 0;
    }
}

}} // namespace nw4r::snd
#pragma cplusplus reset

#pragma use_lmw_stmw off
#pragma optimize_for_size off
#pragma inline_depth(0)
int fn_8028FFFC(int *self, char *p, int unused, int arg)
{
    int ids[2];
    int info[8];
    int bank[4];
    int *arc;
    int r;
    int b;

    arc = (int *)self[1];
    r = arc[4] == 0 ? 0 : IsAvailable__Q34nw4r3snd12SoundArchiveCFv((void *)arc[4]);
    if (r == 0) {
        return 0;
    }
    arc = (int *)self[1];
    if (arc[4] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x28f, lbl_8047D2B8 + 0x2cb);
    }
    arc = (int *)arc[4];
    if (detail_ReadSeqSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(arc, *(int *)(p + 0xcc), info) == 0) {
        return 0;
    }
    if (detail_ReadBankInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8BankInfo(arc, info[1], ids) == 0) {
        return 0;
    }
    r = fn_8028E04C((S8028E04C *)self[1], ids[0]);
    if (r == 0) {
        return 0;
    }
    __ct__Q44nw4r3snd6detail4BankFPCv(bank, (void *)r);
    b = (int)fn_8028E1A4((void *)self[1], ids[0]);
    if (b == 0) {
        __dt__Q44nw4r3snd6detail4BankFv(bank, -1);
        return 0;
    }
    if (b == 0) {
        Panic__Q24nw4r2dbFPCciPCce((const char *)&lbl_80556570, 0x32, lbl_804AA298);
    }
    bank[3] = b;
    r = NoteOn__Q44nw4r3snd6detail4BankCFRCQ44nw4r3snd6detail10NoteOnInfo(bank, arg);
    __dt__Q44nw4r3snd6detail4BankFv(bank, -1);
    return r;
}
#ifdef __MWERKS__
char lbl_8047D2B8[];
#else
extern char lbl_8047D2B8[];
#endif
extern int IsAvailable__Q34nw4r3snd12SoundArchiveCFv(void *);
extern int fn_8028E1A4(void *, int);
extern void __ct__Q44nw4r3snd6detail13WsdFileReaderFPCv(void *, int);
extern int ReadWaveSoundInfo__Q44nw4r3snd6detail13WsdFileReaderCFPQ44nw4r3snd6detail13WaveSoundInfoi(void *, int, int);
extern int ReadWaveSoundNoteInfo__Q44nw4r3snd6detail13WsdFileReaderCFPQ44nw4r3snd6detail17WaveSoundNoteInfoii(void *, int, int, int);
extern int ReadWaveInfo__Q44nw4r3snd6detail13WsdFileReaderCFiPQ44nw4r3snd6detail8WaveInfoPCv(void *, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80290170(char *self, int a2, int a3, int a4, int a5, int a6, int a7, int a9)
{
    int r31;
    char buf[24];
    int x;
    int y;
    int z;

    x = 0;
    if (*(int *)(*(int *)(self + 4) + 0x10) == 0) {
        x = 0;
    } else {
        x = IsAvailable__Q34nw4r3snd12SoundArchiveCFv((void *)*(int *)(*(int *)(self + 4) + 0x10));
    }
    if (!x) {
        return 0;
    }
    y = x;
    y = *(int *)(*(int *)(self + 4) + 0x10);
    if (y == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047D2B8, 0x28f, lbl_8047D2B8 + 0x2cb);
    }
    z = fn_8028E1A4((void *)*(int *)(self + 4), a9);
    r31 = z;
    if (z == 0)
        return 0;
    __ct__Q44nw4r3snd6detail13WsdFileReaderFPCv(buf, a5);
    if (ReadWaveSoundInfo__Q44nw4r3snd6detail13WsdFileReaderCFPQ44nw4r3snd6detail13WaveSoundInfoi(buf, a2, a6) == 0)
        return 0;
    if (ReadWaveSoundNoteInfo__Q44nw4r3snd6detail13WsdFileReaderCFPQ44nw4r3snd6detail17WaveSoundNoteInfoii(buf, a3, a6, a7) == 0)
        return 0;
    return ReadWaveInfo__Q44nw4r3snd6detail13WsdFileReaderCFiPQ44nw4r3snd6detail8WaveInfoPCv(buf, *(int *)a3, a4, r31);
}
// --- auto/text_8028FFFC.c
#pragma push

#pragma pop

// --- auto/text_80290170.c
#pragma push

#pragma pop
