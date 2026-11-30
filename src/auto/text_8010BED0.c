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
#pragma cplusplus reset
