// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct AnmObjCtx {
    unsigned int mValue;
} AnmObjCtx;

typedef struct AnmObjVt {
    char pad[0x40];
    int (*IsValid)(void *self, AnmObjCtx *pCtx);
} AnmObjVt;
