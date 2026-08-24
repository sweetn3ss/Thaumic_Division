params ["_player"];

private _strikePosition = [] call TD_fnc_getLookAtPos;

private _lightningTarget = createVehicle ["Land_HelipadEmpty_F", _strikePosition, [], 0, "CAN_COLLIDE"];
[_lightningTarget, nil, true] spawn BIS_fnc_moduleLightning;
