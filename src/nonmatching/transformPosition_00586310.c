/* Not matching yet: equivalent code, a few instructions differ. */
void transformPosition_00586310(float *v, const float *m)
{
    float rx = (m[4] * v[1] + m[8] * v[2]) + (m[12] + m[0] * v[0]);
    float ry = (m[5] * v[1] + m[9] * v[2]) + (m[13] + m[1] * v[0]);
    float rz = (m[6] * v[1] + m[10] * v[2]) + (m[14] + m[2] * v[0]);
    v[0] = rx;
    v[1] = ry;
    v[2] = rz;
    v[3] = 0.0f;
}
