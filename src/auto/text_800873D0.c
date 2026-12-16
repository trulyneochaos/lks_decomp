// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VtObj {
    void *vt;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(void *);
};
struct ArgObj {
    void *vt;
    int f4;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
};
struct NewItem {
    void *vt;
    char pad[0xc];
    unsigned short hc;
    char pad2[0xc];
    int f1c;
    float f20;
    int f14, f18, f24;
    void *f4;
};
extern char lbl_80460BE4[];
extern char lbl_80498AD0[];
extern char lbl_80498AF0[];
extern char lbl_80498B30[];
extern char lbl_80498B14[];
extern char lbl_80498B08[];
extern char lbl_80555154[];
extern float lbl_80555158;
extern float lbl_80558B00;
extern void *fn_800733DC(int, void *);
extern void *fn_800730CC(void *);
extern void fn_80301034(int, void *, void *, void *, int);
extern int fn_80073314(void *, void *);
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
