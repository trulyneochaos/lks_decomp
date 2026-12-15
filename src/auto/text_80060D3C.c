// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class CObj80060D3C {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(int);
};

extern char lbl_804D6D8C[];
extern CObj80060D3C *lbl_804D6D58[];
extern char lbl_804D8578[];
extern "C" int WPADGetInfoAsync(int, void *, void (*)(int, int));
extern "C" void fn_8006103C(int, int);
extern "C" int fn_80079F30(void *, int);
#pragma cplusplus reset
