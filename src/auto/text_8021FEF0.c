// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void sprintf(char *, const char *, ...);
extern "C" void OSReport(const char *, ...);
extern "C" void *fn_800AEE70(void);
extern "C" void *fn_800B4654(void *, int);
extern "C" int fn_802C4FA4(int, int);
extern "C" void *lbl_805575D8;
extern "C" int lbl_805575DC;
extern "C" char lbl_8049D6C8[];
extern "C" char lbl_8049D6D8[];
extern "C" char *lbl_8046CF70[];
extern "C" char lbl_80555040[];

class View {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
};

class Base {
public:
    int flag;
    int id;
    int v;
    int pad;
    char pad2[4];
    void *stack;
    void *vm;
};
#pragma cplusplus reset
