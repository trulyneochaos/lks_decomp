// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int pad[8];
    void* (*slot20)(void*, int);
} Vtbl;

typedef void* (*Fn)(void*, int);
void fn_8038846C(void* self, int a, int b)
{
    void* o = (*(Fn)(*(int*)self + 0x20))(self, a);
    if (o != 0) {
        *(unsigned char*)((char*)o + 0xe) = b == 0;
    }
}
