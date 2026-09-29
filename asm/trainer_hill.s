.include "asm/macros.inc"
.include "constants/constants.inc"
.text
.syntax unified

	@ JP-only no-record placeholder is nine dash glyphs plus EOS at sTrainerHillNoRecordText.
	@ Its final 9 bytes overlap the existing sText_DexNav_NoInfo symbol.
	.set sTrainerHillNoRecordText, sText_DexNav_NoInfo - 1
