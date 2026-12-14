// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef void (*VtFn)(void *, void *, int, int, int);

typedef struct {
    VtFn fn0;
    VtFn fn1;
    VtFn fn2;
    VtFn fn3;
} Vtbl;

typedef struct {
    char pad[0x660];
    char c[0x1a0];
} Obj;

typedef struct {
    char pad[0x814];
    void *p814;
} Obj0;

extern char lbl_80471B9D[];
extern char lbl_804A5882[];
extern char lbl_804A5893[];
extern void *lbl_80555E84;
