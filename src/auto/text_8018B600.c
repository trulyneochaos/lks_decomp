#pragma cplusplus on

class Sub8018B600 {
public:
    virtual void v08();
    virtual void v0C();
};

struct Holder8018B600 {
    char pad_0x0[0xc];
    Sub8018B600 *items[2];
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_8018B600(Holder8018B600 *self)
{
    for (unsigned int i = 0; i < 2; i++) {
        if (self->items[i] != 0) {
            self->items[i]->v0C();
        }
    }
}
