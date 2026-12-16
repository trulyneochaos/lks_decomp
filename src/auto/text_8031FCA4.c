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
    char pad2[4];
    void *mpParent;
    void *mpChild[1];
    unsigned int mChildCount;
} ScnObj;
