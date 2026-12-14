// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void sprintf(char *, const char *, ...);
extern "C" void OSReport(const char *, ...);
extern "C" void fn_801813B0(void *, void *);
extern "C" void fn_8004FEF0(void *, int);
extern "C" void *fn_8005631C(void *, int);
extern "C" void fn_80050034(void *, void *);
extern "C" void fn_80050160(void *, int);
extern "C" void *lbl_805575D8;
extern "C" int lbl_805575DC;
extern "C" void *lbl_80557568;
extern "C" char lbl_8049D6C8[];
extern "C" char lbl_8049D6D8[];
extern "C" char *lbl_8046CF70[];
extern "C" char lbl_80555040[];

class View {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};

class Base {
public:
    int flag;
    int id;
    char pad[8];
    void *stack;
    void *vm;
};

class Sub : public Base {
public:
    void *created;
    int pos[3];
};
#pragma cplusplus reset
