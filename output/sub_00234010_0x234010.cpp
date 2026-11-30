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

// Function: sub_00234010
// Address: 0x234010 - 0x234b70
void sub_00234010_0x234010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234010_0x234010");
#endif

    switch (ctx->pc) {
        case 0x234010u: goto label_234010;
        case 0x234014u: goto label_234014;
        case 0x234018u: goto label_234018;
        case 0x23401cu: goto label_23401c;
        case 0x234020u: goto label_234020;
        case 0x234024u: goto label_234024;
        case 0x234028u: goto label_234028;
        case 0x23402cu: goto label_23402c;
        case 0x234030u: goto label_234030;
        case 0x234034u: goto label_234034;
        case 0x234038u: goto label_234038;
        case 0x23403cu: goto label_23403c;
        case 0x234040u: goto label_234040;
        case 0x234044u: goto label_234044;
        case 0x234048u: goto label_234048;
        case 0x23404cu: goto label_23404c;
        case 0x234050u: goto label_234050;
        case 0x234054u: goto label_234054;
        case 0x234058u: goto label_234058;
        case 0x23405cu: goto label_23405c;
        case 0x234060u: goto label_234060;
        case 0x234064u: goto label_234064;
        case 0x234068u: goto label_234068;
        case 0x23406cu: goto label_23406c;
        case 0x234070u: goto label_234070;
        case 0x234074u: goto label_234074;
        case 0x234078u: goto label_234078;
        case 0x23407cu: goto label_23407c;
        case 0x234080u: goto label_234080;
        case 0x234084u: goto label_234084;
        case 0x234088u: goto label_234088;
        case 0x23408cu: goto label_23408c;
        case 0x234090u: goto label_234090;
        case 0x234094u: goto label_234094;
        case 0x234098u: goto label_234098;
        case 0x23409cu: goto label_23409c;
        case 0x2340a0u: goto label_2340a0;
        case 0x2340a4u: goto label_2340a4;
        case 0x2340a8u: goto label_2340a8;
        case 0x2340acu: goto label_2340ac;
        case 0x2340b0u: goto label_2340b0;
        case 0x2340b4u: goto label_2340b4;
        case 0x2340b8u: goto label_2340b8;
        case 0x2340bcu: goto label_2340bc;
        case 0x2340c0u: goto label_2340c0;
        case 0x2340c4u: goto label_2340c4;
        case 0x2340c8u: goto label_2340c8;
        case 0x2340ccu: goto label_2340cc;
        case 0x2340d0u: goto label_2340d0;
        case 0x2340d4u: goto label_2340d4;
        case 0x2340d8u: goto label_2340d8;
        case 0x2340dcu: goto label_2340dc;
        case 0x2340e0u: goto label_2340e0;
        case 0x2340e4u: goto label_2340e4;
        case 0x2340e8u: goto label_2340e8;
        case 0x2340ecu: goto label_2340ec;
        case 0x2340f0u: goto label_2340f0;
        case 0x2340f4u: goto label_2340f4;
        case 0x2340f8u: goto label_2340f8;
        case 0x2340fcu: goto label_2340fc;
        case 0x234100u: goto label_234100;
        case 0x234104u: goto label_234104;
        case 0x234108u: goto label_234108;
        case 0x23410cu: goto label_23410c;
        case 0x234110u: goto label_234110;
        case 0x234114u: goto label_234114;
        case 0x234118u: goto label_234118;
        case 0x23411cu: goto label_23411c;
        case 0x234120u: goto label_234120;
        case 0x234124u: goto label_234124;
        case 0x234128u: goto label_234128;
        case 0x23412cu: goto label_23412c;
        case 0x234130u: goto label_234130;
        case 0x234134u: goto label_234134;
        case 0x234138u: goto label_234138;
        case 0x23413cu: goto label_23413c;
        case 0x234140u: goto label_234140;
        case 0x234144u: goto label_234144;
        case 0x234148u: goto label_234148;
        case 0x23414cu: goto label_23414c;
        case 0x234150u: goto label_234150;
        case 0x234154u: goto label_234154;
        case 0x234158u: goto label_234158;
        case 0x23415cu: goto label_23415c;
        case 0x234160u: goto label_234160;
        case 0x234164u: goto label_234164;
        case 0x234168u: goto label_234168;
        case 0x23416cu: goto label_23416c;
        case 0x234170u: goto label_234170;
        case 0x234174u: goto label_234174;
        case 0x234178u: goto label_234178;
        case 0x23417cu: goto label_23417c;
        case 0x234180u: goto label_234180;
        case 0x234184u: goto label_234184;
        case 0x234188u: goto label_234188;
        case 0x23418cu: goto label_23418c;
        case 0x234190u: goto label_234190;
        case 0x234194u: goto label_234194;
        case 0x234198u: goto label_234198;
        case 0x23419cu: goto label_23419c;
        case 0x2341a0u: goto label_2341a0;
        case 0x2341a4u: goto label_2341a4;
        case 0x2341a8u: goto label_2341a8;
        case 0x2341acu: goto label_2341ac;
        case 0x2341b0u: goto label_2341b0;
        case 0x2341b4u: goto label_2341b4;
        case 0x2341b8u: goto label_2341b8;
        case 0x2341bcu: goto label_2341bc;
        case 0x2341c0u: goto label_2341c0;
        case 0x2341c4u: goto label_2341c4;
        case 0x2341c8u: goto label_2341c8;
        case 0x2341ccu: goto label_2341cc;
        case 0x2341d0u: goto label_2341d0;
        case 0x2341d4u: goto label_2341d4;
        case 0x2341d8u: goto label_2341d8;
        case 0x2341dcu: goto label_2341dc;
        case 0x2341e0u: goto label_2341e0;
        case 0x2341e4u: goto label_2341e4;
        case 0x2341e8u: goto label_2341e8;
        case 0x2341ecu: goto label_2341ec;
        case 0x2341f0u: goto label_2341f0;
        case 0x2341f4u: goto label_2341f4;
        case 0x2341f8u: goto label_2341f8;
        case 0x2341fcu: goto label_2341fc;
        case 0x234200u: goto label_234200;
        case 0x234204u: goto label_234204;
        case 0x234208u: goto label_234208;
        case 0x23420cu: goto label_23420c;
        case 0x234210u: goto label_234210;
        case 0x234214u: goto label_234214;
        case 0x234218u: goto label_234218;
        case 0x23421cu: goto label_23421c;
        case 0x234220u: goto label_234220;
        case 0x234224u: goto label_234224;
        case 0x234228u: goto label_234228;
        case 0x23422cu: goto label_23422c;
        case 0x234230u: goto label_234230;
        case 0x234234u: goto label_234234;
        case 0x234238u: goto label_234238;
        case 0x23423cu: goto label_23423c;
        case 0x234240u: goto label_234240;
        case 0x234244u: goto label_234244;
        case 0x234248u: goto label_234248;
        case 0x23424cu: goto label_23424c;
        case 0x234250u: goto label_234250;
        case 0x234254u: goto label_234254;
        case 0x234258u: goto label_234258;
        case 0x23425cu: goto label_23425c;
        case 0x234260u: goto label_234260;
        case 0x234264u: goto label_234264;
        case 0x234268u: goto label_234268;
        case 0x23426cu: goto label_23426c;
        case 0x234270u: goto label_234270;
        case 0x234274u: goto label_234274;
        case 0x234278u: goto label_234278;
        case 0x23427cu: goto label_23427c;
        case 0x234280u: goto label_234280;
        case 0x234284u: goto label_234284;
        case 0x234288u: goto label_234288;
        case 0x23428cu: goto label_23428c;
        case 0x234290u: goto label_234290;
        case 0x234294u: goto label_234294;
        case 0x234298u: goto label_234298;
        case 0x23429cu: goto label_23429c;
        case 0x2342a0u: goto label_2342a0;
        case 0x2342a4u: goto label_2342a4;
        case 0x2342a8u: goto label_2342a8;
        case 0x2342acu: goto label_2342ac;
        case 0x2342b0u: goto label_2342b0;
        case 0x2342b4u: goto label_2342b4;
        case 0x2342b8u: goto label_2342b8;
        case 0x2342bcu: goto label_2342bc;
        case 0x2342c0u: goto label_2342c0;
        case 0x2342c4u: goto label_2342c4;
        case 0x2342c8u: goto label_2342c8;
        case 0x2342ccu: goto label_2342cc;
        case 0x2342d0u: goto label_2342d0;
        case 0x2342d4u: goto label_2342d4;
        case 0x2342d8u: goto label_2342d8;
        case 0x2342dcu: goto label_2342dc;
        case 0x2342e0u: goto label_2342e0;
        case 0x2342e4u: goto label_2342e4;
        case 0x2342e8u: goto label_2342e8;
        case 0x2342ecu: goto label_2342ec;
        case 0x2342f0u: goto label_2342f0;
        case 0x2342f4u: goto label_2342f4;
        case 0x2342f8u: goto label_2342f8;
        case 0x2342fcu: goto label_2342fc;
        case 0x234300u: goto label_234300;
        case 0x234304u: goto label_234304;
        case 0x234308u: goto label_234308;
        case 0x23430cu: goto label_23430c;
        case 0x234310u: goto label_234310;
        case 0x234314u: goto label_234314;
        case 0x234318u: goto label_234318;
        case 0x23431cu: goto label_23431c;
        case 0x234320u: goto label_234320;
        case 0x234324u: goto label_234324;
        case 0x234328u: goto label_234328;
        case 0x23432cu: goto label_23432c;
        case 0x234330u: goto label_234330;
        case 0x234334u: goto label_234334;
        case 0x234338u: goto label_234338;
        case 0x23433cu: goto label_23433c;
        case 0x234340u: goto label_234340;
        case 0x234344u: goto label_234344;
        case 0x234348u: goto label_234348;
        case 0x23434cu: goto label_23434c;
        case 0x234350u: goto label_234350;
        case 0x234354u: goto label_234354;
        case 0x234358u: goto label_234358;
        case 0x23435cu: goto label_23435c;
        case 0x234360u: goto label_234360;
        case 0x234364u: goto label_234364;
        case 0x234368u: goto label_234368;
        case 0x23436cu: goto label_23436c;
        case 0x234370u: goto label_234370;
        case 0x234374u: goto label_234374;
        case 0x234378u: goto label_234378;
        case 0x23437cu: goto label_23437c;
        case 0x234380u: goto label_234380;
        case 0x234384u: goto label_234384;
        case 0x234388u: goto label_234388;
        case 0x23438cu: goto label_23438c;
        case 0x234390u: goto label_234390;
        case 0x234394u: goto label_234394;
        case 0x234398u: goto label_234398;
        case 0x23439cu: goto label_23439c;
        case 0x2343a0u: goto label_2343a0;
        case 0x2343a4u: goto label_2343a4;
        case 0x2343a8u: goto label_2343a8;
        case 0x2343acu: goto label_2343ac;
        case 0x2343b0u: goto label_2343b0;
        case 0x2343b4u: goto label_2343b4;
        case 0x2343b8u: goto label_2343b8;
        case 0x2343bcu: goto label_2343bc;
        case 0x2343c0u: goto label_2343c0;
        case 0x2343c4u: goto label_2343c4;
        case 0x2343c8u: goto label_2343c8;
        case 0x2343ccu: goto label_2343cc;
        case 0x2343d0u: goto label_2343d0;
        case 0x2343d4u: goto label_2343d4;
        case 0x2343d8u: goto label_2343d8;
        case 0x2343dcu: goto label_2343dc;
        case 0x2343e0u: goto label_2343e0;
        case 0x2343e4u: goto label_2343e4;
        case 0x2343e8u: goto label_2343e8;
        case 0x2343ecu: goto label_2343ec;
        case 0x2343f0u: goto label_2343f0;
        case 0x2343f4u: goto label_2343f4;
        case 0x2343f8u: goto label_2343f8;
        case 0x2343fcu: goto label_2343fc;
        case 0x234400u: goto label_234400;
        case 0x234404u: goto label_234404;
        case 0x234408u: goto label_234408;
        case 0x23440cu: goto label_23440c;
        case 0x234410u: goto label_234410;
        case 0x234414u: goto label_234414;
        case 0x234418u: goto label_234418;
        case 0x23441cu: goto label_23441c;
        case 0x234420u: goto label_234420;
        case 0x234424u: goto label_234424;
        case 0x234428u: goto label_234428;
        case 0x23442cu: goto label_23442c;
        case 0x234430u: goto label_234430;
        case 0x234434u: goto label_234434;
        case 0x234438u: goto label_234438;
        case 0x23443cu: goto label_23443c;
        case 0x234440u: goto label_234440;
        case 0x234444u: goto label_234444;
        case 0x234448u: goto label_234448;
        case 0x23444cu: goto label_23444c;
        case 0x234450u: goto label_234450;
        case 0x234454u: goto label_234454;
        case 0x234458u: goto label_234458;
        case 0x23445cu: goto label_23445c;
        case 0x234460u: goto label_234460;
        case 0x234464u: goto label_234464;
        case 0x234468u: goto label_234468;
        case 0x23446cu: goto label_23446c;
        case 0x234470u: goto label_234470;
        case 0x234474u: goto label_234474;
        case 0x234478u: goto label_234478;
        case 0x23447cu: goto label_23447c;
        case 0x234480u: goto label_234480;
        case 0x234484u: goto label_234484;
        case 0x234488u: goto label_234488;
        case 0x23448cu: goto label_23448c;
        case 0x234490u: goto label_234490;
        case 0x234494u: goto label_234494;
        case 0x234498u: goto label_234498;
        case 0x23449cu: goto label_23449c;
        case 0x2344a0u: goto label_2344a0;
        case 0x2344a4u: goto label_2344a4;
        case 0x2344a8u: goto label_2344a8;
        case 0x2344acu: goto label_2344ac;
        case 0x2344b0u: goto label_2344b0;
        case 0x2344b4u: goto label_2344b4;
        case 0x2344b8u: goto label_2344b8;
        case 0x2344bcu: goto label_2344bc;
        case 0x2344c0u: goto label_2344c0;
        case 0x2344c4u: goto label_2344c4;
        case 0x2344c8u: goto label_2344c8;
        case 0x2344ccu: goto label_2344cc;
        case 0x2344d0u: goto label_2344d0;
        case 0x2344d4u: goto label_2344d4;
        case 0x2344d8u: goto label_2344d8;
        case 0x2344dcu: goto label_2344dc;
        case 0x2344e0u: goto label_2344e0;
        case 0x2344e4u: goto label_2344e4;
        case 0x2344e8u: goto label_2344e8;
        case 0x2344ecu: goto label_2344ec;
        case 0x2344f0u: goto label_2344f0;
        case 0x2344f4u: goto label_2344f4;
        case 0x2344f8u: goto label_2344f8;
        case 0x2344fcu: goto label_2344fc;
        case 0x234500u: goto label_234500;
        case 0x234504u: goto label_234504;
        case 0x234508u: goto label_234508;
        case 0x23450cu: goto label_23450c;
        case 0x234510u: goto label_234510;
        case 0x234514u: goto label_234514;
        case 0x234518u: goto label_234518;
        case 0x23451cu: goto label_23451c;
        case 0x234520u: goto label_234520;
        case 0x234524u: goto label_234524;
        case 0x234528u: goto label_234528;
        case 0x23452cu: goto label_23452c;
        case 0x234530u: goto label_234530;
        case 0x234534u: goto label_234534;
        case 0x234538u: goto label_234538;
        case 0x23453cu: goto label_23453c;
        case 0x234540u: goto label_234540;
        case 0x234544u: goto label_234544;
        case 0x234548u: goto label_234548;
        case 0x23454cu: goto label_23454c;
        case 0x234550u: goto label_234550;
        case 0x234554u: goto label_234554;
        case 0x234558u: goto label_234558;
        case 0x23455cu: goto label_23455c;
        case 0x234560u: goto label_234560;
        case 0x234564u: goto label_234564;
        case 0x234568u: goto label_234568;
        case 0x23456cu: goto label_23456c;
        case 0x234570u: goto label_234570;
        case 0x234574u: goto label_234574;
        case 0x234578u: goto label_234578;
        case 0x23457cu: goto label_23457c;
        case 0x234580u: goto label_234580;
        case 0x234584u: goto label_234584;
        case 0x234588u: goto label_234588;
        case 0x23458cu: goto label_23458c;
        case 0x234590u: goto label_234590;
        case 0x234594u: goto label_234594;
        case 0x234598u: goto label_234598;
        case 0x23459cu: goto label_23459c;
        case 0x2345a0u: goto label_2345a0;
        case 0x2345a4u: goto label_2345a4;
        case 0x2345a8u: goto label_2345a8;
        case 0x2345acu: goto label_2345ac;
        case 0x2345b0u: goto label_2345b0;
        case 0x2345b4u: goto label_2345b4;
        case 0x2345b8u: goto label_2345b8;
        case 0x2345bcu: goto label_2345bc;
        case 0x2345c0u: goto label_2345c0;
        case 0x2345c4u: goto label_2345c4;
        case 0x2345c8u: goto label_2345c8;
        case 0x2345ccu: goto label_2345cc;
        case 0x2345d0u: goto label_2345d0;
        case 0x2345d4u: goto label_2345d4;
        case 0x2345d8u: goto label_2345d8;
        case 0x2345dcu: goto label_2345dc;
        case 0x2345e0u: goto label_2345e0;
        case 0x2345e4u: goto label_2345e4;
        case 0x2345e8u: goto label_2345e8;
        case 0x2345ecu: goto label_2345ec;
        case 0x2345f0u: goto label_2345f0;
        case 0x2345f4u: goto label_2345f4;
        case 0x2345f8u: goto label_2345f8;
        case 0x2345fcu: goto label_2345fc;
        case 0x234600u: goto label_234600;
        case 0x234604u: goto label_234604;
        case 0x234608u: goto label_234608;
        case 0x23460cu: goto label_23460c;
        case 0x234610u: goto label_234610;
        case 0x234614u: goto label_234614;
        case 0x234618u: goto label_234618;
        case 0x23461cu: goto label_23461c;
        case 0x234620u: goto label_234620;
        case 0x234624u: goto label_234624;
        case 0x234628u: goto label_234628;
        case 0x23462cu: goto label_23462c;
        case 0x234630u: goto label_234630;
        case 0x234634u: goto label_234634;
        case 0x234638u: goto label_234638;
        case 0x23463cu: goto label_23463c;
        case 0x234640u: goto label_234640;
        case 0x234644u: goto label_234644;
        case 0x234648u: goto label_234648;
        case 0x23464cu: goto label_23464c;
        case 0x234650u: goto label_234650;
        case 0x234654u: goto label_234654;
        case 0x234658u: goto label_234658;
        case 0x23465cu: goto label_23465c;
        case 0x234660u: goto label_234660;
        case 0x234664u: goto label_234664;
        case 0x234668u: goto label_234668;
        case 0x23466cu: goto label_23466c;
        case 0x234670u: goto label_234670;
        case 0x234674u: goto label_234674;
        case 0x234678u: goto label_234678;
        case 0x23467cu: goto label_23467c;
        case 0x234680u: goto label_234680;
        case 0x234684u: goto label_234684;
        case 0x234688u: goto label_234688;
        case 0x23468cu: goto label_23468c;
        case 0x234690u: goto label_234690;
        case 0x234694u: goto label_234694;
        case 0x234698u: goto label_234698;
        case 0x23469cu: goto label_23469c;
        case 0x2346a0u: goto label_2346a0;
        case 0x2346a4u: goto label_2346a4;
        case 0x2346a8u: goto label_2346a8;
        case 0x2346acu: goto label_2346ac;
        case 0x2346b0u: goto label_2346b0;
        case 0x2346b4u: goto label_2346b4;
        case 0x2346b8u: goto label_2346b8;
        case 0x2346bcu: goto label_2346bc;
        case 0x2346c0u: goto label_2346c0;
        case 0x2346c4u: goto label_2346c4;
        case 0x2346c8u: goto label_2346c8;
        case 0x2346ccu: goto label_2346cc;
        case 0x2346d0u: goto label_2346d0;
        case 0x2346d4u: goto label_2346d4;
        case 0x2346d8u: goto label_2346d8;
        case 0x2346dcu: goto label_2346dc;
        case 0x2346e0u: goto label_2346e0;
        case 0x2346e4u: goto label_2346e4;
        case 0x2346e8u: goto label_2346e8;
        case 0x2346ecu: goto label_2346ec;
        case 0x2346f0u: goto label_2346f0;
        case 0x2346f4u: goto label_2346f4;
        case 0x2346f8u: goto label_2346f8;
        case 0x2346fcu: goto label_2346fc;
        case 0x234700u: goto label_234700;
        case 0x234704u: goto label_234704;
        case 0x234708u: goto label_234708;
        case 0x23470cu: goto label_23470c;
        case 0x234710u: goto label_234710;
        case 0x234714u: goto label_234714;
        case 0x234718u: goto label_234718;
        case 0x23471cu: goto label_23471c;
        case 0x234720u: goto label_234720;
        case 0x234724u: goto label_234724;
        case 0x234728u: goto label_234728;
        case 0x23472cu: goto label_23472c;
        case 0x234730u: goto label_234730;
        case 0x234734u: goto label_234734;
        case 0x234738u: goto label_234738;
        case 0x23473cu: goto label_23473c;
        case 0x234740u: goto label_234740;
        case 0x234744u: goto label_234744;
        case 0x234748u: goto label_234748;
        case 0x23474cu: goto label_23474c;
        case 0x234750u: goto label_234750;
        case 0x234754u: goto label_234754;
        case 0x234758u: goto label_234758;
        case 0x23475cu: goto label_23475c;
        case 0x234760u: goto label_234760;
        case 0x234764u: goto label_234764;
        case 0x234768u: goto label_234768;
        case 0x23476cu: goto label_23476c;
        case 0x234770u: goto label_234770;
        case 0x234774u: goto label_234774;
        case 0x234778u: goto label_234778;
        case 0x23477cu: goto label_23477c;
        case 0x234780u: goto label_234780;
        case 0x234784u: goto label_234784;
        case 0x234788u: goto label_234788;
        case 0x23478cu: goto label_23478c;
        case 0x234790u: goto label_234790;
        case 0x234794u: goto label_234794;
        case 0x234798u: goto label_234798;
        case 0x23479cu: goto label_23479c;
        case 0x2347a0u: goto label_2347a0;
        case 0x2347a4u: goto label_2347a4;
        case 0x2347a8u: goto label_2347a8;
        case 0x2347acu: goto label_2347ac;
        case 0x2347b0u: goto label_2347b0;
        case 0x2347b4u: goto label_2347b4;
        case 0x2347b8u: goto label_2347b8;
        case 0x2347bcu: goto label_2347bc;
        case 0x2347c0u: goto label_2347c0;
        case 0x2347c4u: goto label_2347c4;
        case 0x2347c8u: goto label_2347c8;
        case 0x2347ccu: goto label_2347cc;
        case 0x2347d0u: goto label_2347d0;
        case 0x2347d4u: goto label_2347d4;
        case 0x2347d8u: goto label_2347d8;
        case 0x2347dcu: goto label_2347dc;
        case 0x2347e0u: goto label_2347e0;
        case 0x2347e4u: goto label_2347e4;
        case 0x2347e8u: goto label_2347e8;
        case 0x2347ecu: goto label_2347ec;
        case 0x2347f0u: goto label_2347f0;
        case 0x2347f4u: goto label_2347f4;
        case 0x2347f8u: goto label_2347f8;
        case 0x2347fcu: goto label_2347fc;
        case 0x234800u: goto label_234800;
        case 0x234804u: goto label_234804;
        case 0x234808u: goto label_234808;
        case 0x23480cu: goto label_23480c;
        case 0x234810u: goto label_234810;
        case 0x234814u: goto label_234814;
        case 0x234818u: goto label_234818;
        case 0x23481cu: goto label_23481c;
        case 0x234820u: goto label_234820;
        case 0x234824u: goto label_234824;
        case 0x234828u: goto label_234828;
        case 0x23482cu: goto label_23482c;
        case 0x234830u: goto label_234830;
        case 0x234834u: goto label_234834;
        case 0x234838u: goto label_234838;
        case 0x23483cu: goto label_23483c;
        case 0x234840u: goto label_234840;
        case 0x234844u: goto label_234844;
        case 0x234848u: goto label_234848;
        case 0x23484cu: goto label_23484c;
        case 0x234850u: goto label_234850;
        case 0x234854u: goto label_234854;
        case 0x234858u: goto label_234858;
        case 0x23485cu: goto label_23485c;
        case 0x234860u: goto label_234860;
        case 0x234864u: goto label_234864;
        case 0x234868u: goto label_234868;
        case 0x23486cu: goto label_23486c;
        case 0x234870u: goto label_234870;
        case 0x234874u: goto label_234874;
        case 0x234878u: goto label_234878;
        case 0x23487cu: goto label_23487c;
        case 0x234880u: goto label_234880;
        case 0x234884u: goto label_234884;
        case 0x234888u: goto label_234888;
        case 0x23488cu: goto label_23488c;
        case 0x234890u: goto label_234890;
        case 0x234894u: goto label_234894;
        case 0x234898u: goto label_234898;
        case 0x23489cu: goto label_23489c;
        case 0x2348a0u: goto label_2348a0;
        case 0x2348a4u: goto label_2348a4;
        case 0x2348a8u: goto label_2348a8;
        case 0x2348acu: goto label_2348ac;
        case 0x2348b0u: goto label_2348b0;
        case 0x2348b4u: goto label_2348b4;
        case 0x2348b8u: goto label_2348b8;
        case 0x2348bcu: goto label_2348bc;
        case 0x2348c0u: goto label_2348c0;
        case 0x2348c4u: goto label_2348c4;
        case 0x2348c8u: goto label_2348c8;
        case 0x2348ccu: goto label_2348cc;
        case 0x2348d0u: goto label_2348d0;
        case 0x2348d4u: goto label_2348d4;
        case 0x2348d8u: goto label_2348d8;
        case 0x2348dcu: goto label_2348dc;
        case 0x2348e0u: goto label_2348e0;
        case 0x2348e4u: goto label_2348e4;
        case 0x2348e8u: goto label_2348e8;
        case 0x2348ecu: goto label_2348ec;
        case 0x2348f0u: goto label_2348f0;
        case 0x2348f4u: goto label_2348f4;
        case 0x2348f8u: goto label_2348f8;
        case 0x2348fcu: goto label_2348fc;
        case 0x234900u: goto label_234900;
        case 0x234904u: goto label_234904;
        case 0x234908u: goto label_234908;
        case 0x23490cu: goto label_23490c;
        case 0x234910u: goto label_234910;
        case 0x234914u: goto label_234914;
        case 0x234918u: goto label_234918;
        case 0x23491cu: goto label_23491c;
        case 0x234920u: goto label_234920;
        case 0x234924u: goto label_234924;
        case 0x234928u: goto label_234928;
        case 0x23492cu: goto label_23492c;
        case 0x234930u: goto label_234930;
        case 0x234934u: goto label_234934;
        case 0x234938u: goto label_234938;
        case 0x23493cu: goto label_23493c;
        case 0x234940u: goto label_234940;
        case 0x234944u: goto label_234944;
        case 0x234948u: goto label_234948;
        case 0x23494cu: goto label_23494c;
        case 0x234950u: goto label_234950;
        case 0x234954u: goto label_234954;
        case 0x234958u: goto label_234958;
        case 0x23495cu: goto label_23495c;
        case 0x234960u: goto label_234960;
        case 0x234964u: goto label_234964;
        case 0x234968u: goto label_234968;
        case 0x23496cu: goto label_23496c;
        case 0x234970u: goto label_234970;
        case 0x234974u: goto label_234974;
        case 0x234978u: goto label_234978;
        case 0x23497cu: goto label_23497c;
        case 0x234980u: goto label_234980;
        case 0x234984u: goto label_234984;
        case 0x234988u: goto label_234988;
        case 0x23498cu: goto label_23498c;
        case 0x234990u: goto label_234990;
        case 0x234994u: goto label_234994;
        case 0x234998u: goto label_234998;
        case 0x23499cu: goto label_23499c;
        case 0x2349a0u: goto label_2349a0;
        case 0x2349a4u: goto label_2349a4;
        case 0x2349a8u: goto label_2349a8;
        case 0x2349acu: goto label_2349ac;
        case 0x2349b0u: goto label_2349b0;
        case 0x2349b4u: goto label_2349b4;
        case 0x2349b8u: goto label_2349b8;
        case 0x2349bcu: goto label_2349bc;
        case 0x2349c0u: goto label_2349c0;
        case 0x2349c4u: goto label_2349c4;
        case 0x2349c8u: goto label_2349c8;
        case 0x2349ccu: goto label_2349cc;
        case 0x2349d0u: goto label_2349d0;
        case 0x2349d4u: goto label_2349d4;
        case 0x2349d8u: goto label_2349d8;
        case 0x2349dcu: goto label_2349dc;
        case 0x2349e0u: goto label_2349e0;
        case 0x2349e4u: goto label_2349e4;
        case 0x2349e8u: goto label_2349e8;
        case 0x2349ecu: goto label_2349ec;
        case 0x2349f0u: goto label_2349f0;
        case 0x2349f4u: goto label_2349f4;
        case 0x2349f8u: goto label_2349f8;
        case 0x2349fcu: goto label_2349fc;
        case 0x234a00u: goto label_234a00;
        case 0x234a04u: goto label_234a04;
        case 0x234a08u: goto label_234a08;
        case 0x234a0cu: goto label_234a0c;
        case 0x234a10u: goto label_234a10;
        case 0x234a14u: goto label_234a14;
        case 0x234a18u: goto label_234a18;
        case 0x234a1cu: goto label_234a1c;
        case 0x234a20u: goto label_234a20;
        case 0x234a24u: goto label_234a24;
        case 0x234a28u: goto label_234a28;
        case 0x234a2cu: goto label_234a2c;
        case 0x234a30u: goto label_234a30;
        case 0x234a34u: goto label_234a34;
        case 0x234a38u: goto label_234a38;
        case 0x234a3cu: goto label_234a3c;
        case 0x234a40u: goto label_234a40;
        case 0x234a44u: goto label_234a44;
        case 0x234a48u: goto label_234a48;
        case 0x234a4cu: goto label_234a4c;
        case 0x234a50u: goto label_234a50;
        case 0x234a54u: goto label_234a54;
        case 0x234a58u: goto label_234a58;
        case 0x234a5cu: goto label_234a5c;
        case 0x234a60u: goto label_234a60;
        case 0x234a64u: goto label_234a64;
        case 0x234a68u: goto label_234a68;
        case 0x234a6cu: goto label_234a6c;
        case 0x234a70u: goto label_234a70;
        case 0x234a74u: goto label_234a74;
        case 0x234a78u: goto label_234a78;
        case 0x234a7cu: goto label_234a7c;
        case 0x234a80u: goto label_234a80;
        case 0x234a84u: goto label_234a84;
        case 0x234a88u: goto label_234a88;
        case 0x234a8cu: goto label_234a8c;
        case 0x234a90u: goto label_234a90;
        case 0x234a94u: goto label_234a94;
        case 0x234a98u: goto label_234a98;
        case 0x234a9cu: goto label_234a9c;
        case 0x234aa0u: goto label_234aa0;
        case 0x234aa4u: goto label_234aa4;
        case 0x234aa8u: goto label_234aa8;
        case 0x234aacu: goto label_234aac;
        case 0x234ab0u: goto label_234ab0;
        case 0x234ab4u: goto label_234ab4;
        case 0x234ab8u: goto label_234ab8;
        case 0x234abcu: goto label_234abc;
        case 0x234ac0u: goto label_234ac0;
        case 0x234ac4u: goto label_234ac4;
        case 0x234ac8u: goto label_234ac8;
        case 0x234accu: goto label_234acc;
        case 0x234ad0u: goto label_234ad0;
        case 0x234ad4u: goto label_234ad4;
        case 0x234ad8u: goto label_234ad8;
        case 0x234adcu: goto label_234adc;
        case 0x234ae0u: goto label_234ae0;
        case 0x234ae4u: goto label_234ae4;
        case 0x234ae8u: goto label_234ae8;
        case 0x234aecu: goto label_234aec;
        case 0x234af0u: goto label_234af0;
        case 0x234af4u: goto label_234af4;
        case 0x234af8u: goto label_234af8;
        case 0x234afcu: goto label_234afc;
        case 0x234b00u: goto label_234b00;
        case 0x234b04u: goto label_234b04;
        case 0x234b08u: goto label_234b08;
        case 0x234b0cu: goto label_234b0c;
        case 0x234b10u: goto label_234b10;
        case 0x234b14u: goto label_234b14;
        case 0x234b18u: goto label_234b18;
        case 0x234b1cu: goto label_234b1c;
        case 0x234b20u: goto label_234b20;
        case 0x234b24u: goto label_234b24;
        case 0x234b28u: goto label_234b28;
        case 0x234b2cu: goto label_234b2c;
        case 0x234b30u: goto label_234b30;
        case 0x234b34u: goto label_234b34;
        case 0x234b38u: goto label_234b38;
        case 0x234b3cu: goto label_234b3c;
        case 0x234b40u: goto label_234b40;
        case 0x234b44u: goto label_234b44;
        case 0x234b48u: goto label_234b48;
        case 0x234b4cu: goto label_234b4c;
        case 0x234b50u: goto label_234b50;
        case 0x234b54u: goto label_234b54;
        case 0x234b58u: goto label_234b58;
        case 0x234b5cu: goto label_234b5c;
        case 0x234b60u: goto label_234b60;
        case 0x234b64u: goto label_234b64;
        case 0x234b68u: goto label_234b68;
        case 0x234b6cu: goto label_234b6c;
        default: break;
    }

    ctx->pc = 0x234010u;

label_234010:
    // 0x234010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x234010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_234014:
    // 0x234014: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x234014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_234018:
    // 0x234018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x234018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23401c:
    // 0x23401c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_234020:
    // 0x234020: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x234020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234024:
    // 0x234024: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234028:
    // 0x234028: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x234028u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23402c:
    // 0x23402c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23402cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_234030:
    // 0x234030: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234030u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234034:
    // 0x234034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234038:
    // 0x234038: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_23403c:
    if (ctx->pc == 0x23403Cu) {
        ctx->pc = 0x234040u;
        goto label_234040;
    }
    ctx->pc = 0x234038u;
    {
        const bool branch_taken_0x234038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234038) {
            ctx->pc = 0x234080u;
            goto label_234080;
        }
    }
    ctx->pc = 0x234040u;
label_234040:
    // 0x234040: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234044:
    // 0x234044: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234048:
    // 0x234048: 0x84420024  lh          $v0, 0x24($v0)
    ctx->pc = 0x234048u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
label_23404c:
    // 0x23404c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23404cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_234050:
    // 0x234050: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234050u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234054:
    // 0x234054: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x234054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_234058:
    // 0x234058: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x234058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_23405c:
    // 0x23405c: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x23405cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
label_234060:
    // 0x234060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x234060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_234064:
    // 0x234064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x234064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_234068:
    // 0x234068: 0x40f809  jalr        $v0
label_23406c:
    if (ctx->pc == 0x23406Cu) {
        ctx->pc = 0x234070u;
        goto label_234070;
    }
    ctx->pc = 0x234068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234070u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234068u, 0x234070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234070u;
label_234070:
    // 0x234070: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x234070u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_234074:
    // 0x234074: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x234074u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_234078:
    // 0x234078: 0x1000001c  b           . + 4 + (0x1C << 2)
label_23407c:
    if (ctx->pc == 0x23407Cu) {
        ctx->pc = 0x234080u;
        goto label_234080;
    }
    ctx->pc = 0x234078u;
    {
        const bool branch_taken_0x234078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234078) {
            ctx->pc = 0x2340ECu;
            goto label_2340ec;
        }
    }
    ctx->pc = 0x234080u;
label_234080:
    // 0x234080: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x234080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234084:
    // 0x234084: 0x10000014  b           . + 4 + (0x14 << 2)
label_234088:
    if (ctx->pc == 0x234088u) {
        ctx->pc = 0x23408Cu;
        goto label_23408c;
    }
    ctx->pc = 0x234084u;
    {
        const bool branch_taken_0x234084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234084) {
            ctx->pc = 0x2340D8u;
            goto label_2340d8;
        }
    }
    ctx->pc = 0x23408Cu;
label_23408c:
    // 0x23408c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23408cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
label_234090:
    // 0x234090: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234090u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234094:
    // 0x234094: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x234094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_234098:
    // 0x234098: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x234098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_23409c:
    // 0x23409c: 0x2442f0b0  addiu       $v0, $v0, -0xF50
    ctx->pc = 0x23409cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963376));
label_2340a0:
    // 0x2340a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2340a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2340a4:
    // 0x2340a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2340a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2340a8:
    // 0x2340a8: 0x40f809  jalr        $v0
label_2340ac:
    if (ctx->pc == 0x2340ACu) {
        ctx->pc = 0x2340B0u;
        goto label_2340b0;
    }
    ctx->pc = 0x2340A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2340B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2340A8u, 0x2340B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2340B0u;
label_2340b0:
    // 0x2340b0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2340b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_2340b4:
    // 0x2340b4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2340b4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2340b8:
    // 0x2340b8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2340b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
label_2340bc:
    // 0x2340bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2340bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2340c0:
    // 0x2340c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2340c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2340c4:
    // 0x2340c4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2340c8:
    if (ctx->pc == 0x2340C8u) {
        ctx->pc = 0x2340CCu;
        goto label_2340cc;
    }
    ctx->pc = 0x2340C4u;
    {
        const bool branch_taken_0x2340c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2340c4) {
            ctx->pc = 0x2340ECu;
            goto label_2340ec;
        }
    }
    ctx->pc = 0x2340CCu;
label_2340cc:
    // 0x2340cc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2340ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2340d0:
    // 0x2340d0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2340d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_2340d4:
    // 0x2340d4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2340d4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2340d8:
    // 0x2340d8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2340d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
label_2340dc:
    // 0x2340dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2340dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2340e0:
    // 0x2340e0: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2340e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_2340e4:
    // 0x2340e4: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_2340e8:
    if (ctx->pc == 0x2340E8u) {
        ctx->pc = 0x2340ECu;
        goto label_2340ec;
    }
    ctx->pc = 0x2340E4u;
    {
        const bool branch_taken_0x2340e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2340e4) {
            ctx->pc = 0x23408Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23408c;
        }
    }
    ctx->pc = 0x2340ECu;
label_2340ec:
    // 0x2340ec: 0x0  nop
    ctx->pc = 0x2340ecu;
    // NOP
label_2340f0:
    // 0x2340f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2340f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2340f4:
    // 0x2340f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2340f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2340f8:
    // 0x2340f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2340f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2340fc:
    // 0x2340fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2340fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_234100:
    // 0x234100: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x234100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_234104:
    // 0x234104: 0x3e00008  jr          $ra
label_234108:
    if (ctx->pc == 0x234108u) {
        ctx->pc = 0x23410Cu;
        goto label_23410c;
    }
    ctx->pc = 0x234104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23410Cu;
label_23410c:
    // 0x23410c: 0x0  nop
    ctx->pc = 0x23410cu;
    // NOP
label_234110:
    // 0x234110: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x234110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_234114:
    // 0x234114: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x234114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_234118:
    // 0x234118: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x234118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_23411c:
    // 0x23411c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23411cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_234120:
    // 0x234120: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x234120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_234124:
    // 0x234124: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x234124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_234128:
    // 0x234128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x234128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23412c:
    // 0x23412c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_234130:
    // 0x234130: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x234130u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234134:
    // 0x234134: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x234134u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234138:
    // 0x234138: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x234138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23413c:
    // 0x23413c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23413cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_234140:
    // 0x234140: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x234140u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_234144:
    // 0x234144: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234148:
    // 0x234148: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_23414c:
    // 0x23414c: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x23414cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
label_234150:
    // 0x234150: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234154:
    // 0x234154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234158:
    // 0x234158: 0x14620089  bne         $v1, $v0, . + 4 + (0x89 << 2)
label_23415c:
    if (ctx->pc == 0x23415Cu) {
        ctx->pc = 0x234160u;
        goto label_234160;
    }
    ctx->pc = 0x234158u;
    {
        const bool branch_taken_0x234158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234158) {
            ctx->pc = 0x234380u;
            goto label_234380;
        }
    }
    ctx->pc = 0x234160u;
label_234160:
    // 0x234160: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234164:
    // 0x234164: 0x94420048  lhu         $v0, 0x48($v0)
    ctx->pc = 0x234164u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_234168:
    // 0x234168: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x234168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_23416c:
    // 0x23416c: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
label_234170:
    if (ctx->pc == 0x234170u) {
        ctx->pc = 0x234174u;
        goto label_234174;
    }
    ctx->pc = 0x23416Cu;
    {
        const bool branch_taken_0x23416c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23416c) {
            ctx->pc = 0x234380u;
            goto label_234380;
        }
    }
    ctx->pc = 0x234174u;
label_234174:
    // 0x234174: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234178:
    // 0x234178: 0x9042004a  lbu         $v0, 0x4A($v0)
    ctx->pc = 0x234178u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 74)));
label_23417c:
    // 0x23417c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23417cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234180:
    // 0x234180: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234184:
    // 0x234184: 0x1462007e  bne         $v1, $v0, . + 4 + (0x7E << 2)
label_234188:
    if (ctx->pc == 0x234188u) {
        ctx->pc = 0x23418Cu;
        goto label_23418c;
    }
    ctx->pc = 0x234184u;
    {
        const bool branch_taken_0x234184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234184) {
            ctx->pc = 0x234380u;
            goto label_234380;
        }
    }
    ctx->pc = 0x23418Cu;
label_23418c:
    // 0x23418c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23418cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234190:
    // 0x234190: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234194:
    // 0x234194: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x234194u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_234198:
    // 0x234198: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x234198u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
label_23419c:
    // 0x23419c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23419cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_2341a0:
    // 0x2341a0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2341a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_2341a4:
    // 0x2341a4: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2341a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
label_2341a8:
    // 0x2341a8: 0xa7a2007e  sh          $v0, 0x7E($sp)
    ctx->pc = 0x2341a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 126), (uint16_t)GPR_U32(ctx, 2));
label_2341ac:
    // 0x2341ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2341acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2341b0:
    // 0x2341b0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2341b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_2341b4:
    // 0x2341b4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2341b4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2341b8:
    // 0x2341b8: 0x10000026  b           . + 4 + (0x26 << 2)
label_2341bc:
    if (ctx->pc == 0x2341BCu) {
        ctx->pc = 0x2341C0u;
        goto label_2341c0;
    }
    ctx->pc = 0x2341B8u;
    {
        const bool branch_taken_0x2341b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2341b8) {
            ctx->pc = 0x234254u;
            goto label_234254;
        }
    }
    ctx->pc = 0x2341C0u;
label_2341c0:
    // 0x2341c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2341c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2341c4:
    // 0x2341c4: 0x87a5007e  lh          $a1, 0x7E($sp)
    ctx->pc = 0x2341c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
label_2341c8:
    // 0x2341c8: 0xc086938  jal         func_21A4E0
label_2341cc:
    if (ctx->pc == 0x2341CCu) {
        ctx->pc = 0x2341D0u;
        goto label_2341d0;
    }
    ctx->pc = 0x2341C8u;
    SET_GPR_U32(ctx, 31, 0x2341D0u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2341C8u, 0x2341D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2341D0u;
label_2341d0:
    // 0x2341d0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2341d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2341d4:
    // 0x2341d4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2341d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_2341d8:
    // 0x2341d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2341d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2341dc:
    // 0x2341dc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_2341e0:
    if (ctx->pc == 0x2341E0u) {
        ctx->pc = 0x2341E4u;
        goto label_2341e4;
    }
    ctx->pc = 0x2341DCu;
    {
        const bool branch_taken_0x2341dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2341dc) {
            ctx->pc = 0x234244u;
            goto label_234244;
        }
    }
    ctx->pc = 0x2341E4u;
label_2341e4:
    // 0x2341e4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2341e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_2341e8:
    // 0x2341e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2341e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2341ec:
    // 0x2341ec: 0x87a2007c  lh          $v0, 0x7C($sp)
    ctx->pc = 0x2341ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
label_2341f0:
    // 0x2341f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2341f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_2341f4:
    // 0x2341f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2341f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2341f8:
    // 0x2341f8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_2341fc:
    if (ctx->pc == 0x2341FCu) {
        ctx->pc = 0x234200u;
        goto label_234200;
    }
    ctx->pc = 0x2341F8u;
    {
        const bool branch_taken_0x2341f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2341f8) {
            ctx->pc = 0x234244u;
            goto label_234244;
        }
    }
    ctx->pc = 0x234200u;
label_234200:
    // 0x234200: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x234200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_234204:
    // 0x234204: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x234204u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
label_234208:
    // 0x234208: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x234208u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_23420c:
    // 0x23420c: 0x87a2007c  lh          $v0, 0x7C($sp)
    ctx->pc = 0x23420cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
label_234210:
    // 0x234210: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x234210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_234214:
    // 0x234214: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234214u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234218:
    // 0x234218: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x234218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
label_23421c:
    // 0x23421c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23421cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234220:
    // 0x234220: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x234220u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_234224:
    // 0x234224: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
label_234228:
    if (ctx->pc == 0x234228u) {
        ctx->pc = 0x23422Cu;
        goto label_23422c;
    }
    ctx->pc = 0x234224u;
    {
        const bool branch_taken_0x234224 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234224) {
            ctx->pc = 0x234240u;
            goto label_234240;
        }
    }
    ctx->pc = 0x23422Cu;
label_23422c:
    // 0x23422c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23422cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234230:
    // 0x234230: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x234230u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_234234:
    // 0x234234: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x234234u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_234238:
    // 0x234238: 0x10000002  b           . + 4 + (0x2 << 2)
label_23423c:
    if (ctx->pc == 0x23423Cu) {
        ctx->pc = 0x234240u;
        goto label_234240;
    }
    ctx->pc = 0x234238u;
    {
        const bool branch_taken_0x234238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234238) {
            ctx->pc = 0x234244u;
            goto label_234244;
        }
    }
    ctx->pc = 0x234240u;
label_234240:
    // 0x234240: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x234240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234244:
    // 0x234244: 0x0  nop
    ctx->pc = 0x234244u;
    // NOP
label_234248:
    // 0x234248: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x234248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_23424c:
    // 0x23424c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23424cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_234250:
    // 0x234250: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x234250u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_234254:
    // 0x234254: 0x0  nop
    ctx->pc = 0x234254u;
    // NOP
label_234258:
    // 0x234258: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x234258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
label_23425c:
    // 0x23425c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23425cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234260:
    // 0x234260: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x234260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
label_234264:
    // 0x234264: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
label_234268:
    if (ctx->pc == 0x234268u) {
        ctx->pc = 0x23426Cu;
        goto label_23426c;
    }
    ctx->pc = 0x234264u;
    {
        const bool branch_taken_0x234264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234264) {
            ctx->pc = 0x2341C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2341c0;
        }
    }
    ctx->pc = 0x23426Cu;
label_23426c:
    // 0x23426c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23426cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_234270:
    // 0x234270: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x234270u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_234274:
    // 0x234274: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x234274u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_234278:
    // 0x234278: 0x10000028  b           . + 4 + (0x28 << 2)
label_23427c:
    if (ctx->pc == 0x23427Cu) {
        ctx->pc = 0x234280u;
        goto label_234280;
    }
    ctx->pc = 0x234278u;
    {
        const bool branch_taken_0x234278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234278) {
            ctx->pc = 0x23431Cu;
            goto label_23431c;
        }
    }
    ctx->pc = 0x234280u;
label_234280:
    // 0x234280: 0x87a4007c  lh          $a0, 0x7C($sp)
    ctx->pc = 0x234280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
label_234284:
    // 0x234284: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x234284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_234288:
    // 0x234288: 0xc086938  jal         func_21A4E0
label_23428c:
    if (ctx->pc == 0x23428Cu) {
        ctx->pc = 0x234290u;
        goto label_234290;
    }
    ctx->pc = 0x234288u;
    SET_GPR_U32(ctx, 31, 0x234290u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x234288u, 0x234290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234290u;
label_234290:
    // 0x234290: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x234290u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234294:
    // 0x234294: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x234294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_234298:
    // 0x234298: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x234298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_23429c:
    // 0x23429c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_2342a0:
    if (ctx->pc == 0x2342A0u) {
        ctx->pc = 0x2342A4u;
        goto label_2342a4;
    }
    ctx->pc = 0x23429Cu;
    {
        const bool branch_taken_0x23429c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23429c) {
            ctx->pc = 0x23430Cu;
            goto label_23430c;
        }
    }
    ctx->pc = 0x2342A4u;
label_2342a4:
    // 0x2342a4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2342a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
label_2342a8:
    // 0x2342a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2342a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2342ac:
    // 0x2342ac: 0x87a2007e  lh          $v0, 0x7E($sp)
    ctx->pc = 0x2342acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
label_2342b0:
    // 0x2342b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2342b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_2342b4:
    // 0x2342b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2342b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2342b8:
    // 0x2342b8: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2342bc:
    if (ctx->pc == 0x2342BCu) {
        ctx->pc = 0x2342C0u;
        goto label_2342c0;
    }
    ctx->pc = 0x2342B8u;
    {
        const bool branch_taken_0x2342b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2342b8) {
            ctx->pc = 0x23430Cu;
            goto label_23430c;
        }
    }
    ctx->pc = 0x2342C0u;
label_2342c0:
    // 0x2342c0: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x2342c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2342c4:
    // 0x2342c4: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2342c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
label_2342c8:
    // 0x2342c8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2342c8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_2342cc:
    // 0x2342cc: 0x87a2007e  lh          $v0, 0x7E($sp)
    ctx->pc = 0x2342ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
label_2342d0:
    // 0x2342d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2342d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_2342d4:
    // 0x2342d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2342d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2342d8:
    // 0x2342d8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2342d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
label_2342dc:
    // 0x2342dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2342dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2342e0:
    // 0x2342e0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2342e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2342e4:
    // 0x2342e4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
label_2342e8:
    if (ctx->pc == 0x2342E8u) {
        ctx->pc = 0x2342ECu;
        goto label_2342ec;
    }
    ctx->pc = 0x2342E4u;
    {
        const bool branch_taken_0x2342e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2342e4) {
            ctx->pc = 0x234300u;
            goto label_234300;
        }
    }
    ctx->pc = 0x2342ECu;
label_2342ec:
    // 0x2342ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2342ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2342f0:
    // 0x2342f0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2342f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_2342f4:
    // 0x2342f4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2342f4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2342f8:
    // 0x2342f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_2342fc:
    if (ctx->pc == 0x2342FCu) {
        ctx->pc = 0x234300u;
        goto label_234300;
    }
    ctx->pc = 0x2342F8u;
    {
        const bool branch_taken_0x2342f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2342f8) {
            ctx->pc = 0x23430Cu;
            goto label_23430c;
        }
    }
    ctx->pc = 0x234300u;
label_234300:
    // 0x234300: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x234300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_234304:
    // 0x234304: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x234304u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_234308:
    // 0x234308: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x234308u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_23430c:
    // 0x23430c: 0x0  nop
    ctx->pc = 0x23430cu;
    // NOP
label_234310:
    // 0x234310: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x234310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_234314:
    // 0x234314: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x234314u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_234318:
    // 0x234318: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x234318u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_23431c:
    // 0x23431c: 0x0  nop
    ctx->pc = 0x23431cu;
    // NOP
label_234320:
    // 0x234320: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x234320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
label_234324:
    // 0x234324: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234324u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234328:
    // 0x234328: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x234328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_23432c:
    // 0x23432c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
label_234330:
    if (ctx->pc == 0x234330u) {
        ctx->pc = 0x234334u;
        goto label_234334;
    }
    ctx->pc = 0x23432Cu;
    {
        const bool branch_taken_0x23432c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23432c) {
            ctx->pc = 0x234280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234280;
        }
    }
    ctx->pc = 0x234334u;
label_234334:
    // 0x234334: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x234334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
label_234338:
    // 0x234338: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234338u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_23433c:
    // 0x23433c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234340:
    // 0x234340: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_234344:
    if (ctx->pc == 0x234344u) {
        ctx->pc = 0x234348u;
        goto label_234348;
    }
    ctx->pc = 0x234340u;
    {
        const bool branch_taken_0x234340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234340) {
            ctx->pc = 0x234380u;
            goto label_234380;
        }
    }
    ctx->pc = 0x234348u;
label_234348:
    // 0x234348: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x234348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
label_23434c:
    // 0x23434c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23434cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234350:
    // 0x234350: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x234350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_234354:
    // 0x234354: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_234358:
    if (ctx->pc == 0x234358u) {
        ctx->pc = 0x23435Cu;
        goto label_23435c;
    }
    ctx->pc = 0x234354u;
    {
        const bool branch_taken_0x234354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x234354) {
            ctx->pc = 0x234380u;
            goto label_234380;
        }
    }
    ctx->pc = 0x23435Cu;
label_23435c:
    // 0x23435c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23435cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234360:
    // 0x234360: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x234360u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
label_234364:
    // 0x234364: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x234364u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_234368:
    // 0x234368: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_23436c:
    // 0x23436c: 0xa4520172  sh          $s2, 0x172($v0)
    ctx->pc = 0x23436cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 370), (uint16_t)GPR_U32(ctx, 18));
label_234370:
    // 0x234370: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x234370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
label_234374:
    // 0x234374: 0x24634b70  addiu       $v1, $v1, 0x4B70
    ctx->pc = 0x234374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19312));
label_234378:
    // 0x234378: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_23437c:
    // 0x23437c: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x23437cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
label_234380:
    // 0x234380: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x234380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_234384:
    // 0x234384: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x234384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_234388:
    // 0x234388: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x234388u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_23438c:
    // 0x23438c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23438cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_234390:
    // 0x234390: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x234390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_234394:
    // 0x234394: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x234394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_234398:
    // 0x234398: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x234398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23439c:
    // 0x23439c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23439cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2343a0:
    // 0x2343a0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x2343a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_2343a4:
    // 0x2343a4: 0x3e00008  jr          $ra
label_2343a8:
    if (ctx->pc == 0x2343A8u) {
        ctx->pc = 0x2343ACu;
        goto label_2343ac;
    }
    ctx->pc = 0x2343A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2343A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2343ACu;
label_2343ac:
    // 0x2343ac: 0x0  nop
    ctx->pc = 0x2343acu;
    // NOP
label_2343b0:
    // 0x2343b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2343b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2343b4:
    // 0x2343b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2343b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2343b8:
    // 0x2343b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2343b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2343bc:
    // 0x2343bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2343bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2343c0:
    // 0x2343c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2343c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2343c4:
    // 0x2343c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2343c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2343c8:
    // 0x2343c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2343c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2343cc:
    // 0x2343cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2343ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2343d0:
    // 0x2343d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2343d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2343d4:
    // 0x2343d4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2343d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2343d8:
    // 0x2343d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2343d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2343dc:
    // 0x2343dc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2343dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2343e0:
    // 0x2343e0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2343e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_2343e4:
    // 0x2343e4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2343e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_2343e8:
    // 0x2343e8: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x2343e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
label_2343ec:
    // 0x2343ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2343ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2343f0:
    // 0x2343f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2343f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2343f4:
    // 0x2343f4: 0x14620077  bne         $v1, $v0, . + 4 + (0x77 << 2)
label_2343f8:
    if (ctx->pc == 0x2343F8u) {
        ctx->pc = 0x2343FCu;
        goto label_2343fc;
    }
    ctx->pc = 0x2343F4u;
    {
        const bool branch_taken_0x2343f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2343f4) {
            ctx->pc = 0x2345D4u;
            goto label_2345d4;
        }
    }
    ctx->pc = 0x2343FCu;
label_2343fc:
    // 0x2343fc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2343fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234400:
    // 0x234400: 0x94420048  lhu         $v0, 0x48($v0)
    ctx->pc = 0x234400u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_234404:
    // 0x234404: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x234404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_234408:
    // 0x234408: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
label_23440c:
    if (ctx->pc == 0x23440Cu) {
        ctx->pc = 0x234410u;
        goto label_234410;
    }
    ctx->pc = 0x234408u;
    {
        const bool branch_taken_0x234408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234408) {
            ctx->pc = 0x2345D4u;
            goto label_2345d4;
        }
    }
    ctx->pc = 0x234410u;
label_234410:
    // 0x234410: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234414:
    // 0x234414: 0x9042004a  lbu         $v0, 0x4A($v0)
    ctx->pc = 0x234414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 74)));
label_234418:
    // 0x234418: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_23441c:
    // 0x23441c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23441cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234420:
    // 0x234420: 0x1462006c  bne         $v1, $v0, . + 4 + (0x6C << 2)
label_234424:
    if (ctx->pc == 0x234424u) {
        ctx->pc = 0x234428u;
        goto label_234428;
    }
    ctx->pc = 0x234420u;
    {
        const bool branch_taken_0x234420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234420) {
            ctx->pc = 0x2345D4u;
            goto label_2345d4;
        }
    }
    ctx->pc = 0x234428u;
label_234428:
    // 0x234428: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_23442c:
    // 0x23442c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23442cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234430:
    // 0x234430: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x234430u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_234434:
    // 0x234434: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x234434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_234438:
    // 0x234438: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x234438u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
label_23443c:
    // 0x23443c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23443cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234440:
    // 0x234440: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234444:
    // 0x234444: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x234444u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
label_234448:
    // 0x234448: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x234448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_23444c:
    // 0x23444c: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x23444cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
label_234450:
    // 0x234450: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234454:
    // 0x234454: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234458:
    // 0x234458: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x234458u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_23445c:
    // 0x23445c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x23445cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_234460:
    // 0x234460: 0xa7a2008c  sh          $v0, 0x8C($sp)
    ctx->pc = 0x234460u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 2));
label_234464:
    // 0x234464: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234468:
    // 0x234468: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_23446c:
    // 0x23446c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x23446cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
label_234470:
    // 0x234470: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x234470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_234474:
    // 0x234474: 0xa7a2008e  sh          $v0, 0x8E($sp)
    ctx->pc = 0x234474u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 142), (uint16_t)GPR_U32(ctx, 2));
label_234478:
    // 0x234478: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x234478u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
label_23447c:
    // 0x23447c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23447cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_234480:
    // 0x234480: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x234480u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_234484:
    // 0x234484: 0x1000002f  b           . + 4 + (0x2F << 2)
label_234488:
    if (ctx->pc == 0x234488u) {
        ctx->pc = 0x23448Cu;
        goto label_23448c;
    }
    ctx->pc = 0x234484u;
    {
        const bool branch_taken_0x234484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234484) {
            ctx->pc = 0x234544u;
            goto label_234544;
        }
    }
    ctx->pc = 0x23448Cu;
label_23448c:
    // 0x23448c: 0x87a20088  lh          $v0, 0x88($sp)
    ctx->pc = 0x23448cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
label_234490:
    // 0x234490: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x234490u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_234494:
    // 0x234494: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x234494u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_234498:
    // 0x234498: 0x1000001e  b           . + 4 + (0x1E << 2)
label_23449c:
    if (ctx->pc == 0x23449Cu) {
        ctx->pc = 0x2344A0u;
        goto label_2344a0;
    }
    ctx->pc = 0x234498u;
    {
        const bool branch_taken_0x234498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234498) {
            ctx->pc = 0x234514u;
            goto label_234514;
        }
    }
    ctx->pc = 0x2344A0u;
label_2344a0:
    // 0x2344a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2344a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2344a4:
    // 0x2344a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2344a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2344a8:
    // 0x2344a8: 0xc086938  jal         func_21A4E0
label_2344ac:
    if (ctx->pc == 0x2344ACu) {
        ctx->pc = 0x2344B0u;
        goto label_2344b0;
    }
    ctx->pc = 0x2344A8u;
    SET_GPR_U32(ctx, 31, 0x2344B0u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2344A8u, 0x2344B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2344B0u;
label_2344b0:
    // 0x2344b0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2344b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2344b4:
    // 0x2344b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2344b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2344b8:
    // 0x2344b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2344b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2344bc:
    // 0x2344bc: 0xc0866e4  jal         func_219B90
label_2344c0:
    if (ctx->pc == 0x2344C0u) {
        ctx->pc = 0x2344C4u;
        goto label_2344c4;
    }
    ctx->pc = 0x2344BCu;
    SET_GPR_U32(ctx, 31, 0x2344C4u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2344BCu, 0x2344C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2344C4u;
label_2344c4:
    // 0x2344c4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2344c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_2344c8:
    // 0x2344c8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2344c8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2344cc:
    // 0x2344cc: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2344ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_2344d0:
    // 0x2344d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2344d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2344d4:
    // 0x2344d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2344d8:
    if (ctx->pc == 0x2344D8u) {
        ctx->pc = 0x2344DCu;
        goto label_2344dc;
    }
    ctx->pc = 0x2344D4u;
    {
        const bool branch_taken_0x2344d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2344d4) {
            ctx->pc = 0x2344E8u;
            goto label_2344e8;
        }
    }
    ctx->pc = 0x2344DCu;
label_2344dc:
    // 0x2344dc: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x2344dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2344e0:
    // 0x2344e0: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2344e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
label_2344e4:
    // 0x2344e4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2344e4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_2344e8:
    // 0x2344e8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2344e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
label_2344ec:
    // 0x2344ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2344ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2344f0:
    // 0x2344f0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2344f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2344f4:
    // 0x2344f4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2344f8:
    if (ctx->pc == 0x2344F8u) {
        ctx->pc = 0x2344FCu;
        goto label_2344fc;
    }
    ctx->pc = 0x2344F4u;
    {
        const bool branch_taken_0x2344f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2344f4) {
            ctx->pc = 0x234508u;
            goto label_234508;
        }
    }
    ctx->pc = 0x2344FCu;
label_2344fc:
    // 0x2344fc: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x2344fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_234500:
    // 0x234500: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x234500u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
label_234504:
    // 0x234504: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x234504u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_234508:
    // 0x234508: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x234508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_23450c:
    // 0x23450c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23450cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_234510:
    // 0x234510: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x234510u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_234514:
    // 0x234514: 0x0  nop
    ctx->pc = 0x234514u;
    // NOP
label_234518:
    // 0x234518: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x234518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_23451c:
    // 0x23451c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23451cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234520:
    // 0x234520: 0x87a2008c  lh          $v0, 0x8C($sp)
    ctx->pc = 0x234520u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
label_234524:
    // 0x234524: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x234524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_234528:
    // 0x234528: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234528u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_23452c:
    // 0x23452c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x23452cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_234530:
    // 0x234530: 0x1020ffdb  beqz        $at, . + 4 + (-0x25 << 2)
label_234534:
    if (ctx->pc == 0x234534u) {
        ctx->pc = 0x234538u;
        goto label_234538;
    }
    ctx->pc = 0x234530u;
    {
        const bool branch_taken_0x234530 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234530) {
            ctx->pc = 0x2344A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2344a0;
        }
    }
    ctx->pc = 0x234538u;
label_234538:
    // 0x234538: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x234538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_23453c:
    // 0x23453c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23453cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_234540:
    // 0x234540: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x234540u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_234544:
    // 0x234544: 0x0  nop
    ctx->pc = 0x234544u;
    // NOP
label_234548:
    // 0x234548: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x234548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
label_23454c:
    // 0x23454c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23454cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234550:
    // 0x234550: 0x87a2008e  lh          $v0, 0x8E($sp)
    ctx->pc = 0x234550u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 142)));
label_234554:
    // 0x234554: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x234554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_234558:
    // 0x234558: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234558u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_23455c:
    // 0x23455c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x23455cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_234560:
    // 0x234560: 0x1020ffca  beqz        $at, . + 4 + (-0x36 << 2)
label_234564:
    if (ctx->pc == 0x234564u) {
        ctx->pc = 0x234568u;
        goto label_234568;
    }
    ctx->pc = 0x234560u;
    {
        const bool branch_taken_0x234560 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234560) {
            ctx->pc = 0x23448Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23448c;
        }
    }
    ctx->pc = 0x234568u;
label_234568:
    // 0x234568: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x234568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
label_23456c:
    // 0x23456c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23456cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234570:
    // 0x234570: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
label_234574:
    if (ctx->pc == 0x234574u) {
        ctx->pc = 0x234578u;
        goto label_234578;
    }
    ctx->pc = 0x234570u;
    {
        const bool branch_taken_0x234570 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x234570) {
            ctx->pc = 0x2345D4u;
            goto label_2345d4;
        }
    }
    ctx->pc = 0x234578u;
label_234578:
    // 0x234578: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x234578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
label_23457c:
    // 0x23457c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23457cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234580:
    // 0x234580: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x234580u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_234584:
    // 0x234584: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
label_234588:
    if (ctx->pc == 0x234588u) {
        ctx->pc = 0x23458Cu;
        goto label_23458c;
    }
    ctx->pc = 0x234584u;
    {
        const bool branch_taken_0x234584 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x234584) {
            ctx->pc = 0x2345D4u;
            goto label_2345d4;
        }
    }
    ctx->pc = 0x23458Cu;
label_23458c:
    // 0x23458c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x23458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_234590:
    // 0x234590: 0xc082328  jal         func_208CA0
label_234594:
    if (ctx->pc == 0x234594u) {
        ctx->pc = 0x234598u;
        goto label_234598;
    }
    ctx->pc = 0x234590u;
    SET_GPR_U32(ctx, 31, 0x234598u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x234590u, 0x234598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234598u;
label_234598:
    // 0x234598: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x234598u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_23459c:
    // 0x23459c: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
label_2345a0:
    if (ctx->pc == 0x2345A0u) {
        ctx->pc = 0x2345A4u;
        goto label_2345a4;
    }
    ctx->pc = 0x23459Cu;
    {
        const bool branch_taken_0x23459c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23459c) {
            ctx->pc = 0x2345D4u;
            goto label_2345d4;
        }
    }
    ctx->pc = 0x2345A4u;
label_2345a4:
    // 0x2345a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2345a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2345a8:
    // 0x2345a8: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x2345a8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
label_2345ac:
    // 0x2345ac: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2345acu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_2345b0:
    // 0x2345b0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2345b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_2345b4:
    // 0x2345b4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2345b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_2345b8:
    // 0x2345b8: 0x8443001c  lh          $v1, 0x1C($v0)
    ctx->pc = 0x2345b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
label_2345bc:
    // 0x2345bc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2345bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_2345c0:
    // 0x2345c0: 0xa4430172  sh          $v1, 0x172($v0)
    ctx->pc = 0x2345c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 370), (uint16_t)GPR_U32(ctx, 3));
label_2345c4:
    // 0x2345c4: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x2345c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
label_2345c8:
    // 0x2345c8: 0x24634b70  addiu       $v1, $v1, 0x4B70
    ctx->pc = 0x2345c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19312));
label_2345cc:
    // 0x2345cc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2345ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_2345d0:
    // 0x2345d0: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x2345d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
label_2345d4:
    // 0x2345d4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x2345d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2345d8:
    // 0x2345d8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2345d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2345dc:
    // 0x2345dc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2345dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2345e0:
    // 0x2345e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2345e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2345e4:
    // 0x2345e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2345e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2345e8:
    // 0x2345e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2345e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2345ec:
    // 0x2345ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2345ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2345f0:
    // 0x2345f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2345f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2345f4:
    // 0x2345f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2345f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2345f8:
    // 0x2345f8: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x2345f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2345fc:
    // 0x2345fc: 0x3e00008  jr          $ra
label_234600:
    if (ctx->pc == 0x234600u) {
        ctx->pc = 0x234604u;
        goto label_234604;
    }
    ctx->pc = 0x2345FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2345FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234604u;
label_234604:
    // 0x234604: 0x0  nop
    ctx->pc = 0x234604u;
    // NOP
label_234608:
    // 0x234608: 0x0  nop
    ctx->pc = 0x234608u;
    // NOP
label_23460c:
    // 0x23460c: 0x0  nop
    ctx->pc = 0x23460cu;
    // NOP
label_234610:
    // 0x234610: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x234610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_234614:
    // 0x234614: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x234614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_234618:
    // 0x234618: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x234618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_23461c:
    // 0x23461c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23461cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_234620:
    // 0x234620: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x234620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_234624:
    // 0x234624: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x234624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_234628:
    // 0x234628: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x234628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_23462c:
    // 0x23462c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_234630:
    // 0x234630: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x234630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_234634:
    // 0x234634: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x234634u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234638:
    // 0x234638: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x234638u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23463c:
    // 0x23463c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23463cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_234640:
    // 0x234640: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x234640u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
label_234644:
    // 0x234644: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x234644u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_234648:
    // 0x234648: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_23464c:
    // 0x23464c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x23464cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234650:
    // 0x234650: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x234650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
label_234654:
    // 0x234654: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234658:
    // 0x234658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23465c:
    // 0x23465c: 0x146200ad  bne         $v1, $v0, . + 4 + (0xAD << 2)
label_234660:
    if (ctx->pc == 0x234660u) {
        ctx->pc = 0x234664u;
        goto label_234664;
    }
    ctx->pc = 0x23465Cu;
    {
        const bool branch_taken_0x23465c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23465c) {
            ctx->pc = 0x234914u;
            goto label_234914;
        }
    }
    ctx->pc = 0x234664u;
label_234664:
    // 0x234664: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234668:
    // 0x234668: 0x94420048  lhu         $v0, 0x48($v0)
    ctx->pc = 0x234668u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_23466c:
    // 0x23466c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23466cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_234670:
    // 0x234670: 0x144000a8  bnez        $v0, . + 4 + (0xA8 << 2)
label_234674:
    if (ctx->pc == 0x234674u) {
        ctx->pc = 0x234678u;
        goto label_234678;
    }
    ctx->pc = 0x234670u;
    {
        const bool branch_taken_0x234670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234670) {
            ctx->pc = 0x234914u;
            goto label_234914;
        }
    }
    ctx->pc = 0x234678u;
label_234678:
    // 0x234678: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_23467c:
    // 0x23467c: 0x9042004a  lbu         $v0, 0x4A($v0)
    ctx->pc = 0x23467cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 74)));
label_234680:
    // 0x234680: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234684:
    // 0x234684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234688:
    // 0x234688: 0x146200a2  bne         $v1, $v0, . + 4 + (0xA2 << 2)
label_23468c:
    if (ctx->pc == 0x23468Cu) {
        ctx->pc = 0x234690u;
        goto label_234690;
    }
    ctx->pc = 0x234688u;
    {
        const bool branch_taken_0x234688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234688) {
            ctx->pc = 0x234914u;
            goto label_234914;
        }
    }
    ctx->pc = 0x234690u;
label_234690:
    // 0x234690: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234694:
    // 0x234694: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234698:
    // 0x234698: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x234698u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_23469c:
    // 0x23469c: 0xa7a2008c  sh          $v0, 0x8C($sp)
    ctx->pc = 0x23469cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 2));
label_2346a0:
    // 0x2346a0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2346a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_2346a4:
    // 0x2346a4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2346a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_2346a8:
    // 0x2346a8: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2346a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
label_2346ac:
    // 0x2346ac: 0xa7a2008e  sh          $v0, 0x8E($sp)
    ctx->pc = 0x2346acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 142), (uint16_t)GPR_U32(ctx, 2));
label_2346b0:
    // 0x2346b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2346b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2346b4:
    // 0x2346b4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2346b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_2346b8:
    // 0x2346b8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2346b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2346bc:
    // 0x2346bc: 0x10000037  b           . + 4 + (0x37 << 2)
label_2346c0:
    if (ctx->pc == 0x2346C0u) {
        ctx->pc = 0x2346C4u;
        goto label_2346c4;
    }
    ctx->pc = 0x2346BCu;
    {
        const bool branch_taken_0x2346bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2346bc) {
            ctx->pc = 0x23479Cu;
            goto label_23479c;
        }
    }
    ctx->pc = 0x2346C4u;
label_2346c4:
    // 0x2346c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2346c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2346c8:
    // 0x2346c8: 0x87a5008e  lh          $a1, 0x8E($sp)
    ctx->pc = 0x2346c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 142)));
label_2346cc:
    // 0x2346cc: 0xc086938  jal         func_21A4E0
label_2346d0:
    if (ctx->pc == 0x2346D0u) {
        ctx->pc = 0x2346D4u;
        goto label_2346d4;
    }
    ctx->pc = 0x2346CCu;
    SET_GPR_U32(ctx, 31, 0x2346D4u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2346CCu, 0x2346D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346D4u;
label_2346d4:
    // 0x2346d4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2346d4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2346d8:
    // 0x2346d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2346d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2346dc:
    // 0x2346dc: 0x87a5008e  lh          $a1, 0x8E($sp)
    ctx->pc = 0x2346dcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 142)));
label_2346e0:
    // 0x2346e0: 0xc0866e4  jal         func_219B90
label_2346e4:
    if (ctx->pc == 0x2346E4u) {
        ctx->pc = 0x2346E8u;
        goto label_2346e8;
    }
    ctx->pc = 0x2346E0u;
    SET_GPR_U32(ctx, 31, 0x2346E8u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2346E0u, 0x2346E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346E8u;
label_2346e8:
    // 0x2346e8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2346e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_2346ec:
    // 0x2346ec: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2346ecu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2346f0:
    // 0x2346f0: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x2346f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
label_2346f4:
    // 0x2346f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2346f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2346f8:
    // 0x2346f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2346fc:
    if (ctx->pc == 0x2346FCu) {
        ctx->pc = 0x234700u;
        goto label_234700;
    }
    ctx->pc = 0x2346F8u;
    {
        const bool branch_taken_0x2346f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2346f8) {
            ctx->pc = 0x234714u;
            goto label_234714;
        }
    }
    ctx->pc = 0x234700u;
label_234700:
    // 0x234700: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x234700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
label_234704:
    // 0x234704: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234704u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234708:
    // 0x234708: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x234708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_23470c:
    // 0x23470c: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
label_234710:
    if (ctx->pc == 0x234710u) {
        ctx->pc = 0x234714u;
        goto label_234714;
    }
    ctx->pc = 0x23470Cu;
    {
        const bool branch_taken_0x23470c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23470c) {
            ctx->pc = 0x2347B4u;
            goto label_2347b4;
        }
    }
    ctx->pc = 0x234714u;
label_234714:
    // 0x234714: 0x0  nop
    ctx->pc = 0x234714u;
    // NOP
label_234718:
    // 0x234718: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x234718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_23471c:
    // 0x23471c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x23471cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_234720:
    // 0x234720: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_234724:
    if (ctx->pc == 0x234724u) {
        ctx->pc = 0x234728u;
        goto label_234728;
    }
    ctx->pc = 0x234720u;
    {
        const bool branch_taken_0x234720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234720) {
            ctx->pc = 0x23478Cu;
            goto label_23478c;
        }
    }
    ctx->pc = 0x234728u;
label_234728:
    // 0x234728: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x234728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_23472c:
    // 0x23472c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23472cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234730:
    // 0x234730: 0x87a2008c  lh          $v0, 0x8C($sp)
    ctx->pc = 0x234730u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
label_234734:
    // 0x234734: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x234734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_234738:
    // 0x234738: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234738u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_23473c:
    // 0x23473c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_234740:
    if (ctx->pc == 0x234740u) {
        ctx->pc = 0x234744u;
        goto label_234744;
    }
    ctx->pc = 0x23473Cu;
    {
        const bool branch_taken_0x23473c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23473c) {
            ctx->pc = 0x23478Cu;
            goto label_23478c;
        }
    }
    ctx->pc = 0x234744u;
label_234744:
    // 0x234744: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x234744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_234748:
    // 0x234748: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x234748u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
label_23474c:
    // 0x23474c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x23474cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_234750:
    // 0x234750: 0x87a2008c  lh          $v0, 0x8C($sp)
    ctx->pc = 0x234750u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
label_234754:
    // 0x234754: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x234754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_234758:
    // 0x234758: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234758u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_23475c:
    // 0x23475c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23475cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
label_234760:
    // 0x234760: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234760u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234764:
    // 0x234764: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x234764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_234768:
    // 0x234768: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
label_23476c:
    if (ctx->pc == 0x23476Cu) {
        ctx->pc = 0x234770u;
        goto label_234770;
    }
    ctx->pc = 0x234768u;
    {
        const bool branch_taken_0x234768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234768) {
            ctx->pc = 0x234784u;
            goto label_234784;
        }
    }
    ctx->pc = 0x234770u;
label_234770:
    // 0x234770: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234774:
    // 0x234774: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x234774u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
label_234778:
    // 0x234778: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x234778u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_23477c:
    // 0x23477c: 0x10000003  b           . + 4 + (0x3 << 2)
label_234780:
    if (ctx->pc == 0x234780u) {
        ctx->pc = 0x234784u;
        goto label_234784;
    }
    ctx->pc = 0x23477Cu;
    {
        const bool branch_taken_0x23477c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23477c) {
            ctx->pc = 0x23478Cu;
            goto label_23478c;
        }
    }
    ctx->pc = 0x234784u;
label_234784:
    // 0x234784: 0x0  nop
    ctx->pc = 0x234784u;
    // NOP
label_234788:
    // 0x234788: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x234788u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23478c:
    // 0x23478c: 0x0  nop
    ctx->pc = 0x23478cu;
    // NOP
label_234790:
    // 0x234790: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x234790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_234794:
    // 0x234794: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x234794u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_234798:
    // 0x234798: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x234798u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23479c:
    // 0x23479c: 0x0  nop
    ctx->pc = 0x23479cu;
    // NOP
label_2347a0:
    // 0x2347a0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2347a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
label_2347a4:
    // 0x2347a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2347a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2347a8:
    // 0x2347a8: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x2347a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
label_2347ac:
    // 0x2347ac: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
label_2347b0:
    if (ctx->pc == 0x2347B0u) {
        ctx->pc = 0x2347B4u;
        goto label_2347b4;
    }
    ctx->pc = 0x2347ACu;
    {
        const bool branch_taken_0x2347ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2347ac) {
            ctx->pc = 0x2346C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2346c4;
        }
    }
    ctx->pc = 0x2347B4u;
label_2347b4:
    // 0x2347b4: 0x0  nop
    ctx->pc = 0x2347b4u;
    // NOP
label_2347b8:
    // 0x2347b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2347b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2347bc:
    // 0x2347bc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2347bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_2347c0:
    // 0x2347c0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2347c0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2347c4:
    // 0x2347c4: 0x10000039  b           . + 4 + (0x39 << 2)
label_2347c8:
    if (ctx->pc == 0x2347C8u) {
        ctx->pc = 0x2347CCu;
        goto label_2347cc;
    }
    ctx->pc = 0x2347C4u;
    {
        const bool branch_taken_0x2347c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2347c4) {
            ctx->pc = 0x2348ACu;
            goto label_2348ac;
        }
    }
    ctx->pc = 0x2347CCu;
label_2347cc:
    // 0x2347cc: 0x87a4008c  lh          $a0, 0x8C($sp)
    ctx->pc = 0x2347ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
label_2347d0:
    // 0x2347d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2347d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2347d4:
    // 0x2347d4: 0xc086938  jal         func_21A4E0
label_2347d8:
    if (ctx->pc == 0x2347D8u) {
        ctx->pc = 0x2347DCu;
        goto label_2347dc;
    }
    ctx->pc = 0x2347D4u;
    SET_GPR_U32(ctx, 31, 0x2347DCu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2347D4u, 0x2347DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347DCu;
label_2347dc:
    // 0x2347dc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2347dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2347e0:
    // 0x2347e0: 0x87a4008c  lh          $a0, 0x8C($sp)
    ctx->pc = 0x2347e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
label_2347e4:
    // 0x2347e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2347e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2347e8:
    // 0x2347e8: 0xc0866e4  jal         func_219B90
label_2347ec:
    if (ctx->pc == 0x2347ECu) {
        ctx->pc = 0x2347F0u;
        goto label_2347f0;
    }
    ctx->pc = 0x2347E8u;
    SET_GPR_U32(ctx, 31, 0x2347F0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2347E8u, 0x2347F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347F0u;
label_2347f0:
    // 0x2347f0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2347f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_2347f4:
    // 0x2347f4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2347f4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2347f8:
    // 0x2347f8: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x2347f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
label_2347fc:
    // 0x2347fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2347fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234800:
    // 0x234800: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_234804:
    if (ctx->pc == 0x234804u) {
        ctx->pc = 0x234808u;
        goto label_234808;
    }
    ctx->pc = 0x234800u;
    {
        const bool branch_taken_0x234800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234800) {
            ctx->pc = 0x23481Cu;
            goto label_23481c;
        }
    }
    ctx->pc = 0x234808u;
label_234808:
    // 0x234808: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x234808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
label_23480c:
    // 0x23480c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23480cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234810:
    // 0x234810: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x234810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_234814:
    // 0x234814: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
label_234818:
    if (ctx->pc == 0x234818u) {
        ctx->pc = 0x23481Cu;
        goto label_23481c;
    }
    ctx->pc = 0x234814u;
    {
        const bool branch_taken_0x234814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234814) {
            ctx->pc = 0x2348C4u;
            goto label_2348c4;
        }
    }
    ctx->pc = 0x23481Cu;
label_23481c:
    // 0x23481c: 0x0  nop
    ctx->pc = 0x23481cu;
    // NOP
label_234820:
    // 0x234820: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x234820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_234824:
    // 0x234824: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x234824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_234828:
    // 0x234828: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_23482c:
    if (ctx->pc == 0x23482Cu) {
        ctx->pc = 0x234830u;
        goto label_234830;
    }
    ctx->pc = 0x234828u;
    {
        const bool branch_taken_0x234828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234828) {
            ctx->pc = 0x23489Cu;
            goto label_23489c;
        }
    }
    ctx->pc = 0x234830u;
label_234830:
    // 0x234830: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x234830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
label_234834:
    // 0x234834: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234834u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234838:
    // 0x234838: 0x87a2008e  lh          $v0, 0x8E($sp)
    ctx->pc = 0x234838u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 142)));
label_23483c:
    // 0x23483c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23483cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_234840:
    // 0x234840: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234840u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234844:
    // 0x234844: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_234848:
    if (ctx->pc == 0x234848u) {
        ctx->pc = 0x23484Cu;
        goto label_23484c;
    }
    ctx->pc = 0x234844u;
    {
        const bool branch_taken_0x234844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x234844) {
            ctx->pc = 0x23489Cu;
            goto label_23489c;
        }
    }
    ctx->pc = 0x23484Cu;
label_23484c:
    // 0x23484c: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x23484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_234850:
    // 0x234850: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x234850u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
label_234854:
    // 0x234854: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x234854u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_234858:
    // 0x234858: 0x87a2008e  lh          $v0, 0x8E($sp)
    ctx->pc = 0x234858u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 142)));
label_23485c:
    // 0x23485c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23485cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_234860:
    // 0x234860: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234860u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234864:
    // 0x234864: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x234864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
label_234868:
    // 0x234868: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234868u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_23486c:
    // 0x23486c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x23486cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_234870:
    // 0x234870: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
label_234874:
    if (ctx->pc == 0x234874u) {
        ctx->pc = 0x234878u;
        goto label_234878;
    }
    ctx->pc = 0x234870u;
    {
        const bool branch_taken_0x234870 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x234870) {
            ctx->pc = 0x23488Cu;
            goto label_23488c;
        }
    }
    ctx->pc = 0x234878u;
label_234878:
    // 0x234878: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x234878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23487c:
    // 0x23487c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x23487cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
label_234880:
    // 0x234880: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x234880u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_234884:
    // 0x234884: 0x10000005  b           . + 4 + (0x5 << 2)
label_234888:
    if (ctx->pc == 0x234888u) {
        ctx->pc = 0x23488Cu;
        goto label_23488c;
    }
    ctx->pc = 0x234884u;
    {
        const bool branch_taken_0x234884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234884) {
            ctx->pc = 0x23489Cu;
            goto label_23489c;
        }
    }
    ctx->pc = 0x23488Cu;
label_23488c:
    // 0x23488c: 0x0  nop
    ctx->pc = 0x23488cu;
    // NOP
label_234890:
    // 0x234890: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x234890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_234894:
    // 0x234894: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x234894u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
label_234898:
    // 0x234898: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x234898u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_23489c:
    // 0x23489c: 0x0  nop
    ctx->pc = 0x23489cu;
    // NOP
label_2348a0:
    // 0x2348a0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2348a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2348a4:
    // 0x2348a4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2348a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_2348a8:
    // 0x2348a8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2348a8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2348ac:
    // 0x2348ac: 0x0  nop
    ctx->pc = 0x2348acu;
    // NOP
label_2348b0:
    // 0x2348b0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2348b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
label_2348b4:
    // 0x2348b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2348b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2348b8:
    // 0x2348b8: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x2348b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_2348bc:
    // 0x2348bc: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
label_2348c0:
    if (ctx->pc == 0x2348C0u) {
        ctx->pc = 0x2348C4u;
        goto label_2348c4;
    }
    ctx->pc = 0x2348BCu;
    {
        const bool branch_taken_0x2348bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2348bc) {
            ctx->pc = 0x2347CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2347cc;
        }
    }
    ctx->pc = 0x2348C4u;
label_2348c4:
    // 0x2348c4: 0x0  nop
    ctx->pc = 0x2348c4u;
    // NOP
label_2348c8:
    // 0x2348c8: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x2348c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
label_2348cc:
    // 0x2348cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2348ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2348d0:
    // 0x2348d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2348d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2348d4:
    // 0x2348d4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_2348d8:
    if (ctx->pc == 0x2348D8u) {
        ctx->pc = 0x2348DCu;
        goto label_2348dc;
    }
    ctx->pc = 0x2348D4u;
    {
        const bool branch_taken_0x2348d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2348d4) {
            ctx->pc = 0x234914u;
            goto label_234914;
        }
    }
    ctx->pc = 0x2348DCu;
label_2348dc:
    // 0x2348dc: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2348dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
label_2348e0:
    // 0x2348e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2348e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2348e4:
    // 0x2348e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2348e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2348e8:
    // 0x2348e8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_2348ec:
    if (ctx->pc == 0x2348ECu) {
        ctx->pc = 0x2348F0u;
        goto label_2348f0;
    }
    ctx->pc = 0x2348E8u;
    {
        const bool branch_taken_0x2348e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2348e8) {
            ctx->pc = 0x234914u;
            goto label_234914;
        }
    }
    ctx->pc = 0x2348F0u;
label_2348f0:
    // 0x2348f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2348f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2348f4:
    // 0x2348f4: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x2348f4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
label_2348f8:
    // 0x2348f8: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2348f8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_2348fc:
    // 0x2348fc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2348fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234900:
    // 0x234900: 0xa4530172  sh          $s3, 0x172($v0)
    ctx->pc = 0x234900u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 370), (uint16_t)GPR_U32(ctx, 19));
label_234904:
    // 0x234904: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x234904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
label_234908:
    // 0x234908: 0x24634b70  addiu       $v1, $v1, 0x4B70
    ctx->pc = 0x234908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19312));
label_23490c:
    // 0x23490c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23490cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234910:
    // 0x234910: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x234910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
label_234914:
    // 0x234914: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x234914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_234918:
    // 0x234918: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x234918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_23491c:
    // 0x23491c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23491cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_234920:
    // 0x234920: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x234920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_234924:
    // 0x234924: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x234924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_234928:
    // 0x234928: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x234928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23492c:
    // 0x23492c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23492cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_234930:
    // 0x234930: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x234930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_234934:
    // 0x234934: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x234934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_234938:
    // 0x234938: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x234938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_23493c:
    // 0x23493c: 0x3e00008  jr          $ra
label_234940:
    if (ctx->pc == 0x234940u) {
        ctx->pc = 0x234944u;
        goto label_234944;
    }
    ctx->pc = 0x23493Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23493Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234944u;
label_234944:
    // 0x234944: 0x0  nop
    ctx->pc = 0x234944u;
    // NOP
label_234948:
    // 0x234948: 0x0  nop
    ctx->pc = 0x234948u;
    // NOP
label_23494c:
    // 0x23494c: 0x0  nop
    ctx->pc = 0x23494cu;
    // NOP
label_234950:
    // 0x234950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x234950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_234954:
    // 0x234954: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x234954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_234958:
    // 0x234958: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x234958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23495c:
    // 0x23495c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23495cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234960:
    // 0x234960: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234964:
    // 0x234964: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x234964u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
label_234968:
    // 0x234968: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_23496c:
    // 0x23496c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23496cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234970:
    // 0x234970: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
label_234974:
    if (ctx->pc == 0x234974u) {
        ctx->pc = 0x234978u;
        goto label_234978;
    }
    ctx->pc = 0x234970u;
    {
        const bool branch_taken_0x234970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234970) {
            ctx->pc = 0x234A14u;
            goto label_234a14;
        }
    }
    ctx->pc = 0x234978u;
label_234978:
    // 0x234978: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_23497c:
    // 0x23497c: 0x94420048  lhu         $v0, 0x48($v0)
    ctx->pc = 0x23497cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_234980:
    // 0x234980: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x234980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_234984:
    // 0x234984: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_234988:
    if (ctx->pc == 0x234988u) {
        ctx->pc = 0x23498Cu;
        goto label_23498c;
    }
    ctx->pc = 0x234984u;
    {
        const bool branch_taken_0x234984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234984) {
            ctx->pc = 0x234A14u;
            goto label_234a14;
        }
    }
    ctx->pc = 0x23498Cu;
label_23498c:
    // 0x23498c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23498cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234990:
    // 0x234990: 0x9042004a  lbu         $v0, 0x4A($v0)
    ctx->pc = 0x234990u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 74)));
label_234994:
    // 0x234994: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234998:
    // 0x234998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23499c:
    // 0x23499c: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_2349a0:
    if (ctx->pc == 0x2349A0u) {
        ctx->pc = 0x2349A4u;
        goto label_2349a4;
    }
    ctx->pc = 0x23499Cu;
    {
        const bool branch_taken_0x23499c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23499c) {
            ctx->pc = 0x234A14u;
            goto label_234a14;
        }
    }
    ctx->pc = 0x2349A4u;
label_2349a4:
    // 0x2349a4: 0x87829488  lh          $v0, -0x6B78($gp)
    ctx->pc = 0x2349a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939784)));
label_2349a8:
    // 0x2349a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2349a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_2349ac:
    // 0x2349ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2349acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2349b0:
    // 0x2349b0: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2349b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
label_2349b4:
    // 0x2349b4: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
label_2349b8:
    if (ctx->pc == 0x2349B8u) {
        ctx->pc = 0x2349BCu;
        goto label_2349bc;
    }
    ctx->pc = 0x2349B4u;
    {
        const bool branch_taken_0x2349b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2349b4) {
            ctx->pc = 0x234A14u;
            goto label_234a14;
        }
    }
    ctx->pc = 0x2349BCu;
label_2349bc:
    // 0x2349bc: 0x9782953c  lhu         $v0, -0x6AC4($gp)
    ctx->pc = 0x2349bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939964)));
label_2349c0:
    // 0x2349c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2349c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2349c4:
    // 0x2349c4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2349c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2349c8:
    // 0x2349c8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2349c8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2349cc:
    // 0x2349cc: 0x0  nop
    ctx->pc = 0x2349ccu;
    // NOP
label_2349d0:
    // 0x2349d0: 0x0  nop
    ctx->pc = 0x2349d0u;
    // NOP
label_2349d4:
    // 0x2349d4: 0x1010  mfhi        $v0
    ctx->pc = 0x2349d4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_2349d8:
    // 0x2349d8: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x2349d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_2349dc:
    // 0x2349dc: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_2349e0:
    if (ctx->pc == 0x2349E0u) {
        ctx->pc = 0x2349E4u;
        goto label_2349e4;
    }
    ctx->pc = 0x2349DCu;
    {
        const bool branch_taken_0x2349dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2349dc) {
            ctx->pc = 0x234A14u;
            goto label_234a14;
        }
    }
    ctx->pc = 0x2349E4u;
label_2349e4:
    // 0x2349e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2349e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2349e8:
    // 0x2349e8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2349e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_2349ec:
    // 0x2349ec: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2349ecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2349f0:
    // 0x2349f0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2349f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_2349f4:
    // 0x2349f4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2349f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_2349f8:
    // 0x2349f8: 0x8443001c  lh          $v1, 0x1C($v0)
    ctx->pc = 0x2349f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
label_2349fc:
    // 0x2349fc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2349fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234a00:
    // 0x234a00: 0xa4430172  sh          $v1, 0x172($v0)
    ctx->pc = 0x234a00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 370), (uint16_t)GPR_U32(ctx, 3));
label_234a04:
    // 0x234a04: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x234a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
label_234a08:
    // 0x234a08: 0x24634b70  addiu       $v1, $v1, 0x4B70
    ctx->pc = 0x234a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19312));
label_234a0c:
    // 0x234a0c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234a10:
    // 0x234a10: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x234a10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
label_234a14:
    // 0x234a14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x234a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234a18:
    // 0x234a18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x234a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_234a1c:
    // 0x234a1c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x234a1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_234a20:
    // 0x234a20: 0x3e00008  jr          $ra
label_234a24:
    if (ctx->pc == 0x234A24u) {
        ctx->pc = 0x234A28u;
        goto label_234a28;
    }
    ctx->pc = 0x234A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234A28u;
label_234a28:
    // 0x234a28: 0x0  nop
    ctx->pc = 0x234a28u;
    // NOP
label_234a2c:
    // 0x234a2c: 0x0  nop
    ctx->pc = 0x234a2cu;
    // NOP
label_234a30:
    // 0x234a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x234a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_234a34:
    // 0x234a34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x234a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_234a38:
    // 0x234a38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x234a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_234a3c:
    // 0x234a3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x234a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_234a40:
    // 0x234a40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x234a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234a44:
    // 0x234a44: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234a48:
    // 0x234a48: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234a4c:
    // 0x234a4c: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x234a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
label_234a50:
    // 0x234a50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234a54:
    // 0x234a54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234a58:
    // 0x234a58: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
label_234a5c:
    if (ctx->pc == 0x234A5Cu) {
        ctx->pc = 0x234A60u;
        goto label_234a60;
    }
    ctx->pc = 0x234A58u;
    {
        const bool branch_taken_0x234a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234a58) {
            ctx->pc = 0x234B54u;
            goto label_234b54;
        }
    }
    ctx->pc = 0x234A60u;
label_234a60:
    // 0x234a60: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234a64:
    // 0x234a64: 0x94420048  lhu         $v0, 0x48($v0)
    ctx->pc = 0x234a64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_234a68:
    // 0x234a68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x234a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_234a6c:
    // 0x234a6c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
label_234a70:
    if (ctx->pc == 0x234A70u) {
        ctx->pc = 0x234A74u;
        goto label_234a74;
    }
    ctx->pc = 0x234A6Cu;
    {
        const bool branch_taken_0x234a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234a6c) {
            ctx->pc = 0x234B54u;
            goto label_234b54;
        }
    }
    ctx->pc = 0x234A74u;
label_234a74:
    // 0x234a74: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234a78:
    // 0x234a78: 0x9042004a  lbu         $v0, 0x4A($v0)
    ctx->pc = 0x234a78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 74)));
label_234a7c:
    // 0x234a7c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x234a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234a80:
    // 0x234a80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234a84:
    // 0x234a84: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
label_234a88:
    if (ctx->pc == 0x234A88u) {
        ctx->pc = 0x234A8Cu;
        goto label_234a8c;
    }
    ctx->pc = 0x234A84u;
    {
        const bool branch_taken_0x234a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x234a84) {
            ctx->pc = 0x234B54u;
            goto label_234b54;
        }
    }
    ctx->pc = 0x234A8Cu;
label_234a8c:
    // 0x234a8c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234a90:
    // 0x234a90: 0x90420043  lbu         $v0, 0x43($v0)
    ctx->pc = 0x234a90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 67)));
label_234a94:
    // 0x234a94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x234a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_234a98:
    // 0x234a98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x234a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_234a9c:
    // 0x234a9c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x234a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_234aa0:
    // 0x234aa0: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x234aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
label_234aa4:
    // 0x234aa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x234aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_234aa8:
    // 0x234aa8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x234aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_234aac:
    // 0x234aac: 0x40f809  jalr        $v0
label_234ab0:
    if (ctx->pc == 0x234AB0u) {
        ctx->pc = 0x234AB4u;
        goto label_234ab4;
    }
    ctx->pc = 0x234AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234AB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234AACu, 0x234AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234AB4u;
label_234ab4:
    // 0x234ab4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x234ab4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_234ab8:
    // 0x234ab8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x234ab8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_234abc:
    // 0x234abc: 0x9782953c  lhu         $v0, -0x6AC4($gp)
    ctx->pc = 0x234abcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939964)));
label_234ac0:
    // 0x234ac0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x234ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_234ac4:
    // 0x234ac4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x234ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_234ac8:
    // 0x234ac8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x234ac8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_234acc:
    // 0x234acc: 0x0  nop
    ctx->pc = 0x234accu;
    // NOP
label_234ad0:
    // 0x234ad0: 0x0  nop
    ctx->pc = 0x234ad0u;
    // NOP
label_234ad4:
    // 0x234ad4: 0x1010  mfhi        $v0
    ctx->pc = 0x234ad4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_234ad8:
    // 0x234ad8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_234adc:
    if (ctx->pc == 0x234ADCu) {
        ctx->pc = 0x234AE0u;
        goto label_234ae0;
    }
    ctx->pc = 0x234AD8u;
    {
        const bool branch_taken_0x234ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234ad8) {
            ctx->pc = 0x234B54u;
            goto label_234b54;
        }
    }
    ctx->pc = 0x234AE0u;
label_234ae0:
    // 0x234ae0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x234ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
label_234ae4:
    // 0x234ae4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x234ae4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_234ae8:
    // 0x234ae8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_234aec:
    if (ctx->pc == 0x234AECu) {
        ctx->pc = 0x234AF0u;
        goto label_234af0;
    }
    ctx->pc = 0x234AE8u;
    {
        const bool branch_taken_0x234ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234ae8) {
            ctx->pc = 0x234B54u;
            goto label_234b54;
        }
    }
    ctx->pc = 0x234AF0u;
label_234af0:
    // 0x234af0: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x234af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234af4:
    // 0x234af4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x234af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234af8:
    // 0x234af8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x234af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_234afc:
    // 0x234afc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x234afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_234b00:
    // 0x234b00: 0xc08cc28  jal         func_2330A0
label_234b04:
    if (ctx->pc == 0x234B04u) {
        ctx->pc = 0x234B08u;
        goto label_234b08;
    }
    ctx->pc = 0x234B00u;
    SET_GPR_U32(ctx, 31, 0x234B08u);
    ctx->pc = 0x2330A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2330A0u, 0x234B00u, 0x234B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B08u;
label_234b08:
    // 0x234b08: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x234b08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
label_234b0c:
    // 0x234b0c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x234b0cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_234b10:
    // 0x234b10: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x234b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
label_234b14:
    // 0x234b14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x234b14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_234b18:
    // 0x234b18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x234b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_234b1c:
    // 0x234b1c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_234b20:
    if (ctx->pc == 0x234B20u) {
        ctx->pc = 0x234B24u;
        goto label_234b24;
    }
    ctx->pc = 0x234B1Cu;
    {
        const bool branch_taken_0x234b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x234b1c) {
            ctx->pc = 0x234B54u;
            goto label_234b54;
        }
    }
    ctx->pc = 0x234B24u;
label_234b24:
    // 0x234b24: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234b28:
    // 0x234b28: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x234b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
label_234b2c:
    // 0x234b2c: 0x8443001c  lh          $v1, 0x1C($v0)
    ctx->pc = 0x234b2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
label_234b30:
    // 0x234b30: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234b34:
    // 0x234b34: 0xa4430172  sh          $v1, 0x172($v0)
    ctx->pc = 0x234b34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 370), (uint16_t)GPR_U32(ctx, 3));
label_234b38:
    // 0x234b38: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x234b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
label_234b3c:
    // 0x234b3c: 0x24634c00  addiu       $v1, $v1, 0x4C00
    ctx->pc = 0x234b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19456));
label_234b40:
    // 0x234b40: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x234b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_234b44:
    // 0x234b44: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x234b44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
label_234b48:
    // 0x234b48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234b4c:
    // 0x234b4c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x234b4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_234b50:
    // 0x234b50: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x234b50u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_234b54:
    // 0x234b54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x234b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234b58:
    // 0x234b58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x234b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_234b5c:
    // 0x234b5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x234b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_234b60:
    // 0x234b60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x234b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_234b64:
    // 0x234b64: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x234b64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_234b68:
    // 0x234b68: 0x3e00008  jr          $ra
label_234b6c:
    if (ctx->pc == 0x234B6Cu) {
        ctx->pc = 0x234B70u;
        goto label_fallthrough_0x234b68;
    }
    ctx->pc = 0x234B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x234b68:
    ctx->pc = 0x234B70u;
}
