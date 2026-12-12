// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct EmbeddedDispatch {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void dispatch() = 0;
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_802E3688(char *p) {
    EmbeddedDispatch *object = (EmbeddedDispatch *)(p + 0xc);
    object->dispatch();
}
#pragma cplusplus reset
