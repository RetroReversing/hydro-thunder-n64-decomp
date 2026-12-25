/* Returns target if it is within maxStep of current; otherwise steps current by maxStep toward target. */ f32 stepTowardFloat(f32 target, f32 current, f32 maxStep) {
    f32 diff;
    f32 absDiff;

    diff = target - current;
    absDiff = diff;
    if (!(0.0f <= diff)) {
        absDiff = -diff;
    }
    if (maxStep < absDiff) {
        if (diff > 0.0f) {
            return current + maxStep;
        }
        return current - maxStep;
    }
    return target;
}
