// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void fn_80107B30(void *event);
extern "C" void fn_801070E8(void *event, void *arg);
extern "C" void *fn_8008B3B8(void);
extern "C" void fn_80107BDC(void *manager, void *event);
extern "C" void *dtor_80068304(void *event, int mode);

class Event80107E80 {
    unsigned int storage[0xb0 / sizeof(unsigned int)];

public:
    Event80107E80(void *arg)
    {
        fn_80107B30(this);
        fn_801070E8(this, arg);
    }

    ~Event80107E80() { dtor_80068304(this, 0); }
};

extern "C" void fn_80107E80(void *self, void *arg)
{
    Event80107E80 event(arg);

    fn_80107BDC(fn_8008B3B8(), &event);
}
#pragma cplusplus reset
