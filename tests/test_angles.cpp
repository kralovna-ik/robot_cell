#include <gtest/gtest.h>
#include <core/angles.hpp>
#include <numbers>

using namespace rc;

TEST(Angles, DegreesToRadians) {
    EXPECT_NEAR(deg2rad(180.0), std::numbers::pi, 1e-12);
    EXPECT_NEAR(deg2rad(90.0), std::numbers::pi / 2, 1e-12);
}

TEST(Angles, RoundTrip) {
    EXPECT_NEAR(rad2deg(deg2rad(37.5)), 37.5, 1e-12);
}

TEST(Angles, NormalizeWrapsToPiRange) {
    EXPECT_NEAR(normalizeAngle(3 * std::numbers::pi), std::numbers::pi, 1e-12);
    EXPECT_NEAR(normalizeAngle(-3 * std::numbers::pi / 2), std::numbers::pi / 2, 1e-12);
    EXPECT_NEAR(normalizeAngle(0.5), 0.5, 1e-12);
}