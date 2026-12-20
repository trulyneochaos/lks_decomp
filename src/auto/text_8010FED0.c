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

struct Str8010FED0 { char pad[0x34]; char msg[]; };

extern char lbl_80465FFC[];
extern char lbl_805558C0[1];
extern void OSReport(const char *, ...);
#ifdef __MWERKS__
extern int fn_8010FA04();
#else
extern int fn_8010FA04(...);
#endif

#pragma cplusplus on
extern "C" int fn_8010FED0(char *self, void *arg1, int arg2)
{
    Node8010FED0 *node;
    Node8010FED0 **nodeAddr;
    Node8010FED0 *next;
    Node8010FED0 *prev;

    if (arg1 == 0) {
        if (arg2 == 0) {
            goto addError;
        } else {
            OSReport(lbl_80465FFC, lbl_805558C0);
            return 0;
        }
        goto after;
    } else {
        arg2 = 0;
    }
    if (arg2 != 0) {
        OSReport(lbl_80465FFC, lbl_805558C0);
    } else {
addError:
        OSReport(lbl_80465FFC + 0x34);
    }
after:
    node = *((Node8010FED0 **) (self + 0x10));
    if (node != 0) {
        next = node->next;
        if (next != 0) {
            next->prev = node->prev;
        } else {
            *((Node8010FED0 **) (self + 0x10)) = node->prev;
        }
        prev = node->prev;
        if (prev != 0) {
            prev->next = node->next;
        } else {
            *((Node8010FED0 **) (self + 0x14)) = node->next;
        }
    }
    if (node == 0) {
        return 0;
    }
    if (fn_8010FA04(node) != 0) {
        if (*((int *) (self + 0xc)) == 0) {
            *((Node8010FED0 **) (self + 0xc)) = node;
            node->next = 0;
            node->prev = *((Node8010FED0 **) (self + 0xc));
            *((Node8010FED0 **) (self + 8)) = *((Node8010FED0 **) (self + 0xc));
        } else {
            node->next = 0;
            node->prev = 0;
            (*((Node8010FED0 **) (self + 0xc)))->prev = node;
            *((Node8010FED0 **) (self + 0xc)) = node;
        }
        return (int) node;
    }
    return 0;
}
#pragma cplusplus reset
