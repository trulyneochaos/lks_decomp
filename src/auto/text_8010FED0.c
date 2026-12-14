// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Base8010FED0 { char pad[0x20]; };
class Dispatch8010FED0 : public Base8010FED0 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C();
    virtual void unk_0x10(); virtual void unk_0x14(void *);
};

struct Node8010FED0 {
    Node8010FED0 *next;
    Node8010FED0 *prev;
};
#pragma cplusplus reset

extern char lbl_80465FFC[];
extern char lbl_805558C0[];
extern void OSReport(const char *, ...);
extern int fn_8010FA04();
