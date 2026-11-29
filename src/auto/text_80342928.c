#pragma cplusplus on

struct PoolStorage80342928 {
    char unk00[0x20];
};

class Pool80342928 : public PoolStorage80342928 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void release(void *entry);
};

struct Manager80342928 {
    char unk00[0xa4];
    Pool80342928 pool;
};

struct Handle80342928 {
    char unk00[4];
    void *entry;
};
// split_file divides it into the game's real files (file_status shows its range).

extern "C" Manager80342928 *fn_800651A8(void);
extern "C" void fn_80342928(Handle80342928 *self)
{
    if (self->entry != 0) {
        Manager80342928 *manager = fn_800651A8();
        manager->pool.release(self->entry);
        self->entry = 0;
    }
}
