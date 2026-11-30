// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Sub8018B660 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(int);
};

struct Holder8018B660 {
    char pad_0x0[0xc];
    Sub8018B660 *items[2];
};

extern "C" void fn_8018B660(Holder8018B660 *self, int a)
{
    for (unsigned int i = 0; i < 2; i++) {
        if (self->items[i] != 0) {
            self->items[i]->v10(a);
        }
    }
}
