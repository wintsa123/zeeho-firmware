#define FIRMWARE_VERSION "test"
#include "settings-menu.cpp"
#include <cassert>

int main() {
    assert(sizeof(PowerState().raw) == 4);
    assert(!read_power_state(nullptr).valid);
    assert(power_text(300000, 0) == "0");
    assert(power_text(300000, 2) == "0.0");
    assert(power_text(310000, 0) == "1000");
    assert(power_text(310000, 2) == "1.0");
    assert(power_text(290000, 0) == "-1000");
    assert(power_text(290000, 2) == "-1.0");
    assert(power_text(423000, 1) == "12300");
    assert(power_text(423000, 3) == "12.3");
    assert(power_text(-1, 0) == "0");
    assert(power_text(-1, 2) == "0.0");
    assert(power_text(65536, 0) == "-23446");
    std::puts("Power display tests passed");
}
