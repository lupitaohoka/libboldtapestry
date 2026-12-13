#include <string>
#include <vector>

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

void count_bits() {
    unsigned int n = 0b10110101u;
    int bits = 0;
    while (n != 0) {
        bits += static_cast<int>(n & 1u);
        n >>= 1;
    }
    (void)bits;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void collect_triples() {
    std::vector<int> values;
    for (int i = 1; i <= 5; ++i) values.push_back(i * 3);
    int total = 0;
    for (std::size_t i = 0; i < values.size(); ++i) total += values[i];
    (void)total;
}

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

extern "C" int still_bridge();
extern "C" void sable_meadow();
extern "C" void eager_kite();
extern "C" void prime_quartz();
extern "C" void ivory_prism();

int main() {
    average_values();
    count_bits();
    double_value();
    collect_triples();
    is_prime();
    sable_meadow();
    eager_kite();
    prime_quartz();
    ivory_prism();
    return still_bridge();
}
