// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object800BD794 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual int slot20();

    unsigned char unk04[0x14];
    unsigned char unk18;
};

int fn_800BD794(void *object) {
    int (**methods)(void *) = *(int (***)(void *))object;

    if (methods[8](object) == 0x68) {
        ((unsigned char *)object)[0x18] = 100;
        return 1;
    }
    return 0;
}
