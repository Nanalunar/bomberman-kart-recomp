#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00214E10
// Address: 0x214e10 - 0x2164c0
void sub_00214E10_0x214e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214E10_0x214e10");
#endif

    switch (ctx->pc) {
        case 0x214e10u: goto label_214e10;
        case 0x214e14u: goto label_214e14;
        case 0x214e18u: goto label_214e18;
        case 0x214e1cu: goto label_214e1c;
        case 0x214e20u: goto label_214e20;
        case 0x214e24u: goto label_214e24;
        case 0x214e28u: goto label_214e28;
        case 0x214e2cu: goto label_214e2c;
        case 0x214e30u: goto label_214e30;
        case 0x214e34u: goto label_214e34;
        case 0x214e38u: goto label_214e38;
        case 0x214e3cu: goto label_214e3c;
        case 0x214e40u: goto label_214e40;
        case 0x214e44u: goto label_214e44;
        case 0x214e48u: goto label_214e48;
        case 0x214e4cu: goto label_214e4c;
        case 0x214e50u: goto label_214e50;
        case 0x214e54u: goto label_214e54;
        case 0x214e58u: goto label_214e58;
        case 0x214e5cu: goto label_214e5c;
        case 0x214e60u: goto label_214e60;
        case 0x214e64u: goto label_214e64;
        case 0x214e68u: goto label_214e68;
        case 0x214e6cu: goto label_214e6c;
        case 0x214e70u: goto label_214e70;
        case 0x214e74u: goto label_214e74;
        case 0x214e78u: goto label_214e78;
        case 0x214e7cu: goto label_214e7c;
        case 0x214e80u: goto label_214e80;
        case 0x214e84u: goto label_214e84;
        case 0x214e88u: goto label_214e88;
        case 0x214e8cu: goto label_214e8c;
        case 0x214e90u: goto label_214e90;
        case 0x214e94u: goto label_214e94;
        case 0x214e98u: goto label_214e98;
        case 0x214e9cu: goto label_214e9c;
        case 0x214ea0u: goto label_214ea0;
        case 0x214ea4u: goto label_214ea4;
        case 0x214ea8u: goto label_214ea8;
        case 0x214eacu: goto label_214eac;
        case 0x214eb0u: goto label_214eb0;
        case 0x214eb4u: goto label_214eb4;
        case 0x214eb8u: goto label_214eb8;
        case 0x214ebcu: goto label_214ebc;
        case 0x214ec0u: goto label_214ec0;
        case 0x214ec4u: goto label_214ec4;
        case 0x214ec8u: goto label_214ec8;
        case 0x214eccu: goto label_214ecc;
        case 0x214ed0u: goto label_214ed0;
        case 0x214ed4u: goto label_214ed4;
        case 0x214ed8u: goto label_214ed8;
        case 0x214edcu: goto label_214edc;
        case 0x214ee0u: goto label_214ee0;
        case 0x214ee4u: goto label_214ee4;
        case 0x214ee8u: goto label_214ee8;
        case 0x214eecu: goto label_214eec;
        case 0x214ef0u: goto label_214ef0;
        case 0x214ef4u: goto label_214ef4;
        case 0x214ef8u: goto label_214ef8;
        case 0x214efcu: goto label_214efc;
        case 0x214f00u: goto label_214f00;
        case 0x214f04u: goto label_214f04;
        case 0x214f08u: goto label_214f08;
        case 0x214f0cu: goto label_214f0c;
        case 0x214f10u: goto label_214f10;
        case 0x214f14u: goto label_214f14;
        case 0x214f18u: goto label_214f18;
        case 0x214f1cu: goto label_214f1c;
        case 0x214f20u: goto label_214f20;
        case 0x214f24u: goto label_214f24;
        case 0x214f28u: goto label_214f28;
        case 0x214f2cu: goto label_214f2c;
        case 0x214f30u: goto label_214f30;
        case 0x214f34u: goto label_214f34;
        case 0x214f38u: goto label_214f38;
        case 0x214f3cu: goto label_214f3c;
        case 0x214f40u: goto label_214f40;
        case 0x214f44u: goto label_214f44;
        case 0x214f48u: goto label_214f48;
        case 0x214f4cu: goto label_214f4c;
        case 0x214f50u: goto label_214f50;
        case 0x214f54u: goto label_214f54;
        case 0x214f58u: goto label_214f58;
        case 0x214f5cu: goto label_214f5c;
        case 0x214f60u: goto label_214f60;
        case 0x214f64u: goto label_214f64;
        case 0x214f68u: goto label_214f68;
        case 0x214f6cu: goto label_214f6c;
        case 0x214f70u: goto label_214f70;
        case 0x214f74u: goto label_214f74;
        case 0x214f78u: goto label_214f78;
        case 0x214f7cu: goto label_214f7c;
        case 0x214f80u: goto label_214f80;
        case 0x214f84u: goto label_214f84;
        case 0x214f88u: goto label_214f88;
        case 0x214f8cu: goto label_214f8c;
        case 0x214f90u: goto label_214f90;
        case 0x214f94u: goto label_214f94;
        case 0x214f98u: goto label_214f98;
        case 0x214f9cu: goto label_214f9c;
        case 0x214fa0u: goto label_214fa0;
        case 0x214fa4u: goto label_214fa4;
        case 0x214fa8u: goto label_214fa8;
        case 0x214facu: goto label_214fac;
        case 0x214fb0u: goto label_214fb0;
        case 0x214fb4u: goto label_214fb4;
        case 0x214fb8u: goto label_214fb8;
        case 0x214fbcu: goto label_214fbc;
        case 0x214fc0u: goto label_214fc0;
        case 0x214fc4u: goto label_214fc4;
        case 0x214fc8u: goto label_214fc8;
        case 0x214fccu: goto label_214fcc;
        case 0x214fd0u: goto label_214fd0;
        case 0x214fd4u: goto label_214fd4;
        case 0x214fd8u: goto label_214fd8;
        case 0x214fdcu: goto label_214fdc;
        case 0x214fe0u: goto label_214fe0;
        case 0x214fe4u: goto label_214fe4;
        case 0x214fe8u: goto label_214fe8;
        case 0x214fecu: goto label_214fec;
        case 0x214ff0u: goto label_214ff0;
        case 0x214ff4u: goto label_214ff4;
        case 0x214ff8u: goto label_214ff8;
        case 0x214ffcu: goto label_214ffc;
        case 0x215000u: goto label_215000;
        case 0x215004u: goto label_215004;
        case 0x215008u: goto label_215008;
        case 0x21500cu: goto label_21500c;
        case 0x215010u: goto label_215010;
        case 0x215014u: goto label_215014;
        case 0x215018u: goto label_215018;
        case 0x21501cu: goto label_21501c;
        case 0x215020u: goto label_215020;
        case 0x215024u: goto label_215024;
        case 0x215028u: goto label_215028;
        case 0x21502cu: goto label_21502c;
        case 0x215030u: goto label_215030;
        case 0x215034u: goto label_215034;
        case 0x215038u: goto label_215038;
        case 0x21503cu: goto label_21503c;
        case 0x215040u: goto label_215040;
        case 0x215044u: goto label_215044;
        case 0x215048u: goto label_215048;
        case 0x21504cu: goto label_21504c;
        case 0x215050u: goto label_215050;
        case 0x215054u: goto label_215054;
        case 0x215058u: goto label_215058;
        case 0x21505cu: goto label_21505c;
        case 0x215060u: goto label_215060;
        case 0x215064u: goto label_215064;
        case 0x215068u: goto label_215068;
        case 0x21506cu: goto label_21506c;
        case 0x215070u: goto label_215070;
        case 0x215074u: goto label_215074;
        case 0x215078u: goto label_215078;
        case 0x21507cu: goto label_21507c;
        case 0x215080u: goto label_215080;
        case 0x215084u: goto label_215084;
        case 0x215088u: goto label_215088;
        case 0x21508cu: goto label_21508c;
        case 0x215090u: goto label_215090;
        case 0x215094u: goto label_215094;
        case 0x215098u: goto label_215098;
        case 0x21509cu: goto label_21509c;
        case 0x2150a0u: goto label_2150a0;
        case 0x2150a4u: goto label_2150a4;
        case 0x2150a8u: goto label_2150a8;
        case 0x2150acu: goto label_2150ac;
        case 0x2150b0u: goto label_2150b0;
        case 0x2150b4u: goto label_2150b4;
        case 0x2150b8u: goto label_2150b8;
        case 0x2150bcu: goto label_2150bc;
        case 0x2150c0u: goto label_2150c0;
        case 0x2150c4u: goto label_2150c4;
        case 0x2150c8u: goto label_2150c8;
        case 0x2150ccu: goto label_2150cc;
        case 0x2150d0u: goto label_2150d0;
        case 0x2150d4u: goto label_2150d4;
        case 0x2150d8u: goto label_2150d8;
        case 0x2150dcu: goto label_2150dc;
        case 0x2150e0u: goto label_2150e0;
        case 0x2150e4u: goto label_2150e4;
        case 0x2150e8u: goto label_2150e8;
        case 0x2150ecu: goto label_2150ec;
        case 0x2150f0u: goto label_2150f0;
        case 0x2150f4u: goto label_2150f4;
        case 0x2150f8u: goto label_2150f8;
        case 0x2150fcu: goto label_2150fc;
        case 0x215100u: goto label_215100;
        case 0x215104u: goto label_215104;
        case 0x215108u: goto label_215108;
        case 0x21510cu: goto label_21510c;
        case 0x215110u: goto label_215110;
        case 0x215114u: goto label_215114;
        case 0x215118u: goto label_215118;
        case 0x21511cu: goto label_21511c;
        case 0x215120u: goto label_215120;
        case 0x215124u: goto label_215124;
        case 0x215128u: goto label_215128;
        case 0x21512cu: goto label_21512c;
        case 0x215130u: goto label_215130;
        case 0x215134u: goto label_215134;
        case 0x215138u: goto label_215138;
        case 0x21513cu: goto label_21513c;
        case 0x215140u: goto label_215140;
        case 0x215144u: goto label_215144;
        case 0x215148u: goto label_215148;
        case 0x21514cu: goto label_21514c;
        case 0x215150u: goto label_215150;
        case 0x215154u: goto label_215154;
        case 0x215158u: goto label_215158;
        case 0x21515cu: goto label_21515c;
        case 0x215160u: goto label_215160;
        case 0x215164u: goto label_215164;
        case 0x215168u: goto label_215168;
        case 0x21516cu: goto label_21516c;
        case 0x215170u: goto label_215170;
        case 0x215174u: goto label_215174;
        case 0x215178u: goto label_215178;
        case 0x21517cu: goto label_21517c;
        case 0x215180u: goto label_215180;
        case 0x215184u: goto label_215184;
        case 0x215188u: goto label_215188;
        case 0x21518cu: goto label_21518c;
        case 0x215190u: goto label_215190;
        case 0x215194u: goto label_215194;
        case 0x215198u: goto label_215198;
        case 0x21519cu: goto label_21519c;
        case 0x2151a0u: goto label_2151a0;
        case 0x2151a4u: goto label_2151a4;
        case 0x2151a8u: goto label_2151a8;
        case 0x2151acu: goto label_2151ac;
        case 0x2151b0u: goto label_2151b0;
        case 0x2151b4u: goto label_2151b4;
        case 0x2151b8u: goto label_2151b8;
        case 0x2151bcu: goto label_2151bc;
        case 0x2151c0u: goto label_2151c0;
        case 0x2151c4u: goto label_2151c4;
        case 0x2151c8u: goto label_2151c8;
        case 0x2151ccu: goto label_2151cc;
        case 0x2151d0u: goto label_2151d0;
        case 0x2151d4u: goto label_2151d4;
        case 0x2151d8u: goto label_2151d8;
        case 0x2151dcu: goto label_2151dc;
        case 0x2151e0u: goto label_2151e0;
        case 0x2151e4u: goto label_2151e4;
        case 0x2151e8u: goto label_2151e8;
        case 0x2151ecu: goto label_2151ec;
        case 0x2151f0u: goto label_2151f0;
        case 0x2151f4u: goto label_2151f4;
        case 0x2151f8u: goto label_2151f8;
        case 0x2151fcu: goto label_2151fc;
        case 0x215200u: goto label_215200;
        case 0x215204u: goto label_215204;
        case 0x215208u: goto label_215208;
        case 0x21520cu: goto label_21520c;
        case 0x215210u: goto label_215210;
        case 0x215214u: goto label_215214;
        case 0x215218u: goto label_215218;
        case 0x21521cu: goto label_21521c;
        case 0x215220u: goto label_215220;
        case 0x215224u: goto label_215224;
        case 0x215228u: goto label_215228;
        case 0x21522cu: goto label_21522c;
        case 0x215230u: goto label_215230;
        case 0x215234u: goto label_215234;
        case 0x215238u: goto label_215238;
        case 0x21523cu: goto label_21523c;
        case 0x215240u: goto label_215240;
        case 0x215244u: goto label_215244;
        case 0x215248u: goto label_215248;
        case 0x21524cu: goto label_21524c;
        case 0x215250u: goto label_215250;
        case 0x215254u: goto label_215254;
        case 0x215258u: goto label_215258;
        case 0x21525cu: goto label_21525c;
        case 0x215260u: goto label_215260;
        case 0x215264u: goto label_215264;
        case 0x215268u: goto label_215268;
        case 0x21526cu: goto label_21526c;
        case 0x215270u: goto label_215270;
        case 0x215274u: goto label_215274;
        case 0x215278u: goto label_215278;
        case 0x21527cu: goto label_21527c;
        case 0x215280u: goto label_215280;
        case 0x215284u: goto label_215284;
        case 0x215288u: goto label_215288;
        case 0x21528cu: goto label_21528c;
        case 0x215290u: goto label_215290;
        case 0x215294u: goto label_215294;
        case 0x215298u: goto label_215298;
        case 0x21529cu: goto label_21529c;
        case 0x2152a0u: goto label_2152a0;
        case 0x2152a4u: goto label_2152a4;
        case 0x2152a8u: goto label_2152a8;
        case 0x2152acu: goto label_2152ac;
        case 0x2152b0u: goto label_2152b0;
        case 0x2152b4u: goto label_2152b4;
        case 0x2152b8u: goto label_2152b8;
        case 0x2152bcu: goto label_2152bc;
        case 0x2152c0u: goto label_2152c0;
        case 0x2152c4u: goto label_2152c4;
        case 0x2152c8u: goto label_2152c8;
        case 0x2152ccu: goto label_2152cc;
        case 0x2152d0u: goto label_2152d0;
        case 0x2152d4u: goto label_2152d4;
        case 0x2152d8u: goto label_2152d8;
        case 0x2152dcu: goto label_2152dc;
        case 0x2152e0u: goto label_2152e0;
        case 0x2152e4u: goto label_2152e4;
        case 0x2152e8u: goto label_2152e8;
        case 0x2152ecu: goto label_2152ec;
        case 0x2152f0u: goto label_2152f0;
        case 0x2152f4u: goto label_2152f4;
        case 0x2152f8u: goto label_2152f8;
        case 0x2152fcu: goto label_2152fc;
        case 0x215300u: goto label_215300;
        case 0x215304u: goto label_215304;
        case 0x215308u: goto label_215308;
        case 0x21530cu: goto label_21530c;
        case 0x215310u: goto label_215310;
        case 0x215314u: goto label_215314;
        case 0x215318u: goto label_215318;
        case 0x21531cu: goto label_21531c;
        case 0x215320u: goto label_215320;
        case 0x215324u: goto label_215324;
        case 0x215328u: goto label_215328;
        case 0x21532cu: goto label_21532c;
        case 0x215330u: goto label_215330;
        case 0x215334u: goto label_215334;
        case 0x215338u: goto label_215338;
        case 0x21533cu: goto label_21533c;
        case 0x215340u: goto label_215340;
        case 0x215344u: goto label_215344;
        case 0x215348u: goto label_215348;
        case 0x21534cu: goto label_21534c;
        case 0x215350u: goto label_215350;
        case 0x215354u: goto label_215354;
        case 0x215358u: goto label_215358;
        case 0x21535cu: goto label_21535c;
        case 0x215360u: goto label_215360;
        case 0x215364u: goto label_215364;
        case 0x215368u: goto label_215368;
        case 0x21536cu: goto label_21536c;
        case 0x215370u: goto label_215370;
        case 0x215374u: goto label_215374;
        case 0x215378u: goto label_215378;
        case 0x21537cu: goto label_21537c;
        case 0x215380u: goto label_215380;
        case 0x215384u: goto label_215384;
        case 0x215388u: goto label_215388;
        case 0x21538cu: goto label_21538c;
        case 0x215390u: goto label_215390;
        case 0x215394u: goto label_215394;
        case 0x215398u: goto label_215398;
        case 0x21539cu: goto label_21539c;
        case 0x2153a0u: goto label_2153a0;
        case 0x2153a4u: goto label_2153a4;
        case 0x2153a8u: goto label_2153a8;
        case 0x2153acu: goto label_2153ac;
        case 0x2153b0u: goto label_2153b0;
        case 0x2153b4u: goto label_2153b4;
        case 0x2153b8u: goto label_2153b8;
        case 0x2153bcu: goto label_2153bc;
        case 0x2153c0u: goto label_2153c0;
        case 0x2153c4u: goto label_2153c4;
        case 0x2153c8u: goto label_2153c8;
        case 0x2153ccu: goto label_2153cc;
        case 0x2153d0u: goto label_2153d0;
        case 0x2153d4u: goto label_2153d4;
        case 0x2153d8u: goto label_2153d8;
        case 0x2153dcu: goto label_2153dc;
        case 0x2153e0u: goto label_2153e0;
        case 0x2153e4u: goto label_2153e4;
        case 0x2153e8u: goto label_2153e8;
        case 0x2153ecu: goto label_2153ec;
        case 0x2153f0u: goto label_2153f0;
        case 0x2153f4u: goto label_2153f4;
        case 0x2153f8u: goto label_2153f8;
        case 0x2153fcu: goto label_2153fc;
        case 0x215400u: goto label_215400;
        case 0x215404u: goto label_215404;
        case 0x215408u: goto label_215408;
        case 0x21540cu: goto label_21540c;
        case 0x215410u: goto label_215410;
        case 0x215414u: goto label_215414;
        case 0x215418u: goto label_215418;
        case 0x21541cu: goto label_21541c;
        case 0x215420u: goto label_215420;
        case 0x215424u: goto label_215424;
        case 0x215428u: goto label_215428;
        case 0x21542cu: goto label_21542c;
        case 0x215430u: goto label_215430;
        case 0x215434u: goto label_215434;
        case 0x215438u: goto label_215438;
        case 0x21543cu: goto label_21543c;
        case 0x215440u: goto label_215440;
        case 0x215444u: goto label_215444;
        case 0x215448u: goto label_215448;
        case 0x21544cu: goto label_21544c;
        case 0x215450u: goto label_215450;
        case 0x215454u: goto label_215454;
        case 0x215458u: goto label_215458;
        case 0x21545cu: goto label_21545c;
        case 0x215460u: goto label_215460;
        case 0x215464u: goto label_215464;
        case 0x215468u: goto label_215468;
        case 0x21546cu: goto label_21546c;
        case 0x215470u: goto label_215470;
        case 0x215474u: goto label_215474;
        case 0x215478u: goto label_215478;
        case 0x21547cu: goto label_21547c;
        case 0x215480u: goto label_215480;
        case 0x215484u: goto label_215484;
        case 0x215488u: goto label_215488;
        case 0x21548cu: goto label_21548c;
        case 0x215490u: goto label_215490;
        case 0x215494u: goto label_215494;
        case 0x215498u: goto label_215498;
        case 0x21549cu: goto label_21549c;
        case 0x2154a0u: goto label_2154a0;
        case 0x2154a4u: goto label_2154a4;
        case 0x2154a8u: goto label_2154a8;
        case 0x2154acu: goto label_2154ac;
        case 0x2154b0u: goto label_2154b0;
        case 0x2154b4u: goto label_2154b4;
        case 0x2154b8u: goto label_2154b8;
        case 0x2154bcu: goto label_2154bc;
        case 0x2154c0u: goto label_2154c0;
        case 0x2154c4u: goto label_2154c4;
        case 0x2154c8u: goto label_2154c8;
        case 0x2154ccu: goto label_2154cc;
        case 0x2154d0u: goto label_2154d0;
        case 0x2154d4u: goto label_2154d4;
        case 0x2154d8u: goto label_2154d8;
        case 0x2154dcu: goto label_2154dc;
        case 0x2154e0u: goto label_2154e0;
        case 0x2154e4u: goto label_2154e4;
        case 0x2154e8u: goto label_2154e8;
        case 0x2154ecu: goto label_2154ec;
        case 0x2154f0u: goto label_2154f0;
        case 0x2154f4u: goto label_2154f4;
        case 0x2154f8u: goto label_2154f8;
        case 0x2154fcu: goto label_2154fc;
        case 0x215500u: goto label_215500;
        case 0x215504u: goto label_215504;
        case 0x215508u: goto label_215508;
        case 0x21550cu: goto label_21550c;
        case 0x215510u: goto label_215510;
        case 0x215514u: goto label_215514;
        case 0x215518u: goto label_215518;
        case 0x21551cu: goto label_21551c;
        case 0x215520u: goto label_215520;
        case 0x215524u: goto label_215524;
        case 0x215528u: goto label_215528;
        case 0x21552cu: goto label_21552c;
        case 0x215530u: goto label_215530;
        case 0x215534u: goto label_215534;
        case 0x215538u: goto label_215538;
        case 0x21553cu: goto label_21553c;
        case 0x215540u: goto label_215540;
        case 0x215544u: goto label_215544;
        case 0x215548u: goto label_215548;
        case 0x21554cu: goto label_21554c;
        case 0x215550u: goto label_215550;
        case 0x215554u: goto label_215554;
        case 0x215558u: goto label_215558;
        case 0x21555cu: goto label_21555c;
        case 0x215560u: goto label_215560;
        case 0x215564u: goto label_215564;
        case 0x215568u: goto label_215568;
        case 0x21556cu: goto label_21556c;
        case 0x215570u: goto label_215570;
        case 0x215574u: goto label_215574;
        case 0x215578u: goto label_215578;
        case 0x21557cu: goto label_21557c;
        case 0x215580u: goto label_215580;
        case 0x215584u: goto label_215584;
        case 0x215588u: goto label_215588;
        case 0x21558cu: goto label_21558c;
        case 0x215590u: goto label_215590;
        case 0x215594u: goto label_215594;
        case 0x215598u: goto label_215598;
        case 0x21559cu: goto label_21559c;
        case 0x2155a0u: goto label_2155a0;
        case 0x2155a4u: goto label_2155a4;
        case 0x2155a8u: goto label_2155a8;
        case 0x2155acu: goto label_2155ac;
        case 0x2155b0u: goto label_2155b0;
        case 0x2155b4u: goto label_2155b4;
        case 0x2155b8u: goto label_2155b8;
        case 0x2155bcu: goto label_2155bc;
        case 0x2155c0u: goto label_2155c0;
        case 0x2155c4u: goto label_2155c4;
        case 0x2155c8u: goto label_2155c8;
        case 0x2155ccu: goto label_2155cc;
        case 0x2155d0u: goto label_2155d0;
        case 0x2155d4u: goto label_2155d4;
        case 0x2155d8u: goto label_2155d8;
        case 0x2155dcu: goto label_2155dc;
        case 0x2155e0u: goto label_2155e0;
        case 0x2155e4u: goto label_2155e4;
        case 0x2155e8u: goto label_2155e8;
        case 0x2155ecu: goto label_2155ec;
        case 0x2155f0u: goto label_2155f0;
        case 0x2155f4u: goto label_2155f4;
        case 0x2155f8u: goto label_2155f8;
        case 0x2155fcu: goto label_2155fc;
        case 0x215600u: goto label_215600;
        case 0x215604u: goto label_215604;
        case 0x215608u: goto label_215608;
        case 0x21560cu: goto label_21560c;
        case 0x215610u: goto label_215610;
        case 0x215614u: goto label_215614;
        case 0x215618u: goto label_215618;
        case 0x21561cu: goto label_21561c;
        case 0x215620u: goto label_215620;
        case 0x215624u: goto label_215624;
        case 0x215628u: goto label_215628;
        case 0x21562cu: goto label_21562c;
        case 0x215630u: goto label_215630;
        case 0x215634u: goto label_215634;
        case 0x215638u: goto label_215638;
        case 0x21563cu: goto label_21563c;
        case 0x215640u: goto label_215640;
        case 0x215644u: goto label_215644;
        case 0x215648u: goto label_215648;
        case 0x21564cu: goto label_21564c;
        case 0x215650u: goto label_215650;
        case 0x215654u: goto label_215654;
        case 0x215658u: goto label_215658;
        case 0x21565cu: goto label_21565c;
        case 0x215660u: goto label_215660;
        case 0x215664u: goto label_215664;
        case 0x215668u: goto label_215668;
        case 0x21566cu: goto label_21566c;
        case 0x215670u: goto label_215670;
        case 0x215674u: goto label_215674;
        case 0x215678u: goto label_215678;
        case 0x21567cu: goto label_21567c;
        case 0x215680u: goto label_215680;
        case 0x215684u: goto label_215684;
        case 0x215688u: goto label_215688;
        case 0x21568cu: goto label_21568c;
        case 0x215690u: goto label_215690;
        case 0x215694u: goto label_215694;
        case 0x215698u: goto label_215698;
        case 0x21569cu: goto label_21569c;
        case 0x2156a0u: goto label_2156a0;
        case 0x2156a4u: goto label_2156a4;
        case 0x2156a8u: goto label_2156a8;
        case 0x2156acu: goto label_2156ac;
        case 0x2156b0u: goto label_2156b0;
        case 0x2156b4u: goto label_2156b4;
        case 0x2156b8u: goto label_2156b8;
        case 0x2156bcu: goto label_2156bc;
        case 0x2156c0u: goto label_2156c0;
        case 0x2156c4u: goto label_2156c4;
        case 0x2156c8u: goto label_2156c8;
        case 0x2156ccu: goto label_2156cc;
        case 0x2156d0u: goto label_2156d0;
        case 0x2156d4u: goto label_2156d4;
        case 0x2156d8u: goto label_2156d8;
        case 0x2156dcu: goto label_2156dc;
        case 0x2156e0u: goto label_2156e0;
        case 0x2156e4u: goto label_2156e4;
        case 0x2156e8u: goto label_2156e8;
        case 0x2156ecu: goto label_2156ec;
        case 0x2156f0u: goto label_2156f0;
        case 0x2156f4u: goto label_2156f4;
        case 0x2156f8u: goto label_2156f8;
        case 0x2156fcu: goto label_2156fc;
        case 0x215700u: goto label_215700;
        case 0x215704u: goto label_215704;
        case 0x215708u: goto label_215708;
        case 0x21570cu: goto label_21570c;
        case 0x215710u: goto label_215710;
        case 0x215714u: goto label_215714;
        case 0x215718u: goto label_215718;
        case 0x21571cu: goto label_21571c;
        case 0x215720u: goto label_215720;
        case 0x215724u: goto label_215724;
        case 0x215728u: goto label_215728;
        case 0x21572cu: goto label_21572c;
        case 0x215730u: goto label_215730;
        case 0x215734u: goto label_215734;
        case 0x215738u: goto label_215738;
        case 0x21573cu: goto label_21573c;
        case 0x215740u: goto label_215740;
        case 0x215744u: goto label_215744;
        case 0x215748u: goto label_215748;
        case 0x21574cu: goto label_21574c;
        case 0x215750u: goto label_215750;
        case 0x215754u: goto label_215754;
        case 0x215758u: goto label_215758;
        case 0x21575cu: goto label_21575c;
        case 0x215760u: goto label_215760;
        case 0x215764u: goto label_215764;
        case 0x215768u: goto label_215768;
        case 0x21576cu: goto label_21576c;
        case 0x215770u: goto label_215770;
        case 0x215774u: goto label_215774;
        case 0x215778u: goto label_215778;
        case 0x21577cu: goto label_21577c;
        case 0x215780u: goto label_215780;
        case 0x215784u: goto label_215784;
        case 0x215788u: goto label_215788;
        case 0x21578cu: goto label_21578c;
        case 0x215790u: goto label_215790;
        case 0x215794u: goto label_215794;
        case 0x215798u: goto label_215798;
        case 0x21579cu: goto label_21579c;
        case 0x2157a0u: goto label_2157a0;
        case 0x2157a4u: goto label_2157a4;
        case 0x2157a8u: goto label_2157a8;
        case 0x2157acu: goto label_2157ac;
        case 0x2157b0u: goto label_2157b0;
        case 0x2157b4u: goto label_2157b4;
        case 0x2157b8u: goto label_2157b8;
        case 0x2157bcu: goto label_2157bc;
        case 0x2157c0u: goto label_2157c0;
        case 0x2157c4u: goto label_2157c4;
        case 0x2157c8u: goto label_2157c8;
        case 0x2157ccu: goto label_2157cc;
        case 0x2157d0u: goto label_2157d0;
        case 0x2157d4u: goto label_2157d4;
        case 0x2157d8u: goto label_2157d8;
        case 0x2157dcu: goto label_2157dc;
        case 0x2157e0u: goto label_2157e0;
        case 0x2157e4u: goto label_2157e4;
        case 0x2157e8u: goto label_2157e8;
        case 0x2157ecu: goto label_2157ec;
        case 0x2157f0u: goto label_2157f0;
        case 0x2157f4u: goto label_2157f4;
        case 0x2157f8u: goto label_2157f8;
        case 0x2157fcu: goto label_2157fc;
        case 0x215800u: goto label_215800;
        case 0x215804u: goto label_215804;
        case 0x215808u: goto label_215808;
        case 0x21580cu: goto label_21580c;
        case 0x215810u: goto label_215810;
        case 0x215814u: goto label_215814;
        case 0x215818u: goto label_215818;
        case 0x21581cu: goto label_21581c;
        case 0x215820u: goto label_215820;
        case 0x215824u: goto label_215824;
        case 0x215828u: goto label_215828;
        case 0x21582cu: goto label_21582c;
        case 0x215830u: goto label_215830;
        case 0x215834u: goto label_215834;
        case 0x215838u: goto label_215838;
        case 0x21583cu: goto label_21583c;
        case 0x215840u: goto label_215840;
        case 0x215844u: goto label_215844;
        case 0x215848u: goto label_215848;
        case 0x21584cu: goto label_21584c;
        case 0x215850u: goto label_215850;
        case 0x215854u: goto label_215854;
        case 0x215858u: goto label_215858;
        case 0x21585cu: goto label_21585c;
        case 0x215860u: goto label_215860;
        case 0x215864u: goto label_215864;
        case 0x215868u: goto label_215868;
        case 0x21586cu: goto label_21586c;
        case 0x215870u: goto label_215870;
        case 0x215874u: goto label_215874;
        case 0x215878u: goto label_215878;
        case 0x21587cu: goto label_21587c;
        case 0x215880u: goto label_215880;
        case 0x215884u: goto label_215884;
        case 0x215888u: goto label_215888;
        case 0x21588cu: goto label_21588c;
        case 0x215890u: goto label_215890;
        case 0x215894u: goto label_215894;
        case 0x215898u: goto label_215898;
        case 0x21589cu: goto label_21589c;
        case 0x2158a0u: goto label_2158a0;
        case 0x2158a4u: goto label_2158a4;
        case 0x2158a8u: goto label_2158a8;
        case 0x2158acu: goto label_2158ac;
        case 0x2158b0u: goto label_2158b0;
        case 0x2158b4u: goto label_2158b4;
        case 0x2158b8u: goto label_2158b8;
        case 0x2158bcu: goto label_2158bc;
        case 0x2158c0u: goto label_2158c0;
        case 0x2158c4u: goto label_2158c4;
        case 0x2158c8u: goto label_2158c8;
        case 0x2158ccu: goto label_2158cc;
        case 0x2158d0u: goto label_2158d0;
        case 0x2158d4u: goto label_2158d4;
        case 0x2158d8u: goto label_2158d8;
        case 0x2158dcu: goto label_2158dc;
        case 0x2158e0u: goto label_2158e0;
        case 0x2158e4u: goto label_2158e4;
        case 0x2158e8u: goto label_2158e8;
        case 0x2158ecu: goto label_2158ec;
        case 0x2158f0u: goto label_2158f0;
        case 0x2158f4u: goto label_2158f4;
        case 0x2158f8u: goto label_2158f8;
        case 0x2158fcu: goto label_2158fc;
        case 0x215900u: goto label_215900;
        case 0x215904u: goto label_215904;
        case 0x215908u: goto label_215908;
        case 0x21590cu: goto label_21590c;
        case 0x215910u: goto label_215910;
        case 0x215914u: goto label_215914;
        case 0x215918u: goto label_215918;
        case 0x21591cu: goto label_21591c;
        case 0x215920u: goto label_215920;
        case 0x215924u: goto label_215924;
        case 0x215928u: goto label_215928;
        case 0x21592cu: goto label_21592c;
        case 0x215930u: goto label_215930;
        case 0x215934u: goto label_215934;
        case 0x215938u: goto label_215938;
        case 0x21593cu: goto label_21593c;
        case 0x215940u: goto label_215940;
        case 0x215944u: goto label_215944;
        case 0x215948u: goto label_215948;
        case 0x21594cu: goto label_21594c;
        case 0x215950u: goto label_215950;
        case 0x215954u: goto label_215954;
        case 0x215958u: goto label_215958;
        case 0x21595cu: goto label_21595c;
        case 0x215960u: goto label_215960;
        case 0x215964u: goto label_215964;
        case 0x215968u: goto label_215968;
        case 0x21596cu: goto label_21596c;
        case 0x215970u: goto label_215970;
        case 0x215974u: goto label_215974;
        case 0x215978u: goto label_215978;
        case 0x21597cu: goto label_21597c;
        case 0x215980u: goto label_215980;
        case 0x215984u: goto label_215984;
        case 0x215988u: goto label_215988;
        case 0x21598cu: goto label_21598c;
        case 0x215990u: goto label_215990;
        case 0x215994u: goto label_215994;
        case 0x215998u: goto label_215998;
        case 0x21599cu: goto label_21599c;
        case 0x2159a0u: goto label_2159a0;
        case 0x2159a4u: goto label_2159a4;
        case 0x2159a8u: goto label_2159a8;
        case 0x2159acu: goto label_2159ac;
        case 0x2159b0u: goto label_2159b0;
        case 0x2159b4u: goto label_2159b4;
        case 0x2159b8u: goto label_2159b8;
        case 0x2159bcu: goto label_2159bc;
        case 0x2159c0u: goto label_2159c0;
        case 0x2159c4u: goto label_2159c4;
        case 0x2159c8u: goto label_2159c8;
        case 0x2159ccu: goto label_2159cc;
        case 0x2159d0u: goto label_2159d0;
        case 0x2159d4u: goto label_2159d4;
        case 0x2159d8u: goto label_2159d8;
        case 0x2159dcu: goto label_2159dc;
        case 0x2159e0u: goto label_2159e0;
        case 0x2159e4u: goto label_2159e4;
        case 0x2159e8u: goto label_2159e8;
        case 0x2159ecu: goto label_2159ec;
        case 0x2159f0u: goto label_2159f0;
        case 0x2159f4u: goto label_2159f4;
        case 0x2159f8u: goto label_2159f8;
        case 0x2159fcu: goto label_2159fc;
        case 0x215a00u: goto label_215a00;
        case 0x215a04u: goto label_215a04;
        case 0x215a08u: goto label_215a08;
        case 0x215a0cu: goto label_215a0c;
        case 0x215a10u: goto label_215a10;
        case 0x215a14u: goto label_215a14;
        case 0x215a18u: goto label_215a18;
        case 0x215a1cu: goto label_215a1c;
        case 0x215a20u: goto label_215a20;
        case 0x215a24u: goto label_215a24;
        case 0x215a28u: goto label_215a28;
        case 0x215a2cu: goto label_215a2c;
        case 0x215a30u: goto label_215a30;
        case 0x215a34u: goto label_215a34;
        case 0x215a38u: goto label_215a38;
        case 0x215a3cu: goto label_215a3c;
        case 0x215a40u: goto label_215a40;
        case 0x215a44u: goto label_215a44;
        case 0x215a48u: goto label_215a48;
        case 0x215a4cu: goto label_215a4c;
        case 0x215a50u: goto label_215a50;
        case 0x215a54u: goto label_215a54;
        case 0x215a58u: goto label_215a58;
        case 0x215a5cu: goto label_215a5c;
        case 0x215a60u: goto label_215a60;
        case 0x215a64u: goto label_215a64;
        case 0x215a68u: goto label_215a68;
        case 0x215a6cu: goto label_215a6c;
        case 0x215a70u: goto label_215a70;
        case 0x215a74u: goto label_215a74;
        case 0x215a78u: goto label_215a78;
        case 0x215a7cu: goto label_215a7c;
        case 0x215a80u: goto label_215a80;
        case 0x215a84u: goto label_215a84;
        case 0x215a88u: goto label_215a88;
        case 0x215a8cu: goto label_215a8c;
        case 0x215a90u: goto label_215a90;
        case 0x215a94u: goto label_215a94;
        case 0x215a98u: goto label_215a98;
        case 0x215a9cu: goto label_215a9c;
        case 0x215aa0u: goto label_215aa0;
        case 0x215aa4u: goto label_215aa4;
        case 0x215aa8u: goto label_215aa8;
        case 0x215aacu: goto label_215aac;
        case 0x215ab0u: goto label_215ab0;
        case 0x215ab4u: goto label_215ab4;
        case 0x215ab8u: goto label_215ab8;
        case 0x215abcu: goto label_215abc;
        case 0x215ac0u: goto label_215ac0;
        case 0x215ac4u: goto label_215ac4;
        case 0x215ac8u: goto label_215ac8;
        case 0x215accu: goto label_215acc;
        case 0x215ad0u: goto label_215ad0;
        case 0x215ad4u: goto label_215ad4;
        case 0x215ad8u: goto label_215ad8;
        case 0x215adcu: goto label_215adc;
        case 0x215ae0u: goto label_215ae0;
        case 0x215ae4u: goto label_215ae4;
        case 0x215ae8u: goto label_215ae8;
        case 0x215aecu: goto label_215aec;
        case 0x215af0u: goto label_215af0;
        case 0x215af4u: goto label_215af4;
        case 0x215af8u: goto label_215af8;
        case 0x215afcu: goto label_215afc;
        case 0x215b00u: goto label_215b00;
        case 0x215b04u: goto label_215b04;
        case 0x215b08u: goto label_215b08;
        case 0x215b0cu: goto label_215b0c;
        case 0x215b10u: goto label_215b10;
        case 0x215b14u: goto label_215b14;
        case 0x215b18u: goto label_215b18;
        case 0x215b1cu: goto label_215b1c;
        case 0x215b20u: goto label_215b20;
        case 0x215b24u: goto label_215b24;
        case 0x215b28u: goto label_215b28;
        case 0x215b2cu: goto label_215b2c;
        case 0x215b30u: goto label_215b30;
        case 0x215b34u: goto label_215b34;
        case 0x215b38u: goto label_215b38;
        case 0x215b3cu: goto label_215b3c;
        case 0x215b40u: goto label_215b40;
        case 0x215b44u: goto label_215b44;
        case 0x215b48u: goto label_215b48;
        case 0x215b4cu: goto label_215b4c;
        case 0x215b50u: goto label_215b50;
        case 0x215b54u: goto label_215b54;
        case 0x215b58u: goto label_215b58;
        case 0x215b5cu: goto label_215b5c;
        case 0x215b60u: goto label_215b60;
        case 0x215b64u: goto label_215b64;
        case 0x215b68u: goto label_215b68;
        case 0x215b6cu: goto label_215b6c;
        case 0x215b70u: goto label_215b70;
        case 0x215b74u: goto label_215b74;
        case 0x215b78u: goto label_215b78;
        case 0x215b7cu: goto label_215b7c;
        case 0x215b80u: goto label_215b80;
        case 0x215b84u: goto label_215b84;
        case 0x215b88u: goto label_215b88;
        case 0x215b8cu: goto label_215b8c;
        case 0x215b90u: goto label_215b90;
        case 0x215b94u: goto label_215b94;
        case 0x215b98u: goto label_215b98;
        case 0x215b9cu: goto label_215b9c;
        case 0x215ba0u: goto label_215ba0;
        case 0x215ba4u: goto label_215ba4;
        case 0x215ba8u: goto label_215ba8;
        case 0x215bacu: goto label_215bac;
        case 0x215bb0u: goto label_215bb0;
        case 0x215bb4u: goto label_215bb4;
        case 0x215bb8u: goto label_215bb8;
        case 0x215bbcu: goto label_215bbc;
        case 0x215bc0u: goto label_215bc0;
        case 0x215bc4u: goto label_215bc4;
        case 0x215bc8u: goto label_215bc8;
        case 0x215bccu: goto label_215bcc;
        case 0x215bd0u: goto label_215bd0;
        case 0x215bd4u: goto label_215bd4;
        case 0x215bd8u: goto label_215bd8;
        case 0x215bdcu: goto label_215bdc;
        case 0x215be0u: goto label_215be0;
        case 0x215be4u: goto label_215be4;
        case 0x215be8u: goto label_215be8;
        case 0x215becu: goto label_215bec;
        case 0x215bf0u: goto label_215bf0;
        case 0x215bf4u: goto label_215bf4;
        case 0x215bf8u: goto label_215bf8;
        case 0x215bfcu: goto label_215bfc;
        case 0x215c00u: goto label_215c00;
        case 0x215c04u: goto label_215c04;
        case 0x215c08u: goto label_215c08;
        case 0x215c0cu: goto label_215c0c;
        case 0x215c10u: goto label_215c10;
        case 0x215c14u: goto label_215c14;
        case 0x215c18u: goto label_215c18;
        case 0x215c1cu: goto label_215c1c;
        case 0x215c20u: goto label_215c20;
        case 0x215c24u: goto label_215c24;
        case 0x215c28u: goto label_215c28;
        case 0x215c2cu: goto label_215c2c;
        case 0x215c30u: goto label_215c30;
        case 0x215c34u: goto label_215c34;
        case 0x215c38u: goto label_215c38;
        case 0x215c3cu: goto label_215c3c;
        case 0x215c40u: goto label_215c40;
        case 0x215c44u: goto label_215c44;
        case 0x215c48u: goto label_215c48;
        case 0x215c4cu: goto label_215c4c;
        case 0x215c50u: goto label_215c50;
        case 0x215c54u: goto label_215c54;
        case 0x215c58u: goto label_215c58;
        case 0x215c5cu: goto label_215c5c;
        case 0x215c60u: goto label_215c60;
        case 0x215c64u: goto label_215c64;
        case 0x215c68u: goto label_215c68;
        case 0x215c6cu: goto label_215c6c;
        case 0x215c70u: goto label_215c70;
        case 0x215c74u: goto label_215c74;
        case 0x215c78u: goto label_215c78;
        case 0x215c7cu: goto label_215c7c;
        case 0x215c80u: goto label_215c80;
        case 0x215c84u: goto label_215c84;
        case 0x215c88u: goto label_215c88;
        case 0x215c8cu: goto label_215c8c;
        case 0x215c90u: goto label_215c90;
        case 0x215c94u: goto label_215c94;
        case 0x215c98u: goto label_215c98;
        case 0x215c9cu: goto label_215c9c;
        case 0x215ca0u: goto label_215ca0;
        case 0x215ca4u: goto label_215ca4;
        case 0x215ca8u: goto label_215ca8;
        case 0x215cacu: goto label_215cac;
        case 0x215cb0u: goto label_215cb0;
        case 0x215cb4u: goto label_215cb4;
        case 0x215cb8u: goto label_215cb8;
        case 0x215cbcu: goto label_215cbc;
        case 0x215cc0u: goto label_215cc0;
        case 0x215cc4u: goto label_215cc4;
        case 0x215cc8u: goto label_215cc8;
        case 0x215cccu: goto label_215ccc;
        case 0x215cd0u: goto label_215cd0;
        case 0x215cd4u: goto label_215cd4;
        case 0x215cd8u: goto label_215cd8;
        case 0x215cdcu: goto label_215cdc;
        case 0x215ce0u: goto label_215ce0;
        case 0x215ce4u: goto label_215ce4;
        case 0x215ce8u: goto label_215ce8;
        case 0x215cecu: goto label_215cec;
        case 0x215cf0u: goto label_215cf0;
        case 0x215cf4u: goto label_215cf4;
        case 0x215cf8u: goto label_215cf8;
        case 0x215cfcu: goto label_215cfc;
        case 0x215d00u: goto label_215d00;
        case 0x215d04u: goto label_215d04;
        case 0x215d08u: goto label_215d08;
        case 0x215d0cu: goto label_215d0c;
        case 0x215d10u: goto label_215d10;
        case 0x215d14u: goto label_215d14;
        case 0x215d18u: goto label_215d18;
        case 0x215d1cu: goto label_215d1c;
        case 0x215d20u: goto label_215d20;
        case 0x215d24u: goto label_215d24;
        case 0x215d28u: goto label_215d28;
        case 0x215d2cu: goto label_215d2c;
        case 0x215d30u: goto label_215d30;
        case 0x215d34u: goto label_215d34;
        case 0x215d38u: goto label_215d38;
        case 0x215d3cu: goto label_215d3c;
        case 0x215d40u: goto label_215d40;
        case 0x215d44u: goto label_215d44;
        case 0x215d48u: goto label_215d48;
        case 0x215d4cu: goto label_215d4c;
        case 0x215d50u: goto label_215d50;
        case 0x215d54u: goto label_215d54;
        case 0x215d58u: goto label_215d58;
        case 0x215d5cu: goto label_215d5c;
        case 0x215d60u: goto label_215d60;
        case 0x215d64u: goto label_215d64;
        case 0x215d68u: goto label_215d68;
        case 0x215d6cu: goto label_215d6c;
        case 0x215d70u: goto label_215d70;
        case 0x215d74u: goto label_215d74;
        case 0x215d78u: goto label_215d78;
        case 0x215d7cu: goto label_215d7c;
        case 0x215d80u: goto label_215d80;
        case 0x215d84u: goto label_215d84;
        case 0x215d88u: goto label_215d88;
        case 0x215d8cu: goto label_215d8c;
        case 0x215d90u: goto label_215d90;
        case 0x215d94u: goto label_215d94;
        case 0x215d98u: goto label_215d98;
        case 0x215d9cu: goto label_215d9c;
        case 0x215da0u: goto label_215da0;
        case 0x215da4u: goto label_215da4;
        case 0x215da8u: goto label_215da8;
        case 0x215dacu: goto label_215dac;
        case 0x215db0u: goto label_215db0;
        case 0x215db4u: goto label_215db4;
        case 0x215db8u: goto label_215db8;
        case 0x215dbcu: goto label_215dbc;
        case 0x215dc0u: goto label_215dc0;
        case 0x215dc4u: goto label_215dc4;
        case 0x215dc8u: goto label_215dc8;
        case 0x215dccu: goto label_215dcc;
        case 0x215dd0u: goto label_215dd0;
        case 0x215dd4u: goto label_215dd4;
        case 0x215dd8u: goto label_215dd8;
        case 0x215ddcu: goto label_215ddc;
        case 0x215de0u: goto label_215de0;
        case 0x215de4u: goto label_215de4;
        case 0x215de8u: goto label_215de8;
        case 0x215decu: goto label_215dec;
        case 0x215df0u: goto label_215df0;
        case 0x215df4u: goto label_215df4;
        case 0x215df8u: goto label_215df8;
        case 0x215dfcu: goto label_215dfc;
        case 0x215e00u: goto label_215e00;
        case 0x215e04u: goto label_215e04;
        case 0x215e08u: goto label_215e08;
        case 0x215e0cu: goto label_215e0c;
        case 0x215e10u: goto label_215e10;
        case 0x215e14u: goto label_215e14;
        case 0x215e18u: goto label_215e18;
        case 0x215e1cu: goto label_215e1c;
        case 0x215e20u: goto label_215e20;
        case 0x215e24u: goto label_215e24;
        case 0x215e28u: goto label_215e28;
        case 0x215e2cu: goto label_215e2c;
        case 0x215e30u: goto label_215e30;
        case 0x215e34u: goto label_215e34;
        case 0x215e38u: goto label_215e38;
        case 0x215e3cu: goto label_215e3c;
        case 0x215e40u: goto label_215e40;
        case 0x215e44u: goto label_215e44;
        case 0x215e48u: goto label_215e48;
        case 0x215e4cu: goto label_215e4c;
        case 0x215e50u: goto label_215e50;
        case 0x215e54u: goto label_215e54;
        case 0x215e58u: goto label_215e58;
        case 0x215e5cu: goto label_215e5c;
        case 0x215e60u: goto label_215e60;
        case 0x215e64u: goto label_215e64;
        case 0x215e68u: goto label_215e68;
        case 0x215e6cu: goto label_215e6c;
        case 0x215e70u: goto label_215e70;
        case 0x215e74u: goto label_215e74;
        case 0x215e78u: goto label_215e78;
        case 0x215e7cu: goto label_215e7c;
        case 0x215e80u: goto label_215e80;
        case 0x215e84u: goto label_215e84;
        case 0x215e88u: goto label_215e88;
        case 0x215e8cu: goto label_215e8c;
        case 0x215e90u: goto label_215e90;
        case 0x215e94u: goto label_215e94;
        case 0x215e98u: goto label_215e98;
        case 0x215e9cu: goto label_215e9c;
        case 0x215ea0u: goto label_215ea0;
        case 0x215ea4u: goto label_215ea4;
        case 0x215ea8u: goto label_215ea8;
        case 0x215eacu: goto label_215eac;
        case 0x215eb0u: goto label_215eb0;
        case 0x215eb4u: goto label_215eb4;
        case 0x215eb8u: goto label_215eb8;
        case 0x215ebcu: goto label_215ebc;
        case 0x215ec0u: goto label_215ec0;
        case 0x215ec4u: goto label_215ec4;
        case 0x215ec8u: goto label_215ec8;
        case 0x215eccu: goto label_215ecc;
        case 0x215ed0u: goto label_215ed0;
        case 0x215ed4u: goto label_215ed4;
        case 0x215ed8u: goto label_215ed8;
        case 0x215edcu: goto label_215edc;
        case 0x215ee0u: goto label_215ee0;
        case 0x215ee4u: goto label_215ee4;
        case 0x215ee8u: goto label_215ee8;
        case 0x215eecu: goto label_215eec;
        case 0x215ef0u: goto label_215ef0;
        case 0x215ef4u: goto label_215ef4;
        case 0x215ef8u: goto label_215ef8;
        case 0x215efcu: goto label_215efc;
        case 0x215f00u: goto label_215f00;
        case 0x215f04u: goto label_215f04;
        case 0x215f08u: goto label_215f08;
        case 0x215f0cu: goto label_215f0c;
        case 0x215f10u: goto label_215f10;
        case 0x215f14u: goto label_215f14;
        case 0x215f18u: goto label_215f18;
        case 0x215f1cu: goto label_215f1c;
        case 0x215f20u: goto label_215f20;
        case 0x215f24u: goto label_215f24;
        case 0x215f28u: goto label_215f28;
        case 0x215f2cu: goto label_215f2c;
        case 0x215f30u: goto label_215f30;
        case 0x215f34u: goto label_215f34;
        case 0x215f38u: goto label_215f38;
        case 0x215f3cu: goto label_215f3c;
        case 0x215f40u: goto label_215f40;
        case 0x215f44u: goto label_215f44;
        case 0x215f48u: goto label_215f48;
        case 0x215f4cu: goto label_215f4c;
        case 0x215f50u: goto label_215f50;
        case 0x215f54u: goto label_215f54;
        case 0x215f58u: goto label_215f58;
        case 0x215f5cu: goto label_215f5c;
        case 0x215f60u: goto label_215f60;
        case 0x215f64u: goto label_215f64;
        case 0x215f68u: goto label_215f68;
        case 0x215f6cu: goto label_215f6c;
        case 0x215f70u: goto label_215f70;
        case 0x215f74u: goto label_215f74;
        case 0x215f78u: goto label_215f78;
        case 0x215f7cu: goto label_215f7c;
        case 0x215f80u: goto label_215f80;
        case 0x215f84u: goto label_215f84;
        case 0x215f88u: goto label_215f88;
        case 0x215f8cu: goto label_215f8c;
        case 0x215f90u: goto label_215f90;
        case 0x215f94u: goto label_215f94;
        case 0x215f98u: goto label_215f98;
        case 0x215f9cu: goto label_215f9c;
        case 0x215fa0u: goto label_215fa0;
        case 0x215fa4u: goto label_215fa4;
        case 0x215fa8u: goto label_215fa8;
        case 0x215facu: goto label_215fac;
        case 0x215fb0u: goto label_215fb0;
        case 0x215fb4u: goto label_215fb4;
        case 0x215fb8u: goto label_215fb8;
        case 0x215fbcu: goto label_215fbc;
        case 0x215fc0u: goto label_215fc0;
        case 0x215fc4u: goto label_215fc4;
        case 0x215fc8u: goto label_215fc8;
        case 0x215fccu: goto label_215fcc;
        case 0x215fd0u: goto label_215fd0;
        case 0x215fd4u: goto label_215fd4;
        case 0x215fd8u: goto label_215fd8;
        case 0x215fdcu: goto label_215fdc;
        case 0x215fe0u: goto label_215fe0;
        case 0x215fe4u: goto label_215fe4;
        case 0x215fe8u: goto label_215fe8;
        case 0x215fecu: goto label_215fec;
        case 0x215ff0u: goto label_215ff0;
        case 0x215ff4u: goto label_215ff4;
        case 0x215ff8u: goto label_215ff8;
        case 0x215ffcu: goto label_215ffc;
        case 0x216000u: goto label_216000;
        case 0x216004u: goto label_216004;
        case 0x216008u: goto label_216008;
        case 0x21600cu: goto label_21600c;
        case 0x216010u: goto label_216010;
        case 0x216014u: goto label_216014;
        case 0x216018u: goto label_216018;
        case 0x21601cu: goto label_21601c;
        case 0x216020u: goto label_216020;
        case 0x216024u: goto label_216024;
        case 0x216028u: goto label_216028;
        case 0x21602cu: goto label_21602c;
        case 0x216030u: goto label_216030;
        case 0x216034u: goto label_216034;
        case 0x216038u: goto label_216038;
        case 0x21603cu: goto label_21603c;
        case 0x216040u: goto label_216040;
        case 0x216044u: goto label_216044;
        case 0x216048u: goto label_216048;
        case 0x21604cu: goto label_21604c;
        case 0x216050u: goto label_216050;
        case 0x216054u: goto label_216054;
        case 0x216058u: goto label_216058;
        case 0x21605cu: goto label_21605c;
        case 0x216060u: goto label_216060;
        case 0x216064u: goto label_216064;
        case 0x216068u: goto label_216068;
        case 0x21606cu: goto label_21606c;
        case 0x216070u: goto label_216070;
        case 0x216074u: goto label_216074;
        case 0x216078u: goto label_216078;
        case 0x21607cu: goto label_21607c;
        case 0x216080u: goto label_216080;
        case 0x216084u: goto label_216084;
        case 0x216088u: goto label_216088;
        case 0x21608cu: goto label_21608c;
        case 0x216090u: goto label_216090;
        case 0x216094u: goto label_216094;
        case 0x216098u: goto label_216098;
        case 0x21609cu: goto label_21609c;
        case 0x2160a0u: goto label_2160a0;
        case 0x2160a4u: goto label_2160a4;
        case 0x2160a8u: goto label_2160a8;
        case 0x2160acu: goto label_2160ac;
        case 0x2160b0u: goto label_2160b0;
        case 0x2160b4u: goto label_2160b4;
        case 0x2160b8u: goto label_2160b8;
        case 0x2160bcu: goto label_2160bc;
        case 0x2160c0u: goto label_2160c0;
        case 0x2160c4u: goto label_2160c4;
        case 0x2160c8u: goto label_2160c8;
        case 0x2160ccu: goto label_2160cc;
        case 0x2160d0u: goto label_2160d0;
        case 0x2160d4u: goto label_2160d4;
        case 0x2160d8u: goto label_2160d8;
        case 0x2160dcu: goto label_2160dc;
        case 0x2160e0u: goto label_2160e0;
        case 0x2160e4u: goto label_2160e4;
        case 0x2160e8u: goto label_2160e8;
        case 0x2160ecu: goto label_2160ec;
        case 0x2160f0u: goto label_2160f0;
        case 0x2160f4u: goto label_2160f4;
        case 0x2160f8u: goto label_2160f8;
        case 0x2160fcu: goto label_2160fc;
        case 0x216100u: goto label_216100;
        case 0x216104u: goto label_216104;
        case 0x216108u: goto label_216108;
        case 0x21610cu: goto label_21610c;
        case 0x216110u: goto label_216110;
        case 0x216114u: goto label_216114;
        case 0x216118u: goto label_216118;
        case 0x21611cu: goto label_21611c;
        case 0x216120u: goto label_216120;
        case 0x216124u: goto label_216124;
        case 0x216128u: goto label_216128;
        case 0x21612cu: goto label_21612c;
        case 0x216130u: goto label_216130;
        case 0x216134u: goto label_216134;
        case 0x216138u: goto label_216138;
        case 0x21613cu: goto label_21613c;
        case 0x216140u: goto label_216140;
        case 0x216144u: goto label_216144;
        case 0x216148u: goto label_216148;
        case 0x21614cu: goto label_21614c;
        case 0x216150u: goto label_216150;
        case 0x216154u: goto label_216154;
        case 0x216158u: goto label_216158;
        case 0x21615cu: goto label_21615c;
        case 0x216160u: goto label_216160;
        case 0x216164u: goto label_216164;
        case 0x216168u: goto label_216168;
        case 0x21616cu: goto label_21616c;
        case 0x216170u: goto label_216170;
        case 0x216174u: goto label_216174;
        case 0x216178u: goto label_216178;
        case 0x21617cu: goto label_21617c;
        case 0x216180u: goto label_216180;
        case 0x216184u: goto label_216184;
        case 0x216188u: goto label_216188;
        case 0x21618cu: goto label_21618c;
        case 0x216190u: goto label_216190;
        case 0x216194u: goto label_216194;
        case 0x216198u: goto label_216198;
        case 0x21619cu: goto label_21619c;
        case 0x2161a0u: goto label_2161a0;
        case 0x2161a4u: goto label_2161a4;
        case 0x2161a8u: goto label_2161a8;
        case 0x2161acu: goto label_2161ac;
        case 0x2161b0u: goto label_2161b0;
        case 0x2161b4u: goto label_2161b4;
        case 0x2161b8u: goto label_2161b8;
        case 0x2161bcu: goto label_2161bc;
        case 0x2161c0u: goto label_2161c0;
        case 0x2161c4u: goto label_2161c4;
        case 0x2161c8u: goto label_2161c8;
        case 0x2161ccu: goto label_2161cc;
        case 0x2161d0u: goto label_2161d0;
        case 0x2161d4u: goto label_2161d4;
        case 0x2161d8u: goto label_2161d8;
        case 0x2161dcu: goto label_2161dc;
        case 0x2161e0u: goto label_2161e0;
        case 0x2161e4u: goto label_2161e4;
        case 0x2161e8u: goto label_2161e8;
        case 0x2161ecu: goto label_2161ec;
        case 0x2161f0u: goto label_2161f0;
        case 0x2161f4u: goto label_2161f4;
        case 0x2161f8u: goto label_2161f8;
        case 0x2161fcu: goto label_2161fc;
        case 0x216200u: goto label_216200;
        case 0x216204u: goto label_216204;
        case 0x216208u: goto label_216208;
        case 0x21620cu: goto label_21620c;
        case 0x216210u: goto label_216210;
        case 0x216214u: goto label_216214;
        case 0x216218u: goto label_216218;
        case 0x21621cu: goto label_21621c;
        case 0x216220u: goto label_216220;
        case 0x216224u: goto label_216224;
        case 0x216228u: goto label_216228;
        case 0x21622cu: goto label_21622c;
        case 0x216230u: goto label_216230;
        case 0x216234u: goto label_216234;
        case 0x216238u: goto label_216238;
        case 0x21623cu: goto label_21623c;
        case 0x216240u: goto label_216240;
        case 0x216244u: goto label_216244;
        case 0x216248u: goto label_216248;
        case 0x21624cu: goto label_21624c;
        case 0x216250u: goto label_216250;
        case 0x216254u: goto label_216254;
        case 0x216258u: goto label_216258;
        case 0x21625cu: goto label_21625c;
        case 0x216260u: goto label_216260;
        case 0x216264u: goto label_216264;
        case 0x216268u: goto label_216268;
        case 0x21626cu: goto label_21626c;
        case 0x216270u: goto label_216270;
        case 0x216274u: goto label_216274;
        case 0x216278u: goto label_216278;
        case 0x21627cu: goto label_21627c;
        case 0x216280u: goto label_216280;
        case 0x216284u: goto label_216284;
        case 0x216288u: goto label_216288;
        case 0x21628cu: goto label_21628c;
        case 0x216290u: goto label_216290;
        case 0x216294u: goto label_216294;
        case 0x216298u: goto label_216298;
        case 0x21629cu: goto label_21629c;
        case 0x2162a0u: goto label_2162a0;
        case 0x2162a4u: goto label_2162a4;
        case 0x2162a8u: goto label_2162a8;
        case 0x2162acu: goto label_2162ac;
        case 0x2162b0u: goto label_2162b0;
        case 0x2162b4u: goto label_2162b4;
        case 0x2162b8u: goto label_2162b8;
        case 0x2162bcu: goto label_2162bc;
        case 0x2162c0u: goto label_2162c0;
        case 0x2162c4u: goto label_2162c4;
        case 0x2162c8u: goto label_2162c8;
        case 0x2162ccu: goto label_2162cc;
        case 0x2162d0u: goto label_2162d0;
        case 0x2162d4u: goto label_2162d4;
        case 0x2162d8u: goto label_2162d8;
        case 0x2162dcu: goto label_2162dc;
        case 0x2162e0u: goto label_2162e0;
        case 0x2162e4u: goto label_2162e4;
        case 0x2162e8u: goto label_2162e8;
        case 0x2162ecu: goto label_2162ec;
        case 0x2162f0u: goto label_2162f0;
        case 0x2162f4u: goto label_2162f4;
        case 0x2162f8u: goto label_2162f8;
        case 0x2162fcu: goto label_2162fc;
        case 0x216300u: goto label_216300;
        case 0x216304u: goto label_216304;
        case 0x216308u: goto label_216308;
        case 0x21630cu: goto label_21630c;
        case 0x216310u: goto label_216310;
        case 0x216314u: goto label_216314;
        case 0x216318u: goto label_216318;
        case 0x21631cu: goto label_21631c;
        case 0x216320u: goto label_216320;
        case 0x216324u: goto label_216324;
        case 0x216328u: goto label_216328;
        case 0x21632cu: goto label_21632c;
        case 0x216330u: goto label_216330;
        case 0x216334u: goto label_216334;
        case 0x216338u: goto label_216338;
        case 0x21633cu: goto label_21633c;
        case 0x216340u: goto label_216340;
        case 0x216344u: goto label_216344;
        case 0x216348u: goto label_216348;
        case 0x21634cu: goto label_21634c;
        case 0x216350u: goto label_216350;
        case 0x216354u: goto label_216354;
        case 0x216358u: goto label_216358;
        case 0x21635cu: goto label_21635c;
        case 0x216360u: goto label_216360;
        case 0x216364u: goto label_216364;
        case 0x216368u: goto label_216368;
        case 0x21636cu: goto label_21636c;
        case 0x216370u: goto label_216370;
        case 0x216374u: goto label_216374;
        case 0x216378u: goto label_216378;
        case 0x21637cu: goto label_21637c;
        case 0x216380u: goto label_216380;
        case 0x216384u: goto label_216384;
        case 0x216388u: goto label_216388;
        case 0x21638cu: goto label_21638c;
        case 0x216390u: goto label_216390;
        case 0x216394u: goto label_216394;
        case 0x216398u: goto label_216398;
        case 0x21639cu: goto label_21639c;
        case 0x2163a0u: goto label_2163a0;
        case 0x2163a4u: goto label_2163a4;
        case 0x2163a8u: goto label_2163a8;
        case 0x2163acu: goto label_2163ac;
        case 0x2163b0u: goto label_2163b0;
        case 0x2163b4u: goto label_2163b4;
        case 0x2163b8u: goto label_2163b8;
        case 0x2163bcu: goto label_2163bc;
        case 0x2163c0u: goto label_2163c0;
        case 0x2163c4u: goto label_2163c4;
        case 0x2163c8u: goto label_2163c8;
        case 0x2163ccu: goto label_2163cc;
        case 0x2163d0u: goto label_2163d0;
        case 0x2163d4u: goto label_2163d4;
        case 0x2163d8u: goto label_2163d8;
        case 0x2163dcu: goto label_2163dc;
        case 0x2163e0u: goto label_2163e0;
        case 0x2163e4u: goto label_2163e4;
        case 0x2163e8u: goto label_2163e8;
        case 0x2163ecu: goto label_2163ec;
        case 0x2163f0u: goto label_2163f0;
        case 0x2163f4u: goto label_2163f4;
        case 0x2163f8u: goto label_2163f8;
        case 0x2163fcu: goto label_2163fc;
        case 0x216400u: goto label_216400;
        case 0x216404u: goto label_216404;
        case 0x216408u: goto label_216408;
        case 0x21640cu: goto label_21640c;
        case 0x216410u: goto label_216410;
        case 0x216414u: goto label_216414;
        case 0x216418u: goto label_216418;
        case 0x21641cu: goto label_21641c;
        case 0x216420u: goto label_216420;
        case 0x216424u: goto label_216424;
        case 0x216428u: goto label_216428;
        case 0x21642cu: goto label_21642c;
        case 0x216430u: goto label_216430;
        case 0x216434u: goto label_216434;
        case 0x216438u: goto label_216438;
        case 0x21643cu: goto label_21643c;
        case 0x216440u: goto label_216440;
        case 0x216444u: goto label_216444;
        case 0x216448u: goto label_216448;
        case 0x21644cu: goto label_21644c;
        case 0x216450u: goto label_216450;
        case 0x216454u: goto label_216454;
        case 0x216458u: goto label_216458;
        case 0x21645cu: goto label_21645c;
        case 0x216460u: goto label_216460;
        case 0x216464u: goto label_216464;
        case 0x216468u: goto label_216468;
        case 0x21646cu: goto label_21646c;
        case 0x216470u: goto label_216470;
        case 0x216474u: goto label_216474;
        case 0x216478u: goto label_216478;
        case 0x21647cu: goto label_21647c;
        case 0x216480u: goto label_216480;
        case 0x216484u: goto label_216484;
        case 0x216488u: goto label_216488;
        case 0x21648cu: goto label_21648c;
        case 0x216490u: goto label_216490;
        case 0x216494u: goto label_216494;
        case 0x216498u: goto label_216498;
        case 0x21649cu: goto label_21649c;
        case 0x2164a0u: goto label_2164a0;
        case 0x2164a4u: goto label_2164a4;
        case 0x2164a8u: goto label_2164a8;
        case 0x2164acu: goto label_2164ac;
        case 0x2164b0u: goto label_2164b0;
        case 0x2164b4u: goto label_2164b4;
        case 0x2164b8u: goto label_2164b8;
        case 0x2164bcu: goto label_2164bc;
        default: break;
    }

    ctx->pc = 0x214e10u;

label_214e10:
    // 0x214e10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x214e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_214e14:
    // 0x214e14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_214e18:
    // 0x214e18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_214e1c:
    // 0x214e1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_214e20:
    // 0x214e20: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x214e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_214e24:
    // 0x214e24: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214e24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
label_214e28:
    // 0x214e28: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_214e2c:
    // 0x214e2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214e2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_214e30:
    // 0x214e30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x214e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_214e34:
    // 0x214e34: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x214e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_214e38:
    // 0x214e38: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
label_214e3c:
    if (ctx->pc == 0x214E3Cu) {
        ctx->pc = 0x214E40u;
        goto label_214e40;
    }
    ctx->pc = 0x214E38u;
    {
        const bool branch_taken_0x214e38 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x214e38) {
            ctx->pc = 0x214E4Cu;
            goto label_214e4c;
        }
    }
    ctx->pc = 0x214E40u;
label_214e40:
    // 0x214e40: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_214e44:
    if (ctx->pc == 0x214E44u) {
        ctx->pc = 0x214E48u;
        goto label_214e48;
    }
    ctx->pc = 0x214E40u;
    {
        const bool branch_taken_0x214e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214e40) {
            ctx->pc = 0x214E4Cu;
            goto label_214e4c;
        }
    }
    ctx->pc = 0x214E48u;
label_214e48:
    // 0x214e48: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x214e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_214e4c:
    // 0x214e4c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_214e50:
    if (ctx->pc == 0x214E50u) {
        ctx->pc = 0x214E54u;
        goto label_214e54;
    }
    ctx->pc = 0x214E4Cu;
    {
        const bool branch_taken_0x214e4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214e4c) {
            ctx->pc = 0x214E60u;
            goto label_214e60;
        }
    }
    ctx->pc = 0x214E54u;
label_214e54:
    // 0x214e54: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x214e54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214e58:
    // 0x214e58: 0x1000000c  b           . + 4 + (0xC << 2)
label_214e5c:
    if (ctx->pc == 0x214E5Cu) {
        ctx->pc = 0x214E60u;
        goto label_214e60;
    }
    ctx->pc = 0x214E58u;
    {
        const bool branch_taken_0x214e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214e58) {
            ctx->pc = 0x214E8Cu;
            goto label_214e8c;
        }
    }
    ctx->pc = 0x214E60u;
label_214e60:
    // 0x214e60: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x214e60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_214e64:
    // 0x214e64: 0x87839330  lh          $v1, -0x6CD0($gp)
    ctx->pc = 0x214e64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939440)));
label_214e68:
    // 0x214e68: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_214e6c:
    // 0x214e6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214e6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_214e70:
    // 0x214e70: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_214e74:
    if (ctx->pc == 0x214E74u) {
        ctx->pc = 0x214E78u;
        goto label_214e78;
    }
    ctx->pc = 0x214E70u;
    {
        const bool branch_taken_0x214e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214e70) {
            ctx->pc = 0x214E8Cu;
            goto label_214e8c;
        }
    }
    ctx->pc = 0x214E78u;
label_214e78:
    // 0x214e78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214e7c:
    // 0x214e7c: 0xc082538  jal         func_2094E0
label_214e80:
    if (ctx->pc == 0x214E80u) {
        ctx->pc = 0x214E84u;
        goto label_214e84;
    }
    ctx->pc = 0x214E7Cu;
    SET_GPR_U32(ctx, 31, 0x214E84u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x214E7Cu, 0x214E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214E84u;
label_214e84:
    // 0x214e84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x214e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214e88:
    // 0x214e88: 0xa7839330  sh          $v1, -0x6CD0($gp)
    ctx->pc = 0x214e88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939440), (uint16_t)GPR_U32(ctx, 3));
label_214e8c:
    // 0x214e8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x214e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214e90:
    // 0x214e90: 0x10000020  b           . + 4 + (0x20 << 2)
label_214e94:
    if (ctx->pc == 0x214E94u) {
        ctx->pc = 0x214E98u;
        goto label_214e98;
    }
    ctx->pc = 0x214E90u;
    {
        const bool branch_taken_0x214e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214e90) {
            ctx->pc = 0x214F14u;
            goto label_214f14;
        }
    }
    ctx->pc = 0x214E98u;
label_214e98:
    // 0x214e98: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214e98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
label_214e9c:
    // 0x214e9c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_214ea0:
    // 0x214ea0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214ea0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_214ea4:
    // 0x214ea4: 0x28610019  slti        $at, $v1, 0x19
    ctx->pc = 0x214ea4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
label_214ea8:
    // 0x214ea8: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
label_214eac:
    if (ctx->pc == 0x214EACu) {
        ctx->pc = 0x214EB0u;
        goto label_214eb0;
    }
    ctx->pc = 0x214EA8u;
    {
        const bool branch_taken_0x214ea8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ea8) {
            ctx->pc = 0x214EDCu;
            goto label_214edc;
        }
    }
    ctx->pc = 0x214EB0u;
label_214eb0:
    // 0x214eb0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x214eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_214eb4:
    // 0x214eb4: 0x878293c4  lh          $v0, -0x6C3C($gp)
    ctx->pc = 0x214eb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
label_214eb8:
    // 0x214eb8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x214eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_214ebc:
    // 0x214ebc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x214ebcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_214ec0:
    // 0x214ec0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x214ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_214ec4:
    // 0x214ec4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x214ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_214ec8:
    // 0x214ec8: 0x2442ea80  addiu       $v0, $v0, -0x1580
    ctx->pc = 0x214ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961792));
label_214ecc:
    // 0x214ecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_214ed0:
    // 0x214ed0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x214ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_214ed4:
    // 0x214ed4: 0x40f809  jalr        $v0
label_214ed8:
    if (ctx->pc == 0x214ED8u) {
        ctx->pc = 0x214EDCu;
        goto label_214edc;
    }
    ctx->pc = 0x214ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x214EDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214ED4u, 0x214EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x214EDCu;
label_214edc:
    // 0x214edc: 0x0  nop
    ctx->pc = 0x214edcu;
    // NOP
label_214ee0:
    // 0x214ee0: 0x97839464  lhu         $v1, -0x6B9C($gp)
    ctx->pc = 0x214ee0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939748)));
label_214ee4:
    // 0x214ee4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x214ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_214ee8:
    // 0x214ee8: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x214ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_214eec:
    // 0x214eec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_214ef0:
    if (ctx->pc == 0x214EF0u) {
        ctx->pc = 0x214EF4u;
        goto label_214ef4;
    }
    ctx->pc = 0x214EECu;
    {
        const bool branch_taken_0x214eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214eec) {
            ctx->pc = 0x214F04u;
            goto label_214f04;
        }
    }
    ctx->pc = 0x214EF4u;
label_214ef4:
    // 0x214ef4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x214ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_214ef8:
    // 0x214ef8: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x214ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_214efc:
    // 0x214efc: 0x10000004  b           . + 4 + (0x4 << 2)
label_214f00:
    if (ctx->pc == 0x214F00u) {
        ctx->pc = 0x214F04u;
        goto label_214f04;
    }
    ctx->pc = 0x214EFCu;
    {
        const bool branch_taken_0x214efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214efc) {
            ctx->pc = 0x214F10u;
            goto label_214f10;
        }
    }
    ctx->pc = 0x214F04u;
label_214f04:
    // 0x214f04: 0x0  nop
    ctx->pc = 0x214f04u;
    // NOP
label_214f08:
    // 0x214f08: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x214f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_214f0c:
    // 0x214f0c: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x214f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_214f10:
    // 0x214f10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x214f10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_214f14:
    // 0x214f14: 0x0  nop
    ctx->pc = 0x214f14u;
    // NOP
label_214f18:
    // 0x214f18: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x214f18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_214f1c:
    // 0x214f1c: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
label_214f20:
    if (ctx->pc == 0x214F20u) {
        ctx->pc = 0x214F24u;
        goto label_214f24;
    }
    ctx->pc = 0x214F1Cu;
    {
        const bool branch_taken_0x214f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214f1c) {
            ctx->pc = 0x214E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214e98;
        }
    }
    ctx->pc = 0x214F24u;
label_214f24:
    // 0x214f24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x214f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_214f28:
    // 0x214f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_214f2c:
    // 0x214f2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_214f30:
    // 0x214f30: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x214f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_214f34:
    // 0x214f34: 0x3e00008  jr          $ra
label_214f38:
    if (ctx->pc == 0x214F38u) {
        ctx->pc = 0x214F3Cu;
        goto label_214f3c;
    }
    ctx->pc = 0x214F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214F3Cu;
label_214f3c:
    // 0x214f3c: 0x0  nop
    ctx->pc = 0x214f3cu;
    // NOP
label_214f40:
    // 0x214f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_214f44:
    // 0x214f44: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_214f48:
    // 0x214f48: 0x3e00008  jr          $ra
label_214f4c:
    if (ctx->pc == 0x214F4Cu) {
        ctx->pc = 0x214F50u;
        goto label_214f50;
    }
    ctx->pc = 0x214F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214F50u;
label_214f50:
    // 0x214f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_214f54:
    // 0x214f54: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x214f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_214f58:
    // 0x214f58: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x214f58u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_214f5c:
    // 0x214f5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x214f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_214f60:
    // 0x214f60: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214f60u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_214f64:
    // 0x214f64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214f68:
    // 0x214f68: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_214f6c:
    // 0x214f6c: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x214f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_214f70:
    // 0x214f70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214f74:
    // 0x214f74: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_214f78:
    // 0x214f78: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x214f78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
label_214f7c:
    // 0x214f7c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_214f80:
    // 0x214f80: 0x84640450  lh          $a0, 0x450($v1)
    ctx->pc = 0x214f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1104)));
label_214f84:
    // 0x214f84: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_214f88:
    // 0x214f88: 0xa4640454  sh          $a0, 0x454($v1)
    ctx->pc = 0x214f88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1108), (uint16_t)GPR_U32(ctx, 4));
label_214f8c:
    // 0x214f8c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_214f90:
    // 0x214f90: 0x84640452  lh          $a0, 0x452($v1)
    ctx->pc = 0x214f90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1106)));
label_214f94:
    // 0x214f94: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x214f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_214f98:
    // 0x214f98: 0xa4640456  sh          $a0, 0x456($v1)
    ctx->pc = 0x214f98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1110), (uint16_t)GPR_U32(ctx, 4));
label_214f9c:
    // 0x214f9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214f9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_214fa0:
    // 0x214fa0: 0x3e00008  jr          $ra
label_214fa4:
    if (ctx->pc == 0x214FA4u) {
        ctx->pc = 0x214FA8u;
        goto label_214fa8;
    }
    ctx->pc = 0x214FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214FA8u;
label_214fa8:
    // 0x214fa8: 0x0  nop
    ctx->pc = 0x214fa8u;
    // NOP
label_214fac:
    // 0x214fac: 0x0  nop
    ctx->pc = 0x214facu;
    // NOP
label_214fb0:
    // 0x214fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_214fb4:
    // 0x214fb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_214fb8:
    // 0x214fb8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x214fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_214fbc:
    // 0x214fbc: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x214fbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_214fc0:
    // 0x214fc0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_214fc4:
    // 0x214fc4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214fc4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_214fc8:
    // 0x214fc8: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x214fc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_214fcc:
    // 0x214fcc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_214fd0:
    if (ctx->pc == 0x214FD0u) {
        ctx->pc = 0x214FD4u;
        goto label_214fd4;
    }
    ctx->pc = 0x214FCCu;
    {
        const bool branch_taken_0x214fcc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x214fcc) {
            ctx->pc = 0x214FDCu;
            goto label_214fdc;
        }
    }
    ctx->pc = 0x214FD4u;
label_214fd4:
    // 0x214fd4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x214fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_214fd8:
    // 0x214fd8: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x214fd8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_214fdc:
    // 0x214fdc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_214fe0:
    // 0x214fe0: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x214fe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
label_214fe4:
    // 0x214fe4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214fe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_214fe8:
    // 0x214fe8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214fe8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_214fec:
    // 0x214fec: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x214fecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_214ff0:
    // 0x214ff0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_214ff4:
    // 0x214ff4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214ff4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_214ff8:
    // 0x214ff8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x214ff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_214ffc:
    // 0x214ffc: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x214ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215000:
    // 0x215000: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x215000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_215004:
    // 0x215004: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x215004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_215008:
    // 0x215008: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x215008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_21500c:
    // 0x21500c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x21500cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215010:
    // 0x215010: 0x0  nop
    ctx->pc = 0x215010u;
    // NOP
label_215014:
    // 0x215014: 0x1810  mfhi        $v1
    ctx->pc = 0x215014u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215018:
    // 0x215018: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215018u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_21501c:
    // 0x21501c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215020:
    // 0x215020: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215024:
    // 0x215024: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215024u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215028:
    // 0x215028: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x215028u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
label_21502c:
    // 0x21502c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21502cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_215030:
    // 0x215030: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x215030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_215034:
    // 0x215034: 0x84630456  lh          $v1, 0x456($v1)
    ctx->pc = 0x215034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1110)));
label_215038:
    // 0x215038: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x215038u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_21503c:
    // 0x21503c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21503cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_215040:
    // 0x215040: 0xa4640452  sh          $a0, 0x452($v1)
    ctx->pc = 0x215040u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1106), (uint16_t)GPR_U32(ctx, 4));
label_215044:
    // 0x215044: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215044u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215048:
    // 0x215048: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21504c:
    // 0x21504c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21504cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215050:
    // 0x215050: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x215050u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_215054:
    // 0x215054: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_215058:
    if (ctx->pc == 0x215058u) {
        ctx->pc = 0x21505Cu;
        goto label_21505c;
    }
    ctx->pc = 0x215054u;
    {
        const bool branch_taken_0x215054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215054) {
            ctx->pc = 0x215080u;
            goto label_215080;
        }
    }
    ctx->pc = 0x21505Cu;
label_21505c:
    // 0x21505c: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x21505cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_215060:
    // 0x215060: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x215060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_215064:
    // 0x215064: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x215064u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_215068:
    // 0x215068: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x215068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_21506c:
    // 0x21506c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21506cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_215070:
    // 0x215070: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x215070u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_215074:
    // 0x215074: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215078:
    // 0x215078: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x215078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21507c:
    // 0x21507c: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x21507cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_215080:
    // 0x215080: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_215084:
    // 0x215084: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x215084u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_215088:
    // 0x215088: 0x3e00008  jr          $ra
label_21508c:
    if (ctx->pc == 0x21508Cu) {
        ctx->pc = 0x215090u;
        goto label_215090;
    }
    ctx->pc = 0x215088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215090u;
label_215090:
    // 0x215090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_215094:
    // 0x215094: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x215094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_215098:
    // 0x215098: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x215098u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_21509c:
    // 0x21509c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21509cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2150a0:
    // 0x2150a0: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x2150a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_2150a4:
    // 0x2150a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2150a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2150a8:
    // 0x2150a8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2150a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2150ac:
    // 0x2150ac: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x2150acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_2150b0:
    // 0x2150b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2150b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2150b4:
    // 0x2150b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2150b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2150b8:
    // 0x2150b8: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x2150b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
label_2150bc:
    // 0x2150bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2150bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2150c0:
    // 0x2150c0: 0x84640450  lh          $a0, 0x450($v1)
    ctx->pc = 0x2150c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1104)));
label_2150c4:
    // 0x2150c4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2150c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2150c8:
    // 0x2150c8: 0xa4640454  sh          $a0, 0x454($v1)
    ctx->pc = 0x2150c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1108), (uint16_t)GPR_U32(ctx, 4));
label_2150cc:
    // 0x2150cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2150ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2150d0:
    // 0x2150d0: 0x84640452  lh          $a0, 0x452($v1)
    ctx->pc = 0x2150d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1106)));
label_2150d4:
    // 0x2150d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2150d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2150d8:
    // 0x2150d8: 0xa4640456  sh          $a0, 0x456($v1)
    ctx->pc = 0x2150d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1110), (uint16_t)GPR_U32(ctx, 4));
label_2150dc:
    // 0x2150dc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2150dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2150e0:
    // 0x2150e0: 0x3e00008  jr          $ra
label_2150e4:
    if (ctx->pc == 0x2150E4u) {
        ctx->pc = 0x2150E8u;
        goto label_2150e8;
    }
    ctx->pc = 0x2150E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2150E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2150E8u;
label_2150e8:
    // 0x2150e8: 0x0  nop
    ctx->pc = 0x2150e8u;
    // NOP
label_2150ec:
    // 0x2150ec: 0x0  nop
    ctx->pc = 0x2150ecu;
    // NOP
label_2150f0:
    // 0x2150f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2150f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2150f4:
    // 0x2150f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2150f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2150f8:
    // 0x2150f8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2150f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_2150fc:
    // 0x2150fc: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2150fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215100:
    // 0x215100: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215104:
    // 0x215104: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215104u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215108:
    // 0x215108: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x215108u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_21510c:
    // 0x21510c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_215110:
    if (ctx->pc == 0x215110u) {
        ctx->pc = 0x215114u;
        goto label_215114;
    }
    ctx->pc = 0x21510Cu;
    {
        const bool branch_taken_0x21510c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21510c) {
            ctx->pc = 0x21511Cu;
            goto label_21511c;
        }
    }
    ctx->pc = 0x215114u;
label_215114:
    // 0x215114: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215118:
    // 0x215118: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x215118u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_21511c:
    // 0x21511c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21511cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_215120:
    // 0x215120: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x215120u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
label_215124:
    // 0x215124: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_215128:
    // 0x215128: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215128u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_21512c:
    // 0x21512c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x21512cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215130:
    // 0x215130: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215134:
    // 0x215134: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215134u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215138:
    // 0x215138: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x215138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_21513c:
    // 0x21513c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21513cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215140:
    // 0x215140: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x215140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_215144:
    // 0x215144: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x215144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_215148:
    // 0x215148: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x215148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_21514c:
    // 0x21514c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x21514cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215150:
    // 0x215150: 0x0  nop
    ctx->pc = 0x215150u;
    // NOP
label_215154:
    // 0x215154: 0x1810  mfhi        $v1
    ctx->pc = 0x215154u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215158:
    // 0x215158: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215158u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_21515c:
    // 0x21515c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21515cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215160:
    // 0x215160: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215164:
    // 0x215164: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215164u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215168:
    // 0x215168: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x215168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
label_21516c:
    // 0x21516c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21516cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_215170:
    // 0x215170: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x215170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_215174:
    // 0x215174: 0x84630456  lh          $v1, 0x456($v1)
    ctx->pc = 0x215174u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1110)));
label_215178:
    // 0x215178: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x215178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_21517c:
    // 0x21517c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21517cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_215180:
    // 0x215180: 0xa4640452  sh          $a0, 0x452($v1)
    ctx->pc = 0x215180u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1106), (uint16_t)GPR_U32(ctx, 4));
label_215184:
    // 0x215184: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215184u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215188:
    // 0x215188: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21518c:
    // 0x21518c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21518cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215190:
    // 0x215190: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x215190u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_215194:
    // 0x215194: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_215198:
    if (ctx->pc == 0x215198u) {
        ctx->pc = 0x21519Cu;
        goto label_21519c;
    }
    ctx->pc = 0x215194u;
    {
        const bool branch_taken_0x215194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215194) {
            ctx->pc = 0x2151C0u;
            goto label_2151c0;
        }
    }
    ctx->pc = 0x21519Cu;
label_21519c:
    // 0x21519c: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x21519cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_2151a0:
    // 0x2151a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2151a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2151a4:
    // 0x2151a4: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x2151a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_2151a8:
    // 0x2151a8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2151a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2151ac:
    // 0x2151ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2151acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2151b0:
    // 0x2151b0: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x2151b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_2151b4:
    // 0x2151b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2151b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2151b8:
    // 0x2151b8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2151b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2151bc:
    // 0x2151bc: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x2151bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_2151c0:
    // 0x2151c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2151c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2151c4:
    // 0x2151c4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2151c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2151c8:
    // 0x2151c8: 0x3e00008  jr          $ra
label_2151cc:
    if (ctx->pc == 0x2151CCu) {
        ctx->pc = 0x2151D0u;
        goto label_2151d0;
    }
    ctx->pc = 0x2151C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2151C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2151D0u;
label_2151d0:
    // 0x2151d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2151d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2151d4:
    // 0x2151d4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2151d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2151d8:
    // 0x2151d8: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x2151d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_2151dc:
    // 0x2151dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2151dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2151e0:
    // 0x2151e0: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x2151e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_2151e4:
    // 0x2151e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2151e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2151e8:
    // 0x2151e8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2151e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2151ec:
    // 0x2151ec: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x2151ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_2151f0:
    // 0x2151f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2151f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2151f4:
    // 0x2151f4: 0x84640450  lh          $a0, 0x450($v1)
    ctx->pc = 0x2151f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1104)));
label_2151f8:
    // 0x2151f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2151f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2151fc:
    // 0x2151fc: 0xa4640454  sh          $a0, 0x454($v1)
    ctx->pc = 0x2151fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1108), (uint16_t)GPR_U32(ctx, 4));
label_215200:
    // 0x215200: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215204:
    // 0x215204: 0x84640452  lh          $a0, 0x452($v1)
    ctx->pc = 0x215204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1106)));
label_215208:
    // 0x215208: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21520c:
    // 0x21520c: 0xa4640456  sh          $a0, 0x456($v1)
    ctx->pc = 0x21520cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1110), (uint16_t)GPR_U32(ctx, 4));
label_215210:
    // 0x215210: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215214:
    // 0x215214: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x215214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215218:
    // 0x215218: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x215218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_21521c:
    // 0x21521c: 0x2487039c  addiu       $a3, $a0, 0x39C
    ctx->pc = 0x21521cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 924));
label_215220:
    // 0x215220: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215220u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215224:
    // 0x215224: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215224u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215228:
    // 0x215228: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_21522c:
    // 0x21522c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x21522cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215230:
    // 0x215230: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215230u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215234:
    // 0x215234: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215234u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215238:
    // 0x215238: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215238u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_21523c:
    // 0x21523c: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x21523cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215240:
    // 0x215240: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x215240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_215244:
    // 0x215244: 0x3e00008  jr          $ra
label_215248:
    if (ctx->pc == 0x215248u) {
        ctx->pc = 0x21524Cu;
        goto label_21524c;
    }
    ctx->pc = 0x215244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21524Cu;
label_21524c:
    // 0x21524c: 0x0  nop
    ctx->pc = 0x21524cu;
    // NOP
label_215250:
    // 0x215250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x215250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_215254:
    // 0x215254: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x215254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_215258:
    // 0x215258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_21525c:
    // 0x21525c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21525cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215260:
    // 0x215260: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x215260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_215264:
    // 0x215264: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215268:
    // 0x215268: 0x2470038c  addiu       $s0, $v1, 0x38C
    ctx->pc = 0x215268u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_21526c:
    // 0x21526c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x21526cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215270:
    // 0x215270: 0x2471039c  addiu       $s1, $v1, 0x39C
    ctx->pc = 0x215270u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 924));
label_215274:
    // 0x215274: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215274u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215278:
    // 0x215278: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21527c:
    // 0x21527c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21527cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215280:
    // 0x215280: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x215280u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_215284:
    // 0x215284: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_215288:
    if (ctx->pc == 0x215288u) {
        ctx->pc = 0x21528Cu;
        goto label_21528c;
    }
    ctx->pc = 0x215284u;
    {
        const bool branch_taken_0x215284 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215284) {
            ctx->pc = 0x215294u;
            goto label_215294;
        }
    }
    ctx->pc = 0x21528Cu;
label_21528c:
    // 0x21528c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21528cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215290:
    // 0x215290: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x215290u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_215294:
    // 0x215294: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215298:
    // 0x215298: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x215298u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
label_21529c:
    // 0x21529c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21529cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_2152a0:
    // 0x2152a0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2152a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2152a4:
    // 0x2152a4: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2152a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2152a8:
    // 0x2152a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2152a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2152ac:
    // 0x2152ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2152acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2152b0:
    // 0x2152b0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2152b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2152b4:
    // 0x2152b4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2152b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2152b8:
    // 0x2152b8: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x2152b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_2152bc:
    // 0x2152bc: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x2152bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_2152c0:
    // 0x2152c0: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2152c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2152c4:
    // 0x2152c4: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x2152c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_2152c8:
    // 0x2152c8: 0x0  nop
    ctx->pc = 0x2152c8u;
    // NOP
label_2152cc:
    // 0x2152cc: 0x1810  mfhi        $v1
    ctx->pc = 0x2152ccu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2152d0:
    // 0x2152d0: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2152d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_2152d4:
    // 0x2152d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2152d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2152d8:
    // 0x2152d8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2152d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2152dc:
    // 0x2152dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2152dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2152e0:
    // 0x2152e0: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x2152e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_2152e4:
    // 0x2152e4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2152e4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2152e8:
    // 0x2152e8: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x2152e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_2152ec:
    // 0x2152ec: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x2152ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2152f0:
    // 0x2152f0: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x2152f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
label_2152f4:
    // 0x2152f4: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2152f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2152f8:
    // 0x2152f8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2152f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2152fc:
    // 0x2152fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2152fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215300:
    // 0x215300: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x215300u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_215304:
    // 0x215304: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_215308:
    if (ctx->pc == 0x215308u) {
        ctx->pc = 0x21530Cu;
        goto label_21530c;
    }
    ctx->pc = 0x215304u;
    {
        const bool branch_taken_0x215304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215304) {
            ctx->pc = 0x215330u;
            goto label_215330;
        }
    }
    ctx->pc = 0x21530Cu;
label_21530c:
    // 0x21530c: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x21530cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_215310:
    // 0x215310: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215314:
    // 0x215314: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x215314u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_215318:
    // 0x215318: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x215318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_21531c:
    // 0x21531c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x21531cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215320:
    // 0x215320: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x215320u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_215324:
    // 0x215324: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215328:
    // 0x215328: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_21532c:
    // 0x21532c: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x21532cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_215330:
    // 0x215330: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x215330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_215334:
    // 0x215334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_215338:
    // 0x215338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21533c:
    // 0x21533c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21533cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_215340:
    // 0x215340: 0x3e00008  jr          $ra
label_215344:
    if (ctx->pc == 0x215344u) {
        ctx->pc = 0x215348u;
        goto label_215348;
    }
    ctx->pc = 0x215340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215348u;
label_215348:
    // 0x215348: 0x0  nop
    ctx->pc = 0x215348u;
    // NOP
label_21534c:
    // 0x21534c: 0x0  nop
    ctx->pc = 0x21534cu;
    // NOP
label_215350:
    // 0x215350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_215354:
    // 0x215354: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x215354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_215358:
    // 0x215358: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x215358u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_21535c:
    // 0x21535c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21535cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_215360:
    // 0x215360: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x215360u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_215364:
    // 0x215364: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215368:
    // 0x215368: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21536c:
    // 0x21536c: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x21536cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_215370:
    // 0x215370: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215374:
    // 0x215374: 0x84640450  lh          $a0, 0x450($v1)
    ctx->pc = 0x215374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1104)));
label_215378:
    // 0x215378: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21537c:
    // 0x21537c: 0xa4640454  sh          $a0, 0x454($v1)
    ctx->pc = 0x21537cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1108), (uint16_t)GPR_U32(ctx, 4));
label_215380:
    // 0x215380: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215384:
    // 0x215384: 0x84640452  lh          $a0, 0x452($v1)
    ctx->pc = 0x215384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1106)));
label_215388:
    // 0x215388: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21538c:
    // 0x21538c: 0xa4640456  sh          $a0, 0x456($v1)
    ctx->pc = 0x21538cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1110), (uint16_t)GPR_U32(ctx, 4));
label_215390:
    // 0x215390: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215394:
    // 0x215394: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x215394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215398:
    // 0x215398: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x215398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_21539c:
    // 0x21539c: 0x2487039c  addiu       $a3, $a0, 0x39C
    ctx->pc = 0x21539cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 924));
label_2153a0:
    // 0x2153a0: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x2153a0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2153a4:
    // 0x2153a4: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x2153a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2153a8:
    // 0x2153a8: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x2153a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_2153ac:
    // 0x2153ac: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x2153acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_2153b0:
    // 0x2153b0: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x2153b0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_2153b4:
    // 0x2153b4: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x2153b4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_2153b8:
    // 0x2153b8: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x2153b8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_2153bc:
    // 0x2153bc: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x2153bcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_2153c0:
    // 0x2153c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2153c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2153c4:
    // 0x2153c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2153c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2153c8:
    // 0x2153c8: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x2153c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_2153cc:
    // 0x2153cc: 0x248703a4  addiu       $a3, $a0, 0x3A4
    ctx->pc = 0x2153ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 932));
label_2153d0:
    // 0x2153d0: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x2153d0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2153d4:
    // 0x2153d4: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x2153d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2153d8:
    // 0x2153d8: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x2153d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_2153dc:
    // 0x2153dc: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x2153dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_2153e0:
    // 0x2153e0: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x2153e0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_2153e4:
    // 0x2153e4: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x2153e4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_2153e8:
    // 0x2153e8: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x2153e8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_2153ec:
    // 0x2153ec: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x2153ecu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_2153f0:
    // 0x2153f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2153f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2153f4:
    // 0x2153f4: 0x3e00008  jr          $ra
label_2153f8:
    if (ctx->pc == 0x2153F8u) {
        ctx->pc = 0x2153FCu;
        goto label_2153fc;
    }
    ctx->pc = 0x2153F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2153F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2153FCu;
label_2153fc:
    // 0x2153fc: 0x0  nop
    ctx->pc = 0x2153fcu;
    // NOP
label_215400:
    // 0x215400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x215400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_215404:
    // 0x215404: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x215404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_215408:
    // 0x215408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_21540c:
    // 0x21540c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21540cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215410:
    // 0x215410: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x215410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_215414:
    // 0x215414: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215418:
    // 0x215418: 0x2470038c  addiu       $s0, $v1, 0x38C
    ctx->pc = 0x215418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_21541c:
    // 0x21541c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x21541cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215420:
    // 0x215420: 0x2471039c  addiu       $s1, $v1, 0x39C
    ctx->pc = 0x215420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 924));
label_215424:
    // 0x215424: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215424u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215428:
    // 0x215428: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21542c:
    // 0x21542c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21542cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215430:
    // 0x215430: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x215430u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_215434:
    // 0x215434: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_215438:
    if (ctx->pc == 0x215438u) {
        ctx->pc = 0x21543Cu;
        goto label_21543c;
    }
    ctx->pc = 0x215434u;
    {
        const bool branch_taken_0x215434 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215434) {
            ctx->pc = 0x215444u;
            goto label_215444;
        }
    }
    ctx->pc = 0x21543Cu;
label_21543c:
    // 0x21543c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21543cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215440:
    // 0x215440: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x215440u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_215444:
    // 0x215444: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215448:
    // 0x215448: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x215448u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
label_21544c:
    // 0x21544c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21544cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_215450:
    // 0x215450: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215450u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215454:
    // 0x215454: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215454u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215458:
    // 0x215458: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21545c:
    // 0x21545c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21545cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215460:
    // 0x215460: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x215460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_215464:
    // 0x215464: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215468:
    // 0x215468: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x215468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_21546c:
    // 0x21546c: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x21546cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_215470:
    // 0x215470: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x215470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_215474:
    // 0x215474: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x215474u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215478:
    // 0x215478: 0x0  nop
    ctx->pc = 0x215478u;
    // NOP
label_21547c:
    // 0x21547c: 0x1810  mfhi        $v1
    ctx->pc = 0x21547cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215480:
    // 0x215480: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215480u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_215484:
    // 0x215484: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215488:
    // 0x215488: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21548c:
    // 0x21548c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21548cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215490:
    // 0x215490: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x215490u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_215494:
    // 0x215494: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x215494u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_215498:
    // 0x215498: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x215498u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_21549c:
    // 0x21549c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x21549cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2154a0:
    // 0x2154a0: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x2154a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
label_2154a4:
    // 0x2154a4: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2154a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2154a8:
    // 0x2154a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2154a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2154ac:
    // 0x2154ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2154acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2154b0:
    // 0x2154b0: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x2154b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_2154b4:
    // 0x2154b4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_2154b8:
    if (ctx->pc == 0x2154B8u) {
        ctx->pc = 0x2154BCu;
        goto label_2154bc;
    }
    ctx->pc = 0x2154B4u;
    {
        const bool branch_taken_0x2154b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2154b4) {
            ctx->pc = 0x2154E0u;
            goto label_2154e0;
        }
    }
    ctx->pc = 0x2154BCu;
label_2154bc:
    // 0x2154bc: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x2154bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_2154c0:
    // 0x2154c0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2154c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2154c4:
    // 0x2154c4: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x2154c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_2154c8:
    // 0x2154c8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2154c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2154cc:
    // 0x2154cc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2154ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2154d0:
    // 0x2154d0: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x2154d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_2154d4:
    // 0x2154d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2154d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2154d8:
    // 0x2154d8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2154d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2154dc:
    // 0x2154dc: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x2154dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_2154e0:
    // 0x2154e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2154e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2154e4:
    // 0x2154e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2154e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2154e8:
    // 0x2154e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2154e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2154ec:
    // 0x2154ec: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2154ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2154f0:
    // 0x2154f0: 0x3e00008  jr          $ra
label_2154f4:
    if (ctx->pc == 0x2154F4u) {
        ctx->pc = 0x2154F8u;
        goto label_2154f8;
    }
    ctx->pc = 0x2154F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2154F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2154F8u;
label_2154f8:
    // 0x2154f8: 0x0  nop
    ctx->pc = 0x2154f8u;
    // NOP
label_2154fc:
    // 0x2154fc: 0x0  nop
    ctx->pc = 0x2154fcu;
    // NOP
label_215500:
    // 0x215500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_215504:
    // 0x215504: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215508:
    // 0x215508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_21550c:
    // 0x21550c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21550cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_215510:
    // 0x215510: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215514:
    // 0x215514: 0x24700394  addiu       $s0, $v1, 0x394
    ctx->pc = 0x215514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215518:
    // 0x215518: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21551c:
    // 0x21551c: 0x247103ac  addiu       $s1, $v1, 0x3AC
    ctx->pc = 0x21551cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 940));
label_215520:
    // 0x215520: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x215520u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_215524:
    // 0x215524: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x215524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_215528:
    // 0x215528: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x215528u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_21552c:
    // 0x21552c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21552cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_215530:
    // 0x215530: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215534:
    // 0x215534: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x215534u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_215538:
    // 0x215538: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21553c:
    // 0x21553c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x21553cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215540:
    // 0x215540: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x215540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215544:
    // 0x215544: 0x24870394  addiu       $a3, $a0, 0x394
    ctx->pc = 0x215544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 916));
label_215548:
    // 0x215548: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215548u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_21554c:
    // 0x21554c: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x21554cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215550:
    // 0x215550: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215554:
    // 0x215554: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215554u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215558:
    // 0x215558: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215558u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_21555c:
    // 0x21555c: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x21555cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215560:
    // 0x215560: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215560u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215564:
    // 0x215564: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215564u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215568:
    // 0x215568: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x215568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_21556c:
    // 0x21556c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21556cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215570:
    // 0x215570: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x215570u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
label_215574:
    // 0x215574: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x215574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_215578:
    // 0x215578: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x215578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21557c:
    // 0x21557c: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x21557cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
label_215580:
    // 0x215580: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x215580u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
label_215584:
    // 0x215584: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215588:
    // 0x215588: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x215588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21558c:
    // 0x21558c: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x21558cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215590:
    // 0x215590: 0x2487039c  addiu       $a3, $a0, 0x39C
    ctx->pc = 0x215590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 924));
label_215594:
    // 0x215594: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215594u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215598:
    // 0x215598: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215598u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_21559c:
    // 0x21559c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x21559cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_2155a0:
    // 0x2155a0: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x2155a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_2155a4:
    // 0x2155a4: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x2155a4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_2155a8:
    // 0x2155a8: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x2155a8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_2155ac:
    // 0x2155ac: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x2155acu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_2155b0:
    // 0x2155b0: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x2155b0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_2155b4:
    // 0x2155b4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2155b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2155b8:
    // 0x2155b8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2155b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2155bc:
    // 0x2155bc: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x2155bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_2155c0:
    // 0x2155c0: 0x248703a4  addiu       $a3, $a0, 0x3A4
    ctx->pc = 0x2155c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 932));
label_2155c4:
    // 0x2155c4: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x2155c4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2155c8:
    // 0x2155c8: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x2155c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2155cc:
    // 0x2155cc: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x2155ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_2155d0:
    // 0x2155d0: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x2155d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_2155d4:
    // 0x2155d4: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x2155d4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_2155d8:
    // 0x2155d8: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x2155d8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_2155dc:
    // 0x2155dc: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x2155dcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_2155e0:
    // 0x2155e0: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x2155e0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_2155e4:
    // 0x2155e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2155e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2155e8:
    // 0x2155e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2155e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2155ec:
    // 0x2155ec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2155ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2155f0:
    // 0x2155f0: 0x3e00008  jr          $ra
label_2155f4:
    if (ctx->pc == 0x2155F4u) {
        ctx->pc = 0x2155F8u;
        goto label_2155f8;
    }
    ctx->pc = 0x2155F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2155F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2155F8u;
label_2155f8:
    // 0x2155f8: 0x0  nop
    ctx->pc = 0x2155f8u;
    // NOP
label_2155fc:
    // 0x2155fc: 0x0  nop
    ctx->pc = 0x2155fcu;
    // NOP
label_215600:
    // 0x215600: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x215600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_215604:
    // 0x215604: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x215604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_215608:
    // 0x215608: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x215608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_21560c:
    // 0x21560c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_215610:
    // 0x215610: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215614:
    // 0x215614: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215618:
    // 0x215618: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x215618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
label_21561c:
    // 0x21561c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21561cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215620:
    // 0x215620: 0x2473038c  addiu       $s3, $v1, 0x38C
    ctx->pc = 0x215620u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215624:
    // 0x215624: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x215624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215628:
    // 0x215628: 0x24700394  addiu       $s0, $v1, 0x394
    ctx->pc = 0x215628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_21562c:
    // 0x21562c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21562cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215630:
    // 0x215630: 0x2474039c  addiu       $s4, $v1, 0x39C
    ctx->pc = 0x215630u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 924));
label_215634:
    // 0x215634: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x215634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215638:
    // 0x215638: 0x247103a4  addiu       $s1, $v1, 0x3A4
    ctx->pc = 0x215638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 932));
label_21563c:
    // 0x21563c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x21563cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215640:
    // 0x215640: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215644:
    // 0x215644: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215644u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215648:
    // 0x215648: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x215648u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_21564c:
    // 0x21564c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_215650:
    if (ctx->pc == 0x215650u) {
        ctx->pc = 0x215654u;
        goto label_215654;
    }
    ctx->pc = 0x21564Cu;
    {
        const bool branch_taken_0x21564c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21564c) {
            ctx->pc = 0x21565Cu;
            goto label_21565c;
        }
    }
    ctx->pc = 0x215654u;
label_215654:
    // 0x215654: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215658:
    // 0x215658: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x215658u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_21565c:
    // 0x21565c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21565cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215660:
    // 0x215660: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x215660u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
label_215664:
    // 0x215664: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_215668:
    // 0x215668: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215668u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_21566c:
    // 0x21566c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x21566cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215670:
    // 0x215670: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215674:
    // 0x215674: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215674u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215678:
    // 0x215678: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x215678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_21567c:
    // 0x21567c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21567cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215680:
    // 0x215680: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x215680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_215684:
    // 0x215684: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x215684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_215688:
    // 0x215688: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x215688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_21568c:
    // 0x21568c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x21568cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215690:
    // 0x215690: 0x0  nop
    ctx->pc = 0x215690u;
    // NOP
label_215694:
    // 0x215694: 0x1810  mfhi        $v1
    ctx->pc = 0x215694u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215698:
    // 0x215698: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215698u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_21569c:
    // 0x21569c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21569cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2156a0:
    // 0x2156a0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2156a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2156a4:
    // 0x2156a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2156a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2156a8:
    // 0x2156a8: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x2156a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_2156ac:
    // 0x2156ac: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2156acu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2156b0:
    // 0x2156b0: 0x96830006  lhu         $v1, 0x6($s4)
    ctx->pc = 0x2156b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_2156b4:
    // 0x2156b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2156b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2156b8:
    // 0x2156b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2156b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2156bc:
    // 0x2156bc: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x2156bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2156c0:
    // 0x2156c0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2156c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2156c4:
    // 0x2156c4: 0xa6630006  sh          $v1, 0x6($s3)
    ctx->pc = 0x2156c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 3));
label_2156c8:
    // 0x2156c8: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x2156c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_2156cc:
    // 0x2156cc: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x2156ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2156d0:
    // 0x2156d0: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x2156d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
label_2156d4:
    // 0x2156d4: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x2156d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_2156d8:
    // 0x2156d8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2156d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2156dc:
    // 0x2156dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2156dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2156e0:
    // 0x2156e0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2156e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2156e4:
    // 0x2156e4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2156e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2156e8:
    // 0x2156e8: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x2156e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
label_2156ec:
    // 0x2156ec: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2156ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2156f0:
    // 0x2156f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2156f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2156f4:
    // 0x2156f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2156f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2156f8:
    // 0x2156f8: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x2156f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_2156fc:
    // 0x2156fc: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
label_215700:
    if (ctx->pc == 0x215700u) {
        ctx->pc = 0x215704u;
        goto label_215704;
    }
    ctx->pc = 0x2156FCu;
    {
        const bool branch_taken_0x2156fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2156fc) {
            ctx->pc = 0x215758u;
            goto label_215758;
        }
    }
    ctx->pc = 0x215704u;
label_215704:
    // 0x215704: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x215704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215708:
    // 0x215708: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x215708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_21570c:
    // 0x21570c: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x21570cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215710:
    // 0x215710: 0x2487038c  addiu       $a3, $a0, 0x38C
    ctx->pc = 0x215710u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 908));
label_215714:
    // 0x215714: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215714u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215718:
    // 0x215718: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215718u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_21571c:
    // 0x21571c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x21571cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215720:
    // 0x215720: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215720u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215724:
    // 0x215724: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215724u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215728:
    // 0x215728: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215728u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_21572c:
    // 0x21572c: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x21572cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215730:
    // 0x215730: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215730u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215734:
    // 0x215734: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x215734u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_215738:
    // 0x215738: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x215738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_21573c:
    // 0x21573c: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x21573cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_215740:
    // 0x215740: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x215740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215744:
    // 0x215744: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x215744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215748:
    // 0x215748: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x215748u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_21574c:
    // 0x21574c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21574cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215750:
    // 0x215750: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x215750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215754:
    // 0x215754: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x215754u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_215758:
    // 0x215758: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x215758u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21575c:
    // 0x21575c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21575cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_215760:
    // 0x215760: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x215760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_215764:
    // 0x215764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_215768:
    // 0x215768: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21576c:
    // 0x21576c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21576cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_215770:
    // 0x215770: 0x3e00008  jr          $ra
label_215774:
    if (ctx->pc == 0x215774u) {
        ctx->pc = 0x215778u;
        goto label_215778;
    }
    ctx->pc = 0x215770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215778u;
label_215778:
    // 0x215778: 0x0  nop
    ctx->pc = 0x215778u;
    // NOP
label_21577c:
    // 0x21577c: 0x0  nop
    ctx->pc = 0x21577cu;
    // NOP
label_215780:
    // 0x215780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_215784:
    // 0x215784: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215788:
    // 0x215788: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_21578c:
    // 0x21578c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21578cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_215790:
    // 0x215790: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215794:
    // 0x215794: 0x24700394  addiu       $s0, $v1, 0x394
    ctx->pc = 0x215794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215798:
    // 0x215798: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21579c:
    // 0x21579c: 0x247103ac  addiu       $s1, $v1, 0x3AC
    ctx->pc = 0x21579cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 940));
label_2157a0:
    // 0x2157a0: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x2157a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_2157a4:
    // 0x2157a4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2157a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2157a8:
    // 0x2157a8: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x2157a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_2157ac:
    // 0x2157ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2157acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2157b0:
    // 0x2157b0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2157b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2157b4:
    // 0x2157b4: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x2157b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_2157b8:
    // 0x2157b8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2157b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2157bc:
    // 0x2157bc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2157bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2157c0:
    // 0x2157c0: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x2157c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_2157c4:
    // 0x2157c4: 0x24870394  addiu       $a3, $a0, 0x394
    ctx->pc = 0x2157c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 916));
label_2157c8:
    // 0x2157c8: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x2157c8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2157cc:
    // 0x2157cc: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x2157ccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2157d0:
    // 0x2157d0: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x2157d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_2157d4:
    // 0x2157d4: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x2157d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_2157d8:
    // 0x2157d8: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x2157d8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_2157dc:
    // 0x2157dc: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x2157dcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_2157e0:
    // 0x2157e0: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x2157e0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_2157e4:
    // 0x2157e4: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x2157e4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_2157e8:
    // 0x2157e8: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x2157e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_2157ec:
    // 0x2157ec: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x2157ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
label_2157f0:
    // 0x2157f0: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x2157f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
label_2157f4:
    // 0x2157f4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2157f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2157f8:
    // 0x2157f8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2157f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2157fc:
    // 0x2157fc: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x2157fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215800:
    // 0x215800: 0x2487039c  addiu       $a3, $a0, 0x39C
    ctx->pc = 0x215800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 924));
label_215804:
    // 0x215804: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215804u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215808:
    // 0x215808: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215808u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_21580c:
    // 0x21580c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x21580cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215810:
    // 0x215810: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215814:
    // 0x215814: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215814u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215818:
    // 0x215818: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215818u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_21581c:
    // 0x21581c: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x21581cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215820:
    // 0x215820: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215820u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215824:
    // 0x215824: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215828:
    // 0x215828: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x215828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21582c:
    // 0x21582c: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x21582cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215830:
    // 0x215830: 0x248703a4  addiu       $a3, $a0, 0x3A4
    ctx->pc = 0x215830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 932));
label_215834:
    // 0x215834: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215834u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215838:
    // 0x215838: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215838u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_21583c:
    // 0x21583c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x21583cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215840:
    // 0x215840: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215840u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215844:
    // 0x215844: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215844u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215848:
    // 0x215848: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215848u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_21584c:
    // 0x21584c: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x21584cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215850:
    // 0x215850: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215850u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215854:
    // 0x215854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_215858:
    // 0x215858: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21585c:
    // 0x21585c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21585cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_215860:
    // 0x215860: 0x3e00008  jr          $ra
label_215864:
    if (ctx->pc == 0x215864u) {
        ctx->pc = 0x215868u;
        goto label_215868;
    }
    ctx->pc = 0x215860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215868u;
label_215868:
    // 0x215868: 0x0  nop
    ctx->pc = 0x215868u;
    // NOP
label_21586c:
    // 0x21586c: 0x0  nop
    ctx->pc = 0x21586cu;
    // NOP
label_215870:
    // 0x215870: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x215870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_215874:
    // 0x215874: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x215874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_215878:
    // 0x215878: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x215878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_21587c:
    // 0x21587c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21587cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_215880:
    // 0x215880: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215884:
    // 0x215884: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215888:
    // 0x215888: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x215888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
label_21588c:
    // 0x21588c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21588cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215890:
    // 0x215890: 0x2470038c  addiu       $s0, $v1, 0x38C
    ctx->pc = 0x215890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215894:
    // 0x215894: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x215894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215898:
    // 0x215898: 0x24730394  addiu       $s3, $v1, 0x394
    ctx->pc = 0x215898u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_21589c:
    // 0x21589c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21589cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2158a0:
    // 0x2158a0: 0x2471039c  addiu       $s1, $v1, 0x39C
    ctx->pc = 0x2158a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 924));
label_2158a4:
    // 0x2158a4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2158a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2158a8:
    // 0x2158a8: 0x247403a4  addiu       $s4, $v1, 0x3A4
    ctx->pc = 0x2158a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 932));
label_2158ac:
    // 0x2158ac: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2158acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2158b0:
    // 0x2158b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2158b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2158b4:
    // 0x2158b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2158b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2158b8:
    // 0x2158b8: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2158b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_2158bc:
    // 0x2158bc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_2158c0:
    if (ctx->pc == 0x2158C0u) {
        ctx->pc = 0x2158C4u;
        goto label_2158c4;
    }
    ctx->pc = 0x2158BCu;
    {
        const bool branch_taken_0x2158bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2158bc) {
            ctx->pc = 0x2158CCu;
            goto label_2158cc;
        }
    }
    ctx->pc = 0x2158C4u;
label_2158c4:
    // 0x2158c4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2158c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2158c8:
    // 0x2158c8: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x2158c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_2158cc:
    // 0x2158cc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2158ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2158d0:
    // 0x2158d0: 0x846303c6  lh          $v1, 0x3C6($v1)
    ctx->pc = 0x2158d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 966)));
label_2158d4:
    // 0x2158d4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2158d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_2158d8:
    // 0x2158d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2158d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2158dc:
    // 0x2158dc: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2158dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2158e0:
    // 0x2158e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2158e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2158e4:
    // 0x2158e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2158e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2158e8:
    // 0x2158e8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2158e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2158ec:
    // 0x2158ec: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2158ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2158f0:
    // 0x2158f0: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x2158f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_2158f4:
    // 0x2158f4: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x2158f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_2158f8:
    // 0x2158f8: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2158f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2158fc:
    // 0x2158fc: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x2158fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215900:
    // 0x215900: 0x0  nop
    ctx->pc = 0x215900u;
    // NOP
label_215904:
    // 0x215904: 0x1810  mfhi        $v1
    ctx->pc = 0x215904u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215908:
    // 0x215908: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215908u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_21590c:
    // 0x21590c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21590cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215910:
    // 0x215910: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215914:
    // 0x215914: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215914u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215918:
    // 0x215918: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x215918u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_21591c:
    // 0x21591c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21591cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_215920:
    // 0x215920: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x215920u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_215924:
    // 0x215924: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x215924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_215928:
    // 0x215928: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x215928u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
label_21592c:
    // 0x21592c: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x21592cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_215930:
    // 0x215930: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215934:
    // 0x215934: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215934u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215938:
    // 0x215938: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x215938u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_21593c:
    // 0x21593c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21593cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_215940:
    // 0x215940: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x215940u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
label_215944:
    // 0x215944: 0x96830006  lhu         $v1, 0x6($s4)
    ctx->pc = 0x215944u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
label_215948:
    // 0x215948: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21594c:
    // 0x21594c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21594cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215950:
    // 0x215950: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x215950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_215954:
    // 0x215954: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x215954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_215958:
    // 0x215958: 0xa6630006  sh          $v1, 0x6($s3)
    ctx->pc = 0x215958u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 3));
label_21595c:
    // 0x21595c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x21595cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215960:
    // 0x215960: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215964:
    // 0x215964: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215964u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215968:
    // 0x215968: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x215968u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_21596c:
    // 0x21596c: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
label_215970:
    if (ctx->pc == 0x215970u) {
        ctx->pc = 0x215974u;
        goto label_215974;
    }
    ctx->pc = 0x21596Cu;
    {
        const bool branch_taken_0x21596c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21596c) {
            ctx->pc = 0x2159C8u;
            goto label_2159c8;
        }
    }
    ctx->pc = 0x215974u;
label_215974:
    // 0x215974: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x215974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_215978:
    // 0x215978: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x215978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_21597c:
    // 0x21597c: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x21597cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215980:
    // 0x215980: 0x2487038c  addiu       $a3, $a0, 0x38C
    ctx->pc = 0x215980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 908));
label_215984:
    // 0x215984: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215984u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215988:
    // 0x215988: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215988u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_21598c:
    // 0x21598c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x21598cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215990:
    // 0x215990: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215990u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215994:
    // 0x215994: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215994u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215998:
    // 0x215998: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215998u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_21599c:
    // 0x21599c: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x21599cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_2159a0:
    // 0x2159a0: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x2159a0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_2159a4:
    // 0x2159a4: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x2159a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_2159a8:
    // 0x2159a8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2159a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2159ac:
    // 0x2159ac: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x2159acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_2159b0:
    // 0x2159b0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2159b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2159b4:
    // 0x2159b4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2159b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2159b8:
    // 0x2159b8: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x2159b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_2159bc:
    // 0x2159bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2159bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2159c0:
    // 0x2159c0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2159c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2159c4:
    // 0x2159c4: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x2159c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_2159c8:
    // 0x2159c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2159c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2159cc:
    // 0x2159cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2159ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2159d0:
    // 0x2159d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2159d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2159d4:
    // 0x2159d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2159d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2159d8:
    // 0x2159d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2159d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2159dc:
    // 0x2159dc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x2159dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_2159e0:
    // 0x2159e0: 0x3e00008  jr          $ra
label_2159e4:
    if (ctx->pc == 0x2159E4u) {
        ctx->pc = 0x2159E8u;
        goto label_2159e8;
    }
    ctx->pc = 0x2159E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2159E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2159E8u;
label_2159e8:
    // 0x2159e8: 0x0  nop
    ctx->pc = 0x2159e8u;
    // NOP
label_2159ec:
    // 0x2159ec: 0x0  nop
    ctx->pc = 0x2159ecu;
    // NOP
label_2159f0:
    // 0x2159f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2159f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2159f4:
    // 0x2159f4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2159f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2159f8:
    // 0x2159f8: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x2159f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_2159fc:
    // 0x2159fc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2159fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_215a00:
    // 0x215a00: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x215a00u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_215a04:
    // 0x215a04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215a08:
    // 0x215a08: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215a0c:
    // 0x215a0c: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x215a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_215a10:
    // 0x215a10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215a14:
    // 0x215a14: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x215a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215a18:
    // 0x215a18: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x215a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215a1c:
    // 0x215a1c: 0x2487039c  addiu       $a3, $a0, 0x39C
    ctx->pc = 0x215a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 924));
label_215a20:
    // 0x215a20: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215a20u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215a24:
    // 0x215a24: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215a24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215a28:
    // 0x215a28: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215a2c:
    // 0x215a2c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215a2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215a30:
    // 0x215a30: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215a30u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215a34:
    // 0x215a34: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215a34u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215a38:
    // 0x215a38: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215a38u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215a3c:
    // 0x215a3c: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215a3cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215a40:
    // 0x215a40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215a44:
    // 0x215a44: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x215a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215a48:
    // 0x215a48: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x215a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215a4c:
    // 0x215a4c: 0x248703a4  addiu       $a3, $a0, 0x3A4
    ctx->pc = 0x215a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 932));
label_215a50:
    // 0x215a50: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215a50u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215a54:
    // 0x215a54: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215a54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215a58:
    // 0x215a58: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215a5c:
    // 0x215a5c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215a5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215a60:
    // 0x215a60: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215a60u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215a64:
    // 0x215a64: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215a64u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215a68:
    // 0x215a68: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215a68u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215a6c:
    // 0x215a6c: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215a70:
    // 0x215a70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x215a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_215a74:
    // 0x215a74: 0x3e00008  jr          $ra
label_215a78:
    if (ctx->pc == 0x215A78u) {
        ctx->pc = 0x215A7Cu;
        goto label_215a7c;
    }
    ctx->pc = 0x215A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215A7Cu;
label_215a7c:
    // 0x215a7c: 0x0  nop
    ctx->pc = 0x215a7cu;
    // NOP
label_215a80:
    // 0x215a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x215a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_215a84:
    // 0x215a84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x215a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_215a88:
    // 0x215a88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215a8c:
    // 0x215a8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215a90:
    // 0x215a90: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x215a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_215a94:
    // 0x215a94: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215a98:
    // 0x215a98: 0x2470038c  addiu       $s0, $v1, 0x38C
    ctx->pc = 0x215a98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215a9c:
    // 0x215a9c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215aa0:
    // 0x215aa0: 0x2471039c  addiu       $s1, $v1, 0x39C
    ctx->pc = 0x215aa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 924));
label_215aa4:
    // 0x215aa4: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215aa4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215aa8:
    // 0x215aa8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215aa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215aac:
    // 0x215aac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215aacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215ab0:
    // 0x215ab0: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x215ab0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_215ab4:
    // 0x215ab4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_215ab8:
    if (ctx->pc == 0x215AB8u) {
        ctx->pc = 0x215ABCu;
        goto label_215abc;
    }
    ctx->pc = 0x215AB4u;
    {
        const bool branch_taken_0x215ab4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215ab4) {
            ctx->pc = 0x215AC4u;
            goto label_215ac4;
        }
    }
    ctx->pc = 0x215ABCu;
label_215abc:
    // 0x215abc: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215ac0:
    // 0x215ac0: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x215ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_215ac4:
    // 0x215ac4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215ac8:
    // 0x215ac8: 0x846303c4  lh          $v1, 0x3C4($v1)
    ctx->pc = 0x215ac8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 964)));
label_215acc:
    // 0x215acc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215accu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_215ad0:
    // 0x215ad0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215ad0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215ad4:
    // 0x215ad4: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215ad4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215ad8:
    // 0x215ad8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215adc:
    // 0x215adc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215adcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215ae0:
    // 0x215ae0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x215ae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_215ae4:
    // 0x215ae4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215ae8:
    // 0x215ae8: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x215ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_215aec:
    // 0x215aec: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x215aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_215af0:
    // 0x215af0: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x215af0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_215af4:
    // 0x215af4: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x215af4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215af8:
    // 0x215af8: 0x0  nop
    ctx->pc = 0x215af8u;
    // NOP
label_215afc:
    // 0x215afc: 0x1810  mfhi        $v1
    ctx->pc = 0x215afcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215b00:
    // 0x215b00: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215b00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_215b04:
    // 0x215b04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215b08:
    // 0x215b08: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215b0c:
    // 0x215b0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215b0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215b10:
    // 0x215b10: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x215b10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_215b14:
    // 0x215b14: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x215b14u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_215b18:
    // 0x215b18: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x215b18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_215b1c:
    // 0x215b1c: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x215b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_215b20:
    // 0x215b20: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x215b20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_215b24:
    // 0x215b24: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215b24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215b28:
    // 0x215b28: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215b2c:
    // 0x215b2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215b2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215b30:
    // 0x215b30: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x215b30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_215b34:
    // 0x215b34: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_215b38:
    if (ctx->pc == 0x215B38u) {
        ctx->pc = 0x215B3Cu;
        goto label_215b3c;
    }
    ctx->pc = 0x215B34u;
    {
        const bool branch_taken_0x215b34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215b34) {
            ctx->pc = 0x215B60u;
            goto label_215b60;
        }
    }
    ctx->pc = 0x215B3Cu;
label_215b3c:
    // 0x215b3c: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x215b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_215b40:
    // 0x215b40: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215b44:
    // 0x215b44: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x215b44u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_215b48:
    // 0x215b48: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x215b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215b4c:
    // 0x215b4c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215b50:
    // 0x215b50: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x215b50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_215b54:
    // 0x215b54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215b58:
    // 0x215b58: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215b5c:
    // 0x215b5c: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x215b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_215b60:
    // 0x215b60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x215b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_215b64:
    // 0x215b64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_215b68:
    // 0x215b68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_215b6c:
    // 0x215b6c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x215b6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_215b70:
    // 0x215b70: 0x3e00008  jr          $ra
label_215b74:
    if (ctx->pc == 0x215B74u) {
        ctx->pc = 0x215B78u;
        goto label_215b78;
    }
    ctx->pc = 0x215B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215B78u;
label_215b78:
    // 0x215b78: 0x0  nop
    ctx->pc = 0x215b78u;
    // NOP
label_215b7c:
    // 0x215b7c: 0x0  nop
    ctx->pc = 0x215b7cu;
    // NOP
label_215b80:
    // 0x215b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_215b84:
    // 0x215b84: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x215b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_215b88:
    // 0x215b88: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x215b88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_215b8c:
    // 0x215b8c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x215b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_215b90:
    // 0x215b90: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x215b90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_215b94:
    // 0x215b94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215b98:
    // 0x215b98: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215b9c:
    // 0x215b9c: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x215b9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_215ba0:
    // 0x215ba0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215ba4:
    // 0x215ba4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x215ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215ba8:
    // 0x215ba8: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x215ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215bac:
    // 0x215bac: 0x2487039c  addiu       $a3, $a0, 0x39C
    ctx->pc = 0x215bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 924));
label_215bb0:
    // 0x215bb0: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215bb0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215bb4:
    // 0x215bb4: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215bb4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215bb8:
    // 0x215bb8: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215bb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215bbc:
    // 0x215bbc: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215bbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215bc0:
    // 0x215bc0: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215bc4:
    // 0x215bc4: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215bc4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215bc8:
    // 0x215bc8: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215bc8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215bcc:
    // 0x215bcc: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215bccu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215bd0:
    // 0x215bd0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x215bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215bd4:
    // 0x215bd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x215bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_215bd8:
    // 0x215bd8: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x215bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215bdc:
    // 0x215bdc: 0x248703a4  addiu       $a3, $a0, 0x3A4
    ctx->pc = 0x215bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 932));
label_215be0:
    // 0x215be0: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215be0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215be4:
    // 0x215be4: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215be4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215be8:
    // 0x215be8: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215be8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215bec:
    // 0x215bec: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215becu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215bf0:
    // 0x215bf0: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215bf4:
    // 0x215bf4: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215bf8:
    // 0x215bf8: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215bfc:
    // 0x215bfc: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215c00:
    // 0x215c00: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x215c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_215c04:
    // 0x215c04: 0x3e00008  jr          $ra
label_215c08:
    if (ctx->pc == 0x215C08u) {
        ctx->pc = 0x215C0Cu;
        goto label_215c0c;
    }
    ctx->pc = 0x215C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215C0Cu;
label_215c0c:
    // 0x215c0c: 0x0  nop
    ctx->pc = 0x215c0cu;
    // NOP
label_215c10:
    // 0x215c10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x215c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_215c14:
    // 0x215c14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x215c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_215c18:
    // 0x215c18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215c1c:
    // 0x215c1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215c20:
    // 0x215c20: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x215c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_215c24:
    // 0x215c24: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215c28:
    // 0x215c28: 0x2470038c  addiu       $s0, $v1, 0x38C
    ctx->pc = 0x215c28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215c2c:
    // 0x215c2c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215c30:
    // 0x215c30: 0x2471039c  addiu       $s1, $v1, 0x39C
    ctx->pc = 0x215c30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 924));
label_215c34:
    // 0x215c34: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215c34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215c38:
    // 0x215c38: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215c3c:
    // 0x215c3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215c3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215c40:
    // 0x215c40: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x215c40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_215c44:
    // 0x215c44: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_215c48:
    if (ctx->pc == 0x215C48u) {
        ctx->pc = 0x215C4Cu;
        goto label_215c4c;
    }
    ctx->pc = 0x215C44u;
    {
        const bool branch_taken_0x215c44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215c44) {
            ctx->pc = 0x215C54u;
            goto label_215c54;
        }
    }
    ctx->pc = 0x215C4Cu;
label_215c4c:
    // 0x215c4c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215c50:
    // 0x215c50: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x215c50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_215c54:
    // 0x215c54: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215c58:
    // 0x215c58: 0x846303c4  lh          $v1, 0x3C4($v1)
    ctx->pc = 0x215c58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 964)));
label_215c5c:
    // 0x215c5c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215c5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_215c60:
    // 0x215c60: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215c60u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215c64:
    // 0x215c64: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215c64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215c68:
    // 0x215c68: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215c6c:
    // 0x215c6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215c6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215c70:
    // 0x215c70: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x215c70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_215c74:
    // 0x215c74: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215c78:
    // 0x215c78: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x215c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_215c7c:
    // 0x215c7c: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x215c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_215c80:
    // 0x215c80: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x215c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_215c84:
    // 0x215c84: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x215c84u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215c88:
    // 0x215c88: 0x0  nop
    ctx->pc = 0x215c88u;
    // NOP
label_215c8c:
    // 0x215c8c: 0x1810  mfhi        $v1
    ctx->pc = 0x215c8cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215c90:
    // 0x215c90: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215c90u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_215c94:
    // 0x215c94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215c98:
    // 0x215c98: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215c9c:
    // 0x215c9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215c9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215ca0:
    // 0x215ca0: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x215ca0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_215ca4:
    // 0x215ca4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x215ca4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_215ca8:
    // 0x215ca8: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x215ca8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_215cac:
    // 0x215cac: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x215cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_215cb0:
    // 0x215cb0: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x215cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_215cb4:
    // 0x215cb4: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215cb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215cb8:
    // 0x215cb8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215cbc:
    // 0x215cbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215cbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215cc0:
    // 0x215cc0: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x215cc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_215cc4:
    // 0x215cc4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_215cc8:
    if (ctx->pc == 0x215CC8u) {
        ctx->pc = 0x215CCCu;
        goto label_215ccc;
    }
    ctx->pc = 0x215CC4u;
    {
        const bool branch_taken_0x215cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215cc4) {
            ctx->pc = 0x215CF0u;
            goto label_215cf0;
        }
    }
    ctx->pc = 0x215CCCu;
label_215ccc:
    // 0x215ccc: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x215cccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_215cd0:
    // 0x215cd0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215cd4:
    // 0x215cd4: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x215cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_215cd8:
    // 0x215cd8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x215cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215cdc:
    // 0x215cdc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215ce0:
    // 0x215ce0: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x215ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_215ce4:
    // 0x215ce4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215ce8:
    // 0x215ce8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x215ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_215cec:
    // 0x215cec: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x215cecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_215cf0:
    // 0x215cf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x215cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_215cf4:
    // 0x215cf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215cf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_215cf8:
    // 0x215cf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_215cfc:
    // 0x215cfc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x215cfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_215d00:
    // 0x215d00: 0x3e00008  jr          $ra
label_215d04:
    if (ctx->pc == 0x215D04u) {
        ctx->pc = 0x215D08u;
        goto label_215d08;
    }
    ctx->pc = 0x215D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215D08u;
label_215d08:
    // 0x215d08: 0x0  nop
    ctx->pc = 0x215d08u;
    // NOP
label_215d0c:
    // 0x215d0c: 0x0  nop
    ctx->pc = 0x215d0cu;
    // NOP
label_215d10:
    // 0x215d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_215d14:
    // 0x215d14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215d18:
    // 0x215d18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215d1c:
    // 0x215d1c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x215d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_215d20:
    // 0x215d20: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215d24:
    // 0x215d24: 0x24700394  addiu       $s0, $v1, 0x394
    ctx->pc = 0x215d24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215d28:
    // 0x215d28: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215d2c:
    // 0x215d2c: 0x247103ac  addiu       $s1, $v1, 0x3AC
    ctx->pc = 0x215d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 940));
label_215d30:
    // 0x215d30: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x215d30u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_215d34:
    // 0x215d34: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x215d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_215d38:
    // 0x215d38: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x215d38u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_215d3c:
    // 0x215d3c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x215d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_215d40:
    // 0x215d40: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215d44:
    // 0x215d44: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x215d44u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_215d48:
    // 0x215d48: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215d4c:
    // 0x215d4c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x215d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215d50:
    // 0x215d50: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x215d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215d54:
    // 0x215d54: 0x24870394  addiu       $a3, $a0, 0x394
    ctx->pc = 0x215d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 916));
label_215d58:
    // 0x215d58: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215d58u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215d5c:
    // 0x215d5c: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215d5cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215d60:
    // 0x215d60: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215d60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215d64:
    // 0x215d64: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215d64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215d68:
    // 0x215d68: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215d68u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215d6c:
    // 0x215d6c: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215d70:
    // 0x215d70: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215d70u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215d74:
    // 0x215d74: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215d74u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215d78:
    // 0x215d78: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215d7c:
    // 0x215d7c: 0x846403b8  lh          $a0, 0x3B8($v1)
    ctx->pc = 0x215d7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 952)));
label_215d80:
    // 0x215d80: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215d84:
    // 0x215d84: 0x846303c4  lh          $v1, 0x3C4($v1)
    ctx->pc = 0x215d84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 964)));
label_215d88:
    // 0x215d88: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x215d88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_215d8c:
    // 0x215d8c: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x215d8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_215d90:
    // 0x215d90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215d94:
    // 0x215d94: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x215d94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_215d98:
    // 0x215d98: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x215d98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_215d9c:
    // 0x215d9c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215da0:
    // 0x215da0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x215da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215da4:
    // 0x215da4: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x215da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215da8:
    // 0x215da8: 0x2487039c  addiu       $a3, $a0, 0x39C
    ctx->pc = 0x215da8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 924));
label_215dac:
    // 0x215dac: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215dacu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215db0:
    // 0x215db0: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215db0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215db4:
    // 0x215db4: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215db8:
    // 0x215db8: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215db8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215dbc:
    // 0x215dbc: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215dc0:
    // 0x215dc0: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215dc4:
    // 0x215dc4: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215dc8:
    // 0x215dc8: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215dcc:
    // 0x215dcc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x215dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215dd0:
    // 0x215dd0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x215dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_215dd4:
    // 0x215dd4: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x215dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215dd8:
    // 0x215dd8: 0x248703a4  addiu       $a3, $a0, 0x3A4
    ctx->pc = 0x215dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 932));
label_215ddc:
    // 0x215ddc: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215ddcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215de0:
    // 0x215de0: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215de0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215de4:
    // 0x215de4: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215de4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215de8:
    // 0x215de8: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215de8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215dec:
    // 0x215dec: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215decu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215df0:
    // 0x215df0: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215df0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215df4:
    // 0x215df4: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215df4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215df8:
    // 0x215df8: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215df8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215dfc:
    // 0x215dfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_215e00:
    // 0x215e00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_215e04:
    // 0x215e04: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x215e04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_215e08:
    // 0x215e08: 0x3e00008  jr          $ra
label_215e0c:
    if (ctx->pc == 0x215E0Cu) {
        ctx->pc = 0x215E10u;
        goto label_215e10;
    }
    ctx->pc = 0x215E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215E10u;
label_215e10:
    // 0x215e10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x215e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_215e14:
    // 0x215e14: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x215e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_215e18:
    // 0x215e18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x215e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_215e1c:
    // 0x215e1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x215e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_215e20:
    // 0x215e20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x215e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_215e24:
    // 0x215e24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x215e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_215e28:
    // 0x215e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215e2c:
    // 0x215e2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215e30:
    // 0x215e30: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x215e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
label_215e34:
    // 0x215e34: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215e38:
    // 0x215e38: 0x2473038c  addiu       $s3, $v1, 0x38C
    ctx->pc = 0x215e38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_215e3c:
    // 0x215e3c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215e40:
    // 0x215e40: 0x24700394  addiu       $s0, $v1, 0x394
    ctx->pc = 0x215e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215e44:
    // 0x215e44: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215e48:
    // 0x215e48: 0x2474039c  addiu       $s4, $v1, 0x39C
    ctx->pc = 0x215e48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 924));
label_215e4c:
    // 0x215e4c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215e50:
    // 0x215e50: 0x247103a4  addiu       $s1, $v1, 0x3A4
    ctx->pc = 0x215e50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 932));
label_215e54:
    // 0x215e54: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215e58:
    // 0x215e58: 0x247503ac  addiu       $s5, $v1, 0x3AC
    ctx->pc = 0x215e58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 940));
label_215e5c:
    // 0x215e5c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215e5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215e60:
    // 0x215e60: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215e64:
    // 0x215e64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215e64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215e68:
    // 0x215e68: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x215e68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_215e6c:
    // 0x215e6c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_215e70:
    if (ctx->pc == 0x215E70u) {
        ctx->pc = 0x215E74u;
        goto label_215e74;
    }
    ctx->pc = 0x215E6Cu;
    {
        const bool branch_taken_0x215e6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215e6c) {
            ctx->pc = 0x215E7Cu;
            goto label_215e7c;
        }
    }
    ctx->pc = 0x215E74u;
label_215e74:
    // 0x215e74: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215e78:
    // 0x215e78: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x215e78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_215e7c:
    // 0x215e7c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215e80:
    // 0x215e80: 0x846303c4  lh          $v1, 0x3C4($v1)
    ctx->pc = 0x215e80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 964)));
label_215e84:
    // 0x215e84: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x215e84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_215e88:
    // 0x215e88: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x215e88u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_215e8c:
    // 0x215e8c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215e8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215e90:
    // 0x215e90: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215e94:
    // 0x215e94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215e94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215e98:
    // 0x215e98: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x215e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_215e9c:
    // 0x215e9c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215ea0:
    // 0x215ea0: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x215ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_215ea4:
    // 0x215ea4: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x215ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_215ea8:
    // 0x215ea8: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x215ea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_215eac:
    // 0x215eac: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x215eacu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215eb0:
    // 0x215eb0: 0x0  nop
    ctx->pc = 0x215eb0u;
    // NOP
label_215eb4:
    // 0x215eb4: 0x1810  mfhi        $v1
    ctx->pc = 0x215eb4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215eb8:
    // 0x215eb8: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215eb8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_215ebc:
    // 0x215ebc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215ec0:
    // 0x215ec0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215ec4:
    // 0x215ec4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215ec4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215ec8:
    // 0x215ec8: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x215ec8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_215ecc:
    // 0x215ecc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x215eccu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_215ed0:
    // 0x215ed0: 0x96a30004  lhu         $v1, 0x4($s5)
    ctx->pc = 0x215ed0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
label_215ed4:
    // 0x215ed4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x215ed4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_215ed8:
    // 0x215ed8: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215ed8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215edc:
    // 0x215edc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215ee0:
    // 0x215ee0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215ee0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215ee4:
    // 0x215ee4: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x215ee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_215ee8:
    // 0x215ee8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x215ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_215eec:
    // 0x215eec: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x215eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_215ef0:
    // 0x215ef0: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x215ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_215ef4:
    // 0x215ef4: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x215ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_215ef8:
    // 0x215ef8: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x215ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_215efc:
    // 0x215efc: 0x0  nop
    ctx->pc = 0x215efcu;
    // NOP
label_215f00:
    // 0x215f00: 0x1810  mfhi        $v1
    ctx->pc = 0x215f00u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_215f04:
    // 0x215f04: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x215f04u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_215f08:
    // 0x215f08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_215f0c:
    // 0x215f0c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215f10:
    // 0x215f10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215f10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215f14:
    // 0x215f14: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x215f14u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
label_215f18:
    // 0x215f18: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x215f18u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_215f1c:
    // 0x215f1c: 0x96830004  lhu         $v1, 0x4($s4)
    ctx->pc = 0x215f1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_215f20:
    // 0x215f20: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215f24:
    // 0x215f24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215f24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215f28:
    // 0x215f28: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x215f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_215f2c:
    // 0x215f2c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x215f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_215f30:
    // 0x215f30: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x215f30u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
label_215f34:
    // 0x215f34: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x215f34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_215f38:
    // 0x215f38: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x215f38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_215f3c:
    // 0x215f3c: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x215f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_215f40:
    // 0x215f40: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x215f40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_215f44:
    // 0x215f44: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215f48:
    // 0x215f48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215f48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215f4c:
    // 0x215f4c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x215f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_215f50:
    // 0x215f50: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x215f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_215f54:
    // 0x215f54: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x215f54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_215f58:
    // 0x215f58: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x215f58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_215f5c:
    // 0x215f5c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215f60:
    // 0x215f60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215f60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_215f64:
    // 0x215f64: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x215f64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_215f68:
    // 0x215f68: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
label_215f6c:
    if (ctx->pc == 0x215F6Cu) {
        ctx->pc = 0x215F70u;
        goto label_215f70;
    }
    ctx->pc = 0x215F68u;
    {
        const bool branch_taken_0x215f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215f68) {
            ctx->pc = 0x215FC4u;
            goto label_215fc4;
        }
    }
    ctx->pc = 0x215F70u;
label_215f70:
    // 0x215f70: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215f74:
    // 0x215f74: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x215f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215f78:
    // 0x215f78: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x215f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_215f7c:
    // 0x215f7c: 0x2487038c  addiu       $a3, $a0, 0x38C
    ctx->pc = 0x215f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 908));
label_215f80:
    // 0x215f80: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x215f80u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_215f84:
    // 0x215f84: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x215f84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_215f88:
    // 0x215f88: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x215f88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_215f8c:
    // 0x215f8c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x215f8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_215f90:
    // 0x215f90: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x215f90u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_215f94:
    // 0x215f94: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x215f94u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_215f98:
    // 0x215f98: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x215f98u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_215f9c:
    // 0x215f9c: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x215f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_215fa0:
    // 0x215fa0: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x215fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_215fa4:
    // 0x215fa4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215fa8:
    // 0x215fa8: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x215fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_215fac:
    // 0x215fac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x215facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_215fb0:
    // 0x215fb0: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215fb4:
    // 0x215fb4: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x215fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_215fb8:
    // 0x215fb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x215fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215fbc:
    // 0x215fbc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x215fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_215fc0:
    // 0x215fc0: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x215fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_215fc4:
    // 0x215fc4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x215fc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_215fc8:
    // 0x215fc8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x215fc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_215fcc:
    // 0x215fcc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x215fccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_215fd0:
    // 0x215fd0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x215fd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_215fd4:
    // 0x215fd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x215fd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_215fd8:
    // 0x215fd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_215fdc:
    // 0x215fdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_215fe0:
    // 0x215fe0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x215fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_215fe4:
    // 0x215fe4: 0x3e00008  jr          $ra
label_215fe8:
    if (ctx->pc == 0x215FE8u) {
        ctx->pc = 0x215FECu;
        goto label_215fec;
    }
    ctx->pc = 0x215FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215FECu;
label_215fec:
    // 0x215fec: 0x0  nop
    ctx->pc = 0x215fecu;
    // NOP
label_215ff0:
    // 0x215ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_215ff4:
    // 0x215ff4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_215ff8:
    // 0x215ff8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_215ffc:
    // 0x215ffc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x215ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_216000:
    // 0x216000: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_216004:
    // 0x216004: 0x24700394  addiu       $s0, $v1, 0x394
    ctx->pc = 0x216004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_216008:
    // 0x216008: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21600c:
    // 0x21600c: 0x247103ac  addiu       $s1, $v1, 0x3AC
    ctx->pc = 0x21600cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 940));
label_216010:
    // 0x216010: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x216010u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_216014:
    // 0x216014: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x216014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_216018:
    // 0x216018: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x216018u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_21601c:
    // 0x21601c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21601cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_216020:
    // 0x216020: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_216024:
    // 0x216024: 0xa464045e  sh          $a0, 0x45E($v1)
    ctx->pc = 0x216024u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 4));
label_216028:
    // 0x216028: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21602c:
    // 0x21602c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x21602cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_216030:
    // 0x216030: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x216030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_216034:
    // 0x216034: 0x24870394  addiu       $a3, $a0, 0x394
    ctx->pc = 0x216034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 916));
label_216038:
    // 0x216038: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x216038u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_21603c:
    // 0x21603c: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x21603cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_216040:
    // 0x216040: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x216040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_216044:
    // 0x216044: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x216044u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_216048:
    // 0x216048: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x216048u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_21604c:
    // 0x21604c: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x21604cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_216050:
    // 0x216050: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x216050u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_216054:
    // 0x216054: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x216054u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_216058:
    // 0x216058: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x216058u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_21605c:
    // 0x21605c: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x21605cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_216060:
    // 0x216060: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x216060u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_216064:
    // 0x216064: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_216068:
    // 0x216068: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x216068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21606c:
    // 0x21606c: 0x2463038c  addiu       $v1, $v1, 0x38C
    ctx->pc = 0x21606cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_216070:
    // 0x216070: 0x2487039c  addiu       $a3, $a0, 0x39C
    ctx->pc = 0x216070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 924));
label_216074:
    // 0x216074: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x216074u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_216078:
    // 0x216078: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x216078u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_21607c:
    // 0x21607c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x21607cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_216080:
    // 0x216080: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x216080u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_216084:
    // 0x216084: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x216084u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_216088:
    // 0x216088: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x216088u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_21608c:
    // 0x21608c: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x21608cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_216090:
    // 0x216090: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x216090u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_216094:
    // 0x216094: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x216094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_216098:
    // 0x216098: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x216098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_21609c:
    // 0x21609c: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x21609cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_2160a0:
    // 0x2160a0: 0x248703a4  addiu       $a3, $a0, 0x3A4
    ctx->pc = 0x2160a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 932));
label_2160a4:
    // 0x2160a4: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x2160a4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2160a8:
    // 0x2160a8: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x2160a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2160ac:
    // 0x2160ac: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x2160acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_2160b0:
    // 0x2160b0: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x2160b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_2160b4:
    // 0x2160b4: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x2160b4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_2160b8:
    // 0x2160b8: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x2160b8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_2160bc:
    // 0x2160bc: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x2160bcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_2160c0:
    // 0x2160c0: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x2160c0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_2160c4:
    // 0x2160c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2160c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2160c8:
    // 0x2160c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2160c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2160cc:
    // 0x2160cc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2160ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2160d0:
    // 0x2160d0: 0x3e00008  jr          $ra
label_2160d4:
    if (ctx->pc == 0x2160D4u) {
        ctx->pc = 0x2160D8u;
        goto label_2160d8;
    }
    ctx->pc = 0x2160D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2160D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2160D8u;
label_2160d8:
    // 0x2160d8: 0x0  nop
    ctx->pc = 0x2160d8u;
    // NOP
label_2160dc:
    // 0x2160dc: 0x0  nop
    ctx->pc = 0x2160dcu;
    // NOP
label_2160e0:
    // 0x2160e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2160e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2160e4:
    // 0x2160e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2160e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2160e8:
    // 0x2160e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2160e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2160ec:
    // 0x2160ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2160ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2160f0:
    // 0x2160f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2160f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2160f4:
    // 0x2160f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2160f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2160f8:
    // 0x2160f8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x2160f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
label_2160fc:
    // 0x2160fc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2160fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_216100:
    // 0x216100: 0x2470038c  addiu       $s0, $v1, 0x38C
    ctx->pc = 0x216100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
label_216104:
    // 0x216104: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x216104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_216108:
    // 0x216108: 0x24730394  addiu       $s3, $v1, 0x394
    ctx->pc = 0x216108u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_21610c:
    // 0x21610c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21610cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_216110:
    // 0x216110: 0x2471039c  addiu       $s1, $v1, 0x39C
    ctx->pc = 0x216110u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 924));
label_216114:
    // 0x216114: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x216114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_216118:
    // 0x216118: 0x247403a4  addiu       $s4, $v1, 0x3A4
    ctx->pc = 0x216118u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 932));
label_21611c:
    // 0x21611c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x21611cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_216120:
    // 0x216120: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_216124:
    // 0x216124: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x216124u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_216128:
    // 0x216128: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x216128u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_21612c:
    // 0x21612c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_216130:
    if (ctx->pc == 0x216130u) {
        ctx->pc = 0x216134u;
        goto label_216134;
    }
    ctx->pc = 0x21612Cu;
    {
        const bool branch_taken_0x21612c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21612c) {
            ctx->pc = 0x21613Cu;
            goto label_21613c;
        }
    }
    ctx->pc = 0x216134u;
label_216134:
    // 0x216134: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x216134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_216138:
    // 0x216138: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x216138u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_21613c:
    // 0x21613c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21613cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_216140:
    // 0x216140: 0x846303c4  lh          $v1, 0x3C4($v1)
    ctx->pc = 0x216140u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 964)));
label_216144:
    // 0x216144: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x216144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_216148:
    // 0x216148: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x216148u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_21614c:
    // 0x21614c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x21614cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_216150:
    // 0x216150: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_216154:
    // 0x216154: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x216154u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_216158:
    // 0x216158: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x216158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_21615c:
    // 0x21615c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21615cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_216160:
    // 0x216160: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x216160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_216164:
    // 0x216164: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x216164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_216168:
    // 0x216168: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x216168u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_21616c:
    // 0x21616c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x21616cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_216170:
    // 0x216170: 0x0  nop
    ctx->pc = 0x216170u;
    // NOP
label_216174:
    // 0x216174: 0x1810  mfhi        $v1
    ctx->pc = 0x216174u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_216178:
    // 0x216178: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x216178u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_21617c:
    // 0x21617c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21617cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_216180:
    // 0x216180: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_216184:
    // 0x216184: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x216184u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_216188:
    // 0x216188: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x216188u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_21618c:
    // 0x21618c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21618cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_216190:
    // 0x216190: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x216190u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_216194:
    // 0x216194: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x216194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_216198:
    // 0x216198: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x216198u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_21619c:
    // 0x21619c: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x21619cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_2161a0:
    // 0x2161a0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2161a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2161a4:
    // 0x2161a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2161a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2161a8:
    // 0x2161a8: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x2161a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2161ac:
    // 0x2161ac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2161acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2161b0:
    // 0x2161b0: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x2161b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_2161b4:
    // 0x2161b4: 0x96830004  lhu         $v1, 0x4($s4)
    ctx->pc = 0x2161b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_2161b8:
    // 0x2161b8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2161b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2161bc:
    // 0x2161bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2161bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2161c0:
    // 0x2161c0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2161c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2161c4:
    // 0x2161c4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2161c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2161c8:
    // 0x2161c8: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x2161c8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
label_2161cc:
    // 0x2161cc: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2161ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2161d0:
    // 0x2161d0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2161d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2161d4:
    // 0x2161d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2161d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2161d8:
    // 0x2161d8: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x2161d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_2161dc:
    // 0x2161dc: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
label_2161e0:
    if (ctx->pc == 0x2161E0u) {
        ctx->pc = 0x2161E4u;
        goto label_2161e4;
    }
    ctx->pc = 0x2161DCu;
    {
        const bool branch_taken_0x2161dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2161dc) {
            ctx->pc = 0x216238u;
            goto label_216238;
        }
    }
    ctx->pc = 0x2161E4u;
label_2161e4:
    // 0x2161e4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2161e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2161e8:
    // 0x2161e8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2161e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2161ec:
    // 0x2161ec: 0x24630394  addiu       $v1, $v1, 0x394
    ctx->pc = 0x2161ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 916));
label_2161f0:
    // 0x2161f0: 0x2487038c  addiu       $a3, $a0, 0x38C
    ctx->pc = 0x2161f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 908));
label_2161f4:
    // 0x2161f4: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x2161f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2161f8:
    // 0x2161f8: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x2161f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2161fc:
    // 0x2161fc: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x2161fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_216200:
    // 0x216200: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x216200u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_216204:
    // 0x216204: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x216204u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
label_216208:
    // 0x216208: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x216208u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
label_21620c:
    // 0x21620c: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x21620cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
label_216210:
    // 0x216210: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x216210u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
label_216214:
    // 0x216214: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x216214u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_216218:
    // 0x216218: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x216218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_21621c:
    // 0x21621c: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x21621cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
label_216220:
    // 0x216220: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x216220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_216224:
    // 0x216224: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x216224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_216228:
    // 0x216228: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x216228u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_21622c:
    // 0x21622c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21622cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216230:
    // 0x216230: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x216230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_216234:
    // 0x216234: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x216234u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_216238:
    // 0x216238: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x216238u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21623c:
    // 0x21623c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21623cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_216240:
    // 0x216240: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x216240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_216244:
    // 0x216244: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_216248:
    // 0x216248: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21624c:
    // 0x21624c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21624cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_216250:
    // 0x216250: 0x3e00008  jr          $ra
label_216254:
    if (ctx->pc == 0x216254u) {
        ctx->pc = 0x216258u;
        goto label_216258;
    }
    ctx->pc = 0x216250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216258u;
label_216258:
    // 0x216258: 0x0  nop
    ctx->pc = 0x216258u;
    // NOP
label_21625c:
    // 0x21625c: 0x0  nop
    ctx->pc = 0x21625cu;
    // NOP
label_216260:
    // 0x216260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_216264:
    // 0x216264: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x216264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_216268:
    // 0x216268: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x216268u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_21626c:
    // 0x21626c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x21626cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_216270:
    // 0x216270: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x216270u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_216274:
    // 0x216274: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x216274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216278:
    // 0x216278: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x216278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21627c:
    // 0x21627c: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x21627cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
label_216280:
    // 0x216280: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x216280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_216284:
    // 0x216284: 0x84640450  lh          $a0, 0x450($v1)
    ctx->pc = 0x216284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1104)));
label_216288:
    // 0x216288: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x216288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21628c:
    // 0x21628c: 0xa4640454  sh          $a0, 0x454($v1)
    ctx->pc = 0x21628cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1108), (uint16_t)GPR_U32(ctx, 4));
label_216290:
    // 0x216290: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x216290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_216294:
    // 0x216294: 0x84640452  lh          $a0, 0x452($v1)
    ctx->pc = 0x216294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1106)));
label_216298:
    // 0x216298: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x216298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21629c:
    // 0x21629c: 0xa4640456  sh          $a0, 0x456($v1)
    ctx->pc = 0x21629cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1110), (uint16_t)GPR_U32(ctx, 4));
label_2162a0:
    // 0x2162a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2162a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2162a4:
    // 0x2162a4: 0x3e00008  jr          $ra
label_2162a8:
    if (ctx->pc == 0x2162A8u) {
        ctx->pc = 0x2162ACu;
        goto label_2162ac;
    }
    ctx->pc = 0x2162A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2162A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2162ACu;
label_2162ac:
    // 0x2162ac: 0x0  nop
    ctx->pc = 0x2162acu;
    // NOP
label_2162b0:
    // 0x2162b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2162b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2162b4:
    // 0x2162b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2162b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2162b8:
    // 0x2162b8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2162b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_2162bc:
    // 0x2162bc: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2162bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2162c0:
    // 0x2162c0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2162c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2162c4:
    // 0x2162c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2162c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2162c8:
    // 0x2162c8: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2162c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_2162cc:
    // 0x2162cc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_2162d0:
    if (ctx->pc == 0x2162D0u) {
        ctx->pc = 0x2162D4u;
        goto label_2162d4;
    }
    ctx->pc = 0x2162CCu;
    {
        const bool branch_taken_0x2162cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2162cc) {
            ctx->pc = 0x2162DCu;
            goto label_2162dc;
        }
    }
    ctx->pc = 0x2162D4u;
label_2162d4:
    // 0x2162d4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2162d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2162d8:
    // 0x2162d8: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x2162d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_2162dc:
    // 0x2162dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2162dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2162e0:
    // 0x2162e0: 0x846303c4  lh          $v1, 0x3C4($v1)
    ctx->pc = 0x2162e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 964)));
label_2162e4:
    // 0x2162e4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2162e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_2162e8:
    // 0x2162e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2162e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2162ec:
    // 0x2162ec: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2162ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2162f0:
    // 0x2162f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2162f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2162f4:
    // 0x2162f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2162f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2162f8:
    // 0x2162f8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2162f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2162fc:
    // 0x2162fc: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2162fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_216300:
    // 0x216300: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x216300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_216304:
    // 0x216304: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x216304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_216308:
    // 0x216308: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x216308u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_21630c:
    // 0x21630c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x21630cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_216310:
    // 0x216310: 0x0  nop
    ctx->pc = 0x216310u;
    // NOP
label_216314:
    // 0x216314: 0x1810  mfhi        $v1
    ctx->pc = 0x216314u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_216318:
    // 0x216318: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x216318u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_21631c:
    // 0x21631c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21631cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_216320:
    // 0x216320: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_216324:
    // 0x216324: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x216324u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_216328:
    // 0x216328: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x216328u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
label_21632c:
    // 0x21632c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21632cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_216330:
    // 0x216330: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x216330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_216334:
    // 0x216334: 0x84630454  lh          $v1, 0x454($v1)
    ctx->pc = 0x216334u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1108)));
label_216338:
    // 0x216338: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x216338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_21633c:
    // 0x21633c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21633cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_216340:
    // 0x216340: 0xa4640450  sh          $a0, 0x450($v1)
    ctx->pc = 0x216340u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1104), (uint16_t)GPR_U32(ctx, 4));
label_216344:
    // 0x216344: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x216344u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_216348:
    // 0x216348: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21634c:
    // 0x21634c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21634cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_216350:
    // 0x216350: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x216350u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_216354:
    // 0x216354: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_216358:
    if (ctx->pc == 0x216358u) {
        ctx->pc = 0x21635Cu;
        goto label_21635c;
    }
    ctx->pc = 0x216354u;
    {
        const bool branch_taken_0x216354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216354) {
            ctx->pc = 0x216378u;
            goto label_216378;
        }
    }
    ctx->pc = 0x21635Cu;
label_21635c:
    // 0x21635c: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x21635cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_216360:
    // 0x216360: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x216360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_216364:
    // 0x216364: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x216364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_216368:
    // 0x216368: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x216368u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_21636c:
    // 0x21636c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21636cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216370:
    // 0x216370: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x216370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_216374:
    // 0x216374: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x216374u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_216378:
    // 0x216378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21637c:
    // 0x21637c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21637cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_216380:
    // 0x216380: 0x3e00008  jr          $ra
label_216384:
    if (ctx->pc == 0x216384u) {
        ctx->pc = 0x216388u;
        goto label_216388;
    }
    ctx->pc = 0x216380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216388u;
label_216388:
    // 0x216388: 0x0  nop
    ctx->pc = 0x216388u;
    // NOP
label_21638c:
    // 0x21638c: 0x0  nop
    ctx->pc = 0x21638cu;
    // NOP
label_216390:
    // 0x216390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_216394:
    // 0x216394: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x216394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_216398:
    // 0x216398: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x216398u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_21639c:
    // 0x21639c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x21639cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2163a0:
    // 0x2163a0: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x2163a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_2163a4:
    // 0x2163a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2163a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2163a8:
    // 0x2163a8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2163a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2163ac:
    // 0x2163ac: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x2163acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
label_2163b0:
    // 0x2163b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2163b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2163b4:
    // 0x2163b4: 0x84640450  lh          $a0, 0x450($v1)
    ctx->pc = 0x2163b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1104)));
label_2163b8:
    // 0x2163b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2163b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2163bc:
    // 0x2163bc: 0xa4640454  sh          $a0, 0x454($v1)
    ctx->pc = 0x2163bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1108), (uint16_t)GPR_U32(ctx, 4));
label_2163c0:
    // 0x2163c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2163c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2163c4:
    // 0x2163c4: 0x84640452  lh          $a0, 0x452($v1)
    ctx->pc = 0x2163c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1106)));
label_2163c8:
    // 0x2163c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2163c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2163cc:
    // 0x2163cc: 0xa4640456  sh          $a0, 0x456($v1)
    ctx->pc = 0x2163ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1110), (uint16_t)GPR_U32(ctx, 4));
label_2163d0:
    // 0x2163d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2163d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2163d4:
    // 0x2163d4: 0x3e00008  jr          $ra
label_2163d8:
    if (ctx->pc == 0x2163D8u) {
        ctx->pc = 0x2163DCu;
        goto label_2163dc;
    }
    ctx->pc = 0x2163D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2163D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2163DCu;
label_2163dc:
    // 0x2163dc: 0x0  nop
    ctx->pc = 0x2163dcu;
    // NOP
label_2163e0:
    // 0x2163e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2163e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2163e4:
    // 0x2163e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2163e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2163e8:
    // 0x2163e8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2163e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_2163ec:
    // 0x2163ec: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x2163ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_2163f0:
    // 0x2163f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2163f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2163f4:
    // 0x2163f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2163f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2163f8:
    // 0x2163f8: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2163f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
label_2163fc:
    // 0x2163fc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
label_216400:
    if (ctx->pc == 0x216400u) {
        ctx->pc = 0x216404u;
        goto label_216404;
    }
    ctx->pc = 0x2163FCu;
    {
        const bool branch_taken_0x2163fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2163fc) {
            ctx->pc = 0x21640Cu;
            goto label_21640c;
        }
    }
    ctx->pc = 0x216404u;
label_216404:
    // 0x216404: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x216404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_216408:
    // 0x216408: 0xa7839378  sh          $v1, -0x6C88($gp)
    ctx->pc = 0x216408u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 3));
label_21640c:
    // 0x21640c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21640cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_216410:
    // 0x216410: 0x846303c4  lh          $v1, 0x3C4($v1)
    ctx->pc = 0x216410u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 964)));
label_216414:
    // 0x216414: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x216414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_216418:
    // 0x216418: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x216418u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_21641c:
    // 0x21641c: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x21641cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_216420:
    // 0x216420: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_216424:
    // 0x216424: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x216424u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_216428:
    // 0x216428: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x216428u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_21642c:
    // 0x21642c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x21642cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_216430:
    // 0x216430: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x216430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
label_216434:
    // 0x216434: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x216434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
label_216438:
    // 0x216438: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x216438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_21643c:
    // 0x21643c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x21643cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_216440:
    // 0x216440: 0x0  nop
    ctx->pc = 0x216440u;
    // NOP
label_216444:
    // 0x216444: 0x1810  mfhi        $v1
    ctx->pc = 0x216444u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_216448:
    // 0x216448: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x216448u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_21644c:
    // 0x21644c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21644cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_216450:
    // 0x216450: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_216454:
    // 0x216454: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x216454u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_216458:
    // 0x216458: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x216458u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
label_21645c:
    // 0x21645c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21645cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_216460:
    // 0x216460: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x216460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_216464:
    // 0x216464: 0x84630454  lh          $v1, 0x454($v1)
    ctx->pc = 0x216464u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1108)));
label_216468:
    // 0x216468: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x216468u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_21646c:
    // 0x21646c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21646cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_216470:
    // 0x216470: 0xa4640450  sh          $a0, 0x450($v1)
    ctx->pc = 0x216470u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1104), (uint16_t)GPR_U32(ctx, 4));
label_216474:
    // 0x216474: 0x87839378  lh          $v1, -0x6C88($gp)
    ctx->pc = 0x216474u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939512)));
label_216478:
    // 0x216478: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x216478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21647c:
    // 0x21647c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21647cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_216480:
    // 0x216480: 0x28630064  slti        $v1, $v1, 0x64
    ctx->pc = 0x216480u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_216484:
    // 0x216484: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_216488:
    if (ctx->pc == 0x216488u) {
        ctx->pc = 0x21648Cu;
        goto label_21648c;
    }
    ctx->pc = 0x216484u;
    {
        const bool branch_taken_0x216484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216484) {
            ctx->pc = 0x2164A8u;
            goto label_2164a8;
        }
    }
    ctx->pc = 0x21648Cu;
label_21648c:
    // 0x21648c: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x21648cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_216490:
    // 0x216490: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x216490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_216494:
    // 0x216494: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x216494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_216498:
    // 0x216498: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x216498u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
label_21649c:
    // 0x21649c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21649cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2164a0:
    // 0x2164a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2164a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2164a4:
    // 0x2164a4: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x2164a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
label_2164a8:
    // 0x2164a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2164a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2164ac:
    // 0x2164ac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2164acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2164b0:
    // 0x2164b0: 0x3e00008  jr          $ra
label_2164b4:
    if (ctx->pc == 0x2164B4u) {
        ctx->pc = 0x2164B8u;
        goto label_2164b8;
    }
    ctx->pc = 0x2164B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2164B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2164B8u;
label_2164b8:
    // 0x2164b8: 0x0  nop
    ctx->pc = 0x2164b8u;
    // NOP
label_2164bc:
    // 0x2164bc: 0x0  nop
    ctx->pc = 0x2164bcu;
    // NOP
    ctx->pc = 0x2164c0u;
}
