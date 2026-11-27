// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007F5C0(void*);
void fn_801543C0(void* p, float* out) {
    float* s = (float*)((char*)*(void**)((char*)p + 0x8c) + 0x24);
    out[0] = s[0];
    out[1] = s[1];
    out[2] = s[2];
}

typedef void (*Fn)(void);
void fn_801543E0(void* p) {
    void* o = *(void**)((char*)p + 0x8c);
    (*(void (**)(void*))(*(char**)o + 0x20))(o);
}

int fn_801543F4(void* p) { return fn_8007F5C0(*(void**)((char*)p + 0x8c)); }

int fn_800E3348(void*);
int fn_801543FC(void* p) { return fn_800E3348(*(void**)((char*)p + 0x8c)); }

int fn_800E3418(void*);
int fn_80154404(void* p) { return fn_800E3418(*(void**)((char*)p + 0x8c)); }

void fn_8015440C(void* p) {
    void* o = *(void**)((char*)p + 0x8c);
    (*(void (**)(void*))(*(char**)o + 0xa0))(o);
}

void fn_80154420(void* p) {
    void* o = *(void**)((char*)p + 0x8c);
    (*(void (**)(void*))(*(char**)o + 0xa4))(o);
}

int fn_80154434(void* p) {
    return *(int*)((char*)p + 0x90);
}

void fn_8015443C(void) {
}

void fn_8008877C(void*);
void fn_8008877C(void*);
void fn_80154440(void* p) {
    fn_8008877C((char*)*(void**)((char*)p + 0x8c) + 0x138);
}

