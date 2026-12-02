// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch801550E4 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14(int*);
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
};
#pragma cplusplus reset

typedef struct Vec801550E4 {
    int x, y, z;
} Vec801550E4;

void fn_80153584(void* p, void* q);
void fn_801550E4(unsigned char* self, int* src)
{
    int local[3];
    const int* s = src;
    if (self[0x88]) {
        local[0] = s[0];
        local[1] = s[1];
        local[2] = s[2];
        fn_80153584(self, local);
        (*(void (**)(void*, void*))(**(int**)(self + 0x8c) + 0x14))(*(void**)(self + 0x8c), local);
    } else {
        (*(void (**)(void*))(**(int**)(self + 0x8c) + 0x14))(*(void**)(self + 0x8c));
    }
}
