// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VTable {
    void (*d0)(void);
    void (*d0c)(void);
    int (*is34)(void);
    int (*is128)(void);
    int (*f20)(void *, void *);
    void (*f14)(void *);
} VTable;

typedef struct Obj {
    VTable *vt;
} Obj;
