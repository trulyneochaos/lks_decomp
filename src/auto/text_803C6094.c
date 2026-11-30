// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct ProcessInfo {
    void *exception;
    char *TOC;
    int active;
} ProcessInfo;

typedef struct ExcEntry {
    unsigned int a;
    unsigned int b;
    unsigned int start;
    unsigned int size;
} ExcEntry;

typedef struct FragOut {
    unsigned int a, b, c, d, e, f, g, h;
} FragOut;

typedef struct ProcessInfo2 {
    ExcEntry *exception;
    unsigned int TOC;
    int active;
} ProcessInfo2;

static ProcessInfo fragmentinfo[1];

int __register_fragment(void *exception, char *TOC) {
    ProcessInfo *f = fragmentinfo;
    if (f->active == 0) {
        f->exception = exception;
        f->TOC = TOC;
        f->active = 1;
        return 0;
    }
    return -1;
}

#pragma global_optimizer off
void __unregister_fragment(int fragmentID) {
    ProcessInfo *f;
    if (fragmentID >= 0 && fragmentID < 1) {
        f = &fragmentinfo[fragmentID];
        f->exception = 0;
        f->TOC = 0;
        f->active = 0;
    }
}
#pragma global_optimizer reset
