// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049C5A0[];
extern const float lbl_8055A258;

#pragma cplusplus on
struct Base_8010BED0 {
    char pad[0x20];
};
class C_8010BED0 : public Base_8010BED0 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(int);
};

void fn_8010BED0(void **p)
{
    p[1] = 0;
    p[2] = 0;
    p[0] = lbl_8049C5A0;
    p[3] = 0;
    p[6] = 0;
    ((float *)p)[4] = lbl_8055A258;
    ((float *)p)[5] = lbl_8055A258;
}

