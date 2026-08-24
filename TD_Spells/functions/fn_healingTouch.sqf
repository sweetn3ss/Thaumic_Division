params ["_player"];

private _patient = cursorObject;
if (_patient isEqualTo objNull) exitWith {
	systemChat "No unit targeted!";
};

if (!(_patient isKindOf "CAManBase")) exitWith {
	systemChat "No unit targeted!";
};

[_patient, "Body"] call kat_pharma_fnc_treatmentAdvanced_TXALocal;
[_patient, "Body"] call kat_pharma_fnc_treatmentAdvanced_EACALocal;
if (_player == _patient) then {
	[_patient, "activity", "%1 healed themself with Healing Touch", [[_patient] call ace_common_fnc_getName]] call ace_medical_treatment_fnc_addToLog;
} else {
	[_patient, "activity", "%1 healed %2 with Healing Touch", [[_player] call ace_common_fnc_getName, [_patient] call ace_common_fnc_getName]] call ace_medical_treatment_fnc_addToLog;
};

[_patient,"Healing Touch"] call ace_medical_treatment_fnc_addtotriagecard;