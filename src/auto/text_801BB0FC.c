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
