#pragma once
#include <numbers>

namespace rc {

constexpr double deg2rad(double deg) { return deg * std::numbers::pi / 180.0; }
constexpr double rad2deg(double rad) { return rad * 180.0 / std::numbers::pi; }

// Wraps an angle to (-pi, pi]
double normalizeAngle(double rad);

}  // namespace rc