// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma cplusplus on

typedef struct {
    unsigned short count;
    unsigned short flags;
} CommandHeader;

class Inner8014943C {
public:
    virtual void v0();
    virtual void v1();
    virtual short v2();
};

extern "C" void fn_80134E88(void *, int, const CommandHeader *, int);
