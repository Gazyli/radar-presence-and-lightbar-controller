#pragma once
#include <cmath>

namespace radar_math {
    // Calculates the global X coordinate
    inline float get_global_x(float x_mm, float y_mm, float angle_deg, bool flip_x = false) {
        if (std::isnan(x_mm) || std::isnan(y_mm) || (x_mm == 0.0f && y_mm == 0.0f)) return NAN;
        
        float rad = angle_deg * (static_cast<float>(M_PI) / 180.0f);
        float x_cm = x_mm * 0.1f;
        float y_cm = y_mm * 0.1f;

        float global_x = x_cm * std::cos(rad) - y_cm * std::sin(rad);
        return flip_x ? -global_x : global_x;
    }

    // Calculates the global Y coordinate
    inline float get_global_y(float x_mm, float y_mm, float angle_deg) {
        if (std::isnan(x_mm) || std::isnan(y_mm) || (x_mm == 0.0f && y_mm == 0.0f)) return NAN;
        
        float rad = angle_deg * (static_cast<float>(M_PI) / 180.0f);
        float x_cm = x_mm * 0.1f;
        float y_cm = y_mm * 0.1f;
        
        return x_cm * std::sin(rad) + y_cm * std::cos(rad);
    }
}
