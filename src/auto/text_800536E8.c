// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj800536E8 Obj800536E8;
typedef struct VT800536E8 VT800536E8;

struct VT800536E8 {
    char pad[0x34];
    void (*v34)(Obj800536E8 *, int, int);
};

struct Obj800536E8 {
    VT800536E8 *vtbl;
    char pad[4];
};

