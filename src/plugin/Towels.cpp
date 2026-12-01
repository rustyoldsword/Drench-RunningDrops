#include "Towels.h"

namespace Drench::Towels
{
	namespace
	{
		constexpr auto kPlugin = "Towels.esp"sv;

		std::atomic_size_t g_count{ 0 };

		using Slot = RE::BGSBipedObjectForm::BipedObjectSlot;
		constexpr std::array kSlots{ Slot::kBody, Slot::kHair, Slot::kModShoulder };  // 32 body and waist, 31 head, 57 shoulder (1 << 27)
	}

	void Refresh()
	{
		std::size_t count = 0;
		if (auto* data = RE::TESDataHandler::GetSingleton(); data && data->LookupModByName(kPlugin)) {
			for (const auto* armor : data->GetFormArray<RE::TESObjectARMO>()) {
				if (IsTowel(armor)) {
					++count;
				}
			}
		}
		g_count = count;
		logger::info("Towels: {}", count ? std::format("{} towels from {} dry the skin they are worn on", count, kPlugin) : std::format("{} not installed", kPlugin));
	}

	std::size_t Count()
	{
		return g_count;
	}

	bool IsTowel(const RE::TESForm* a_form)
	{
		if (!a_form || !a_form->Is(RE::FormType::Armor)) {
			return false;
		}
		const auto* file = a_form->GetFile(0);  // the plugin that defines it, whatever overrides it later
		return file && file->GetFilename() == kPlugin;
	}

	bool Wears(RE::Actor* a_actor)
	{
		if (!a_actor || g_count == 0) {
			return false;
		}
		return std::ranges::any_of(kSlots, [&](Slot a_slot) { return IsTowel(a_actor->GetWornArmor(a_slot)); });
	}
}
