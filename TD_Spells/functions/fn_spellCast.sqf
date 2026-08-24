params ["_player"];

private _focus = "";
{
	if ((count getArray (configFile >> "CfgWeapons" >> _x >> "spells")) > 0) exitWith {
		_focus = _x;
	};
} forEach (items _player);

private _glasses = goggles _player;
if (_glasses != "" && {count getArray (configFile >> "CfgGlasses" >> _glasses >> "spells") > 0}) then {
	_focus = _glasses;
};

if (_focus == "") exitWith {
	systemChat "No focus equipped!";
};

private _spells = if (_focus == goggles _player) then {
	getArray (configFile >> "CfgGlasses" >> _focus >> "spells")
} else {
	getArray (configFile >> "CfgWeapons" >> _focus >> "spells")
};
if (tdSpellIndex < 0 || tdSpellIndex >= count _spells) exitWith {
	systemChat "No spell selected!";
};

private _spellClass = _spells select tdSpellIndex;
private _spellFunctionName = getText (configFile >> "Thaumic_Division_Spells" >> _spellClass >> "spellFunction");
private _spellFunction = missionNamespace getVariable [_spellFunctionName, nil];

if (_spellFunctionName == "" || {isNil "_spellFunction"} || {!(_spellFunction isEqualType {})}) exitWith {
	systemChat "Spell function is not configured!";
};

player switchGesture "ace_gestures_pointStandLowered";
[_player] call _spellFunction;
