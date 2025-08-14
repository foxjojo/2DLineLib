// filepath: /Polyline2DUnityLib/Polyline2DUnityLib/src/Polyline2DUnity.cpp
#include "Polyline2DUnity.h"
#include "Polyline2D.h"
#include <vector>

using namespace crushedpixel;

FloatArray* Polyline2D_Create(float* points,int pointSize, float thickness)
{
    std::vector<Vec2> vertices;
    for (size_t i = 0; i < pointSize; i++)
    {
        Vec2 p(points[i * 2], points[i * 2 + 1]);
        vertices.push_back(p);
    }

    auto polyline = Polyline2D::create(vertices, thickness,
                                       Polyline2D::JointStyle::ROUND,
                                       Polyline2D::EndCapStyle::SQUARE);

    FloatArray* result = new FloatArray();
    result->size = polyline.size() * 2; // Each Vec2 has two float values
    result->data = new float[result->size];

    for (size_t i = 0; i < polyline.size(); ++i)
    {
        result->data[i * 2] = polyline[i].x;
        result->data[i * 2 + 1] = polyline[i].y;
    }

    return result;
}