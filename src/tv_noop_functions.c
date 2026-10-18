/* Japanese Emerald TV empty callbacks at their exact original locations. */
#if defined(B6085_TV_NOOP_INTERVIEW)
void InterviewAfter_DummyShow4(void) {}
__asm__(".size InterviewAfter_DummyShow4, 4");
#endif

#if defined(B6085_TV_NOOP_DUMMIED)
void DoTVShowDummiedOut(void) {}
__asm__(".size DoTVShowDummiedOut, 4");
#endif
