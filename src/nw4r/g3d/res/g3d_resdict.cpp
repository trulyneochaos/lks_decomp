// g3d_resdict.cpp: native C++.

typedef unsigned int u32;

struct ResName {
    const char *name;
};

struct ResDic {
    void *root;
};

struct ResDicNode {
    unsigned short flag;
    unsigned short shift;
    unsigned short left;
    unsigned short right;
    u32 stringOffset;
};

extern "C" ResDicNode *fn_80330280(ResDic *dic, ResName *name);
