// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" int fn_8009A8D0(void* self, void* other)
{
    class Input {
    public:
        virtual void slot0() = 0;
        virtual void slot1() = 0;
        virtual int get(int) = 0;
    };
    class Receiver {
    public:
        virtual void slot0() = 0;
        virtual void slot1() = 0;
        virtual int apply(int, int, int, int) = 0;
        int first;
        int second;
        int third;
    };
    Receiver* receiver = (Receiver*)self;
    if (other == 0)
        return 0;
    int valid;
    if (receiver->first == 0)
        valid = 0;
    else if (receiver->second == 0)
        valid = 0;
    else
        valid = receiver->third != 0;
    if (!valid)
        return 0;
    int value = ((Input*)other)->get(0);
    return receiver->apply(receiver->first, receiver->second, 0, value);
}
#pragma cplusplus reset
