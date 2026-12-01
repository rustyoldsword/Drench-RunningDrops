#pragma once

// The Towels mod (Nexus 145113, Towels.esp): any of its towels worn - body, waist, shoulder or head - dries the actor
// at [Towel] fTowelDrying. No master and no dependency: without Towels.esp nothing here ever matches.
namespace Drench::Towels
{
	// Data loaded: counts the towels Towels.esp brings (for the menu and the log).
	void Refresh();

	// Number of towel armors found; 0 = the mod is not installed.
	std::size_t Count();

	// True for an armor that Towels.esp defines.
	bool IsTowel(const RE::TESForm* a_form);

	// Main thread. True while the actor wears one of the towels (body/waist slot 32, head slot 31, shoulder slot 57).
	bool Wears(RE::Actor* a_actor);
}
