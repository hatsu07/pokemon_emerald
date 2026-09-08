	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Contest_JudgeImpressionUnchanged
gText_Contest_JudgeImpressionUnchanged: @ 0x0824B4F8
	.string "しんさいんの　{0xFD}{0x02}への\nいんしょうは　かわらない！{EOS}"
	.if (. - gText_Contest_JudgeImpressionUnchanged) > 0x1a
	.error "gText_Contest_JudgeImpressionUnchanged may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_JudgeImpressionUnchanged) < 0x1a
	.space 0x1a - (. - gText_Contest_JudgeImpressionUnchanged)
	.endif
	@ asm/menu_specialized.s:1928 MoveRelearnerCursorCallback (+1 aliases)
	.globl gText_Contest_ImpressionBouncedBack
gText_Contest_ImpressionBouncedBack: @ 0x0824B512
	.string "{0xFD}{0x02}の　{0xFD}{0x04}は\nいんしょうを　はねかえした！{EOS}"
	.if (. - gText_Contest_ImpressionBouncedBack) > 0x17
	.error "gText_Contest_ImpressionBouncedBack may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_ImpressionBouncedBack) < 0x17
	.space 0x17 - (. - gText_Contest_ImpressionBouncedBack)
	.endif
	@ analyzed canonical ROM range 0x0824B529-0x0824B70B
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl gText_Contest_AppealEffectWoreOff
gText_Contest_AppealEffectWoreOff: @ 0x0824B529
	.string "{STR_VAR_1}の\nアピールこうかが　なくなった!{EOS}"
.globl gText_Contest_SpecialAppealEffectWoreOff
gText_Contest_SpecialAppealEffectWoreOff: @ 0x0824B53D
	.string "スペシャル　アピールの\nこうかが　なくなった!{EOS}"
.globl gText_Contest_MadeAllAppealsEqual
gText_Contest_MadeAllAppealsEqual: @ 0x0824B555
	.string "ぜんいんの　アピールを\nおなじくらいに　みせた!{EOS}"
.globl gText_Contest_LoweredTargetAppeal
gText_Contest_LoweredTargetAppeal: @ 0x0824B56E
	.string "{STR_VAR_2}の\nアピールを　ひくくみせた!{EOS}"
.globl gText_Contest_LoweredAppealsMoreNoticeableThanUser
gText_Contest_LoweredAppealsMoreNoticeableThanUser: @ 0x0824B580
	.string "{STR_VAR_1}より　めだつ\nアピールを　ひくくみせた!{EOS}"
.globl gText_Contest_StoleTargetAttention
gText_Contest_StoleTargetAttention: @ 0x0824B597
	.string "{STR_VAR_2}の\nちゅうもくを　うばった!{EOS}"
.globl gText_Contest_LoweredTargetAppealAgain
gText_Contest_LoweredTargetAppealAgain: @ 0x0824B5A8
	.string "{STR_VAR_2}の\nアピールを　ひくくみせた!{EOS}"
.globl gText_Contest_GreatlyLoweredAllAppeals
gText_Contest_GreatlyLoweredAllAppeals: @ 0x0824B5BA
	.string "みんなの　アピールを\nおおはばに　ひくくみせた!{EOS}"
.globl gText_Contest_AppealExpectationRoseAgain
gText_Contest_AppealExpectationRoseAgain: @ 0x0824B5D3
	.string "つぎの　{STR_VAR_1}の　アピールに\nきたいが　たかまった!{EOS}"
.globl gText_Contest_LoweredMoreNoticeableAppeals
gText_Contest_LoweredMoreNoticeableAppeals: @ 0x0824B5ED
	.string "{STR_VAR_1}より　めだっている\nアピールを　ひくくみせた!{EOS}"
.globl gText_Contest_LoweredJudgeFavoriteAppeal
gText_Contest_LoweredJudgeFavoriteAppeal: @ 0x0824B607
	.string "しんさいんの　すきなアピールを\nいつもより　ひくくみせた!{EOS}"
.globl gText_Contest_HalvedOtherAppeals
gText_Contest_HalvedOtherAppeals: @ 0x0824B625
	.string "じぶんいがいの　アピールを\nはんぶんの　できにみせた!{EOS}"
.globl gText_Contest_UsedStartleFrustration
gText_Contest_UsedStartleFrustration: @ 0x0824B641
	.string "いままで　じゃまされた\nうっぷんを　はらして　めだった!{EOS}"
.globl gText_Contest_CannotParticipateInAppeals
gText_Contest_CannotParticipateInAppeals: @ 0x0824B65E
	.string "もう　アピールに\nさんか　できなくなった!{EOS}"
.globl gText_Contest_WonJudgesHeart
gText_Contest_WonJudgesHeart: @ 0x0824B674
	.string "しんさいんの　こころに　うったえ\nすごい　アピールになった!{EOS}"
.globl gText_Contest_AppealExpectationRoseSlightly
gText_Contest_AppealExpectationRoseSlightly: @ 0x0824B693
	.string "つぎからの　アピールに\nすこし　きたいが　たかまった!{EOS}"
.globl gText_Contest_StoodOutPerSpecialAppeal
gText_Contest_StoodOutPerSpecialAppeal: @ 0x0824B6AF
	.string "スペシャル　アピールがある\nかずだけ　めだった!{EOS}"
.globl gText_Contest_StoodOutAsMuchAsUser
gText_Contest_StoodOutAsMuchAsUser: @ 0x0824B6C8
	.string "{STR_VAR_1}と\nおなじくらい　めだった!{EOS}"
.globl gText_Contest_MadeStartledAppealLessNoticeable
gText_Contest_MadeStartledAppealLessNoticeable: @ 0x0824B6D9
	.string "じゃまされた　アピールを\nさらに　めだたなくした!{EOS}"
.globl gText_Contest_MadeAppealEqualToAll
gText_Contest_MadeAppealEqualToAll: @ 0x0824B6F3
	.string "ぜんいんの　アピールと\nおなじくらいに　みせた!{EOS}"
