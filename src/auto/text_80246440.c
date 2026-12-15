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

extern int TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(void* obj, int flag);
extern const float lbl_8055CA88;
void fn_80246440(AnmSys* p)
{
    int i;
    void** arr;

    for (i = 0; i < p->count; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(p->anms[i], 4)) {
            ((void (**)(void*))*(void***)p->anms[i])[0x34 / 4]((void*)p->anms[i]);
        }
    }
    for (i = 0; i < p->count1c; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(p->unk1c[i], 4)) {
            ((void (**)(void*))*(void***)p->unk1c[i])[0x34 / 4]((void*)p->unk1c[i]);
        }
    }
    for (i = 0; i < p->count24; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(p->unk24[i], 4)) {
            ((void (**)(void*))*(void***)p->unk24[i])[0x34 / 4]((void*)p->unk24[i]);
        }
    }
    for (i = 0; i < p->count2c; i++) {
        if (TestAnmFlag__Q34nw4r3g3d6AnmObjCFQ44nw4r3g3d6AnmObj7AnmFlag(p->unk2c[i], 4)) {
            ((void (**)(void*))*(void***)p->unk2c[i])[0x34 / 4]((void*)p->unk2c[i]);
        }
    }
    p->f34 = lbl_8055CA88;
    p->h10w = 0x10000 - 1;
}
