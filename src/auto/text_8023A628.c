// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void *fn_80158654(void);
extern void fn_8015DFA0(void *, int);
extern int fn_80073208(void *);
extern void *fn_800733DC(int, void *);
extern void __ct__Q34nw4r3snd14Sound3DManagerFv(void *);
extern void fn_8007347C(void *, void *);
extern void __throw(int, int, int);
extern char lbl_804D9398[];
extern int GetRequiredMemSize__Q34nw4r3snd14Sound3DManagerFPCQ34nw4r3snd12SoundArchive(void *, int);
extern void *fn_8007342C(int, void *);
extern void Setup__Q34nw4r3snd14Sound3DManagerFPCQ34nw4r3snd12SoundArchivePvUl(void *, int, void *, int);
extern void PSMTXIdentity(float *);
extern void SetMatrix__Q34nw4r3snd15Sound3DListenerFRCQ34nw4r4math5MTX34(void *, void *);
extern void SetMaxVolumeDistance__Q34nw4r3snd15Sound3DListenerFf(void *, float);
extern void SetUnitDistance__Q34nw4r3snd15Sound3DListenerFf(void *, float);
extern void SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(void *, float);
extern int *fn_8015DFC0(void *, int);
extern void fn_8015DFB0(void *, int);
extern void SetPosition__Q34nw4r3snd12Sound3DActorFRCQ34nw4r4math4VEC3(void *, void *);
extern void __ct__Q34nw4r3snd12Sound3DActorFRQ34nw4r3snd18SoundArchivePlayerRQ34nw4r3snd14Sound3DManager(void *, void *, void *);
extern const float lbl_8055CA18, lbl_8055CA1C;
extern char lbl_804985B0[], lbl_8049858C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
int fn_8023A628(char *self, int idx, char *out, void *pos, void *heap)
{
    float mtx[12];
    void *a, *b;
    int t0, t1, t2, t3, t4;
    int cnt;
    char *ent;
    void *arch;
    char *p;

    *(unsigned char *)(self + 0x4c44) = 1;
    OSLockMutex(self + 0x4ad4);
    *(unsigned char *)(self + 0x4c44) = 0;
    fn_8015DFA0(fn_80158654(), idx);
    t0 = fn_80073208(heap);
    a = fn_800733DC(0x28, heap);
    if (a != 0) {
        __ct__Q34nw4r3snd14Sound3DManagerFv(a);
    }
    fn_8007347C(a, heap);
    __throw(0, 0, 0);
    *(void **)(out + 4) = a;
    ent = *(char **)(lbl_804D9398 + 0x28) + idx * 0x150;
    arch = ent + 8;
    t1 = fn_80073208(heap);
    cnt = GetRequiredMemSize__Q34nw4r3snd14Sound3DManagerFPCQ34nw4r3snd12SoundArchive(*(void **)(out + 4), *(int *)(ent + 4));
    *(void **)(out + 0x74) = fn_8007342C(cnt, heap);
    Setup__Q34nw4r3snd14Sound3DManagerFPCQ34nw4r3snd12SoundArchivePvUl(*(void **)(out + 4), *(int *)(ent + 4), *(void **)(out + 0x74), cnt);
    *(int *)(*(char **)(out + 4) + 0x1c) = 0x20;
    t2 = fn_80073208(heap);
    b = fn_800733DC(0x80, heap);
    if (b != 0) {
        __ct__Q34nw4r3snd12Sound3DActorFRQ34nw4r3snd18SoundArchivePlayerRQ34nw4r3snd14Sound3DManager(b, arch, *(void **)(out + 4));
    }
    fn_8007347C(b, heap);
    __throw(0, 0, 0);
    *(void **)(out + 8) = b;
    t3 = fn_80073208(heap);
    PSMTXIdentity(mtx);
    SetMatrix__Q34nw4r3snd15Sound3DListenerFRCQ34nw4r4math5MTX34(out + 0xc, mtx);
    SetMaxVolumeDistance__Q34nw4r3snd15Sound3DListenerFf(out + 0xc, lbl_8055CA18);
    SetUnitDistance__Q34nw4r3snd15Sound3DListenerFf(out + 0xc, lbl_8055CA1C);
    SetInteriorSize__Q34nw4r3snd15Sound3DListenerFf(out + 0xc, lbl_8055CA1C);
    SetPosition__Q34nw4r3snd12Sound3DActorFRCQ34nw4r4math4VEC3(*(void **)(out + 8), pos);
    t4 = fn_80073208(heap);
    p = (char *)fn_80158654();
    *fn_8015DFC0(p, idx) = 0;
    OSUnlockMutex(self + 0x4ad4);
    return 1;
}
