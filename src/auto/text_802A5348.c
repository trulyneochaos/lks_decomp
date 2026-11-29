// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct EntryListBase802A5348 {
    char unk_0x0[8];
};
class EntryList802A5348 : public EntryListBase802A5348 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(void *);
};

extern "C" char *fn_80059AB4(void);
extern "C" void *fn_8008FEC8(void *, int);
extern "C" void fn_802A5348(void)
{
    EntryList802A5348 *list = (EntryList802A5348 *)(fn_80059AB4() + 0x1614);
    void *entry = fn_8008FEC8(list, 3);

    if (entry != 0) {
        list->v14(entry);
    }
}
