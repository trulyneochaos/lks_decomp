// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct BB0FCAllocatorBase {
    char padding[0x20];
};

class BB0FCAllocator : public BB0FCAllocatorBase {
public:
    virtual void v08();
    virtual void *v0C(unsigned int size);
};

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80064D00(void *);
extern "C" void fn_800721F4(void *, void *, unsigned int);
extern "C" char *fn_80064D7C(void *, BB0FCAllocator *);
extern "C" void fn_801BA578(void *, unsigned int *);
extern "C" char *fn_801BB0FC(char *self, void *source, unsigned int size, BB0FCAllocator *allocator)
{
    if (fn_80064D00(source)) {
        void *buffer = allocator->v0C(size);
        fn_800721F4(buffer, source, size);
        char *loaded = fn_80064D7C(buffer, allocator);
        *(char **)(self + 0x1dc) = loaded;
        unsigned int value = *(unsigned int *)(loaded + 0x20);
        fn_801BA578(self, &value);
        loaded = *(char **)(self + 0x1dc);
        *(unsigned int *)(self + 0x1d8) = *(unsigned int *)(loaded + 0x20);
        return loaded;
    }
    return 0;
}
