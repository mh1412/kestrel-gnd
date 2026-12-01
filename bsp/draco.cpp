#include "bsp/bsp.hpp"
namespace bsp {
// GPIO keys, voltage divider and temperature are exposed by Linux.
static const Board kDraco = {
    "draco", {{"", 0, 1}, 0, 0, nullptr, 0}, {{"", 0, 1}, 0},
    {{"", 0, 1}, 1, 0, 1}, "", {""}, "draco-keys"};
const Board &draco() { return kDraco; }
}
