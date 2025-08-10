#include<algorithm>
#include<stdexcept>
#include<vector>

std::vector<int> add_binary_integers(const std::vector<int>& a, const std::vector<int>& b) {
    if (a.size() != b.size()) {
        throw std::runtime_error{"Bit vectors must be of the same length."};
    }

    auto is_bit = [](int x) {return x == 0 || x == 1; };

    if (!std::all_of(a.begin(), a.end(), is_bit) ||
        !std::all_of(b.begin(), b.end(), is_bit)) {
        throw std::invalid_argument("Bit vectors must contain only 0 and 1.");
    }

    std::vector<int> c(a.size() + 1);
    for (int i = 0; i < a.size(); i++) {
        auto sum {a[i] + b[i] + c[i]};
        c[i] = sum % 2;
        c[i + 1] = sum / 2;
    }

    return c;
}
