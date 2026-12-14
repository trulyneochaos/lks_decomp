// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object800D31DC {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual int GetType();

    char unk_04[0x1c];
    int id;
};

struct Search800D31DC {
    int id;
    int count;
};

extern "C" int fn_800D31DC(Object800D31DC* object, Search800D31DC* search);
extern "C" void* fn_80059AB4(void);
extern "C" void fn_80090110(char* list, int (*f)(Object800D31DC*, Search800D31DC*), Search800D31DC* arg);
