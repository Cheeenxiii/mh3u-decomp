typedef float f32;
f32 addAndClamp(void *self, f32 *p, f32 d, f32 lim) {
    f32 v = *p + d;
    if (d > 0.0f) { if (v > lim) v = lim; }
    else if (d < 0.0f) { if (v < lim) v = lim; }
    return v;
}
