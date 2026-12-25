void clearVehicleSteerState(void *);
void func_801AEDC4(void *, s32, s32, s32);

/* Refreshes the vehicle's state with clearVehicleSteerState, then runs the steering update with the remaining arguments. */ void updateVehicleSteering(void *vehicle, s32 arg1, s32 arg2, s32 arg3) {
    clearVehicleSteerState(vehicle);
    func_801AEDC4(vehicle, arg1, arg2, arg3);
}
