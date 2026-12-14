// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct TypeObjVt {
    void (*pad0)(void);
    void (*pad1)(void);
    void (*pad2)(void);
    void (*pad3)(void);
    void (*pad4)(void);
    const char *(*GetTypeName)(void);
} TypeObjVt;

typedef struct TypeObj {
    TypeObjVt *vt;
} TypeObj;

