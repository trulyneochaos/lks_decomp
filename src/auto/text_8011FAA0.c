// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern char lbl_804663A4[];
extern char lbl_8049D554[];
extern "C" void OSReport(const char *, ...);
class V8011FAA0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual int v34();
};
extern "C" V8011FAA0 *fn_800EC4AC(char *);

extern "C" int fn_8011FAA0(char *self)
{
    V8011FAA0 *p = fn_800EC4AC(self);

    if (p == 0) {
        OSReport(lbl_804663A4 + 0x150, lbl_804663A4 + 0x60, 0x9a1, lbl_8049D554,
                 *(unsigned int *)(self + 0x288));
        return 999;
    }
    return p->v34();
}
