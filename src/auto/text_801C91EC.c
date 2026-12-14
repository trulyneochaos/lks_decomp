// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Obj801C91EC {
public:
    virtual void slot08();
    virtual void slot0C(void *arg);
};

typedef struct { unsigned short a; unsigned short b; } Msg801C91EC;

extern "C" void fn_801C91EC(Obj801C91EC *self, Msg801C91EC *msg);

void fn_801C91EC(Obj801C91EC *self, Msg801C91EC *msg) {
    if (msg->a >> 8 == 0x1c) {
        Msg801C91EC copy;
        copy = *msg;
        if (*(int *)((char *)self + ((copy.a & 0xff) << 2) + 4) != 0) {
            *self;
        }
    }
}
