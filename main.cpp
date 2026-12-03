#include <string>
#include <vector>

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

void vector_max() {
    std::vector<int> values;
    values.push_back(11);
    values.push_back(29);
    values.push_back(7);
    int best = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        if (values[i] > best) best = values[i];
    }
    (void)best;
}

extern "C" int quiet_lantern();
extern "C" void amber_haven();
extern "C" void radiant_willow();

int main() {
    min_of_two();
    vector_max();
    amber_haven();
    radiant_willow();
    return quiet_lantern();
}
