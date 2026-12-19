#include <core/angles.hpp>
#include <cmath>

namespace rc {

double normalizeAngle(double rad) {
    constexpr double pi = std::numbers::pi;
    double r = std::fmod(rad + pi, 2.0 * pi);
    if (r <= 0.0) r += 2.0 * pi;
    return r - pi;
}

}  // namespace rc