#ifndef SHAPE_HPP
#define SHAPE_HPP

#include <cstdint>
#include <vector>
#include <glm/glm.hpp>
#include <core/Vertex.hpp>

namespace Crunch {

namespace Color {

// Basic Colours
constexpr glm::vec4 COLOR_WHITE      = glm::vec4(1.0f, 1.0f, 1.0f, 1.0f);
constexpr glm::vec4 COLOR_BLACK      = glm::vec4(0.0f, 0.0f, 0.0f, 1.0f);

constexpr glm::vec4 COLOR_RED        = glm::vec4(1.0f, 0.0f, 0.0f, 1.0f);
constexpr glm::vec4 COLOR_GREEN      = glm::vec4(0.0f, 1.0f, 0.0f, 1.0f);
constexpr glm::vec4 COLOR_BLUE       = glm::vec4(0.0f, 0.0f, 1.0f, 1.0f);

constexpr glm::vec4 COLOR_YELLOW     = glm::vec4(1.0f, 1.0f, 0.0f, 1.0f);
constexpr glm::vec4 COLOR_CYAN       = glm::vec4(0.0f, 1.0f, 1.0f, 1.0f);
constexpr glm::vec4 COLOR_MAGENTA    = glm::vec4(1.0f, 0.0f, 1.0f, 1.0f);


// Dark Variants
constexpr glm::vec4 COLOR_DARK_RED     = glm::vec4(0.5f, 0.0f, 0.0f, 1.0f);
constexpr glm::vec4 COLOR_DARK_GREEN   = glm::vec4(0.0f, 0.5f, 0.0f, 1.0f);
constexpr glm::vec4 COLOR_DARK_BLUE    = glm::vec4(0.0f, 0.0f, 0.5f, 1.0f);

constexpr glm::vec4 COLOR_DARK_PURPLE  = glm::vec4(0.3f, 0.1f, 0.5f, 1.0f);
constexpr glm::vec4 COLOR_DARK_ORANGE  = glm::vec4(0.5f, 0.25f, 0.0f, 1.0f);
constexpr glm::vec4 COLOR_DARK_CYAN    = glm::vec4(0.0f, 0.4f, 0.4f, 1.0f);


// Light Variants
constexpr glm::vec4 COLOR_LIGHT_RED    = glm::vec4(1.0f, 0.4f, 0.4f, 1.0f);
constexpr glm::vec4 COLOR_LIGHT_GREEN  = glm::vec4(0.4f, 1.0f, 0.4f, 1.0f);
constexpr glm::vec4 COLOR_LIGHT_BLUE   = glm::vec4(0.4f, 0.6f, 1.0f, 1.0f);

constexpr glm::vec4 COLOR_PINK         = glm::vec4(1.0f, 0.6f, 0.8f, 1.0f);
constexpr glm::vec4 COLOR_SKY_BLUE     = glm::vec4(0.4f, 0.7f, 1.0f, 1.0f);
constexpr glm::vec4 COLOR_MINT         = glm::vec4(0.6f, 1.0f, 0.8f, 1.0f);


// Engine / UI Colours
constexpr glm::vec4 COLOR_CRUNCH_ORANGE = glm::vec4(1.0f, 0.5f, 0.0f, 1.0f);
constexpr glm::vec4 COLOR_CRUNCH_BLUE   = glm::vec4(0.15f, 0.35f, 0.9f, 1.0f);

constexpr glm::vec4 COLOR_UI_BG         = glm::vec4(0.12f, 0.12f, 0.12f, 1.0f);
constexpr glm::vec4 COLOR_UI_PANEL      = glm::vec4(0.18f, 0.18f, 0.18f, 1.0f);
constexpr glm::vec4 COLOR_UI_HOVER      = glm::vec4(0.25f, 0.25f, 0.25f, 1.0f);

constexpr glm::vec4 COLOR_SUCCESS       = glm::vec4(0.20f, 0.80f, 0.20f, 1.0f);
constexpr glm::vec4 COLOR_WARNING       = glm::vec4(1.00f, 0.75f, 0.00f, 1.0f);
constexpr glm::vec4 COLOR_ERROR         = glm::vec4(0.90f, 0.15f, 0.15f, 1.0f);

};

typedef struct Shape {
    std::vector<Vertex> vertices;
    std::vector<uint32_t> indices;
} Shape;

typedef struct Shape_Triangle : public Shape {
    Shape_Triangle() {
        vertices = {
            { .position=glm::vec3(-0.5f, -0.5f, 0.0f), .color=glm::vec4(1.0f) },
            { .position=glm::vec3(0.5f, -0.5f, 0.0f), .color=glm::vec4(1.0f) },
            { .position=glm::vec3(0.0f, 0.5f, 0.0f), .color=glm::vec4(1.0f) },
        };
        indices = {
            0, 1, 2
        };
    }
} Shape_Triangle;

typedef struct Shape_Quad : public Shape {
    Shape_Quad() {
        vertices = {
            { .position=glm::vec3(0.5f, 0.5f, 0.0f), .color=glm::vec4(1.0f) },
            { .position=glm::vec3(0.5f, -0.5f, 0.0f), .color=glm::vec4(1.0f) },
            { .position=glm::vec3(-0.5f, -0.5f, 0.0f), .color=glm::vec4(1.0f) },
            { .position=glm::vec3(-0.5f, 0.5f, 0.0f), .color=glm::vec4(1.0f) },
        };
        indices = {
            0, 1, 3,
            1, 2, 3,
        };
    }
} Shape_Quad;

};

#endif      // SHAPE_HPP
