// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    unsigned short h10w;
    char pad2[2];
    void** anms;
    int count;
    void** unk1c;
    int count1c;
    void** unk24;
    int count24;
    void** unk2c;
    int count2c;
    float f34;
} AnmSys;

typedef void (*ReleaseFn)(void*);

void release_anm(void* obj)
{
    ((void (**)(void*, int))(*(void***)obj))[0x34 / 4](obj, 0);
}

static void update_list(void** arr, int n)
{
    int i;

    for (i = 0; i < n; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(arr[i], 4)) {
            release_anm(arr[i]);
        }
    }
}

extern int TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(void* obj, int flag);
extern const float lbl_8055CA88;
typedef void (*ReleaseFn)(void*);
extern void release_anm(void* obj);
void fn_80246440(AnmSys* p)
{
    int i;
    int n;

    n = p->count;
    for (i = 0; i < n; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(p->anms[i], 4)) {
            release_anm(p->anms[i]);
        }
    }
    n = p->count1c;
    for (i = 0; i < n; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(p->unk1c[i], 4)) {
            release_anm(p->unk1c[i]);
        }
    }
    n = p->count24;
    for (i = 0; i < n; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(p->unk24[i], 4)) {
            release_anm(p->unk24[i]);
        }
    }
    n = p->count2c;
    for (i = 0; i < n; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(p->unk2c[i], 4)) {
            release_anm(p->unk2c[i]);
        }
    }
    p->f34 = lbl_8055CA88;
    p->h10w = 0xFFFF;
}
