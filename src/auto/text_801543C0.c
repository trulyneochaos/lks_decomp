// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007F5C0(void*);
void fn_801543C0(void* p, float* out) {
    float* s = (float*)((char*)*(void**)((char*)p + 0x8c) + 0x24);
    out[0] = s[0];
    out[1] = s[1];
    out[2] = s[2];
}

void fn_801543E0(void* p) {
    (*(void (**)(void))(*(unsigned int*)*(unsigned int**)((char*)p + 0x8c) + 0x20))();
}

int fn_801543F4(void* p) { return fn_8007F5C0(*(void**)((char*)p + 0x8c)); }

int fn_800E3348(void*);
int fn_801543FC(void* p) { return fn_800E3348(*(void**)((char*)p + 0x8c)); }

int fn_800E3418(void*);
int fn_80154404(void* p) { return fn_800E3418(*(void**)((char*)p + 0x8c)); }

int fn_80154434(void* p) {
    return *(int*)((char*)p + 0x90);
}

