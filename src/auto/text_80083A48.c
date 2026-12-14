// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int (*fn_80083A48_vfn)(int, int);

typedef struct Fn80083A48_Vt Fn80083A48_Vt;

struct Fn80083A48_Vt {
    char pad[8];
    void (*fn)(void *, void *);
};

typedef struct Fn80083A48_S {
    char pad[0x20];
    Fn80083A48_Vt *vt;
} Fn80083A48_S;

int List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, int);
void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
