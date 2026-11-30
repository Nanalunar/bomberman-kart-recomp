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

// Function: sub_00256E18
// Address: 0x256e18 - 0x257618
void sub_00256E18_0x256e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256E18_0x256e18");
#endif

    switch (ctx->pc) {
        case 0x256e18u: goto label_256e18;
        case 0x256e1cu: goto label_256e1c;
        case 0x256e20u: goto label_256e20;
        case 0x256e24u: goto label_256e24;
        case 0x256e28u: goto label_256e28;
        case 0x256e2cu: goto label_256e2c;
        case 0x256e30u: goto label_256e30;
        case 0x256e34u: goto label_256e34;
        case 0x256e38u: goto label_256e38;
        case 0x256e3cu: goto label_256e3c;
        case 0x256e40u: goto label_256e40;
        case 0x256e44u: goto label_256e44;
        case 0x256e48u: goto label_256e48;
        case 0x256e4cu: goto label_256e4c;
        case 0x256e50u: goto label_256e50;
        case 0x256e54u: goto label_256e54;
        case 0x256e58u: goto label_256e58;
        case 0x256e5cu: goto label_256e5c;
        case 0x256e60u: goto label_256e60;
        case 0x256e64u: goto label_256e64;
        case 0x256e68u: goto label_256e68;
        case 0x256e6cu: goto label_256e6c;
        case 0x256e70u: goto label_256e70;
        case 0x256e74u: goto label_256e74;
        case 0x256e78u: goto label_256e78;
        case 0x256e7cu: goto label_256e7c;
        case 0x256e80u: goto label_256e80;
        case 0x256e84u: goto label_256e84;
        case 0x256e88u: goto label_256e88;
        case 0x256e8cu: goto label_256e8c;
        case 0x256e90u: goto label_256e90;
        case 0x256e94u: goto label_256e94;
        case 0x256e98u: goto label_256e98;
        case 0x256e9cu: goto label_256e9c;
        case 0x256ea0u: goto label_256ea0;
        case 0x256ea4u: goto label_256ea4;
        case 0x256ea8u: goto label_256ea8;
        case 0x256eacu: goto label_256eac;
        case 0x256eb0u: goto label_256eb0;
        case 0x256eb4u: goto label_256eb4;
        case 0x256eb8u: goto label_256eb8;
        case 0x256ebcu: goto label_256ebc;
        case 0x256ec0u: goto label_256ec0;
        case 0x256ec4u: goto label_256ec4;
        case 0x256ec8u: goto label_256ec8;
        case 0x256eccu: goto label_256ecc;
        case 0x256ed0u: goto label_256ed0;
        case 0x256ed4u: goto label_256ed4;
        case 0x256ed8u: goto label_256ed8;
        case 0x256edcu: goto label_256edc;
        case 0x256ee0u: goto label_256ee0;
        case 0x256ee4u: goto label_256ee4;
        case 0x256ee8u: goto label_256ee8;
        case 0x256eecu: goto label_256eec;
        case 0x256ef0u: goto label_256ef0;
        case 0x256ef4u: goto label_256ef4;
        case 0x256ef8u: goto label_256ef8;
        case 0x256efcu: goto label_256efc;
        case 0x256f00u: goto label_256f00;
        case 0x256f04u: goto label_256f04;
        case 0x256f08u: goto label_256f08;
        case 0x256f0cu: goto label_256f0c;
        case 0x256f10u: goto label_256f10;
        case 0x256f14u: goto label_256f14;
        case 0x256f18u: goto label_256f18;
        case 0x256f1cu: goto label_256f1c;
        case 0x256f20u: goto label_256f20;
        case 0x256f24u: goto label_256f24;
        case 0x256f28u: goto label_256f28;
        case 0x256f2cu: goto label_256f2c;
        case 0x256f30u: goto label_256f30;
        case 0x256f34u: goto label_256f34;
        case 0x256f38u: goto label_256f38;
        case 0x256f3cu: goto label_256f3c;
        case 0x256f40u: goto label_256f40;
        case 0x256f44u: goto label_256f44;
        case 0x256f48u: goto label_256f48;
        case 0x256f4cu: goto label_256f4c;
        case 0x256f50u: goto label_256f50;
        case 0x256f54u: goto label_256f54;
        case 0x256f58u: goto label_256f58;
        case 0x256f5cu: goto label_256f5c;
        case 0x256f60u: goto label_256f60;
        case 0x256f64u: goto label_256f64;
        case 0x256f68u: goto label_256f68;
        case 0x256f6cu: goto label_256f6c;
        case 0x256f70u: goto label_256f70;
        case 0x256f74u: goto label_256f74;
        case 0x256f78u: goto label_256f78;
        case 0x256f7cu: goto label_256f7c;
        case 0x256f80u: goto label_256f80;
        case 0x256f84u: goto label_256f84;
        case 0x256f88u: goto label_256f88;
        case 0x256f8cu: goto label_256f8c;
        case 0x256f90u: goto label_256f90;
        case 0x256f94u: goto label_256f94;
        case 0x256f98u: goto label_256f98;
        case 0x256f9cu: goto label_256f9c;
        case 0x256fa0u: goto label_256fa0;
        case 0x256fa4u: goto label_256fa4;
        case 0x256fa8u: goto label_256fa8;
        case 0x256facu: goto label_256fac;
        case 0x256fb0u: goto label_256fb0;
        case 0x256fb4u: goto label_256fb4;
        case 0x256fb8u: goto label_256fb8;
        case 0x256fbcu: goto label_256fbc;
        case 0x256fc0u: goto label_256fc0;
        case 0x256fc4u: goto label_256fc4;
        case 0x256fc8u: goto label_256fc8;
        case 0x256fccu: goto label_256fcc;
        case 0x256fd0u: goto label_256fd0;
        case 0x256fd4u: goto label_256fd4;
        case 0x256fd8u: goto label_256fd8;
        case 0x256fdcu: goto label_256fdc;
        case 0x256fe0u: goto label_256fe0;
        case 0x256fe4u: goto label_256fe4;
        case 0x256fe8u: goto label_256fe8;
        case 0x256fecu: goto label_256fec;
        case 0x256ff0u: goto label_256ff0;
        case 0x256ff4u: goto label_256ff4;
        case 0x256ff8u: goto label_256ff8;
        case 0x256ffcu: goto label_256ffc;
        case 0x257000u: goto label_257000;
        case 0x257004u: goto label_257004;
        case 0x257008u: goto label_257008;
        case 0x25700cu: goto label_25700c;
        case 0x257010u: goto label_257010;
        case 0x257014u: goto label_257014;
        case 0x257018u: goto label_257018;
        case 0x25701cu: goto label_25701c;
        case 0x257020u: goto label_257020;
        case 0x257024u: goto label_257024;
        case 0x257028u: goto label_257028;
        case 0x25702cu: goto label_25702c;
        case 0x257030u: goto label_257030;
        case 0x257034u: goto label_257034;
        case 0x257038u: goto label_257038;
        case 0x25703cu: goto label_25703c;
        case 0x257040u: goto label_257040;
        case 0x257044u: goto label_257044;
        case 0x257048u: goto label_257048;
        case 0x25704cu: goto label_25704c;
        case 0x257050u: goto label_257050;
        case 0x257054u: goto label_257054;
        case 0x257058u: goto label_257058;
        case 0x25705cu: goto label_25705c;
        case 0x257060u: goto label_257060;
        case 0x257064u: goto label_257064;
        case 0x257068u: goto label_257068;
        case 0x25706cu: goto label_25706c;
        case 0x257070u: goto label_257070;
        case 0x257074u: goto label_257074;
        case 0x257078u: goto label_257078;
        case 0x25707cu: goto label_25707c;
        case 0x257080u: goto label_257080;
        case 0x257084u: goto label_257084;
        case 0x257088u: goto label_257088;
        case 0x25708cu: goto label_25708c;
        case 0x257090u: goto label_257090;
        case 0x257094u: goto label_257094;
        case 0x257098u: goto label_257098;
        case 0x25709cu: goto label_25709c;
        case 0x2570a0u: goto label_2570a0;
        case 0x2570a4u: goto label_2570a4;
        case 0x2570a8u: goto label_2570a8;
        case 0x2570acu: goto label_2570ac;
        case 0x2570b0u: goto label_2570b0;
        case 0x2570b4u: goto label_2570b4;
        case 0x2570b8u: goto label_2570b8;
        case 0x2570bcu: goto label_2570bc;
        case 0x2570c0u: goto label_2570c0;
        case 0x2570c4u: goto label_2570c4;
        case 0x2570c8u: goto label_2570c8;
        case 0x2570ccu: goto label_2570cc;
        case 0x2570d0u: goto label_2570d0;
        case 0x2570d4u: goto label_2570d4;
        case 0x2570d8u: goto label_2570d8;
        case 0x2570dcu: goto label_2570dc;
        case 0x2570e0u: goto label_2570e0;
        case 0x2570e4u: goto label_2570e4;
        case 0x2570e8u: goto label_2570e8;
        case 0x2570ecu: goto label_2570ec;
        case 0x2570f0u: goto label_2570f0;
        case 0x2570f4u: goto label_2570f4;
        case 0x2570f8u: goto label_2570f8;
        case 0x2570fcu: goto label_2570fc;
        case 0x257100u: goto label_257100;
        case 0x257104u: goto label_257104;
        case 0x257108u: goto label_257108;
        case 0x25710cu: goto label_25710c;
        case 0x257110u: goto label_257110;
        case 0x257114u: goto label_257114;
        case 0x257118u: goto label_257118;
        case 0x25711cu: goto label_25711c;
        case 0x257120u: goto label_257120;
        case 0x257124u: goto label_257124;
        case 0x257128u: goto label_257128;
        case 0x25712cu: goto label_25712c;
        case 0x257130u: goto label_257130;
        case 0x257134u: goto label_257134;
        case 0x257138u: goto label_257138;
        case 0x25713cu: goto label_25713c;
        case 0x257140u: goto label_257140;
        case 0x257144u: goto label_257144;
        case 0x257148u: goto label_257148;
        case 0x25714cu: goto label_25714c;
        case 0x257150u: goto label_257150;
        case 0x257154u: goto label_257154;
        case 0x257158u: goto label_257158;
        case 0x25715cu: goto label_25715c;
        case 0x257160u: goto label_257160;
        case 0x257164u: goto label_257164;
        case 0x257168u: goto label_257168;
        case 0x25716cu: goto label_25716c;
        case 0x257170u: goto label_257170;
        case 0x257174u: goto label_257174;
        case 0x257178u: goto label_257178;
        case 0x25717cu: goto label_25717c;
        case 0x257180u: goto label_257180;
        case 0x257184u: goto label_257184;
        case 0x257188u: goto label_257188;
        case 0x25718cu: goto label_25718c;
        case 0x257190u: goto label_257190;
        case 0x257194u: goto label_257194;
        case 0x257198u: goto label_257198;
        case 0x25719cu: goto label_25719c;
        case 0x2571a0u: goto label_2571a0;
        case 0x2571a4u: goto label_2571a4;
        case 0x2571a8u: goto label_2571a8;
        case 0x2571acu: goto label_2571ac;
        case 0x2571b0u: goto label_2571b0;
        case 0x2571b4u: goto label_2571b4;
        case 0x2571b8u: goto label_2571b8;
        case 0x2571bcu: goto label_2571bc;
        case 0x2571c0u: goto label_2571c0;
        case 0x2571c4u: goto label_2571c4;
        case 0x2571c8u: goto label_2571c8;
        case 0x2571ccu: goto label_2571cc;
        case 0x2571d0u: goto label_2571d0;
        case 0x2571d4u: goto label_2571d4;
        case 0x2571d8u: goto label_2571d8;
        case 0x2571dcu: goto label_2571dc;
        case 0x2571e0u: goto label_2571e0;
        case 0x2571e4u: goto label_2571e4;
        case 0x2571e8u: goto label_2571e8;
        case 0x2571ecu: goto label_2571ec;
        case 0x2571f0u: goto label_2571f0;
        case 0x2571f4u: goto label_2571f4;
        case 0x2571f8u: goto label_2571f8;
        case 0x2571fcu: goto label_2571fc;
        case 0x257200u: goto label_257200;
        case 0x257204u: goto label_257204;
        case 0x257208u: goto label_257208;
        case 0x25720cu: goto label_25720c;
        case 0x257210u: goto label_257210;
        case 0x257214u: goto label_257214;
        case 0x257218u: goto label_257218;
        case 0x25721cu: goto label_25721c;
        case 0x257220u: goto label_257220;
        case 0x257224u: goto label_257224;
        case 0x257228u: goto label_257228;
        case 0x25722cu: goto label_25722c;
        case 0x257230u: goto label_257230;
        case 0x257234u: goto label_257234;
        case 0x257238u: goto label_257238;
        case 0x25723cu: goto label_25723c;
        case 0x257240u: goto label_257240;
        case 0x257244u: goto label_257244;
        case 0x257248u: goto label_257248;
        case 0x25724cu: goto label_25724c;
        case 0x257250u: goto label_257250;
        case 0x257254u: goto label_257254;
        case 0x257258u: goto label_257258;
        case 0x25725cu: goto label_25725c;
        case 0x257260u: goto label_257260;
        case 0x257264u: goto label_257264;
        case 0x257268u: goto label_257268;
        case 0x25726cu: goto label_25726c;
        case 0x257270u: goto label_257270;
        case 0x257274u: goto label_257274;
        case 0x257278u: goto label_257278;
        case 0x25727cu: goto label_25727c;
        case 0x257280u: goto label_257280;
        case 0x257284u: goto label_257284;
        case 0x257288u: goto label_257288;
        case 0x25728cu: goto label_25728c;
        case 0x257290u: goto label_257290;
        case 0x257294u: goto label_257294;
        case 0x257298u: goto label_257298;
        case 0x25729cu: goto label_25729c;
        case 0x2572a0u: goto label_2572a0;
        case 0x2572a4u: goto label_2572a4;
        case 0x2572a8u: goto label_2572a8;
        case 0x2572acu: goto label_2572ac;
        case 0x2572b0u: goto label_2572b0;
        case 0x2572b4u: goto label_2572b4;
        case 0x2572b8u: goto label_2572b8;
        case 0x2572bcu: goto label_2572bc;
        case 0x2572c0u: goto label_2572c0;
        case 0x2572c4u: goto label_2572c4;
        case 0x2572c8u: goto label_2572c8;
        case 0x2572ccu: goto label_2572cc;
        case 0x2572d0u: goto label_2572d0;
        case 0x2572d4u: goto label_2572d4;
        case 0x2572d8u: goto label_2572d8;
        case 0x2572dcu: goto label_2572dc;
        case 0x2572e0u: goto label_2572e0;
        case 0x2572e4u: goto label_2572e4;
        case 0x2572e8u: goto label_2572e8;
        case 0x2572ecu: goto label_2572ec;
        case 0x2572f0u: goto label_2572f0;
        case 0x2572f4u: goto label_2572f4;
        case 0x2572f8u: goto label_2572f8;
        case 0x2572fcu: goto label_2572fc;
        case 0x257300u: goto label_257300;
        case 0x257304u: goto label_257304;
        case 0x257308u: goto label_257308;
        case 0x25730cu: goto label_25730c;
        case 0x257310u: goto label_257310;
        case 0x257314u: goto label_257314;
        case 0x257318u: goto label_257318;
        case 0x25731cu: goto label_25731c;
        case 0x257320u: goto label_257320;
        case 0x257324u: goto label_257324;
        case 0x257328u: goto label_257328;
        case 0x25732cu: goto label_25732c;
        case 0x257330u: goto label_257330;
        case 0x257334u: goto label_257334;
        case 0x257338u: goto label_257338;
        case 0x25733cu: goto label_25733c;
        case 0x257340u: goto label_257340;
        case 0x257344u: goto label_257344;
        case 0x257348u: goto label_257348;
        case 0x25734cu: goto label_25734c;
        case 0x257350u: goto label_257350;
        case 0x257354u: goto label_257354;
        case 0x257358u: goto label_257358;
        case 0x25735cu: goto label_25735c;
        case 0x257360u: goto label_257360;
        case 0x257364u: goto label_257364;
        case 0x257368u: goto label_257368;
        case 0x25736cu: goto label_25736c;
        case 0x257370u: goto label_257370;
        case 0x257374u: goto label_257374;
        case 0x257378u: goto label_257378;
        case 0x25737cu: goto label_25737c;
        case 0x257380u: goto label_257380;
        case 0x257384u: goto label_257384;
        case 0x257388u: goto label_257388;
        case 0x25738cu: goto label_25738c;
        case 0x257390u: goto label_257390;
        case 0x257394u: goto label_257394;
        case 0x257398u: goto label_257398;
        case 0x25739cu: goto label_25739c;
        case 0x2573a0u: goto label_2573a0;
        case 0x2573a4u: goto label_2573a4;
        case 0x2573a8u: goto label_2573a8;
        case 0x2573acu: goto label_2573ac;
        case 0x2573b0u: goto label_2573b0;
        case 0x2573b4u: goto label_2573b4;
        case 0x2573b8u: goto label_2573b8;
        case 0x2573bcu: goto label_2573bc;
        case 0x2573c0u: goto label_2573c0;
        case 0x2573c4u: goto label_2573c4;
        case 0x2573c8u: goto label_2573c8;
        case 0x2573ccu: goto label_2573cc;
        case 0x2573d0u: goto label_2573d0;
        case 0x2573d4u: goto label_2573d4;
        case 0x2573d8u: goto label_2573d8;
        case 0x2573dcu: goto label_2573dc;
        case 0x2573e0u: goto label_2573e0;
        case 0x2573e4u: goto label_2573e4;
        case 0x2573e8u: goto label_2573e8;
        case 0x2573ecu: goto label_2573ec;
        case 0x2573f0u: goto label_2573f0;
        case 0x2573f4u: goto label_2573f4;
        case 0x2573f8u: goto label_2573f8;
        case 0x2573fcu: goto label_2573fc;
        case 0x257400u: goto label_257400;
        case 0x257404u: goto label_257404;
        case 0x257408u: goto label_257408;
        case 0x25740cu: goto label_25740c;
        case 0x257410u: goto label_257410;
        case 0x257414u: goto label_257414;
        case 0x257418u: goto label_257418;
        case 0x25741cu: goto label_25741c;
        case 0x257420u: goto label_257420;
        case 0x257424u: goto label_257424;
        case 0x257428u: goto label_257428;
        case 0x25742cu: goto label_25742c;
        case 0x257430u: goto label_257430;
        case 0x257434u: goto label_257434;
        case 0x257438u: goto label_257438;
        case 0x25743cu: goto label_25743c;
        case 0x257440u: goto label_257440;
        case 0x257444u: goto label_257444;
        case 0x257448u: goto label_257448;
        case 0x25744cu: goto label_25744c;
        case 0x257450u: goto label_257450;
        case 0x257454u: goto label_257454;
        case 0x257458u: goto label_257458;
        case 0x25745cu: goto label_25745c;
        case 0x257460u: goto label_257460;
        case 0x257464u: goto label_257464;
        case 0x257468u: goto label_257468;
        case 0x25746cu: goto label_25746c;
        case 0x257470u: goto label_257470;
        case 0x257474u: goto label_257474;
        case 0x257478u: goto label_257478;
        case 0x25747cu: goto label_25747c;
        case 0x257480u: goto label_257480;
        case 0x257484u: goto label_257484;
        case 0x257488u: goto label_257488;
        case 0x25748cu: goto label_25748c;
        case 0x257490u: goto label_257490;
        case 0x257494u: goto label_257494;
        case 0x257498u: goto label_257498;
        case 0x25749cu: goto label_25749c;
        case 0x2574a0u: goto label_2574a0;
        case 0x2574a4u: goto label_2574a4;
        case 0x2574a8u: goto label_2574a8;
        case 0x2574acu: goto label_2574ac;
        case 0x2574b0u: goto label_2574b0;
        case 0x2574b4u: goto label_2574b4;
        case 0x2574b8u: goto label_2574b8;
        case 0x2574bcu: goto label_2574bc;
        case 0x2574c0u: goto label_2574c0;
        case 0x2574c4u: goto label_2574c4;
        case 0x2574c8u: goto label_2574c8;
        case 0x2574ccu: goto label_2574cc;
        case 0x2574d0u: goto label_2574d0;
        case 0x2574d4u: goto label_2574d4;
        case 0x2574d8u: goto label_2574d8;
        case 0x2574dcu: goto label_2574dc;
        case 0x2574e0u: goto label_2574e0;
        case 0x2574e4u: goto label_2574e4;
        case 0x2574e8u: goto label_2574e8;
        case 0x2574ecu: goto label_2574ec;
        case 0x2574f0u: goto label_2574f0;
        case 0x2574f4u: goto label_2574f4;
        case 0x2574f8u: goto label_2574f8;
        case 0x2574fcu: goto label_2574fc;
        case 0x257500u: goto label_257500;
        case 0x257504u: goto label_257504;
        case 0x257508u: goto label_257508;
        case 0x25750cu: goto label_25750c;
        case 0x257510u: goto label_257510;
        case 0x257514u: goto label_257514;
        case 0x257518u: goto label_257518;
        case 0x25751cu: goto label_25751c;
        case 0x257520u: goto label_257520;
        case 0x257524u: goto label_257524;
        case 0x257528u: goto label_257528;
        case 0x25752cu: goto label_25752c;
        case 0x257530u: goto label_257530;
        case 0x257534u: goto label_257534;
        case 0x257538u: goto label_257538;
        case 0x25753cu: goto label_25753c;
        case 0x257540u: goto label_257540;
        case 0x257544u: goto label_257544;
        case 0x257548u: goto label_257548;
        case 0x25754cu: goto label_25754c;
        case 0x257550u: goto label_257550;
        case 0x257554u: goto label_257554;
        case 0x257558u: goto label_257558;
        case 0x25755cu: goto label_25755c;
        case 0x257560u: goto label_257560;
        case 0x257564u: goto label_257564;
        case 0x257568u: goto label_257568;
        case 0x25756cu: goto label_25756c;
        case 0x257570u: goto label_257570;
        case 0x257574u: goto label_257574;
        case 0x257578u: goto label_257578;
        case 0x25757cu: goto label_25757c;
        case 0x257580u: goto label_257580;
        case 0x257584u: goto label_257584;
        case 0x257588u: goto label_257588;
        case 0x25758cu: goto label_25758c;
        case 0x257590u: goto label_257590;
        case 0x257594u: goto label_257594;
        case 0x257598u: goto label_257598;
        case 0x25759cu: goto label_25759c;
        case 0x2575a0u: goto label_2575a0;
        case 0x2575a4u: goto label_2575a4;
        case 0x2575a8u: goto label_2575a8;
        case 0x2575acu: goto label_2575ac;
        case 0x2575b0u: goto label_2575b0;
        case 0x2575b4u: goto label_2575b4;
        case 0x2575b8u: goto label_2575b8;
        case 0x2575bcu: goto label_2575bc;
        case 0x2575c0u: goto label_2575c0;
        case 0x2575c4u: goto label_2575c4;
        case 0x2575c8u: goto label_2575c8;
        case 0x2575ccu: goto label_2575cc;
        case 0x2575d0u: goto label_2575d0;
        case 0x2575d4u: goto label_2575d4;
        case 0x2575d8u: goto label_2575d8;
        case 0x2575dcu: goto label_2575dc;
        case 0x2575e0u: goto label_2575e0;
        case 0x2575e4u: goto label_2575e4;
        case 0x2575e8u: goto label_2575e8;
        case 0x2575ecu: goto label_2575ec;
        case 0x2575f0u: goto label_2575f0;
        case 0x2575f4u: goto label_2575f4;
        case 0x2575f8u: goto label_2575f8;
        case 0x2575fcu: goto label_2575fc;
        case 0x257600u: goto label_257600;
        case 0x257604u: goto label_257604;
        case 0x257608u: goto label_257608;
        case 0x25760cu: goto label_25760c;
        case 0x257610u: goto label_257610;
        case 0x257614u: goto label_257614;
        default: break;
    }

    ctx->pc = 0x256e18u;

label_256e18:
    // 0x256e18: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256e1c:
    // 0x256e1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x256e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_256e20:
    // 0x256e20: 0x24436710  addiu       $v1, $v0, 0x6710
    ctx->pc = 0x256e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26384));
label_256e24:
    // 0x256e24: 0x0  nop
    ctx->pc = 0x256e24u;
    // NOP
label_256e28:
    // 0x256e28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x256e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_256e2c:
    // 0x256e2c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_256e30:
    if (ctx->pc == 0x256E30u) {
        ctx->pc = 0x256E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E2Cu;
        // 0x256e30: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E34u;
        goto label_256e34;
    }
    ctx->pc = 0x256E2Cu;
    {
        const bool branch_taken_0x256e2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x256E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E2Cu;
        // 0x256e30: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e2c) {
            ctx->pc = 0x256E3Cu;
            goto label_256e3c;
        }
    }
    ctx->pc = 0x256E34u;
label_256e34:
    // 0x256e34: 0x3e00008  jr          $ra
label_256e38:
    if (ctx->pc == 0x256E38u) {
        ctx->pc = 0x256E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E34u;
        // 0x256e38: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E3Cu;
        goto label_256e3c;
    }
    ctx->pc = 0x256E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E34u;
        // 0x256e38: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256E3Cu;
label_256e3c:
    // 0x256e3c: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x256e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_256e40:
    // 0x256e40: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_256e44:
    if (ctx->pc == 0x256E44u) {
        ctx->pc = 0x256E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E40u;
        // 0x256e44: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E48u;
        goto label_256e48;
    }
    ctx->pc = 0x256E40u;
    {
        const bool branch_taken_0x256e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E40u;
        // 0x256e44: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e40) {
            ctx->pc = 0x256E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256e28;
        }
    }
    ctx->pc = 0x256E48u;
label_256e48:
    // 0x256e48: 0x3e00008  jr          $ra
label_256e4c:
    if (ctx->pc == 0x256E4Cu) {
        ctx->pc = 0x256E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E48u;
        // 0x256e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E50u;
        goto label_256e50;
    }
    ctx->pc = 0x256E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E48u;
        // 0x256e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256E50u;
label_256e50:
    // 0x256e50: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x256e50u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_256e54:
    // 0x256e54: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_256e58:
    if (ctx->pc == 0x256E58u) {
        ctx->pc = 0x256E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E54u;
        // 0x256e58: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E5Cu;
        goto label_256e5c;
    }
    ctx->pc = 0x256E54u;
    {
        const bool branch_taken_0x256e54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E54u;
        // 0x256e58: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e54) {
            ctx->pc = 0x256E64u;
            goto label_256e64;
        }
    }
    ctx->pc = 0x256E5Cu;
label_256e5c:
    // 0x256e5c: 0x3e00008  jr          $ra
label_256e60:
    if (ctx->pc == 0x256E60u) {
        ctx->pc = 0x256E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E5Cu;
        // 0x256e60: 0xa21025  or          $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E64u;
        goto label_256e64;
    }
    ctx->pc = 0x256E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E5Cu;
        // 0x256e60: 0xa21025  or          $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256E64u;
label_256e64:
    // 0x256e64: 0x3e00008  jr          $ra
label_256e68:
    if (ctx->pc == 0x256E68u) {
        ctx->pc = 0x256E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E64u;
        // 0x256e68: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E6Cu;
        goto label_256e6c;
    }
    ctx->pc = 0x256E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E64u;
        // 0x256e68: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256E6Cu;
label_256e6c:
    // 0x256e6c: 0x0  nop
    ctx->pc = 0x256e6cu;
    // NOP
label_256e70:
    // 0x256e70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x256e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_256e74:
    // 0x256e74: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x256e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_256e78:
    // 0x256e78: 0x3c138007  lui         $s3, 0x8007
    ctx->pc = 0x256e78u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32775 << 16));
label_256e7c:
    // 0x256e7c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x256e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_256e80:
    // 0x256e80: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x256e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_256e84:
    // 0x256e84: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x256e84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256e88:
    // 0x256e88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x256e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_256e8c:
    // 0x256e8c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x256e8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_256e90:
    // 0x256e90: 0x8e626700  lw          $v0, 0x6700($s3)
    ctx->pc = 0x256e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 26368)));
label_256e94:
    // 0x256e94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x256e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_256e98:
    // 0x256e98: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x256e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_256e9c:
    // 0x256e9c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x256e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_256ea0:
    // 0x256ea0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x256ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_256ea4:
    // 0x256ea4: 0x18400028  blez        $v0, . + 4 + (0x28 << 2)
label_256ea8:
    if (ctx->pc == 0x256EA8u) {
        ctx->pc = 0x256EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EA4u;
        // 0x256ea8: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256EACu;
        goto label_256eac;
    }
    ctx->pc = 0x256EA4u;
    {
        const bool branch_taken_0x256ea4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x256EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EA4u;
        // 0x256ea8: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ea4) {
            ctx->pc = 0x256F48u;
            goto label_256f48;
        }
    }
    ctx->pc = 0x256EACu;
label_256eac:
    // 0x256eac: 0x3c148007  lui         $s4, 0x8007
    ctx->pc = 0x256eacu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32775 << 16));
label_256eb0:
    // 0x256eb0: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x256eb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_256eb4:
    // 0x256eb4: 0x0  nop
    ctx->pc = 0x256eb4u;
    // NOP
label_256eb8:
    // 0x256eb8: 0x26916740  addiu       $s1, $s4, 0x6740
    ctx->pc = 0x256eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 26432));
label_256ebc:
    // 0x256ebc: 0x2121018  mult        $v0, $s0, $s2
    ctx->pc = 0x256ebcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_256ec0:
    // 0x256ec0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x256ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_256ec4:
    // 0x256ec4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x256ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_256ec8:
    // 0x256ec8: 0xc01d80e  jal         func_076038
label_256ecc:
    if (ctx->pc == 0x256ECCu) {
        ctx->pc = 0x256ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EC8u;
        // 0x256ecc: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256ED0u;
        goto label_256ed0;
    }
    ctx->pc = 0x256EC8u;
    SET_GPR_U32(ctx, 31, 0x256ED0u);
    ctx->pc = 0x256ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256EC8u;
    // 0x256ecc: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76038u, 0x256EC8u, 0x256ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256ED0u;
label_256ed0:
    // 0x256ed0: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x256ed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_256ed4:
    // 0x256ed4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_256ed8:
    if (ctx->pc == 0x256ED8u) {
        ctx->pc = 0x256ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256ED4u;
        // 0x256ed8: 0x8e626700  lw          $v0, 0x6700($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 26368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256EDCu;
        goto label_256edc;
    }
    ctx->pc = 0x256ED4u;
    {
        const bool branch_taken_0x256ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256ED4u;
        // 0x256ed8: 0x8e626700  lw          $v0, 0x6700($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 26368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ed4) {
            ctx->pc = 0x256F38u;
            goto label_256f38;
        }
    }
    ctx->pc = 0x256EDCu;
label_256edc:
    // 0x256edc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x256edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_256ee0:
    // 0x256ee0: 0x90182a  slt         $v1, $a0, $s0
    ctx->pc = 0x256ee0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_256ee4:
    // 0x256ee4: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
label_256ee8:
    if (ctx->pc == 0x256EE8u) {
        ctx->pc = 0x256EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EE4u;
        // 0x256ee8: 0x921018  mult        $v0, $a0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x256EECu;
        goto label_256eec;
    }
    ctx->pc = 0x256EE4u;
    {
        const bool branch_taken_0x256ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x256EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EE4u;
        // 0x256ee8: 0x921018  mult        $v0, $a0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ee4) {
            ctx->pc = 0x256F48u;
            goto label_256f48;
        }
    }
    ctx->pc = 0x256EECu;
label_256eec:
    // 0x256eec: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x256eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_256ef0:
    // 0x256ef0: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x256ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_256ef4:
    // 0x256ef4: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x256ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_256ef8:
    // 0x256ef8: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x256ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_256efc:
    // 0x256efc: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x256efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_256f00:
    // 0x256f00: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x256f00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_256f04:
    // 0x256f04: 0xb065001b  sdl         $a1, 0x1B($v1)
    ctx->pc = 0x256f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_256f08:
    // 0x256f08: 0xb4650014  sdr         $a1, 0x14($v1)
    ctx->pc = 0x256f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_256f0c:
    // 0x256f0c: 0xb0660023  sdl         $a2, 0x23($v1)
    ctx->pc = 0x256f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_256f10:
    // 0x256f10: 0xb466001c  sdr         $a2, 0x1C($v1)
    ctx->pc = 0x256f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_256f14:
    // 0x256f14: 0xac670024  sw          $a3, 0x24($v1)
    ctx->pc = 0x256f14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 7));
label_256f18:
    // 0x256f18: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x256f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_256f1c:
    // 0x256f1c: 0x2463ffec  addiu       $v1, $v1, -0x14
    ctx->pc = 0x256f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
label_256f20:
    // 0x256f20: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x256f20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_256f24:
    // 0x256f24: 0x0  nop
    ctx->pc = 0x256f24u;
    // NOP
label_256f28:
    // 0x256f28: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
label_256f2c:
    if (ctx->pc == 0x256F2Cu) {
        ctx->pc = 0x256F30u;
        goto label_256f30;
    }
    ctx->pc = 0x256F28u;
    {
        const bool branch_taken_0x256f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256f28) {
            ctx->pc = 0x256EF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256ef0;
        }
    }
    ctx->pc = 0x256F30u;
label_256f30:
    // 0x256f30: 0x10000006  b           . + 4 + (0x6 << 2)
label_256f34:
    if (ctx->pc == 0x256F34u) {
        ctx->pc = 0x256F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F30u;
        // 0x256f34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F38u;
        goto label_256f38;
    }
    ctx->pc = 0x256F30u;
    {
        const bool branch_taken_0x256f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F30u;
        // 0x256f34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f30) {
            ctx->pc = 0x256F4Cu;
            goto label_256f4c;
        }
    }
    ctx->pc = 0x256F38u;
label_256f38:
    // 0x256f38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x256f38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_256f3c:
    // 0x256f3c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x256f3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_256f40:
    // 0x256f40: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_256f44:
    if (ctx->pc == 0x256F44u) {
        ctx->pc = 0x256F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F40u;
        // 0x256f44: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F48u;
        goto label_256f48;
    }
    ctx->pc = 0x256F40u;
    {
        const bool branch_taken_0x256f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F40u;
        // 0x256f44: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f40) {
            ctx->pc = 0x256EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256eb8;
        }
    }
    ctx->pc = 0x256F48u;
label_256f48:
    // 0x256f48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x256f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_256f4c:
    // 0x256f4c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x256f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_256f50:
    // 0x256f50: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x256f50u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_256f54:
    // 0x256f54: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x256f54u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_256f58:
    // 0x256f58: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x256f58u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_256f5c:
    // 0x256f5c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x256f5cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_256f60:
    // 0x256f60: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x256f60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_256f64:
    // 0x256f64: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x256f64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_256f68:
    // 0x256f68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x256f68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_256f6c:
    // 0x256f6c: 0x3e00008  jr          $ra
label_256f70:
    if (ctx->pc == 0x256F70u) {
        ctx->pc = 0x256F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F6Cu;
        // 0x256f70: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F74u;
        goto label_256f74;
    }
    ctx->pc = 0x256F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F6Cu;
        // 0x256f70: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256F74u;
label_256f74:
    // 0x256f74: 0x0  nop
    ctx->pc = 0x256f74u;
    // NOP
label_256f78:
    // 0x256f78: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x256f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_256f7c:
    // 0x256f7c: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x256f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_256f80:
    // 0x256f80: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x256f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_256f84:
    // 0x256f84: 0x34421800  ori         $v0, $v0, 0x1800
    ctx->pc = 0x256f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
label_256f88:
    // 0x256f88: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x256f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_256f8c:
    // 0x256f8c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x256f8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_256f90:
    // 0x256f90: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x256f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_256f94:
    // 0x256f94: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x256f94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_256f98:
    // 0x256f98: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x256f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_256f9c:
    // 0x256f9c: 0x3c158007  lui         $s5, 0x8007
    ctx->pc = 0x256f9cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32775 << 16));
label_256fa0:
    // 0x256fa0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x256fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_256fa4:
    // 0x256fa4: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x256fa4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_256fa8:
    // 0x256fa8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x256fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_256fac:
    // 0x256fac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x256facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_256fb0:
    // 0x256fb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x256fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_256fb4:
    // 0x256fb4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x256fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_256fb8:
    // 0x256fb8: 0x8ea36700  lw          $v1, 0x6700($s5)
    ctx->pc = 0x256fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 26368)));
label_256fbc:
    // 0x256fbc: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x256fbcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_256fc0:
    // 0x256fc0: 0x28630040  slti        $v1, $v1, 0x40
    ctx->pc = 0x256fc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_256fc4:
    // 0x256fc4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_256fc8:
    if (ctx->pc == 0x256FC8u) {
        ctx->pc = 0x256FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FC4u;
        // 0x256fc8: 0x2749821  addu        $s3, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256FCCu;
        goto label_256fcc;
    }
    ctx->pc = 0x256FC4u;
    {
        const bool branch_taken_0x256fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x256FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FC4u;
        // 0x256fc8: 0x2749821  addu        $s3, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256fc4) {
            ctx->pc = 0x256FE8u;
            goto label_256fe8;
        }
    }
    ctx->pc = 0x256FCCu;
label_256fcc:
    // 0x256fcc: 0x1000002e  b           . + 4 + (0x2E << 2)
label_256fd0:
    if (ctx->pc == 0x256FD0u) {
        ctx->pc = 0x256FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FCCu;
        // 0x256fd0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256FD4u;
        goto label_256fd4;
    }
    ctx->pc = 0x256FCCu;
    {
        const bool branch_taken_0x256fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FCCu;
        // 0x256fd0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256fcc) {
            ctx->pc = 0x257088u;
            goto label_257088;
        }
    }
    ctx->pc = 0x256FD4u;
label_256fd4:
    // 0x256fd4: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x256fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_256fd8:
    // 0x256fd8: 0x621014  dsllv       $v0, $v0, $v1
    ctx->pc = 0x256fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
label_256fdc:
    // 0x256fdc: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x256fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_256fe0:
    // 0x256fe0: 0x1000000d  b           . + 4 + (0xD << 2)
label_256fe4:
    if (ctx->pc == 0x256FE4u) {
        ctx->pc = 0x256FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FE0u;
        // 0x256fe4: 0xfca26708  sd          $v0, 0x6708($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 26376), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256FE8u;
        goto label_256fe8;
    }
    ctx->pc = 0x256FE0u;
    {
        const bool branch_taken_0x256fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FE0u;
        // 0x256fe4: 0xfca26708  sd          $v0, 0x6708($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 26376), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256fe0) {
            ctx->pc = 0x257018u;
            goto label_257018;
        }
    }
    ctx->pc = 0x256FE8u;
label_256fe8:
    // 0x256fe8: 0x3c058007  lui         $a1, 0x8007
    ctx->pc = 0x256fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_256fec:
    // 0x256fec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x256fecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_256ff0:
    // 0x256ff0: 0xdca46708  ld          $a0, 0x6708($a1)
    ctx->pc = 0x256ff0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 26376)));
label_256ff4:
    // 0x256ff4: 0x641016  dsrlv       $v0, $a0, $v1
    ctx->pc = 0x256ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
label_256ff8:
    // 0x256ff8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x256ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_256ffc:
    // 0x256ffc: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
label_257000:
    if (ctx->pc == 0x257000u) {
        ctx->pc = 0x257000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FFCu;
        // 0x257000: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257004u;
        goto label_257004;
    }
    ctx->pc = 0x256FFCu;
    {
        const bool branch_taken_0x256ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FFCu;
        // 0x257000: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ffc) {
            ctx->pc = 0x256FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256fd4;
        }
    }
    ctx->pc = 0x257004u;
label_257004:
    // 0x257004: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x257004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_257008:
    // 0x257008: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x257008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_25700c:
    // 0x25700c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_257010:
    if (ctx->pc == 0x257010u) {
        ctx->pc = 0x257010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25700Cu;
        // 0x257010: 0x641016  dsrlv       $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257014u;
        goto label_257014;
    }
    ctx->pc = 0x25700Cu;
    {
        const bool branch_taken_0x25700c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25700Cu;
        // 0x257010: 0x641016  dsrlv       $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25700c) {
            ctx->pc = 0x256FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256ff8;
        }
    }
    ctx->pc = 0x257014u;
label_257014:
    // 0x257014: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x257014u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_257018:
    // 0x257018: 0x640001b  bltz        $s2, . + 4 + (0x1B << 2)
label_25701c:
    if (ctx->pc == 0x25701Cu) {
        ctx->pc = 0x25701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257018u;
        // 0x25701c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257020u;
        goto label_257020;
    }
    ctx->pc = 0x257018u;
    {
        const bool branch_taken_0x257018 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x25701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257018u;
        // 0x25701c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257018) {
            ctx->pc = 0x257088u;
            goto label_257088;
        }
    }
    ctx->pc = 0x257020u;
label_257020:
    // 0x257020: 0x380882d  daddu       $s1, $gp, $zero
    ctx->pc = 0x257020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_257024:
    // 0x257024: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x257024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_257028:
    // 0x257028: 0xc01d816  jal         func_076058
label_25702c:
    if (ctx->pc == 0x25702Cu) {
        ctx->pc = 0x25702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257028u;
        // 0x25702c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257030u;
        goto label_257030;
    }
    ctx->pc = 0x257028u;
    SET_GPR_U32(ctx, 31, 0x257030u);
    ctx->pc = 0x25702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257028u;
    // 0x25702c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76058u, 0x257028u, 0x257030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257030u;
label_257030:
    // 0x257030: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x257030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_257034:
    // 0x257034: 0x3c088007  lui         $t0, 0x8007
    ctx->pc = 0x257034u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
label_257038:
    // 0x257038: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x257038u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_25703c:
    // 0x25703c: 0x25036740  addiu       $v1, $t0, 0x6740
    ctx->pc = 0x25703cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 26432));
label_257040:
    // 0x257040: 0x8ea56700  lw          $a1, 0x6700($s5)
    ctx->pc = 0x257040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 26368)));
label_257044:
    // 0x257044: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x257044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_257048:
    // 0x257048: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x257048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_25704c:
    // 0x25704c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x25704cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_257050:
    // 0x257050: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x257050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_257054:
    // 0x257054: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x257054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_257058:
    // 0x257058: 0xa4940002  sh          $s4, 0x2($a0)
    ctx->pc = 0x257058u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 20));
label_25705c:
    // 0x25705c: 0xa4930000  sh          $s3, 0x0($a0)
    ctx->pc = 0x25705cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 19));
label_257060:
    // 0x257060: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x257060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_257064:
    // 0x257064: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x257064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_257068:
    // 0x257068: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x257068u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_25706c:
    // 0x25706c: 0xacf10010  sw          $s1, 0x10($a3)
    ctx->pc = 0x25706cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
label_257070:
    // 0x257070: 0x95046740  lhu         $a0, 0x6740($t0)
    ctx->pc = 0x257070u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 26432)));
label_257074:
    // 0x257074: 0xacd60008  sw          $s6, 0x8($a2)
    ctx->pc = 0x257074u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 22));
label_257078:
    // 0x257078: 0xac77000c  sw          $s7, 0xC($v1)
    ctx->pc = 0x257078u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 23));
label_25707c:
    // 0x25707c: 0xc01d918  jal         func_076460
label_257080:
    if (ctx->pc == 0x257080u) {
        ctx->pc = 0x257080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25707Cu;
        // 0x257080: 0xaea56700  sw          $a1, 0x6700($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 26368), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257084u;
        goto label_257084;
    }
    ctx->pc = 0x25707Cu;
    SET_GPR_U32(ctx, 31, 0x257084u);
    ctx->pc = 0x257080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25707Cu;
    // 0x257080: 0xaea56700  sw          $a1, 0x6700($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 26368), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76460u, 0x25707Cu, 0x257084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257084u;
label_257084:
    // 0x257084: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x257084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_257088:
    // 0x257088: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x257088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_25708c:
    // 0x25708c: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x25708cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_257090:
    // 0x257090: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x257090u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_257094:
    // 0x257094: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x257094u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_257098:
    // 0x257098: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x257098u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25709c:
    // 0x25709c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x25709cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2570a0:
    // 0x2570a0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2570a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2570a4:
    // 0x2570a4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2570a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2570a8:
    // 0x2570a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2570a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2570ac:
    // 0x2570ac: 0x3e00008  jr          $ra
label_2570b0:
    if (ctx->pc == 0x2570B0u) {
        ctx->pc = 0x2570B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570ACu;
        // 0x2570b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570B4u;
        goto label_2570b4;
    }
    ctx->pc = 0x2570ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2570B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570ACu;
        // 0x2570b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2570ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2570B4u;
label_2570b4:
    // 0x2570b4: 0x0  nop
    ctx->pc = 0x2570b4u;
    // NOP
label_2570b8:
    // 0x2570b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2570b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2570bc:
    // 0x2570bc: 0x3c0c8007  lui         $t4, 0x8007
    ctx->pc = 0x2570bcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32775 << 16));
label_2570c0:
    // 0x2570c0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2570c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_2570c4:
    // 0x2570c4: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x2570c4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2570c8:
    // 0x2570c8: 0x8d826700  lw          $v0, 0x6700($t4)
    ctx->pc = 0x2570c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
label_2570cc:
    // 0x2570cc: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x2570ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_2570d0:
    // 0x2570d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2570d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2570d4:
    // 0x2570d4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2570d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2570d8:
    // 0x2570d8: 0x18400058  blez        $v0, . + 4 + (0x58 << 2)
label_2570dc:
    if (ctx->pc == 0x2570DCu) {
        ctx->pc = 0x2570DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570D8u;
        // 0x2570dc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570E0u;
        goto label_2570e0;
    }
    ctx->pc = 0x2570D8u;
    {
        const bool branch_taken_0x2570d8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2570DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570D8u;
        // 0x2570dc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2570d8) {
            ctx->pc = 0x25723Cu;
            goto label_25723c;
        }
    }
    ctx->pc = 0x2570E0u;
label_2570e0:
    // 0x2570e0: 0x18400056  blez        $v0, . + 4 + (0x56 << 2)
label_2570e4:
    if (ctx->pc == 0x2570E4u) {
        ctx->pc = 0x2570E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570E0u;
        // 0x2570e4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570E8u;
        goto label_2570e8;
    }
    ctx->pc = 0x2570E0u;
    {
        const bool branch_taken_0x2570e0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2570E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570E0u;
        // 0x2570e4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2570e0) {
            ctx->pc = 0x25723Cu;
            goto label_25723c;
        }
    }
    ctx->pc = 0x2570E8u;
label_2570e8:
    // 0x2570e8: 0x3c0b8007  lui         $t3, 0x8007
    ctx->pc = 0x2570e8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)32775 << 16));
label_2570ec:
    // 0x2570ec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2570ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2570f0:
    // 0x2570f0: 0x25656740  addiu       $a1, $t3, 0x6740
    ctx->pc = 0x2570f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
label_2570f4:
    // 0x2570f4: 0x1032018  mult        $a0, $t0, $v1
    ctx->pc = 0x2570f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2570f8:
    // 0x2570f8: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2570f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2570fc:
    // 0x2570fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2570fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_257100:
    // 0x257100: 0x15a3004a  bne         $t5, $v1, . + 4 + (0x4A << 2)
label_257104:
    if (ctx->pc == 0x257104u) {
        ctx->pc = 0x257104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257100u;
        // 0x257104: 0x8d826700  lw          $v0, 0x6700($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257108u;
        goto label_257108;
    }
    ctx->pc = 0x257100u;
    {
        const bool branch_taken_0x257100 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 3));
        ctx->pc = 0x257104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257100u;
        // 0x257104: 0x8d826700  lw          $v0, 0x6700($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257100) {
            ctx->pc = 0x25722Cu;
            goto label_25722c;
        }
    }
    ctx->pc = 0x257108u;
label_257108:
    // 0x257108: 0x3c03b000  lui         $v1, 0xB000
    ctx->pc = 0x257108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45056 << 16));
label_25710c:
    // 0x25710c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x25710cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_257110:
    // 0x257110: 0x34631820  ori         $v1, $v1, 0x1820
    ctx->pc = 0x257110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6176);
label_257114:
    // 0x257114: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x257114u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_257118:
    // 0x257118: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x257118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25711c:
    // 0x25711c: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
label_257120:
    if (ctx->pc == 0x257120u) {
        ctx->pc = 0x257120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25711Cu;
        // 0x257120: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257124u;
        goto label_257124;
    }
    ctx->pc = 0x25711Cu;
    {
        const bool branch_taken_0x25711c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x257120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25711Cu;
        // 0x257120: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25711c) {
            ctx->pc = 0x257140u;
            goto label_257140;
        }
    }
    ctx->pc = 0x257124u;
label_257124:
    // 0x257124: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x257124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_257128:
    // 0x257128: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x257128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_25712c:
    // 0x25712c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x25712cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x1000f000
label_257130:
    // 0x257130: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x257130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
label_257134:
    // 0x257134: 0x14600043  bnez        $v1, . + 4 + (0x43 << 2)
label_257138:
    if (ctx->pc == 0x257138u) {
        ctx->pc = 0x257138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257134u;
        // 0x257138: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25713Cu;
        goto label_25713c;
    }
    ctx->pc = 0x257134u;
    {
        const bool branch_taken_0x257134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x257138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257134u;
        // 0x257138: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257134) {
            ctx->pc = 0x257244u;
            goto label_257244;
        }
    }
    ctx->pc = 0x25713Cu;
label_25713c:
    // 0x25713c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x25713cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_257140:
    // 0x257140: 0x8d896700  lw          $t1, 0x6700($t4)
    ctx->pc = 0x257140u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
label_257144:
    // 0x257144: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x257144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_257148:
    // 0x257148: 0x25646740  addiu       $a0, $t3, 0x6740
    ctx->pc = 0x257148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
label_25714c:
    // 0x25714c: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x25714cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_257150:
    // 0x257150: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x257150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_257154:
    // 0x257154: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x257154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_257158:
    // 0x257158: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x257158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_25715c:
    // 0x25715c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_257160:
    if (ctx->pc == 0x257160u) {
        ctx->pc = 0x257160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25715Cu;
        // 0x257160: 0x94700002  lhu         $s0, 0x2($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257164u;
        goto label_257164;
    }
    ctx->pc = 0x25715Cu;
    {
        const bool branch_taken_0x25715c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25715Cu;
        // 0x257160: 0x94700002  lhu         $s0, 0x2($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25715c) {
            ctx->pc = 0x2571C4u;
            goto label_2571c4;
        }
    }
    ctx->pc = 0x257164u;
label_257164:
    // 0x257164: 0x3c0a8007  lui         $t2, 0x8007
    ctx->pc = 0x257164u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32775 << 16));
label_257168:
    // 0x257168: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x257168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_25716c:
    // 0x25716c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x25716cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_257170:
    // 0x257170: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x257170u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_257174:
    // 0x257174: 0xe52018  mult        $a0, $a3, $a1
    ctx->pc = 0x257174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_257178:
    // 0x257178: 0x25666740  addiu       $a2, $t3, 0x6740
    ctx->pc = 0x257178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
label_25717c:
    // 0x25717c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x25717cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_257180:
    // 0x257180: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x257180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_257184:
    // 0x257184: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x257184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_257188:
    // 0x257188: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x257188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_25718c:
    // 0x25718c: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x25718cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_257190:
    // 0x257190: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x257190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_257194:
    // 0x257194: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x257194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_257198:
    // 0x257198: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x257198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_25719c:
    // 0x25719c: 0x8cae0010  lw          $t6, 0x10($a1)
    ctx->pc = 0x25719cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_2571a0:
    // 0x2571a0: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x2571a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2571a4:
    // 0x2571a4: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x2571a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2571a8:
    // 0x2571a8: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x2571a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2571ac:
    // 0x2571ac: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x2571acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2571b0:
    // 0x2571b0: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2571b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2571b4:
    // 0x2571b4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_2571b8:
    if (ctx->pc == 0x2571B8u) {
        ctx->pc = 0x2571B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571B4u;
        // 0x2571b8: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571BCu;
        goto label_2571bc;
    }
    ctx->pc = 0x2571B4u;
    {
        const bool branch_taken_0x2571b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2571B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571B4u;
        // 0x2571b8: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571b4) {
            ctx->pc = 0x257168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257168;
        }
    }
    ctx->pc = 0x2571BCu;
label_2571bc:
    // 0x2571bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_2571c0:
    if (ctx->pc == 0x2571C0u) {
        ctx->pc = 0x2571C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571BCu;
        // 0x2571c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571C4u;
        goto label_2571c4;
    }
    ctx->pc = 0x2571BCu;
    {
        const bool branch_taken_0x2571bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2571C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571BCu;
        // 0x2571c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571bc) {
            ctx->pc = 0x2571CCu;
            goto label_2571cc;
        }
    }
    ctx->pc = 0x2571C4u;
label_2571c4:
    // 0x2571c4: 0x3c0a8007  lui         $t2, 0x8007
    ctx->pc = 0x2571c4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32775 << 16));
label_2571c8:
    // 0x2571c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2571c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2571cc:
    // 0x2571cc: 0x8d846700  lw          $a0, 0x6700($t4)
    ctx->pc = 0x2571ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
label_2571d0:
    // 0x2571d0: 0xdd436708  ld          $v1, 0x6708($t2)
    ctx->pc = 0x2571d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 26376)));
label_2571d4:
    // 0x2571d4: 0x1a21014  dsllv       $v0, $v0, $t5
    ctx->pc = 0x2571d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 13) & 0x3F));
label_2571d8:
    // 0x2571d8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2571d8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2571dc:
    // 0x2571dc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2571dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_2571e0:
    // 0x2571e0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2571e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2571e4:
    // 0x2571e4: 0xad846700  sw          $a0, 0x6700($t4)
    ctx->pc = 0x2571e4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 26368), GPR_U32(ctx, 4));
label_2571e8:
    // 0x2571e8: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
label_2571ec:
    if (ctx->pc == 0x2571ECu) {
        ctx->pc = 0x2571ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571E8u;
        // 0x2571ec: 0xfd436708  sd          $v1, 0x6708($t2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 10), 26376), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571F0u;
        goto label_2571f0;
    }
    ctx->pc = 0x2571E8u;
    {
        const bool branch_taken_0x2571e8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x2571ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571E8u;
        // 0x2571ec: 0xfd436708  sd          $v1, 0x6708($t2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 10), 26376), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571e8) {
            ctx->pc = 0x2571F8u;
            goto label_2571f8;
        }
    }
    ctx->pc = 0x2571F0u;
label_2571f0:
    // 0x2571f0: 0xc01d918  jal         func_076460
label_2571f4:
    if (ctx->pc == 0x2571F4u) {
        ctx->pc = 0x2571F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571F0u;
        // 0x2571f4: 0x95646740  lhu         $a0, 0x6740($t3) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 26432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571F8u;
        goto label_2571f8;
    }
    ctx->pc = 0x2571F0u;
    SET_GPR_U32(ctx, 31, 0x2571F8u);
    ctx->pc = 0x2571F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2571F0u;
    // 0x2571f4: 0x95646740  lhu         $a0, 0x6740($t3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 26432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76460u, 0x2571F0u, 0x2571F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2571F8u;
label_2571f8:
    // 0x2571f8: 0x8e226700  lw          $v0, 0x6700($s1)
    ctx->pc = 0x2571f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_2571fc:
    // 0x2571fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_257200:
    if (ctx->pc == 0x257200u) {
        ctx->pc = 0x257200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571FCu;
        // 0x257200: 0x24030083  addiu       $v1, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257204u;
        goto label_257204;
    }
    ctx->pc = 0x2571FCu;
    {
        const bool branch_taken_0x2571fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571FCu;
        // 0x257200: 0x24030083  addiu       $v1, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571fc) {
            ctx->pc = 0x257210u;
            goto label_257210;
        }
    }
    ctx->pc = 0x257204u;
label_257204:
    // 0x257204: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x257204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_257208:
    // 0x257208: 0x34421810  ori         $v0, $v0, 0x1810
    ctx->pc = 0x257208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
label_25720c:
    // 0x25720c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x25720cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_257210:
    // 0x257210: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x257210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_257214:
    // 0x257214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257218:
    // 0x257218: 0x34421800  ori         $v0, $v0, 0x1800
    ctx->pc = 0x257218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
label_25721c:
    // 0x25721c: 0xc01d80e  jal         func_076038
label_257220:
    if (ctx->pc == 0x257220u) {
        ctx->pc = 0x257220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25721Cu;
        // 0x257220: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257224u;
        goto label_257224;
    }
    ctx->pc = 0x25721Cu;
    SET_GPR_U32(ctx, 31, 0x257224u);
    ctx->pc = 0x257220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25721Cu;
    // 0x257220: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76038u, 0x25721Cu, 0x257224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257224u;
label_257224:
    // 0x257224: 0x10000005  b           . + 4 + (0x5 << 2)
label_257228:
    if (ctx->pc == 0x257228u) {
        ctx->pc = 0x257228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257224u;
        // 0x257228: 0x503023  subu        $a2, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25722Cu;
        goto label_25722c;
    }
    ctx->pc = 0x257224u;
    {
        const bool branch_taken_0x257224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257224u;
        // 0x257228: 0x503023  subu        $a2, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257224) {
            ctx->pc = 0x25723Cu;
            goto label_25723c;
        }
    }
    ctx->pc = 0x25722Cu;
label_25722c:
    // 0x25722c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x25722cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_257230:
    // 0x257230: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x257230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_257234:
    // 0x257234: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
label_257238:
    if (ctx->pc == 0x257238u) {
        ctx->pc = 0x257238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257234u;
        // 0x257238: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25723Cu;
        goto label_25723c;
    }
    ctx->pc = 0x257234u;
    {
        const bool branch_taken_0x257234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257234u;
        // 0x257238: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257234) {
            ctx->pc = 0x2570F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2570f0;
        }
    }
    ctx->pc = 0x25723Cu;
label_25723c:
    // 0x25723c: 0xf  sync
    ctx->pc = 0x25723cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_257240:
    // 0x257240: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x257240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_257244:
    // 0x257244: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x257244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_257248:
    // 0x257248: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x257248u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_25724c:
    // 0x25724c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25724cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_257250:
    // 0x257250: 0x3e00008  jr          $ra
label_257254:
    if (ctx->pc == 0x257254u) {
        ctx->pc = 0x257254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257250u;
        // 0x257254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257258u;
        goto label_257258;
    }
    ctx->pc = 0x257250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257250u;
        // 0x257254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257258u;
label_257258:
    // 0x257258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25725c:
    // 0x25725c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25725cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_257260:
    // 0x257260: 0xc01d858  jal         func_076160
label_257264:
    if (ctx->pc == 0x257264u) {
        ctx->pc = 0x257264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257260u;
        // 0x257264: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x257268u;
        goto label_257268;
    }
    ctx->pc = 0x257260u;
    SET_GPR_U32(ctx, 31, 0x257268u);
    ctx->pc = 0x257264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257260u;
    // 0x257264: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x76160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76160u, 0x257260u, 0x257268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257268u;
label_257268:
    // 0x257268: 0xf  sync
    ctx->pc = 0x257268u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25726c:
    // 0x25726c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25726cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_257270:
    // 0x257270: 0x3e00008  jr          $ra
label_257274:
    if (ctx->pc == 0x257274u) {
        ctx->pc = 0x257274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257270u;
        // 0x257274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257278u;
        goto label_257278;
    }
    ctx->pc = 0x257270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257270u;
        // 0x257274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257278u;
label_257278:
    // 0x257278: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x257278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_25727c:
    // 0x25727c: 0x34421820  ori         $v0, $v0, 0x1820
    ctx->pc = 0x25727cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6176);
label_257280:
    // 0x257280: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x257280u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_257284:
    // 0x257284: 0xf  sync
    ctx->pc = 0x257284u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_257288:
    // 0x257288: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x257288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_25728c:
    // 0x25728c: 0x24030583  addiu       $v1, $zero, 0x583
    ctx->pc = 0x25728cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1411));
label_257290:
    // 0x257290: 0x34421810  ori         $v0, $v0, 0x1810
    ctx->pc = 0x257290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
label_257294:
    // 0x257294: 0x3e00008  jr          $ra
label_257298:
    if (ctx->pc == 0x257298u) {
        ctx->pc = 0x257298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257294u;
        // 0x257298: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25729Cu;
        goto label_25729c;
    }
    ctx->pc = 0x257294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257294u;
        // 0x257298: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25729Cu;
label_25729c:
    // 0x25729c: 0x0  nop
    ctx->pc = 0x25729cu;
    // NOP
label_2572a0:
    // 0x2572a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2572a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2572a4:
    // 0x2572a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2572a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2572a8:
    // 0x2572a8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2572a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_2572ac:
    // 0x2572ac: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x2572acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
label_2572b0:
    // 0x2572b0: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x2572b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_2572b4:
    // 0x2572b4: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x2572b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
label_2572b8:
    // 0x2572b8: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x2572b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_2572bc:
    // 0x2572bc: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x2572bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_2572c0:
    // 0x2572c0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x2572c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_2572c4:
    // 0x2572c4: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x2572c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_2572c8:
    // 0x2572c8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2572c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_2572cc:
    // 0x2572cc: 0x3c118007  lui         $s1, 0x8007
    ctx->pc = 0x2572ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32775 << 16));
label_2572d0:
    // 0x2572d0: 0x3c128007  lui         $s2, 0x8007
    ctx->pc = 0x2572d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32775 << 16));
label_2572d4:
    // 0x2572d4: 0x0  nop
    ctx->pc = 0x2572d4u;
    // NOP
label_2572d8:
    // 0x2572d8: 0x8e226700  lw          $v0, 0x6700($s1)
    ctx->pc = 0x2572d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_2572dc:
    // 0x2572dc: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x2572dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2572e0:
    // 0x2572e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_2572e4:
    if (ctx->pc == 0x2572E4u) {
        ctx->pc = 0x2572E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572E0u;
        // 0x2572e4: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2572E8u;
        goto label_2572e8;
    }
    ctx->pc = 0x2572E0u;
    {
        const bool branch_taken_0x2572e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2572E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572E0u;
        // 0x2572e4: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2572e0) {
            ctx->pc = 0x25730Cu;
            goto label_25730c;
        }
    }
    ctx->pc = 0x2572E8u;
label_2572e8:
    // 0x2572e8: 0x26446740  addiu       $a0, $s2, 0x6740
    ctx->pc = 0x2572e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 26432));
label_2572ec:
    // 0x2572ec: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x2572ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2572f0:
    // 0x2572f0: 0x96456740  lhu         $a1, 0x6740($s2)
    ctx->pc = 0x2572f0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
label_2572f4:
    // 0x2572f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2572f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2572f8:
    // 0x2572f8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2572f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2572fc:
    // 0x2572fc: 0x10a2fff6  beq         $a1, $v0, . + 4 + (-0xA << 2)
label_257300:
    if (ctx->pc == 0x257300u) {
        ctx->pc = 0x257300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572FCu;
        // 0x257300: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257304u;
        goto label_257304;
    }
    ctx->pc = 0x2572FCu;
    {
        const bool branch_taken_0x2572fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x257300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572FCu;
        // 0x257300: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2572fc) {
            ctx->pc = 0x2572D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2572d8;
        }
    }
    ctx->pc = 0x257304u;
label_257304:
    // 0x257304: 0xc01d918  jal         func_076460
label_257308:
    if (ctx->pc == 0x257308u) {
        ctx->pc = 0x257308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257304u;
        // 0x257308: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25730Cu;
        goto label_25730c;
    }
    ctx->pc = 0x257304u;
    SET_GPR_U32(ctx, 31, 0x25730Cu);
    ctx->pc = 0x257308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257304u;
    // 0x257308: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76460u, 0x257304u, 0x25730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25730Cu;
label_25730c:
    // 0x25730c: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x25730cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_257310:
    // 0x257310: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x257310u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_257314:
    // 0x257314: 0x24546740  addiu       $s4, $v0, 0x6740
    ctx->pc = 0x257314u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 26432));
label_257318:
    // 0x257318: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x257318u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_25731c:
    // 0x25731c: 0x3c158007  lui         $s5, 0x8007
    ctx->pc = 0x25731cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32775 << 16));
label_257320:
    // 0x257320: 0x10000004  b           . + 4 + (0x4 << 2)
label_257324:
    if (ctx->pc == 0x257324u) {
        ctx->pc = 0x257324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257320u;
        // 0x257324: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257328u;
        goto label_257328;
    }
    ctx->pc = 0x257320u;
    {
        const bool branch_taken_0x257320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257320u;
        // 0x257324: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257320) {
            ctx->pc = 0x257334u;
            goto label_257334;
        }
    }
    ctx->pc = 0x257328u;
label_257328:
    // 0x257328: 0x96426740  lhu         $v0, 0x6740($s2)
    ctx->pc = 0x257328u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
label_25732c:
    // 0x25732c: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
label_257330:
    if (ctx->pc == 0x257330u) {
        ctx->pc = 0x257330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25732Cu;
        // 0x257330: 0x8e226700  lw          $v0, 0x6700($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257334u;
        goto label_257334;
    }
    ctx->pc = 0x25732Cu;
    {
        const bool branch_taken_0x25732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x257330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25732Cu;
        // 0x257330: 0x8e226700  lw          $v0, 0x6700($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25732c) {
            ctx->pc = 0x257428u;
            goto label_257428;
        }
    }
    ctx->pc = 0x257334u;
label_257334:
    // 0x257334: 0x8ec26700  lw          $v0, 0x6700($s6)
    ctx->pc = 0x257334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 26368)));
label_257338:
    // 0x257338: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x257338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25733c:
    // 0x25733c: 0x26466740  addiu       $a2, $s2, 0x6740
    ctx->pc = 0x25733cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 26432));
label_257340:
    // 0x257340: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x257340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_257344:
    // 0x257344: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x257344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_257348:
    // 0x257348: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x257348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_25734c:
    // 0x25734c: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x25734cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_257350:
    // 0x257350: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x257350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_257354:
    // 0x257354: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x257354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_257358:
    // 0x257358: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x257358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_25735c:
    // 0x25735c: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x25735cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_257360:
    // 0x257360: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x257360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_257364:
    // 0x257364: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x257364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_257368:
    // 0x257368: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x257368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25736c:
    // 0x25736c: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
label_257370:
    if (ctx->pc == 0x257370u) {
        ctx->pc = 0x257370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25736Cu;
        // 0x257370: 0xaec26700  sw          $v0, 0x6700($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 26368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257374u;
        goto label_257374;
    }
    ctx->pc = 0x25736Cu;
    {
        const bool branch_taken_0x25736c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x257370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25736Cu;
        // 0x257370: 0xaec26700  sw          $v0, 0x6700($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 26368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25736c) {
            ctx->pc = 0x2573D8u;
            goto label_2573d8;
        }
    }
    ctx->pc = 0x257374u;
label_257374:
    // 0x257374: 0x8e296700  lw          $t1, 0x6700($s1)
    ctx->pc = 0x257374u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_257378:
    // 0x257378: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x257378u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25737c:
    // 0x25737c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x25737cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_257380:
    // 0x257380: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x257380u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_257384:
    // 0x257384: 0x0  nop
    ctx->pc = 0x257384u;
    // NOP
label_257388:
    // 0x257388: 0x1131818  mult        $v1, $t0, $s3
    ctx->pc = 0x257388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_25738c:
    // 0x25738c: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x25738cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_257390:
    // 0x257390: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x257390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_257394:
    // 0x257394: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x257394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_257398:
    // 0x257398: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x257398u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_25739c:
    // 0x25739c: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x25739cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_2573a0:
    // 0x2573a0: 0x688b0007  ldl         $t3, 0x7($a0)
    ctx->pc = 0x2573a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
label_2573a4:
    // 0x2573a4: 0x6c8b0000  ldr         $t3, 0x0($a0)
    ctx->pc = 0x2573a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
label_2573a8:
    // 0x2573a8: 0x688c000f  ldl         $t4, 0xF($a0)
    ctx->pc = 0x2573a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
label_2573ac:
    // 0x2573ac: 0x6c8c0008  ldr         $t4, 0x8($a0)
    ctx->pc = 0x2573acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
label_2573b0:
    // 0x2573b0: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x2573b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2573b4:
    // 0x2573b4: 0xb0ab0007  sdl         $t3, 0x7($a1)
    ctx->pc = 0x2573b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2573b8:
    // 0x2573b8: 0xb4ab0000  sdr         $t3, 0x0($a1)
    ctx->pc = 0x2573b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2573bc:
    // 0x2573bc: 0xb0ac000f  sdl         $t4, 0xF($a1)
    ctx->pc = 0x2573bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2573c0:
    // 0x2573c0: 0xb4ac0008  sdr         $t4, 0x8($a1)
    ctx->pc = 0x2573c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2573c4:
    // 0x2573c4: 0x109182a  slt         $v1, $t0, $t1
    ctx->pc = 0x2573c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_2573c8:
    // 0x2573c8: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_2573cc:
    if (ctx->pc == 0x2573CCu) {
        ctx->pc = 0x2573CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2573C8u;
        // 0x2573cc: 0xacad0010  sw          $t5, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2573D0u;
        goto label_2573d0;
    }
    ctx->pc = 0x2573C8u;
    {
        const bool branch_taken_0x2573c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2573CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2573C8u;
        // 0x2573cc: 0xacad0010  sw          $t5, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2573c8) {
            ctx->pc = 0x257388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257388;
        }
    }
    ctx->pc = 0x2573D0u;
label_2573d0:
    // 0x2573d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_2573d4:
    if (ctx->pc == 0x2573D4u) {
        ctx->pc = 0x2573D8u;
        goto label_2573d8;
    }
    ctx->pc = 0x2573D0u;
    {
        const bool branch_taken_0x2573d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2573d0) {
            ctx->pc = 0x2573E4u;
            goto label_2573e4;
        }
    }
    ctx->pc = 0x2573D8u;
label_2573d8:
    // 0x2573d8: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x2573d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2573dc:
    // 0x2573dc: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2573dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2573e0:
    // 0x2573e0: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x2573e0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2573e4:
    // 0x2573e4: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x2573e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_2573e8:
    // 0x2573e8: 0x140e02d  daddu       $gp, $t2, $zero
    ctx->pc = 0x2573e8u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_2573ec:
    // 0x2573ec: 0xdea36708  ld          $v1, 0x6708($s5)
    ctx->pc = 0x2573ecu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 26376)));
label_2573f0:
    // 0x2573f0: 0xd71014  dsllv       $v0, $s7, $a2
    ctx->pc = 0x2573f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (GPR_U32(ctx, 6) & 0x3F));
label_2573f4:
    // 0x2573f4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2573f4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2573f8:
    // 0x2573f8: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x2573f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
label_2573fc:
    // 0x2573fc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2573fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_257400:
    // 0x257400: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x257400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_257404:
    // 0x257404: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x257404u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_257408:
    // 0x257408: 0x34842000  ori         $a0, $a0, 0x2000
    ctx->pc = 0x257408u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
label_25740c:
    // 0x25740c: 0xc01d9a0  jal         func_076680
label_257410:
    if (ctx->pc == 0x257410u) {
        ctx->pc = 0x257410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25740Cu;
        // 0x257410: 0xfea36708  sd          $v1, 0x6708($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 26376), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257414u;
        goto label_257414;
    }
    ctx->pc = 0x25740Cu;
    SET_GPR_U32(ctx, 31, 0x257414u);
    ctx->pc = 0x257410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25740Cu;
    // 0x257410: 0xfea36708  sd          $v1, 0x6708($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 26376), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76680u, 0x25740Cu, 0x257414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257414u;
label_257414:
    // 0x257414: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x257414u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257418:
    // 0x257418: 0x8e226700  lw          $v0, 0x6700($s1)
    ctx->pc = 0x257418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_25741c:
    // 0x25741c: 0x1c40ffc2  bgtz        $v0, . + 4 + (-0x3E << 2)
label_257420:
    if (ctx->pc == 0x257420u) {
        ctx->pc = 0x257420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25741Cu;
        // 0x257420: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257424u;
        goto label_257424;
    }
    ctx->pc = 0x25741Cu;
    {
        const bool branch_taken_0x25741c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x257420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25741Cu;
        // 0x257420: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25741c) {
            ctx->pc = 0x257328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257328;
        }
    }
    ctx->pc = 0x257424u;
label_257424:
    // 0x257424: 0x8e226700  lw          $v0, 0x6700($s1)
    ctx->pc = 0x257424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_257428:
    // 0x257428: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
label_25742c:
    if (ctx->pc == 0x25742Cu) {
        ctx->pc = 0x25742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257428u;
        // 0x25742c: 0x24030483  addiu       $v1, $zero, 0x483 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1155));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257430u;
        goto label_257430;
    }
    ctx->pc = 0x257428u;
    {
        const bool branch_taken_0x257428 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x25742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257428u;
        // 0x25742c: 0x24030483  addiu       $v1, $zero, 0x483 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1155));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257428) {
            ctx->pc = 0x257440u;
            goto label_257440;
        }
    }
    ctx->pc = 0x257430u;
label_257430:
    // 0x257430: 0xc01d918  jal         func_076460
label_257434:
    if (ctx->pc == 0x257434u) {
        ctx->pc = 0x257434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257430u;
        // 0x257434: 0x96446740  lhu         $a0, 0x6740($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257438u;
        goto label_257438;
    }
    ctx->pc = 0x257430u;
    SET_GPR_U32(ctx, 31, 0x257438u);
    ctx->pc = 0x257434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257430u;
    // 0x257434: 0x96446740  lhu         $a0, 0x6740($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76460u, 0x257430u, 0x257438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257438u;
label_257438:
    // 0x257438: 0x10000004  b           . + 4 + (0x4 << 2)
label_25743c:
    if (ctx->pc == 0x25743Cu) {
        ctx->pc = 0x257440u;
        goto label_257440;
    }
    ctx->pc = 0x257438u;
    {
        const bool branch_taken_0x257438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257438) {
            ctx->pc = 0x25744Cu;
            goto label_25744c;
        }
    }
    ctx->pc = 0x257440u;
label_257440:
    // 0x257440: 0x3c02b000  lui         $v0, 0xB000
    ctx->pc = 0x257440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
label_257444:
    // 0x257444: 0x34421810  ori         $v0, $v0, 0x1810
    ctx->pc = 0x257444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
label_257448:
    // 0x257448: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x257448u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_25744c:
    // 0x25744c: 0xf  sync
    ctx->pc = 0x25744cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_257450:
    // 0x257450: 0x42000038  ei
    ctx->pc = 0x257450u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_257454:
    // 0x257454: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x257454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_257458:
    // 0x257458: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x257458u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_25745c:
    // 0x25745c: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x25745cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_257460:
    // 0x257460: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x257460u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_257464:
    // 0x257464: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x257464u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_257468:
    // 0x257468: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x257468u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_25746c:
    // 0x25746c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x25746cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_257470:
    // 0x257470: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x257470u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_257474:
    // 0x257474: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x257474u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_257478:
    // 0x257478: 0x3e00008  jr          $ra
label_25747c:
    if (ctx->pc == 0x25747Cu) {
        ctx->pc = 0x25747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257478u;
        // 0x25747c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257480u;
        goto label_257480;
    }
    ctx->pc = 0x257478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257478u;
        // 0x25747c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257480u;
label_257480:
    // 0x257480: 0x0  nop
    ctx->pc = 0x257480u;
    // NOP
label_257484:
    // 0x257484: 0x0  nop
    ctx->pc = 0x257484u;
    // NOP
label_257488:
    // 0x257488: 0x0  nop
    ctx->pc = 0x257488u;
    // NOP
label_25748c:
    // 0x25748c: 0x0  nop
    ctx->pc = 0x25748cu;
    // NOP
label_257490:
    // 0x257490: 0x0  nop
    ctx->pc = 0x257490u;
    // NOP
label_257494:
    // 0x257494: 0x0  nop
    ctx->pc = 0x257494u;
    // NOP
label_257498:
    // 0x257498: 0x3c1a8007  lui         $k0, 0x8007
    ctx->pc = 0x257498u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
label_25749c:
    // 0x25749c: 0xaf5f6c40  sw          $ra, 0x6C40($k0)
    ctx->pc = 0x25749cu;
    WRITE32(ADD32(GPR_U32(ctx, 26), 27712), GPR_U32(ctx, 31));
label_2574a0:
    // 0x2574a0: 0x3c1a8007  lui         $k0, 0x8007
    ctx->pc = 0x2574a0u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
label_2574a4:
    // 0x2574a4: 0xaf5d6c50  sw          $sp, 0x6C50($k0)
    ctx->pc = 0x2574a4u;
    WRITE32(ADD32(GPR_U32(ctx, 26), 27728), GPR_U32(ctx, 29));
label_2574a8:
    // 0x2574a8: 0x40847000  mtc0        $a0, EPC
    ctx->pc = 0x2574a8u;
    ctx->cop0_epc = GPR_U32(ctx, 4);
label_2574ac:
    // 0x2574ac: 0x40f  sync.p
    ctx->pc = 0x2574acu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2574b0:
    // 0x2574b0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2574b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2574b4:
    // 0x2574b4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2574b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2574b8:
    // 0x2574b8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2574b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2574bc:
    // 0x2574bc: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x2574bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2574c0:
    // 0x2574c0: 0x401a6000  mfc0        $k0, Status
    ctx->pc = 0x2574c0u;
    SET_GPR_S32(ctx, 26, (int32_t)ctx->cop0_status);
label_2574c4:
    // 0x2574c4: 0x375a0012  ori         $k0, $k0, 0x12
    ctx->pc = 0x2574c4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) | (uint64_t)(uint16_t)18);
label_2574c8:
    // 0x2574c8: 0x409a6000  mtc0        $k0, Status
    ctx->pc = 0x2574c8u;
    ctx->cop0_status = GPR_U32(ctx, 26) & 0xFF57FFFF;
label_2574cc:
    // 0x2574cc: 0x40f  sync.p
    ctx->pc = 0x2574ccu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2574d0:
    // 0x2574d0: 0x42000018  eret
    ctx->pc = 0x2574d0u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_2574d4:
    // 0x2574d4: 0x0  nop
    ctx->pc = 0x2574d4u;
    // NOP
label_2574d8:
    // 0x2574d8: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x2574d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_2574dc:
    // 0x2574dc: 0x241affe4  addiu       $k0, $zero, -0x1C
    ctx->pc = 0x2574dcu;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
label_2574e0:
    // 0x2574e0: 0x3a0824  and         $at, $at, $k0
    ctx->pc = 0x2574e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 26));
label_2574e4:
    // 0x2574e4: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x2574e4u;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_2574e8:
    // 0x2574e8: 0x40f  sync.p
    ctx->pc = 0x2574e8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2574ec:
    // 0x2574ec: 0x3c1a8007  lui         $k0, 0x8007
    ctx->pc = 0x2574ecu;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
label_2574f0:
    // 0x2574f0: 0x8f5f6c40  lw          $ra, 0x6C40($k0)
    ctx->pc = 0x2574f0u;
    SET_GPR_S32(ctx, 31, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 27712)));
label_2574f4:
    // 0x2574f4: 0x3c1a8007  lui         $k0, 0x8007
    ctx->pc = 0x2574f4u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
label_2574f8:
    // 0x2574f8: 0x3e00008  jr          $ra
label_2574fc:
    if (ctx->pc == 0x2574FCu) {
        ctx->pc = 0x2574FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2574F8u;
        // 0x2574fc: 0x8f5d6c50  lw          $sp, 0x6C50($k0) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 27728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257500u;
        goto label_257500;
    }
    ctx->pc = 0x2574F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2574FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2574F8u;
        // 0x2574fc: 0x8f5d6c50  lw          $sp, 0x6C50($k0) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 27728)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2574F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257500u;
label_257500:
    // 0x257500: 0x0  nop
    ctx->pc = 0x257500u;
    // NOP
label_257504:
    // 0x257504: 0x0  nop
    ctx->pc = 0x257504u;
    // NOP
label_257508:
    // 0x257508: 0x0  nop
    ctx->pc = 0x257508u;
    // NOP
label_25750c:
    // 0x25750c: 0x0  nop
    ctx->pc = 0x25750cu;
    // NOP
label_257510:
    // 0x257510: 0x0  nop
    ctx->pc = 0x257510u;
    // NOP
label_257514:
    // 0x257514: 0x0  nop
    ctx->pc = 0x257514u;
    // NOP
label_257518:
    // 0x257518: 0x0  nop
    ctx->pc = 0x257518u;
    // NOP
label_25751c:
    // 0x25751c: 0x0  nop
    ctx->pc = 0x25751cu;
    // NOP
label_257520:
    // 0x257520: 0x0  nop
    ctx->pc = 0x257520u;
    // NOP
label_257524:
    // 0x257524: 0x0  nop
    ctx->pc = 0x257524u;
    // NOP
label_257528:
    // 0x257528: 0xfc  dsll32      $zero, $zero, 3
    ctx->pc = 0x257528u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 3));
label_25752c:
    // 0x25752c: 0x80076440  lb          $a3, 0x6440($zero)
    ctx->pc = 0x25752cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x6440u));
label_257530:
    // 0x257530: 0xfe  dsrl32      $zero, $zero, 3
    ctx->pc = 0x257530u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
label_257534:
    // 0x257534: 0x80076440  lb          $a3, 0x6440($zero)
    ctx->pc = 0x257534u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x6440u));
label_257538:
    // 0x257538: 0xfd  .word       0x000000FD                   # INVALID     $zero, $zero, 0xFD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x257538u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x257538 raw=0x000000FD");
label_25753c:
    // 0x25753c: 0x800762a0  lb          $a3, 0x62A0($zero)
    ctx->pc = 0x25753cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x62A0u));
label_257540:
    // 0x257540: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x257540u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_257544:
    // 0x257544: 0x800762a0  lb          $a3, 0x62A0($zero)
    ctx->pc = 0x257544u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x62A0u));
label_257548:
    // 0x257548: 0x12c  .word       0x0000012C                   # dadd        $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x257548u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25754c:
    // 0x25754c: 0x80076488  lb          $a3, 0x6488($zero)
    ctx->pc = 0x25754cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x6488u));
label_257550:
    // 0x257550: 0x8  jr          $zero
label_257554:
    if (ctx->pc == 0x257554u) {
        ctx->pc = 0x257554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257550u;
        // 0x257554: 0x800766c0  lb          $a3, 0x66C0($zero) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 0), 26304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257558u;
        goto label_257558;
    }
    ctx->pc = 0x257550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x257554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257550u;
        // 0x257554: 0x800766c0  lb          $a3, 0x66C0($zero) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 0), 26304)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257550u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x257558u;
label_257558:
    // 0x257558: 0x3c1d0008  lui         $sp, 0x8
    ctx->pc = 0x257558u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)8 << 16));
label_25755c:
    // 0x25755c: 0x60f809  jalr        $v1
label_257560:
    if (ctx->pc == 0x257560u) {
        ctx->pc = 0x257560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25755Cu;
        // 0x257560: 0x27bd1fc0  addiu       $sp, $sp, 0x1FC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 8128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257564u;
        goto label_257564;
    }
    ctx->pc = 0x25755Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x257564u);
        ctx->pc = 0x257560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25755Cu;
        // 0x257560: 0x27bd1fc0  addiu       $sp, $sp, 0x1FC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 8128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25755Cu, 0x257564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x257564u;
label_257564:
    // 0x257564: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x257564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_257568:
    // 0x257568: 0xc  syscall     0
    ctx->pc = 0x257568u;
    ctx->pc = 0x25756Cu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_25756c:
    // 0x25756c: 0x0  nop
    ctx->pc = 0x25756cu;
    // NOP
label_257570:
    // 0x257570: 0x0  nop
    ctx->pc = 0x257570u;
    // NOP
label_257574:
    // 0x257574: 0x0  nop
    ctx->pc = 0x257574u;
    // NOP
label_257578:
    // 0x257578: 0x0  nop
    ctx->pc = 0x257578u;
    // NOP
label_25757c:
    // 0x25757c: 0x0  nop
    ctx->pc = 0x25757cu;
    // NOP
label_257580:
    // 0x257580: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x257580u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_257584:
    // 0x257584: 0x10afe8  .word       0x0010AFE8                   # mfsa        $s5 # 001007C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x257584u;
    SET_GPR_U32(ctx, 21, ctx->sa);
label_257588:
    // 0x257588: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x257588u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_25758c:
    // 0x25758c: 0x80076000  lb          $a3, 0x6000($zero)
    ctx->pc = 0x25758cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x6000u));
label_257590:
    // 0x257590: 0xfc  dsll32      $zero, $zero, 3
    ctx->pc = 0x257590u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 3));
label_257594:
    // 0x257594: 0x0  nop
    ctx->pc = 0x257594u;
    // NOP
label_257598:
    // 0x257598: 0xfe  dsrl32      $zero, $zero, 3
    ctx->pc = 0x257598u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
label_25759c:
    // 0x25759c: 0x0  nop
    ctx->pc = 0x25759cu;
    // NOP
label_2575a0:
    // 0x2575a0: 0xfd  .word       0x000000FD                   # INVALID     $zero, $zero, 0xFD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2575a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2575A0 raw=0x000000FD");
label_2575a4:
    // 0x2575a4: 0x0  nop
    ctx->pc = 0x2575a4u;
    // NOP
label_2575a8:
    // 0x2575a8: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2575a8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2575ac:
    // 0x2575ac: 0x0  nop
    ctx->pc = 0x2575acu;
    // NOP
label_2575b0:
    // 0x2575b0: 0x12c  .word       0x0000012C                   # dadd        $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2575b0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2575b4:
    // 0x2575b4: 0x0  nop
    ctx->pc = 0x2575b4u;
    // NOP
label_2575b8:
    // 0x2575b8: 0x8  jr          $zero
label_2575bc:
    if (ctx->pc == 0x2575BCu) {
        ctx->pc = 0x2575C0u;
        goto label_2575c0;
    }
    ctx->pc = 0x2575B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2575B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2575C0u;
label_2575c0:
    // 0x2575c0: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x2575c0u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x2575C0 raw=0x49497350");
label_2575c4:
    // 0x2575c4: 0x7062696c  .word       0x7062696C                   # INVALID     $v1, $v0, 0x696C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2575c4u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x2575C4 raw=0x7062696C");
label_2575c8:
    // 0x2575c8: 0x20206461  addi        $zero, $at, 0x6461
    ctx->pc = 0x2575c8u;
    // NOP (addi to $zero)
label_2575cc:
    // 0x2575cc: 0x30303532  andi        $s0, $at, 0x3532
    ctx->pc = 0x2575ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)13618);
label_2575d0:
    // 0x2575d0: 0x0  nop
    ctx->pc = 0x2575d0u;
    // NOP
label_2575d4:
    // 0x2575d4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2575d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2575D4 raw=0x00000001");
label_2575d8:
    // 0x2575d8: 0x271710  .word       0x00271710                   # mfhi        $v0 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2575d8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_2575dc:
    // 0x2575dc: 0x271708  .word       0x00271708                   # jr          $at # 00071700 <InstrIdType: CPU_SPECIAL>
label_2575e0:
    if (ctx->pc == 0x2575E0u) {
        ctx->pc = 0x2575E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575DCu;
        // 0x2575e0: 0x2716f8  .word       0x002716F8                   # dsll        $v0, $a3, 27 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << 27);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2575E4u;
        goto label_2575e4;
    }
    ctx->pc = 0x2575DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2575E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575DCu;
        // 0x2575e0: 0x2716f8  .word       0x002716F8                   # dsll        $v0, $a3, 27 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << 27);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2575DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2575E4u;
label_2575e4:
    // 0x2575e4: 0x271708  .word       0x00271708                   # jr          $at # 00071700 <InstrIdType: CPU_SPECIAL>
label_2575e8:
    if (ctx->pc == 0x2575E8u) {
        ctx->pc = 0x2575E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575E4u;
        // 0x2575e8: 0x271708  .word       0x00271708                   # jr          $at # 00071700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2575ECu;
        goto label_2575ec;
    }
    ctx->pc = 0x2575E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x2575E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575E4u;
        // 0x2575e8: 0x271708  .word       0x00271708                   # jr          $at # 00071700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2575E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2575ECu;
label_2575ec:
    // 0x2575ec: 0x2716f0  tge         $at, $a3, 91
    ctx->pc = 0x2575ecu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_2575f0:
    // 0x2575f0: 0x2716e8  .word       0x002716E8                   # mfsa        $v0 # 002706C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2575f0u;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_2575f4:
    // 0x2575f4: 0x2716e0  .word       0x002716E0                   # add         $v0, $at, $a3 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2575f4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_2575f8:
    // 0x2575f8: 0x271730  tge         $at, $a3, 92
    ctx->pc = 0x2575f8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_2575fc:
    // 0x2575fc: 0x271728  .word       0x00271728                   # mfsa        $v0 # 00270700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2575fcu;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_257600:
    // 0x257600: 0x271720  .word       0x00271720                   # add         $v0, $at, $a3 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x257600u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_257604:
    // 0x257604: 0x0  nop
    ctx->pc = 0x257604u;
    // NOP
label_257608:
    // 0x257608: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x257608u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x257608 raw=0x49497350");
label_25760c:
    // 0x25760c: 0x6d62696c  ldr         $v0, 0x696C($t3)
    ctx->pc = 0x25760cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_257610:
    // 0x257610: 0x20202063  addi        $zero, $at, 0x2063
    ctx->pc = 0x257610u;
    // NOP (addi to $zero)
label_257614:
    // 0x257614: 0x30303532  andi        $s0, $at, 0x3532
    ctx->pc = 0x257614u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)13618);
    ctx->pc = 0x257618u;
}
