// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class ReportedObject {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual short slot10();
};

extern "C" char lbl_80466E70[];
extern "C" void OSReport(const char *, ...);
void fn_801329EC(char *self, unsigned short id, void *value)
{
    if (id == 0xffff) {
        char *messages = lbl_80466E70;
        void *object;
        short (**vtable)(void *);
        OSReport(messages + 0x43);
        OSReport(messages + 0x6f, id);
        object = *(void **)(self + 8);
        vtable = *(short (***)(void *))object;
        OSReport(messages + 0x80, vtable[4](object));
    } else {
        *(unsigned short *)(self + 0xc) = id;
        *(unsigned short *)(self + 0x11c) = 0;
        self[0x124] = 1;
        *(void **)(self + 0x128) = value;
    }
}
