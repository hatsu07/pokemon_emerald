/* ROM-exact Start Menu append helper, built only under its matching module. */
#if defined(B6886_START_MENU_APPENDTOLIST)
typedef unsigned char B6886_u8;
void AppendToList(B6886_u8 *dst, B6886_u8 *count, B6886_u8 value)
{
    dst[*count] = value;
    (*count)++;
}
#endif
