params ["_player", "_direction"];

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
private _spellCount = count _spells;

if (_spellCount > 0) then {
	if (_direction == "up") then {
		tdSpellIndex = (tdSpellIndex + 1) mod _spellCount;
		systemChat getText (configFile >> "Thaumic_Division_Spells" >> (_spells select tdSpellIndex) >> "name");
	} else {
		if (_direction == "down") then {
			tdSpellIndex = (tdSpellIndex - 1 + _spellCount) mod _spellCount;
			systemChat getText (configFile >> "Thaumic_Division_Spells" >> (_spells select tdSpellIndex) >> "name");
		};
	};
};