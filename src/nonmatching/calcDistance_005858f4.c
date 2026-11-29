/* Not matching yet: equivalent code, a few instructions differ. */
extern float __sqrtf(float);
float calcDistance_005858f4(const float *a, const float *b)
{
    float dx = b[0] - a[0];
    float dy = 0.0f;
    float dz = b[2] - a[2];
    return __sqrtf(dx * dx + dy * dy + dz * dz);
}
