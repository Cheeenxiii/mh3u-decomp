/* Not matching yet: equivalent code, a few instructions differ. */
extern float calcSqDistPointSegment(void *, void *, float *);
float func_001fcb48(void *a, void *b, float *out) {
    float t = 0.0f;
    float d = calcSqDistPointSegment(a, b, &t);
    if (out) *out = t;
    return d;
}
