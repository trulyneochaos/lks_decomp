// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007BA14(void*);
void fn_801544D8(void* p) {
    unsigned int* obj = *(unsigned int**)((char*)p + 0x8c);
    (*(void (**)(unsigned int*))(*(unsigned int*)obj + 0x38))(obj);
}

void fn_801544EC(void* p) {
    unsigned int* obj = *(unsigned int**)((char*)p + 0x8c);
    (*(void (**)(unsigned int*))(*(unsigned int*)obj + 0x34))(obj);
}

int fn_80154500(void* p) { return fn_8007BA14(*(void**)((char*)p + 0x8c)); }

int fn_8007BA5C(void*);
int fn_80154508(void* p) { return fn_8007BA5C(*(void**)((char*)p + 0x8c)); }

typedef struct Unk801544D8VT {
    void (*entry[0x20])(void);
} Unk801544D8VT;

typedef struct Unk801544D8Obj {
    Unk801544D8VT *vtbl;
} Unk801544D8Obj;

int fn_8007FD08(void*);
int fn_80154510(void* p) { return fn_8007FD08(*(void**)((char*)p + 0x8c)); }

void fn_80154518(void* p) {
    unsigned int* obj = *(unsigned int**)((char*)p + 0x8c);
    (*(void (**)(unsigned int*))(*(unsigned int*)obj + 0x64))(obj);
}

