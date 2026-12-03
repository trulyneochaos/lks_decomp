// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x24];
    short (*get)(void *);
} Vtbl;

typedef struct {
    void *vtable;
} Obj;

extern short lbl_8055AA38;
