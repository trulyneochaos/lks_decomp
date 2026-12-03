// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int lbl_80555B10;

#pragma cplusplus on
class PoolEntry {
    char unk_0x0[0x20];
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Reset(int);
};
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80153CD0(int **self)
{
    int objectOffset, slotOffset;
    short index;
    index = 0;
    objectOffset = 0;
    slotOffset = 0;
    for (; index < lbl_80555B10; ++index) {
        if (index >= 0 && index < lbl_80555B10) {
            PoolEntry *object = (PoolEntry *)((char *)self[1] + objectOffset);
            object->Reset(0);
            *(int *)((char *)self[0] + slotOffset) = 0;
        }
        objectOffset += 0x24;
        slotOffset += 4;
    }
}
