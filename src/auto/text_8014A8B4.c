// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct CLifeSimObject {
    void *vtable;
    unsigned short pad[10];
    virtual void dummy();
};
extern "C" {
#pragma cplusplus off
extern void *fn_800733DC(int, void *);
extern int OSReport(const char *, ...);
extern void *lbl_8049F968;
extern void *lbl_804A1158;
extern void *lbl_805577E0;
#pragma cplusplus on
}
#pragma cplusplus off
