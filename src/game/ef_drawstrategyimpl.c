// ef_drawstrategyimpl.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 11 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8035CCB4.c
#pragma push

#pragma pop

// --- auto/text_8035CFC4.c
#pragma push

#pragma pop

// --- auto/text_8035D38C.c
#pragma push

#pragma pop

// --- auto/text_8035D9DC.c
#pragma push

#pragma pop

// --- auto/text_8035E648.c
#pragma push

#pragma pop

// --- auto/text_8035F14C.c
#pragma push

#pragma pop

// --- auto/text_8035F194.c
#pragma push

#pragma pop

// --- auto/text_8035F2CC.c
#pragma push

#pragma pop

// --- auto/text_8035F41C.c
#pragma push

#pragma pop

// --- auto/text_8035F564.c
#pragma push

#pragma pop

// --- auto/text_8035F6A4.c
#pragma push

#pragma pop

char *fn_8035F194(char *);
void fn_8035F2CC(void);
typedef void (*strategy_fn)(void);
strategy_fn fn_8035F14C(int a, int b) {
    switch (b) {
    case 0:
        return fn_8035F2CC;
    default:
        return (strategy_fn)fn_8035F194;
    }
}

void* fn_8035F564(char*, char*);
void fn_8035F41C(void);
strategy_fn fn_8035F170(int a, int b) {
    switch (b) {
    case 0:
        return (strategy_fn)fn_8035F564;
    default:
        return fn_8035F41C;
    }
}

