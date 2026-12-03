// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VObj VObj;
struct VObj {
    void* v0;
    void* v1;
    void* v2;
    void* v3;
    void* v4;
    void (*v5)(void*);
};

void fn_803892C4(void* p, void* a);
void fn_8038F2AC(char* p, void* a) {
    int off = 0;
    int i = 0;
    for (; i < *(unsigned char*)(p + 0x104); i++) {
        void* obj = *(void**)(*(char**)(p + 0x100) + off + 4);
        void** vt = *(void***)obj;
        (*(void (**)(void*, void*))(*(char**)obj + 0x14))(obj, a);
        off += 8;
    }
    fn_803892C4(p, a);
}
