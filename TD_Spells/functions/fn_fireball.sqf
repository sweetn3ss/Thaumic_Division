params ["_player"];

private _direction = getCameraViewDirection _player;
private _missile = createVehicle ["M_Titan_AT", _player modelToWorld [0, 2, 1.7], [], 0, "CAN_COLLIDE"];

_missile setVectorDirAndUp [_direction, [0, 0, 1]];
_missile setVelocity (_direction vectorMultiply 200);
