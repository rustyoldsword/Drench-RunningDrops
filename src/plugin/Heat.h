#pragma once

#include "Settings.h"
#include "core/Core.h"

namespace Drench::Heat
{
	// Loads SunHelm's heat-source lists when SunHelmSurvival.esp is installed and Survival Mode's warm-up list when
	// its plugin is loaded (data loaded and every game load).
	void Refresh();

	// Main thread. True while the actor stands within reach of a fire: SunHelm's and Survival Mode's lists when
	// present, plus campfires, fireplaces, braziers and forges recognised by their model name.
	bool IsNear(RE::Actor* a_actor, const Settings& a_settings);

	// Drops the cached fire lists (cells are gone after a load).
	void Forget();

	// Number of base objects taken from SunHelm; any thread.
	std::size_t SunHelmSources();

	// Number of base objects taken from Survival Mode's warm-up list; any thread.
	std::size_t SurvivalSources();

	// Main thread. 0..1 how cold the air around an actor outdoors is: Survival Mode Improved's ambient temperature
	// while Survival Mode and its cold are on (bColdSurvival), else falling snow. 0 indoors and with bColdEnabled off.
	float Cold(RE::Actor* a_actor, const Settings& a_settings, bool a_interior, Weather a_weather, Weather a_outgoing, float a_weatherPct);

	// What the last Cold() read from Survival Mode Improved, for the menu: -1 = not in use (not installed, Survival
	// Mode off, its cold off, or switched off here), else the ambient temperature.
	float SurvivalAmbient();
	bool  SurvivalModeImprovedFound();
}
