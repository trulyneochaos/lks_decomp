// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct ScnObj ScnObj;
typedef struct ScnObjVtbl {
    void *dummy[2];
    void (*G3dProc)(ScnObj *self, unsigned int task, unsigned int param, void *pInfo);
} ScnObjVtbl;

typedef struct ScnObj {
    ScnObjVtbl *vtbl;
    unsigned int dummy[2];
    float mtxLocal[12];
    float mtxWorld[12];
    float mtxView[12];
    char aabb[0x30];
    unsigned int flags;
    unsigned char pad[4];
    void *mpFuncObjExec;
    unsigned char mCallbackTiming;
    unsigned char mCallbackDeleteOption;
    unsigned short mCallbackExecOpMask;
    char pad2[2];
    void *mpParent;
    void **mpChild;
    unsigned int mChildCount;
} ScnObj;

static inline void checkCallback(ScnObj *self, int timing, unsigned int param, void *pInfo)
{
    void *cb = self->mpFuncObjExec;
    if (cb != 0 && (self->mCallbackExecOpMask & 1) && (self->mCallbackTiming & timing)) {
        ((void (*)(void *, int, ScnObj *, unsigned int, void *))(*(void **)(*(char **)cb + 0xc)))(cb, timing, self, param, pInfo);
    }
}

extern void fn_8031FB58(ScnObj *self, void *a, void *b);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void PSMTXConcat(float *a, float *b, float *c);
extern char lbl_8048C6C0[];
void fn_8031FCA4(ScnObj *self, unsigned int task, unsigned int param, void *pInfo)
{
    unsigned int p = param;
    unsigned int i;
    ScnObj *c;

    switch (task) {
    case 1:
        checkCallback(self, 1, param, pInfo);
        ((void (*)(ScnObj *, void *, unsigned int *))(*(void **)((char *)self->vtbl + 0x30)))(self, pInfo, &p);
        checkCallback(self, 2, p, pInfo);
        break;
    case 2:
        PSMTXConcat((float *)pInfo, &self->mtxLocal[0], &self->mtxWorld[0]);
        checkCallback(self, 2, p, pInfo);
        break;
    case 3:
        checkCallback(self, 4, p, pInfo);
        break;
    case 4:
        for (i = 0; i < self->mChildCount; i++) {
            c = (ScnObj *)self->mpChild[i];
            ((void (*)(ScnObj *, unsigned int, unsigned int, void *))(*(void **)((char *)c->vtbl + 0xc)))(c, task, param, pInfo);
        }
        break;
    case 5:
        for (i = 0; i < self->mChildCount; i++) {
            c = (ScnObj *)self->mpChild[i];
            ((void (*)(ScnObj *, unsigned int, unsigned int, void *))(*(void **)((char *)c->vtbl + 0xc)))(c, 2, param, pInfo);
        }
        break;
    case 8:
        for (i = 0; i < self->mChildCount; i++) {
            c = (ScnObj *)self->mpChild[i];
            ((void (*)(ScnObj *, unsigned int, unsigned int, void *))(*(void **)((char *)c->vtbl + 0xc)))(c, 1, param, pInfo);
        }
        break;
    case 0x10000:
        if (self->dummy[0] == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C6C0, 0x311, lbl_8048C6C0 + 0xf);
        }
        self->dummy[0] = param;
        break;
    case 0x10001:
        self->dummy[0] = 0;
        break;
    case 0x10003:
        ((void (*)(ScnObj *, void *))(*(void **)((char *)self->vtbl + 0x3c)))(self, pInfo);
        break;
    }
}
