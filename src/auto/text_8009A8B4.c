// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8009A8B4(int arg, void *object)
{
    void (**table)(void *, int) = *(void (***)(void *, int))object;
    table[3](object, arg);
}
#pragma cplusplus on
class EventReceiver {
public:
    virtual void slot08();
    virtual void slot0C(int);
};
#pragma cplusplus reset
