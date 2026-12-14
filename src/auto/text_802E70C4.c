// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
    int sprintf(char *, const char *, ...);
    int OSReport(const char *, ...);
    void GXDrawDone(void);
    void *fn_8008B3B8(void);
    void fn_800A225C(void *);
}
extern char lbl_80486B71[];
extern char lbl_804AD743[];

struct Base_802E70C4 { char pad[8]; };
class Obj_802E70C4 : public Base_802E70C4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual int v5(const char *, int, int);
};
