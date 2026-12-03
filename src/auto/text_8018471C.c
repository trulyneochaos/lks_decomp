// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80073E74(void *, unsigned, void *);
extern int fn_801848C0(void *, void *, int);
extern void fn_800740F8(void *, int, int);
#pragma cplusplus on
extern "C" void fn_8018471C(char *self, void *allocator, unsigned count, int parameter)
{
    class Allocator {
        char storage[0x20];
    public:
        virtual void reserved() = 0;
        virtual void *allocate(unsigned) = 0;
    };
    if (allocator != 0) {
        void *buffer = ((Allocator *)allocator)->allocate(count * 8);
        *(void **)(self + 0x158) = buffer;
        if (buffer != 0) {
            fn_80073E74(self, count, buffer);
            fn_801848C0(self + 0x1b0, allocator, parameter);
            fn_800740F8(self, *(int *)(self + 0x1b4), *(int *)(self + 0x1b0));
        }
    }
}
#pragma cplusplus reset
