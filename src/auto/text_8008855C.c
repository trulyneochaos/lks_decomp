// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Cnt Cnt;
typedef struct Mgr Mgr;

struct Cnt {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
};

struct Mgr {
    void *vt;
    void *vt2;
    Cnt *unk8;
    int unkC;
    int unk10;
    float val;
};

struct Node {
    int unk0;
    int unk4;
    int unk8;
    int flag;
    int unk10;
    int unk14;
    int unk18;
    float val;
};

extern float lbl_80558B18;
extern int lbl_805575D8(int, int);
extern int fn_80181410(Mgr *, int);

void fn_8008855C(Mgr *this) {
    char *cur = (char *)this;
    char *entry = (char *)this;
    int i;
    Cnt *cnt = *(Cnt **)((char *)this + 8);

    if (cnt == 0) {
        return;
    }
    for (i = 0; i < cnt->unk18; i++) {
        if (*(int *)(cur + 0xc) != 0) {
            ((void (*)(Cnt *, int, float))(*(void ***)cnt)[0x12])(cnt, i, *(float *)(cur + 0x20));
        }
        cur += 4;
    }
    for (i = 0; i < (*(Cnt **)((char *)this + 8) ? (*(Cnt **)((char *)this + 8))->unk18 : 0); i++) {
        if (*(int *)(entry + 0xc) != 0 && *(float *)(entry + 0x20) >= lbl_80558B18) {
            *(int *)(entry + 0xc) = 0;
            ((int (*)(void *, int))(*(void ***)(*(void **)((char *)this + 8)))[0x10])(*(void **)((char *)this + 8), i);
        }
        entry += 4;
    }
}
