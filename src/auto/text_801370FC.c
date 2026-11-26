// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014D080(void*);
extern int fn_8014ECBC(void*);
int fn_801370FC(void* a, void* p) {
    return fn_8014D080(*(void**)((char*)p + 0xc));
}

extern int fn_8014D094(void*);
int fn_80137104(void* a, void* p) {
    return fn_8014D094(*(void**)((char*)p + 0xc));
}

extern int fn_8014E018(void*);
int fn_8013710C(void* a, void* p) {
    return fn_8014E018(*(void**)((char*)p + 0xc));
}

int fn_80137114(void* a, void* p) {
    void* q = *(void**)((char*)p + 0x10);
    if (q == 0) {
        return 0;
    }
    return fn_8014D080(q);
}

int fn_80137130(void* a, void* p) {
    void* q = *(void**)((char*)p + 0x10);
    if (q == 0) {
        return 0;
    }
    return fn_8014D094(q);
}

int fn_8013714C(void* a, void* p) {
    int v = *(unsigned short*)((char*)p + 4) & 0xff;
    if (v == 0) {
        return 0;
    }
    return fn_8014ECBC((void*)v);
}

