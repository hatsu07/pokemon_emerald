#ifndef GUARD_STRING_UTIL_H
#define GUARD_STRING_UTIL_H

u8 *StringCopy10(u8 *dest, const u8 *src);
u8 *StringGetEnd10(u8 *str);
u8 *StringCopy7(u8 *dest, const u8 *src);
u8 *StringCopy(u8 *dest, const u8 *src);
u8 *StringAppend(u8 *dest, const u8 *src);
u8 *StringCopyN(u8 *dest, const u8 *src, u8 n);
u8 *StringAppendN(u8 *dest, const u8 *src, u8 n);
u16 StringLength(const u8 *str);
s32 StringCompare(const u8 *str1, const u8 *str2);
s32 StringCompareN(const u8 *str1, const u8 *str2, u32 n);
bool8 IsStringLengthAtLeast(const u8 *str, s32 n);
u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u32 mode, u8 n);
u8 *ConvertUIntToDecimalStringN(u8 *dest, u32 value, u32 mode, u8 n);
u8 *ConvertIntToHexStringN(u8 *dest, s32 value, u32 mode, u8 n);
u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
u8 *StringBraille(u8 *dest, const u8 *src);

const u8 *ExpandPlaceholder_UnknownStringVar(void);
const u8 *ExpandPlaceholder_PlayerName(void);
const u8 *ExpandPlaceholder_StringVar1(void);
const u8 *ExpandPlaceholder_StringVar2(void);
const u8 *ExpandPlaceholder_StringVar3(void);
const u8 *ExpandPlaceholder_KunChan(void);
const u8 *ExpandPlaceholder_RivalName(void);
const u8 *ExpandPlaceholder_Version(void);
const u8 *ExpandPlaceholder_Aqua(void);
const u8 *ExpandPlaceholder_Magma(void);
const u8 *ExpandPlaceholder_Archie(void);
const u8 *ExpandPlaceholder_Maxie(void);
const u8 *ExpandPlaceholder_Kyogre(void);
const u8 *ExpandPlaceholder_Groudon(void);
const u8 *GetExpandedPlaceholder(u32 id);

u8 *StringFill(u8 *dest, u8 c, u16 n);
u8 *StringCopyPadded(u8 *dest, const u8 *src, u8 c, u16 n);
u8 *StringFillWithTerminator(u8 *dest, u16 n);
u8 *StringCopyN_Multibyte(u8 *dest, u8 *src, u32 n);
u32 StringLength_Multibyte(const u8 *str);
u8 *WriteColorChangeControlCode(u8 *dest, u32 colorType, u8 color);
bool32 IsStringJapanese(u8 *str);
bool32 IsStringJapaneseN(u8 *str, s32 n);

#endif // GUARD_STRING_UTIL_H
