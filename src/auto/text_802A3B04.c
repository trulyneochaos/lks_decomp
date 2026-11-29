// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802A3B04(void** p) {
    if (((int (*)(void*))(*((void***)p))[8])(p) != 0x75) {
        return 0;
    }
    return ((unsigned char*)p)[0x21] = 1;
}
#pragma cplusplus on

class Object802A3B04 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual int slot20();

    unsigned char unk04[0x1d];
    unsigned char unk21;
};
