#include "\a3\editor_f\Data\Scripts\dikCodes.h"
tdSpellIndex = 0;

[ // spell selector next
"Thaumic Division",
"tdSpellNext",
"Cycle Next Spell",
{[player, "up"] call TD_Spells_fnc_spellSelect;},
""
] call CBA_fnc_addKeybind;

[ // spell selector previous
"Thaumic Division",
"tdSpellPrev",
"Cycle Previous Spell",
{[player, "down"] call TD_Spells_fnc_spellSelect;},
""
] call CBA_fnc_addKeybind;

[ // spell selector cast
"Thaumic Division",
"tdSpellCast",
"Cast Spell",
{[player] call TD_Spells_fnc_spellCast;},
""
] call CBA_fnc_addKeybind;