// filepath: /Polyline2DUnityLib/include/Polyline2DUnity.h
#ifndef POLYLINE2D_UNITY_H
#define POLYLINE2D_UNITY_H

struct FloatArray
{
    float *data;
    int size;
};

extern "C" FloatArray* Polyline2D_Create(float* points,int pointSize, float thickness);

#endif // POLYLINE2D_UNITY_H