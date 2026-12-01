# Drench - Towels

Cotton towels for Drench. Put one on and Drench dries the skin in about ten seconds; the running drops go at once and do
not come back while the towel is worn. Works for the player and every character Drench manages.

Standalone: the archive holds everything (plugin, meshes, textures, physics, BodySlide projects). Do not install another
towel mod that ships its own Towels.esp next to it.

## What is in it

- 36 towels: bath towel, waist towel, shoulder towel and hair towel, each in nine colours (white, beige, black, blue,
  burgundy, mint, orange, pine green, pink).
- Plain clothing: no armor rating, 15-30 gold, light. The hair towel is headwear and can be worn with body clothing.
- Woven at a tanning rack from tundra cotton (two for the bath and waist towels, one for the hair and shoulder towels).
- Sold by Radiant Raiment in Solitude (dyed towels), general stores (white and beige) and the Khajiit caravans (orange).
  Now and then a towel turns up in a dresser or wardrobe.
- The shoulder and waist towels move with SMP cloth physics.

## Requirements

- Drench - Wet Skin Framework (the towel drying is part of Drench).
- SkyPatcher: puts the towels in shops, dressers and wardrobes. Without it the towels can only be crafted.
- FSMP (Faster HDT-SMP) for the cloth physics of the shoulder and waist towels.
- A body: CBBE 3BA or BHUNP for women, HIMBO for men; UBE optional.
- BodySlide only if you pick BHUNP, or if you want the towels shaped to your own preset.

## Installation

Install with a mod manager and pick in the installer:

1. **Main mod** ("Drench - Towels") - always installed.
2. **Female body** - *CBBE 3BA* installs ready-built meshes (zero sliders). *BHUNP* installs only the BodySlide
   projects: open BodySlide, choose the group "Towel" and build Towel Body BHUNP, Towel Shoulder BHUNP and
   Towel Waist BHUNP, otherwise the towels are invisible on women.
3. **UBE** - the UBE add-on (Towels UBE patch.esp, ready-built UBE meshes, UBE projects). Recommended automatically
   when UBE_AllRace.esp is active.

Both plugins are ESL-flagged.

## Compatibility

Shops and dressers are filled through SkyPatcher at runtime; no game container or leveled list is edited in a plugin,
so other mods that change merchants keep working. The towels use body slot 32 (bath and waist), 31 (hair) and 57
(shoulder).

## Credits

- Towel meshes, textures and BodySlide projects: cc (the original Towels mod).
- Drying, distribution, lore pass and repack: Drench.
