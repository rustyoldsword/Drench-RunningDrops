// The plain edition (xmake --drips=n): Drench without the embedded DripSim. Every Drips call does nothing, so no running drops,
// no RaceMenu overlay slot and no DripSim code in the DLL. The Running Drops edition compiles src/drip instead of this file.
#include "drip/Drips.h"

namespace Drench::Drips
{
	void OnLoad() {}
	void OnDataLoaded() {}
	void OnGameChange() {}
	void Apply(bool, bool, bool) {}
	void Sweat(float) {}
	void Soak(float) {}
	void Clear() {}
	void Towel(bool) {}

	const char* Status()
	{
		return "Not in this edition: running drops come with the Running Drops edition of Drench.";
	}
}
