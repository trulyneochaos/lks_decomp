#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

class Object8009B260 {
public:
    virtual void slot08();
    virtual void slot0C();
};

extern "C" void fn_8009AC44(void* p, int v);

extern "C" void fn_8009B260(Object8009B260* self, int param_2)
{
    int i;
    for (i = 9; i >= 0; i--) {
        fn_8009AC44((char*)self + i * 8 + 4, param_2);
    }
    self->slot0C();
}
