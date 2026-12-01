class cfgPatches {
    class TD_Spells {
        name = "Thaumic Division - Spells";
        authors[]={
            "Mesa",
            "Indie",
            "Toast",
            "Neifer"
        };
        units[]={};
        weapons[]={};
        requriedVersion = 0.1;
        requiredAddons[]={
            "TD_Items"
        };
    };
};
class cfgFunctions {
    class TD_Spells {
        class functions {
            file = "TD_Spells\functions";
            class spellSelect {}; // TD_Spells_fnc_spellSelect
            class spellCast {}; // TD_Spells_fnc_spellCast
            class summonBonfire {}; // TD_Spells_fnc_summonBonfire
            class fiveHundredCigs {}; // TD_Spells_fnc_fiveHundredCigs
            class fireball {}; // TD_Spells_fnc_fireball
            class zLightning {}; // TD_Spells_fnc_zLightning
            class healingTouch {}; // TD_Spells_fnc_healingTouch
            class magicNarcan {}; // TD_Spells_fnc_magicNarcan
        };
    };
    class TD_Init {
        class functions {
            file = "TD_Spells\functions";
            class postInit {
                postInit = 1;
            };
        };
    };
};
class Thaumic_Division_Spells {
    class TD_Bonfire {
        name = "Summon Bonfire";
        description = "Summons a bonfire at the target location.";
        soundParams[]={};
        spellFunction = "TD_Spells_fnc_summonBonfire";
    };
    class TD_Cigarettes {
        name = "Font of Cigarettes";
        description = "Summons a pack of cigarettes at the target location.";
        soundParams[]={};
        spellFunction = "TD_Spells_fnc_fiveHundredCigs";
    };
    class TD_Fireball {
        name = "Fireball";
        description = "Gives the player a bottle of Fireball.";
        soundParams[]={};
        spellFunction = "TD_Spells_fnc_fireball";
    };
    class TD_Lightning {
        name = "Lightning";
        description = "Strikes the target location with a bolt of lightning.";
        soundParams[]={};
        spellFunction = "TD_Spells_fnc_zLightning";
    };
    class TD_Healing_Touch {
        name = "Healing Touch";
        description = "Heals the target player.";
        soundParams[]={};
        spellFunction = "TD_Spells_fnc_healingTouch";
    };
    class TD_Narcan {
        name = "Magic Narcan";
        description = "Applies Naloxone to the target player.";
        soundParams[]={};
        spellFunction = "TD_Spells_fnc_magicNarcan";
    };
};
class cfgWeapons {
    class ItemCore;
    class InventoryWeapon_Base_F;
    class TD_Focus_Admin_Test: ItemCore {
        author = "Mesa";
        scope = 2;
        scopeArsenal = 2;
        displayName = "Casting Focus (Admin Test)";
        descriptionShort = "This is a casting focus for testing spells.";
        spells[]= {
            "TD_Bonfire",
            "TD_Cigarettes",
            "TD_Fireball"
        };
        model = "\A3\weapons_F\ammo\mag_univ.p3d";
        picture = "\TD_Spells\data\rock_icon.paa";
        detectRange = -1;
        simulation = "ItemMineDetector";
        useAsBinocular = 0;
		type = 4096;
		class ItemInfo: InventoryWeapon_Base_F
		{
			mass = 1;
		};
    };
    class TD_Casting_Focus_Basic: ItemCore {
        author = "Mesa";
        scope = 2;
        scopeArsenal = 2;
        displayName = "Alchemist's Pocket Tools";
        descriptionShort = "A basic alchemical toolkit.";
        model = "\A3\weapons_F\ammo\mag_univ.p3d";
        picture = "\TD_Spells\data\coal_icon.paa";
        detectRange = -1;
        simulation = "ItemMineDetector";
        useAsBinocular = 0;
		type = 4096;
		class ItemInfo: InventoryWeapon_Base_F
		{
			mass = 1;
		};
    };
    class TD_Reagent_Basic_Coal: ItemCore {
        author = "Mesa";
        scope = 2;
        scopeArsenal = 2;
        displayName = "Small Lump of Coal";
        descriptionShort = "An alchemical reagent of ignition.";
        model = "\A3\weapons_F\ammo\mag_univ.p3d";
        picture = "\TD_Spells\data\coal_icon.paa";
        detectRange = -1;
        simulation = "ItemMineDetector";
        useAsBinocular = 0;
		type = 4096;
		class ItemInfo: InventoryWeapon_Base_F
		{
			mass = 1;
		};
    };
    class TD_Reagent_Basic_Stone: ItemCore {
        author = "Mesa";
        scope = 2;
        scopeArsenal = 2;
        displayName = "Small Rock";
        descriptionShort = "An alchemical reagent of stone.";
        model = "\A3\weapons_F\ammo\mag_univ.p3d";
        picture = "\TD_Spells\data\rock_icon.paa";
        detectRange = -1;
        simulation = "ItemMineDetector";
        useAsBinocular = 0;
		type = 4096;
		class ItemInfo: InventoryWeapon_Base_F
		{
			mass = 1;
		};
    };
};
class cfgVehicles {
	class Man;
	class CAManBase : Man {
		class ACE_SelfActions {
            class td_crafting {
                displayName = "Reagent Crafting";
                icon = "";
                condition = "(""TD_Casting_Focus_Basic"" in (items _player))";
                statement = "";
                class td_spell_basic_bonfire {
                    displayName = "Summon Bonfire";
                    icon = "";
                    condition = "(""TD_Reagent_Basic_Coal"" in (items player) and ""TD_Reagent_Basic_Stone"" in (items player))";
                    statement = "player execVM 'TD_Functions\functions\fn_summonBonfire.sqf'";
                };
            };
		};
	};
};
class cfgGlasses {
    class G_Shades_Green;
    class TD_Slingy_Purple: G_Shades_Green {
        author = "Mesa";
        displayName = "Purple Casting Focus (Admin Test)";
        descriptionShort = "This is a casting focus for testing spells.";
        model = "TD_Spells\data\ring.p3d";
        ACE_Overlay = "";
        spells[]= {
            "TD_Bonfire",
            "TD_Cigarettes",
            "TD_Fireball",
            "TD_Lightning",
            "TD_Healing_Touch",
            "TD_Narcan"
        };
        ACE_Color[] = {0,0,0};
        hiddenSelections[] = {"camo1","camo2"};
        hiddenSelectionsTextures[] = {"\TD_Spells\data\rings_camo1_co.paa","\TD_Spells\data\rings_camo2_co.paa"};
        hiddenSelectionsMaterials[] = {"\TD_Spells\data\rings_base.rvmat","\TD_Spells\data\rings_glass.rvmat"};
    };
};