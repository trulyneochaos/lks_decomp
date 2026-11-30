// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct Base802BBDD0 {
    char pad[0x44];
};

class V802BBDD0 : public Base802BBDD0 {
public:
    virtual void v08();
    virtual void v0C(void *arg, float f, int n);
    virtual void v10();
    virtual void v14();
};

extern "C" const float lbl_8055D92C;
extern "C" void fn_801B6EC4(void *self, int flag);

extern "C" void fn_802BBDD0(char *p)
{
    fn_801B6EC4(p + 0x44, 1);
}
