// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Dispatch8031C520 {
    void (*unk_0x0)();
    void (*unk_0x4)();
    void (*unk_0x8)();
    void (*unk_0xc)();
    void (*unk_0x10)();
    unsigned int (*unk_0x14)(void);
} Dispatch8031C520;

extern "C" unsigned int fn_8031C520(void* self) {
    unsigned int (*fn)(void*);
    fn = *(unsigned int (**)(void*))((char*)*(void**)self + 0x14);
    return fn(self) + 4;
}
