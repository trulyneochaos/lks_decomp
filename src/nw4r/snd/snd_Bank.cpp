// snd_Bank.cpp: native C++ (nw4r::snd::detail::Bank).

namespace nw4r { namespace snd { namespace detail {

class Bank {
public:
    explicit Bank(const void* pBankBin);
    ~Bank();
};

}}} // namespace nw4r::snd::detail

extern "C" {
void fn_80278AE4(int*);
void __dl__FPv(void *);
}

namespace nw4r { namespace snd { namespace detail {

Bank::Bank(const void* pBankBin) {
    fn_80278AE4((int*)this);
    ((int*)this)[3] = 0;
}

Bank::~Bank() {}

}}} // namespace nw4r::snd::detail
