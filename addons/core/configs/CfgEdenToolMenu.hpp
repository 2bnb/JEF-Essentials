#define COL_LEFT   0.12
#define COL_CENTER 0.40
#define COL_RIGHT  0.68
#define ROW_START  0.12
#define ROW_STEP   0.06

#define BNB_FA_Infantry_IDC 1110
#define BNB_FA_Pilot_IDC 1130
#define BNB_FA_Crew_IDC 1150
#define BNB_FA_Zeus_IDC 1170
#define BNB_FA_Infantry_Count_IDC 1210
#define BNB_FA_Pilot_Count_IDC 1230
#define BNB_FA_Crew_Count_IDC 1250
#define BNB_FA_Default_IDC 1270
#define BNB_FA_Faction_IDC 1310
#define BNB_FA_Nation_IDC 1330
#define BNB_FA_Camo_IDC 1350
#define BNB_FA_Side_IDC 1370

class bnb_es_edenGUI {
	idd = 1901;
	movingEnable = 1;
	class Controls{
		class bnb_es_frame: RscFrame {
			idc = 1800;
			x = 0.1;
			y = 0.02;
			w = 0.95;
			h = 0.75;
		};
		class bnb_es_background: RscBackground {
			idc = 1000;
			x = 0.1;
			y = 0.02;
			w = 0.95;
			h = 0.75;
			colorBackground[] = {0,0,0,0.6};
			sizeEx = 1.5 * ((((safezoneW / safezoneH) min 1.2) / 1.2) / 25) * GUI_GRID_H;
		};	
		class bnb_es_title: RscText {
			idc = 1010;
			text = "Load JEF Slots & Modules";
			x = COL_LEFT;
			y = ROW_START-ROW_STEP;
			w = 0.554999;
			h = 0.04;
			sizeEx = 1.5  * GUI_GRID_H;
		};
		class bnb_es_callsignInfantryText: RscText {
			idc = 1100;
			text = "Infantry Callsign:";
			x = COL_LEFT;
			y = ROW_START;
			w = 0.24;
			h = 0.04;
			sizeEx = 1.2  * GUI_GRID_H;
		};
		class bnb_es_callsignInfantryEdit: RscEdit {
			idc = BNB_FA_Infantry_IDC;
			x = COL_LEFT;
			y = ROW_START + ROW_STEP;
			w = 0.225;
			h = 0.05;
			colorBackground[] = {0.5,0.5,0.5,0.6};
			tooltip = "Callsign of sections. Default: Raider";
			sizeEx = 1.1 * GUI_GRID_H;
			canModify = 1;
		};
		class bnb_es_callsignPilotText: RscText {
			idc = 1120;
			text = "Pilot Callsign:";
			x = COL_LEFT;
			y = ROW_START + ROW_STEP*2;
			w = 0.2375;
			h = 0.04;
			sizeEx = 1.2  * GUI_GRID_H;
		};
		class bnb_es_callsignPilotEdit: RscEdit {
			idc = BNB_FA_Pilot_IDC;
			x = COL_LEFT;
			y = ROW_START + ROW_STEP*3;
			w = 0.225;
			h = 0.05;
			colorBackground[] = {0.5,0.5,0.5,0.6};
			tooltip = "Callsign for pilots. Default: Longbow";
			sizeEx = 1.1 * GUI_GRID_H;
			canModify = 1;
		};
		class bnb_es_callsignCrewText: RscText {
			idc = 1140;
			text = "Crew Callsign:";
			x = COL_LEFT;
			y = ROW_START + ROW_STEP*4;
			w = 0.2375;
			h = 0.04;
			sizeEx = 1.2  * GUI_GRID_H;
		};
		class bnb_es_callsignCrewEdit: RscEdit {
			idc = BNB_FA_Crew_IDC;
			x = COL_LEFT;
			y = ROW_START + ROW_STEP*5;
			w = 0.225;
			h = 0.05;
			colorBackground[] = {0.5,0.5,0.5,0.6};
			tooltip = "Callsign for crew. Default: Knight";
			sizeEx = 1.1 * GUI_GRID_H;
			canModify = 1;
		};
		class bnb_es_callsignZeusText: RscText {
			idc = 1160;
			text = "HQ Callsign:";
			x = COL_LEFT;
			y = ROW_START + ROW_STEP*6;
			w = 0.2375;
			h = 0.04;
			sizeEx = 1.2  * GUI_GRID_H;
		};
		class bnb_es_callsignZeusEdit: RscEdit {
			idc = BNB_FA_Zeus_IDC;
			x = COL_LEFT;
			y = ROW_START + ROW_STEP*7;
			w = 0.225;
			h = 0.05;
			colorBackground[] = {0.5,0.5,0.5,0.6};
			tooltip = "Callsign for zeus. Default: Monarch";
			sizeEx = 1.1 * GUI_GRID_H;
			canModify = 1;
		};		
		class bnb_es_sectionAmountText: RscText {
			idc = 1200;
			text = "Infantry Sections";
			x = COL_CENTER;
			y = ROW_START;
			w = 0.225;
			h = 0.04;
			sizeEx = 1.2 * GUI_GRID_H;
		};
		class bnb_es_sectionAmountSlider: RscXSliderH {
			idc = BNB_FA_Infantry_Count_IDC;
			x = COL_CENTER;
			y = ROW_START+ROW_STEP;
			w = 0.225;
			h = 0.04;
			color[] = {1,1,1,0.6};
			colorActive[] = {1,1,1,1};
			colorDisable[] = {1,1,1,0.4};
			sliderRange[] = {0, 9};
			sliderPosition = 3;
			tooltip = "Number of sections to spawn. Default: 3";
			sliderStep = 1;
			arrowEmpty = "\A3\ui_f\data\gui\cfg\slider\arrowEmpty_ca.paa";
			arrowFull = "\A3\ui_f\data\gui\cfg\slider\arrowFull_ca.paa";
			onSliderPosChanged = "(findDisplay 1901 displayCtrl 1211) ctrlSetText str sliderPosition (findDisplay 1901 displayCtrl 1210)";
			};
		class bnb_es_sectionAmountCounter: RscText {
			idc = 1211;
			text = "3";
			x = COL_CENTER+0.25;
			y = ROW_START+ROW_STEP;
			w = 0.1;
			h = 0.05;
		};
		class bnb_es_pilotsAmountText: RscText {
			idc = 1220;
			text = "Pilot Sections";
			x = COL_CENTER;
			y = ROW_START+ROW_STEP*2;
			w = 0.225;
			h = 0.04;
			sizeEx = 1.2 * GUI_GRID_H;
		};
			class bnb_es_pilotsAmountSlider: RscXSliderH {
			idc = BNB_FA_Pilot_Count_IDC;
			x = COL_CENTER;
			y = ROW_START+ROW_STEP*3;
			w = 0.225;
			h = 0.04;
			color[] = {1,1,1,0.6};
			colorActive[] = {1,1,1,1};
			colorDisable[] = {1,1,1,0.4};
			sliderRange[] = {0, 9};
			sliderPosition = 0;
			tooltip = "Number of pilot groups to spawn. Default: 0";
			sliderStep = 1;
			arrowEmpty = "\A3\ui_f\data\gui\cfg\slider\arrowEmpty_ca.paa";
			arrowFull = "\A3\ui_f\data\gui\cfg\slider\arrowFull_ca.paa";
			onSliderPosChanged = "(findDisplay 1901 displayCtrl 1231) ctrlSetText str sliderPosition (findDisplay 1901 displayCtrl 1230)";
			};
		class bnb_es_pilotsAmountCounter: RscText {
			idc = 1231;
			text = "0";
			x = COL_CENTER+0.25;
			y = ROW_START+ROW_STEP*3;
			w = 0.1;
			h = 0.05;
		};
		class bnb_es_crewAmountText: RscText {
			idc = 1240;
			text = "Crew Sections";
			x = COL_CENTER;
			y = ROW_START+ROW_STEP*4;
			w = 0.225;
			h = 0.04;
			sizeEx = 1.2 * GUI_GRID_H;
		};
			class bnb_es_crewAmountSlider: RscXSliderH {
			idc = BNB_FA_Crew_Count_IDC;
			x = COL_CENTER;
			y = ROW_START+ROW_STEP*5;
			w = 0.225;
			h = 0.04;
			color[] = {1,1,1,0.6};
			colorActive[] = {1,1,1,1};
			colorDisable[] = {1,1,1,0.4};
			sliderRange[] = {0, 9};
			sliderPosition = 0;
			tooltip = "Number of crew groups to spawn. Default: 0";
			sliderStep = 1;
			arrowEmpty = "\A3\ui_f\data\gui\cfg\slider\arrowEmpty_ca.paa";
			arrowFull = "\A3\ui_f\data\gui\cfg\slider\arrowFull_ca.paa";
			onSliderPosChanged = "(findDisplay 1901 displayCtrl 1251) ctrlSetText str sliderPosition (findDisplay 1901 displayCtrl 1250)";
			};
		class bnb_es_crewAmountCounter: RscText {
			idc = 1251;
			text = "0";
			x = COL_CENTER+0.25;
			y = ROW_START+ROW_STEP*5;
			w = 0.1;
			h = 0.05;
		};
		class bnb_es_spawnDefaultsText: RscText {
			idc = 1260;
			text = "Create Defaults?";
			x = COL_CENTER;
			y = ROW_START+ROW_STEP*6;
			w = 0.225;
			h = 0.06;
			sizeEx = 1.2  * GUI_GRID_H;
		};

		class bnb_es_spawnDefaultsCheckbox: RscCheckbox {
			idc = BNB_FA_Default_IDC;
			x = COL_CENTER;
			y = ROW_START+ROW_STEP*7;
			w = 0.05;
			h = 0.05;
			sizeEx = 1.2  * GUI_GRID_H;
		};
		
		class bnb_es_factionSelectionText: RscText {
			idc = 1300;
			text = "Faction Selection:";
			x = COL_RIGHT;
			y = ROW_START;
			w = 0.225;
			h = 0.06;
			sizeEx = 1.2  * GUI_GRID_H;
		};

		class bnb_es_factionSelectionDropdown: RscCombo {
		idc = BNB_FA_Faction_IDC;
		x = COL_RIGHT;
		y = ROW_START+ROW_STEP;
		w = 0.225;
		h = 0.06;
		colorBackground[] = {0.5,0.5,0.5,0.6};
		tooltip = "Select faction";
		sizeEx = 1.1 * GUI_GRID_H;
		
		onLBSelChanged = "private _factionCtrl = findDisplay 1901 displayCtrl 1310;	private _faction = _factionCtrl lbData (lbCurSel _factionCtrl);	[_faction] call bnb_fa_arsenals_fnc_updateNationOptions;";

		class Items {
			class Baltic {
				text = "Baltic";
				data = "Baltic";
				};
			class Nordic {
				text = "Nordic";
				data = "Nordic";
				};
			class UK {
				text = "UK";
				data = "UK";
				};
			};
		};
		class bnb_es_nationSelectionText: RscText {
			idc = 1320;
			text = "Nation Selection:";
			x = COL_RIGHT;
			y = ROW_START+ROW_STEP*2;
			w = 0.225;
			h = 0.06;
			sizeEx = 1.2  * GUI_GRID_H;
		};
		class bnb_es_nationSelectionDropdown: RscCombo {
		idc = BNB_FA_Nation_IDC;
		x = COL_RIGHT;
		y = ROW_START+ROW_STEP*3;
		w = 0.225;
		h = 0.06;
		colorBackground[] = {0.5,0.5,0.5,0.6};
		tooltip = "Select nation";
		sizeEx = 1.1 * GUI_GRID_H;
		
		onLBSelChanged = "private _nationCtrl = findDisplay 1901 displayCtrl 1330;	private _nation = _nationCtrl lbData (lbCurSel _nationCtrl);[_nation] call bnb_fa_arsenals_fnc_updateCamoOptions;";

		class Items {
			class Empty {
				text = "No faction selected";
				data = "NoFaction";
				};
			};
		};

		class bnb_es_camoSelectionText: RscText {
			idc = 1340;
			text = "Camo Selection:";
			x = COL_RIGHT;
			y = ROW_START+ROW_STEP*4;
			w = 0.225;
			h = 0.06;
			sizeEx = 1.2  * GUI_GRID_H;
		};

		class bnb_es_camoSelectionDropdown: RscCombo {
			idc = BNB_FA_Camo_IDC;
			x = COL_RIGHT;
			y = ROW_START+ROW_STEP*5;
			w = 0.225;
			h = 0.06;
			colorBackground[] = {0.5,0.5,0.5,0.6};
			tooltip = "Select camo";
			sizeEx = 1.1 * GUI_GRID_H;

		class Items {
       			class Empty {
				text = "No nation selected";
				data = "NoNation";
				};
			};
		};
		class bnb_es_sideSelectionText: RscText {
			idc = 1360;
			text = "Side:";
			x = COL_RIGHT;
			y = ROW_START+ROW_STEP*6;
			w = 0.225;
			h = 0.06;
			sizeEx = 1.2  * GUI_GRID_H;
		};

		class bnb_es_sideSelectionDropdown: RscCombo {
			idc = BNB_FA_Side_IDC;
			x = COL_RIGHT;
			y = ROW_START+ROW_STEP*7;
			w = 0.225;
			h = 0.06;
			colorBackground[] = {0.5,0.5,0.5,0.6};
			tooltip = "Select side";
			sizeEx = 1.1 * GUI_GRID_H;


		class Items {
       			class BluFor {
				text = "BluFor";
				data = "BluFor";
				};
				class OpFor {
				text = "OpFor";
				data = "OpFor";
				};
				class IndFor {
				text = "IndFor";
				data = "IndFor";
				};
			};

		};




		class bnb_es_okButton: RscButtonMenuOK {
			x = COL_CENTER;
			y = ROW_START+ROW_STEP*9;
			w = 0.12;
			h = 0.04;
			colorText[] = {1,1,1,1};
			colorBackground[] = {0,0,0,0.8};
			onButtonClick = "private _infantryCallsign = ctrlText (findDisplay 1901 displayCtrl 1110); private _pilotCallsign = ctrlText (findDisplay 1901 displayCtrl 1130); private _crewCallsign = ctrlText (findDisplay 1901 displayCtrl 1150);private _zeusCallsign = ctrlText (findDisplay 1901 displayCtrl 1170); private _factionCtrl = findDisplay 1901 displayCtrl 1310; private _faction = _factionCtrl lbData (lbCurSel _factionCtrl); private _nationCtrl = findDisplay 1901 displayCtrl 1330; private _nation = _nationCtrl lbData (lbCurSel _nationCtrl); private _camoCtrl = findDisplay 1901 displayCtrl 1350; private _camo = _camoCtrl lbData (lbCurSel _camoCtrl); private _sideCtrl = findDisplay 1901 displayCtrl 1370; private _side = _sideCtrl lbData (lbCurSel _sideCtrl);  private _numberOfSections = sliderPosition (findDisplay 1901 displayCtrl 1210); private _numberOfPilots = sliderPosition (findDisplay 1901 displayCtrl 1230);private _numberOfCrew = sliderPosition (findDisplay 1901 displayCtrl 1250); private _createDefaults = cbChecked (findDisplay 1901 displayCtrl 1270); diag_log format['Infantry Callsign: %1, Pilot Callsign: %2, Crew Callsign: %3, Zeus Callsign: %4, Faction: %5, Nation:%12 Camo: %6, Side: %7, Infantry Sections: %8, Pilot Sections: %9, Crew Sections: %10, Create Defaults: %11', _infantryCallsign, _pilotCallsign, _crewCallsign, _zeusCallsign, _faction, _camo, _side, _numberOfSections, _numberOfPilots, _numberOfCrew, _createDefaults, _nation]; [_infantryCallsign, _pilotCallsign, _crewCallsign, _zeusCallsign, _faction, _nation, _camo, _side, _numberOfSections, _numberOfPilots, _numberOfCrew, _createDefaults] call bnb_es_core_fnc_edenCreateAssets;";
		};
		class bnb_es_cancelButton: RscButtonMenuCancel {
			x = COL_RIGHT;
			y = ROW_START+ROW_STEP*9;
			w = 0.12;
			h = 0.04;
			colorText[] = {1,1,1,1};
			colorBackground[] = {0,0,0,0.8};
		};
	};
};
