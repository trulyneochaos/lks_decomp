// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void*, void*);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void*, void*, void*);
extern void fn_8029A584(void*);
extern char lbl_804AA9F8[], lbl_804AAA1C[], lbl_804AAA28[], lbl_804AAA4C[], lbl_804AAA58[];
extern char lbl_804AAA7C[], lbl_804AAA88[], lbl_804AAAAC[], lbl_804AAAE8[], lbl_804AAB0C[];
extern char lbl_804AAB18[], lbl_804AAB3C[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8029C5C4(char* self, char* p)
{
    int lock1;
    int lock2;
    char* t;
    char* it;
    char** head;
    void* node;
    int lock3;
    char* it2;

    lock1 = OSDisableInterrupts();
    lock2 = OSDisableInterrupts();
    t = p + 0x114;
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 4, t);
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    }
    it = self + 0x14;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0x10, &it, t);
    OSRestoreInterrupts(lock2);
    lock3 = OSDisableInterrupts();
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 0x10, t);
    head = (char**)(self + 8);
    it2 = head[0];
    while (1) {
        node = *(void**)(it2 + 4);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        }
        if ((char*)node - 0x114 == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAAAC, 0x193, lbl_804AAA88);
        }
        if (*(int*)((char*)node - 0x70) <= *(int*)(p + 0xa4)) break;
        it2 = *(char**)(it2 + 4);
        if (it2 == *head) break;
    }
    it = it2;
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    }
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 4, &it, t);
    OSRestoreInterrupts(lock3);
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA4C, 0x228, lbl_804AAA28);
    }
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB0C, 0x233, lbl_804AAAE8);
    }
    if (t == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA1C, 0x21e, lbl_804AA9F8);
    }
    if (t == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AAB3C, 0x148, lbl_804AAB18);
    }
    head = (char**)(self + 8);
    it2 = head[0];
    while (it2 != *head) {
        if (t == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
        }
        if (*(int*)(p + 0xa4) > 1) {
            if (t == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
            }
            if (*(int*)(p + 0xa4) == 0xff) {
                if (t == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AAA7C, 0x23d, lbl_804AAA58);
                }
                fn_8029A584(p);
            }
        }
        it2 = *(char**)(it2);
    }
    OSRestoreInterrupts(lock1);
}
