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

// Function: sub_00147150
// Address: 0x147150 - 0x1478d0
void sub_00147150_0x147150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147150_0x147150");
#endif

    switch (ctx->pc) {
        case 0x147150u: goto label_147150;
        case 0x147154u: goto label_147154;
        case 0x147158u: goto label_147158;
        case 0x14715cu: goto label_14715c;
        case 0x147160u: goto label_147160;
        case 0x147164u: goto label_147164;
        case 0x147168u: goto label_147168;
        case 0x14716cu: goto label_14716c;
        case 0x147170u: goto label_147170;
        case 0x147174u: goto label_147174;
        case 0x147178u: goto label_147178;
        case 0x14717cu: goto label_14717c;
        case 0x147180u: goto label_147180;
        case 0x147184u: goto label_147184;
        case 0x147188u: goto label_147188;
        case 0x14718cu: goto label_14718c;
        case 0x147190u: goto label_147190;
        case 0x147194u: goto label_147194;
        case 0x147198u: goto label_147198;
        case 0x14719cu: goto label_14719c;
        case 0x1471a0u: goto label_1471a0;
        case 0x1471a4u: goto label_1471a4;
        case 0x1471a8u: goto label_1471a8;
        case 0x1471acu: goto label_1471ac;
        case 0x1471b0u: goto label_1471b0;
        case 0x1471b4u: goto label_1471b4;
        case 0x1471b8u: goto label_1471b8;
        case 0x1471bcu: goto label_1471bc;
        case 0x1471c0u: goto label_1471c0;
        case 0x1471c4u: goto label_1471c4;
        case 0x1471c8u: goto label_1471c8;
        case 0x1471ccu: goto label_1471cc;
        case 0x1471d0u: goto label_1471d0;
        case 0x1471d4u: goto label_1471d4;
        case 0x1471d8u: goto label_1471d8;
        case 0x1471dcu: goto label_1471dc;
        case 0x1471e0u: goto label_1471e0;
        case 0x1471e4u: goto label_1471e4;
        case 0x1471e8u: goto label_1471e8;
        case 0x1471ecu: goto label_1471ec;
        case 0x1471f0u: goto label_1471f0;
        case 0x1471f4u: goto label_1471f4;
        case 0x1471f8u: goto label_1471f8;
        case 0x1471fcu: goto label_1471fc;
        case 0x147200u: goto label_147200;
        case 0x147204u: goto label_147204;
        case 0x147208u: goto label_147208;
        case 0x14720cu: goto label_14720c;
        case 0x147210u: goto label_147210;
        case 0x147214u: goto label_147214;
        case 0x147218u: goto label_147218;
        case 0x14721cu: goto label_14721c;
        case 0x147220u: goto label_147220;
        case 0x147224u: goto label_147224;
        case 0x147228u: goto label_147228;
        case 0x14722cu: goto label_14722c;
        case 0x147230u: goto label_147230;
        case 0x147234u: goto label_147234;
        case 0x147238u: goto label_147238;
        case 0x14723cu: goto label_14723c;
        case 0x147240u: goto label_147240;
        case 0x147244u: goto label_147244;
        case 0x147248u: goto label_147248;
        case 0x14724cu: goto label_14724c;
        case 0x147250u: goto label_147250;
        case 0x147254u: goto label_147254;
        case 0x147258u: goto label_147258;
        case 0x14725cu: goto label_14725c;
        case 0x147260u: goto label_147260;
        case 0x147264u: goto label_147264;
        case 0x147268u: goto label_147268;
        case 0x14726cu: goto label_14726c;
        case 0x147270u: goto label_147270;
        case 0x147274u: goto label_147274;
        case 0x147278u: goto label_147278;
        case 0x14727cu: goto label_14727c;
        case 0x147280u: goto label_147280;
        case 0x147284u: goto label_147284;
        case 0x147288u: goto label_147288;
        case 0x14728cu: goto label_14728c;
        case 0x147290u: goto label_147290;
        case 0x147294u: goto label_147294;
        case 0x147298u: goto label_147298;
        case 0x14729cu: goto label_14729c;
        case 0x1472a0u: goto label_1472a0;
        case 0x1472a4u: goto label_1472a4;
        case 0x1472a8u: goto label_1472a8;
        case 0x1472acu: goto label_1472ac;
        case 0x1472b0u: goto label_1472b0;
        case 0x1472b4u: goto label_1472b4;
        case 0x1472b8u: goto label_1472b8;
        case 0x1472bcu: goto label_1472bc;
        case 0x1472c0u: goto label_1472c0;
        case 0x1472c4u: goto label_1472c4;
        case 0x1472c8u: goto label_1472c8;
        case 0x1472ccu: goto label_1472cc;
        case 0x1472d0u: goto label_1472d0;
        case 0x1472d4u: goto label_1472d4;
        case 0x1472d8u: goto label_1472d8;
        case 0x1472dcu: goto label_1472dc;
        case 0x1472e0u: goto label_1472e0;
        case 0x1472e4u: goto label_1472e4;
        case 0x1472e8u: goto label_1472e8;
        case 0x1472ecu: goto label_1472ec;
        case 0x1472f0u: goto label_1472f0;
        case 0x1472f4u: goto label_1472f4;
        case 0x1472f8u: goto label_1472f8;
        case 0x1472fcu: goto label_1472fc;
        case 0x147300u: goto label_147300;
        case 0x147304u: goto label_147304;
        case 0x147308u: goto label_147308;
        case 0x14730cu: goto label_14730c;
        case 0x147310u: goto label_147310;
        case 0x147314u: goto label_147314;
        case 0x147318u: goto label_147318;
        case 0x14731cu: goto label_14731c;
        case 0x147320u: goto label_147320;
        case 0x147324u: goto label_147324;
        case 0x147328u: goto label_147328;
        case 0x14732cu: goto label_14732c;
        case 0x147330u: goto label_147330;
        case 0x147334u: goto label_147334;
        case 0x147338u: goto label_147338;
        case 0x14733cu: goto label_14733c;
        case 0x147340u: goto label_147340;
        case 0x147344u: goto label_147344;
        case 0x147348u: goto label_147348;
        case 0x14734cu: goto label_14734c;
        case 0x147350u: goto label_147350;
        case 0x147354u: goto label_147354;
        case 0x147358u: goto label_147358;
        case 0x14735cu: goto label_14735c;
        case 0x147360u: goto label_147360;
        case 0x147364u: goto label_147364;
        case 0x147368u: goto label_147368;
        case 0x14736cu: goto label_14736c;
        case 0x147370u: goto label_147370;
        case 0x147374u: goto label_147374;
        case 0x147378u: goto label_147378;
        case 0x14737cu: goto label_14737c;
        case 0x147380u: goto label_147380;
        case 0x147384u: goto label_147384;
        case 0x147388u: goto label_147388;
        case 0x14738cu: goto label_14738c;
        case 0x147390u: goto label_147390;
        case 0x147394u: goto label_147394;
        case 0x147398u: goto label_147398;
        case 0x14739cu: goto label_14739c;
        case 0x1473a0u: goto label_1473a0;
        case 0x1473a4u: goto label_1473a4;
        case 0x1473a8u: goto label_1473a8;
        case 0x1473acu: goto label_1473ac;
        case 0x1473b0u: goto label_1473b0;
        case 0x1473b4u: goto label_1473b4;
        case 0x1473b8u: goto label_1473b8;
        case 0x1473bcu: goto label_1473bc;
        case 0x1473c0u: goto label_1473c0;
        case 0x1473c4u: goto label_1473c4;
        case 0x1473c8u: goto label_1473c8;
        case 0x1473ccu: goto label_1473cc;
        case 0x1473d0u: goto label_1473d0;
        case 0x1473d4u: goto label_1473d4;
        case 0x1473d8u: goto label_1473d8;
        case 0x1473dcu: goto label_1473dc;
        case 0x1473e0u: goto label_1473e0;
        case 0x1473e4u: goto label_1473e4;
        case 0x1473e8u: goto label_1473e8;
        case 0x1473ecu: goto label_1473ec;
        case 0x1473f0u: goto label_1473f0;
        case 0x1473f4u: goto label_1473f4;
        case 0x1473f8u: goto label_1473f8;
        case 0x1473fcu: goto label_1473fc;
        case 0x147400u: goto label_147400;
        case 0x147404u: goto label_147404;
        case 0x147408u: goto label_147408;
        case 0x14740cu: goto label_14740c;
        case 0x147410u: goto label_147410;
        case 0x147414u: goto label_147414;
        case 0x147418u: goto label_147418;
        case 0x14741cu: goto label_14741c;
        case 0x147420u: goto label_147420;
        case 0x147424u: goto label_147424;
        case 0x147428u: goto label_147428;
        case 0x14742cu: goto label_14742c;
        case 0x147430u: goto label_147430;
        case 0x147434u: goto label_147434;
        case 0x147438u: goto label_147438;
        case 0x14743cu: goto label_14743c;
        case 0x147440u: goto label_147440;
        case 0x147444u: goto label_147444;
        case 0x147448u: goto label_147448;
        case 0x14744cu: goto label_14744c;
        case 0x147450u: goto label_147450;
        case 0x147454u: goto label_147454;
        case 0x147458u: goto label_147458;
        case 0x14745cu: goto label_14745c;
        case 0x147460u: goto label_147460;
        case 0x147464u: goto label_147464;
        case 0x147468u: goto label_147468;
        case 0x14746cu: goto label_14746c;
        case 0x147470u: goto label_147470;
        case 0x147474u: goto label_147474;
        case 0x147478u: goto label_147478;
        case 0x14747cu: goto label_14747c;
        case 0x147480u: goto label_147480;
        case 0x147484u: goto label_147484;
        case 0x147488u: goto label_147488;
        case 0x14748cu: goto label_14748c;
        case 0x147490u: goto label_147490;
        case 0x147494u: goto label_147494;
        case 0x147498u: goto label_147498;
        case 0x14749cu: goto label_14749c;
        case 0x1474a0u: goto label_1474a0;
        case 0x1474a4u: goto label_1474a4;
        case 0x1474a8u: goto label_1474a8;
        case 0x1474acu: goto label_1474ac;
        case 0x1474b0u: goto label_1474b0;
        case 0x1474b4u: goto label_1474b4;
        case 0x1474b8u: goto label_1474b8;
        case 0x1474bcu: goto label_1474bc;
        case 0x1474c0u: goto label_1474c0;
        case 0x1474c4u: goto label_1474c4;
        case 0x1474c8u: goto label_1474c8;
        case 0x1474ccu: goto label_1474cc;
        case 0x1474d0u: goto label_1474d0;
        case 0x1474d4u: goto label_1474d4;
        case 0x1474d8u: goto label_1474d8;
        case 0x1474dcu: goto label_1474dc;
        case 0x1474e0u: goto label_1474e0;
        case 0x1474e4u: goto label_1474e4;
        case 0x1474e8u: goto label_1474e8;
        case 0x1474ecu: goto label_1474ec;
        case 0x1474f0u: goto label_1474f0;
        case 0x1474f4u: goto label_1474f4;
        case 0x1474f8u: goto label_1474f8;
        case 0x1474fcu: goto label_1474fc;
        case 0x147500u: goto label_147500;
        case 0x147504u: goto label_147504;
        case 0x147508u: goto label_147508;
        case 0x14750cu: goto label_14750c;
        case 0x147510u: goto label_147510;
        case 0x147514u: goto label_147514;
        case 0x147518u: goto label_147518;
        case 0x14751cu: goto label_14751c;
        case 0x147520u: goto label_147520;
        case 0x147524u: goto label_147524;
        case 0x147528u: goto label_147528;
        case 0x14752cu: goto label_14752c;
        case 0x147530u: goto label_147530;
        case 0x147534u: goto label_147534;
        case 0x147538u: goto label_147538;
        case 0x14753cu: goto label_14753c;
        case 0x147540u: goto label_147540;
        case 0x147544u: goto label_147544;
        case 0x147548u: goto label_147548;
        case 0x14754cu: goto label_14754c;
        case 0x147550u: goto label_147550;
        case 0x147554u: goto label_147554;
        case 0x147558u: goto label_147558;
        case 0x14755cu: goto label_14755c;
        case 0x147560u: goto label_147560;
        case 0x147564u: goto label_147564;
        case 0x147568u: goto label_147568;
        case 0x14756cu: goto label_14756c;
        case 0x147570u: goto label_147570;
        case 0x147574u: goto label_147574;
        case 0x147578u: goto label_147578;
        case 0x14757cu: goto label_14757c;
        case 0x147580u: goto label_147580;
        case 0x147584u: goto label_147584;
        case 0x147588u: goto label_147588;
        case 0x14758cu: goto label_14758c;
        case 0x147590u: goto label_147590;
        case 0x147594u: goto label_147594;
        case 0x147598u: goto label_147598;
        case 0x14759cu: goto label_14759c;
        case 0x1475a0u: goto label_1475a0;
        case 0x1475a4u: goto label_1475a4;
        case 0x1475a8u: goto label_1475a8;
        case 0x1475acu: goto label_1475ac;
        case 0x1475b0u: goto label_1475b0;
        case 0x1475b4u: goto label_1475b4;
        case 0x1475b8u: goto label_1475b8;
        case 0x1475bcu: goto label_1475bc;
        case 0x1475c0u: goto label_1475c0;
        case 0x1475c4u: goto label_1475c4;
        case 0x1475c8u: goto label_1475c8;
        case 0x1475ccu: goto label_1475cc;
        case 0x1475d0u: goto label_1475d0;
        case 0x1475d4u: goto label_1475d4;
        case 0x1475d8u: goto label_1475d8;
        case 0x1475dcu: goto label_1475dc;
        case 0x1475e0u: goto label_1475e0;
        case 0x1475e4u: goto label_1475e4;
        case 0x1475e8u: goto label_1475e8;
        case 0x1475ecu: goto label_1475ec;
        case 0x1475f0u: goto label_1475f0;
        case 0x1475f4u: goto label_1475f4;
        case 0x1475f8u: goto label_1475f8;
        case 0x1475fcu: goto label_1475fc;
        case 0x147600u: goto label_147600;
        case 0x147604u: goto label_147604;
        case 0x147608u: goto label_147608;
        case 0x14760cu: goto label_14760c;
        case 0x147610u: goto label_147610;
        case 0x147614u: goto label_147614;
        case 0x147618u: goto label_147618;
        case 0x14761cu: goto label_14761c;
        case 0x147620u: goto label_147620;
        case 0x147624u: goto label_147624;
        case 0x147628u: goto label_147628;
        case 0x14762cu: goto label_14762c;
        case 0x147630u: goto label_147630;
        case 0x147634u: goto label_147634;
        case 0x147638u: goto label_147638;
        case 0x14763cu: goto label_14763c;
        case 0x147640u: goto label_147640;
        case 0x147644u: goto label_147644;
        case 0x147648u: goto label_147648;
        case 0x14764cu: goto label_14764c;
        case 0x147650u: goto label_147650;
        case 0x147654u: goto label_147654;
        case 0x147658u: goto label_147658;
        case 0x14765cu: goto label_14765c;
        case 0x147660u: goto label_147660;
        case 0x147664u: goto label_147664;
        case 0x147668u: goto label_147668;
        case 0x14766cu: goto label_14766c;
        case 0x147670u: goto label_147670;
        case 0x147674u: goto label_147674;
        case 0x147678u: goto label_147678;
        case 0x14767cu: goto label_14767c;
        case 0x147680u: goto label_147680;
        case 0x147684u: goto label_147684;
        case 0x147688u: goto label_147688;
        case 0x14768cu: goto label_14768c;
        case 0x147690u: goto label_147690;
        case 0x147694u: goto label_147694;
        case 0x147698u: goto label_147698;
        case 0x14769cu: goto label_14769c;
        case 0x1476a0u: goto label_1476a0;
        case 0x1476a4u: goto label_1476a4;
        case 0x1476a8u: goto label_1476a8;
        case 0x1476acu: goto label_1476ac;
        case 0x1476b0u: goto label_1476b0;
        case 0x1476b4u: goto label_1476b4;
        case 0x1476b8u: goto label_1476b8;
        case 0x1476bcu: goto label_1476bc;
        case 0x1476c0u: goto label_1476c0;
        case 0x1476c4u: goto label_1476c4;
        case 0x1476c8u: goto label_1476c8;
        case 0x1476ccu: goto label_1476cc;
        case 0x1476d0u: goto label_1476d0;
        case 0x1476d4u: goto label_1476d4;
        case 0x1476d8u: goto label_1476d8;
        case 0x1476dcu: goto label_1476dc;
        case 0x1476e0u: goto label_1476e0;
        case 0x1476e4u: goto label_1476e4;
        case 0x1476e8u: goto label_1476e8;
        case 0x1476ecu: goto label_1476ec;
        case 0x1476f0u: goto label_1476f0;
        case 0x1476f4u: goto label_1476f4;
        case 0x1476f8u: goto label_1476f8;
        case 0x1476fcu: goto label_1476fc;
        case 0x147700u: goto label_147700;
        case 0x147704u: goto label_147704;
        case 0x147708u: goto label_147708;
        case 0x14770cu: goto label_14770c;
        case 0x147710u: goto label_147710;
        case 0x147714u: goto label_147714;
        case 0x147718u: goto label_147718;
        case 0x14771cu: goto label_14771c;
        case 0x147720u: goto label_147720;
        case 0x147724u: goto label_147724;
        case 0x147728u: goto label_147728;
        case 0x14772cu: goto label_14772c;
        case 0x147730u: goto label_147730;
        case 0x147734u: goto label_147734;
        case 0x147738u: goto label_147738;
        case 0x14773cu: goto label_14773c;
        case 0x147740u: goto label_147740;
        case 0x147744u: goto label_147744;
        case 0x147748u: goto label_147748;
        case 0x14774cu: goto label_14774c;
        case 0x147750u: goto label_147750;
        case 0x147754u: goto label_147754;
        case 0x147758u: goto label_147758;
        case 0x14775cu: goto label_14775c;
        case 0x147760u: goto label_147760;
        case 0x147764u: goto label_147764;
        case 0x147768u: goto label_147768;
        case 0x14776cu: goto label_14776c;
        case 0x147770u: goto label_147770;
        case 0x147774u: goto label_147774;
        case 0x147778u: goto label_147778;
        case 0x14777cu: goto label_14777c;
        case 0x147780u: goto label_147780;
        case 0x147784u: goto label_147784;
        case 0x147788u: goto label_147788;
        case 0x14778cu: goto label_14778c;
        case 0x147790u: goto label_147790;
        case 0x147794u: goto label_147794;
        case 0x147798u: goto label_147798;
        case 0x14779cu: goto label_14779c;
        case 0x1477a0u: goto label_1477a0;
        case 0x1477a4u: goto label_1477a4;
        case 0x1477a8u: goto label_1477a8;
        case 0x1477acu: goto label_1477ac;
        case 0x1477b0u: goto label_1477b0;
        case 0x1477b4u: goto label_1477b4;
        case 0x1477b8u: goto label_1477b8;
        case 0x1477bcu: goto label_1477bc;
        case 0x1477c0u: goto label_1477c0;
        case 0x1477c4u: goto label_1477c4;
        case 0x1477c8u: goto label_1477c8;
        case 0x1477ccu: goto label_1477cc;
        case 0x1477d0u: goto label_1477d0;
        case 0x1477d4u: goto label_1477d4;
        case 0x1477d8u: goto label_1477d8;
        case 0x1477dcu: goto label_1477dc;
        case 0x1477e0u: goto label_1477e0;
        case 0x1477e4u: goto label_1477e4;
        case 0x1477e8u: goto label_1477e8;
        case 0x1477ecu: goto label_1477ec;
        case 0x1477f0u: goto label_1477f0;
        case 0x1477f4u: goto label_1477f4;
        case 0x1477f8u: goto label_1477f8;
        case 0x1477fcu: goto label_1477fc;
        case 0x147800u: goto label_147800;
        case 0x147804u: goto label_147804;
        case 0x147808u: goto label_147808;
        case 0x14780cu: goto label_14780c;
        case 0x147810u: goto label_147810;
        case 0x147814u: goto label_147814;
        case 0x147818u: goto label_147818;
        case 0x14781cu: goto label_14781c;
        case 0x147820u: goto label_147820;
        case 0x147824u: goto label_147824;
        case 0x147828u: goto label_147828;
        case 0x14782cu: goto label_14782c;
        case 0x147830u: goto label_147830;
        case 0x147834u: goto label_147834;
        case 0x147838u: goto label_147838;
        case 0x14783cu: goto label_14783c;
        case 0x147840u: goto label_147840;
        case 0x147844u: goto label_147844;
        case 0x147848u: goto label_147848;
        case 0x14784cu: goto label_14784c;
        case 0x147850u: goto label_147850;
        case 0x147854u: goto label_147854;
        case 0x147858u: goto label_147858;
        case 0x14785cu: goto label_14785c;
        case 0x147860u: goto label_147860;
        case 0x147864u: goto label_147864;
        case 0x147868u: goto label_147868;
        case 0x14786cu: goto label_14786c;
        case 0x147870u: goto label_147870;
        case 0x147874u: goto label_147874;
        case 0x147878u: goto label_147878;
        case 0x14787cu: goto label_14787c;
        case 0x147880u: goto label_147880;
        case 0x147884u: goto label_147884;
        case 0x147888u: goto label_147888;
        case 0x14788cu: goto label_14788c;
        case 0x147890u: goto label_147890;
        case 0x147894u: goto label_147894;
        case 0x147898u: goto label_147898;
        case 0x14789cu: goto label_14789c;
        case 0x1478a0u: goto label_1478a0;
        case 0x1478a4u: goto label_1478a4;
        case 0x1478a8u: goto label_1478a8;
        case 0x1478acu: goto label_1478ac;
        case 0x1478b0u: goto label_1478b0;
        case 0x1478b4u: goto label_1478b4;
        case 0x1478b8u: goto label_1478b8;
        case 0x1478bcu: goto label_1478bc;
        case 0x1478c0u: goto label_1478c0;
        case 0x1478c4u: goto label_1478c4;
        case 0x1478c8u: goto label_1478c8;
        case 0x1478ccu: goto label_1478cc;
        default: break;
    }

    ctx->pc = 0x147150u;

label_147150:
    // 0x147150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x147150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_147154:
    // 0x147154: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x147154u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_147158:
    // 0x147158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x147158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_14715c:
    // 0x14715c: 0x248493b0  addiu       $a0, $a0, -0x6C50
    ctx->pc = 0x14715cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939568));
label_147160:
    // 0x147160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x147160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147164:
    // 0x147164: 0xc07f162  jal         func_1FC588
label_147168:
    if (ctx->pc == 0x147168u) {
        ctx->pc = 0x147168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147164u;
        // 0x147168: 0x3406f1bc  ori         $a2, $zero, 0xF1BC (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61884);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14716Cu;
        goto label_14716c;
    }
    ctx->pc = 0x147164u;
    SET_GPR_U32(ctx, 31, 0x14716Cu);
    ctx->pc = 0x147168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147164u;
    // 0x147168: 0x3406f1bc  ori         $a2, $zero, 0xF1BC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61884);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x147164u, 0x14716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14716Cu;
label_14716c:
    // 0x14716c: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x14716cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_147170:
    // 0x147170: 0xc051e78  jal         func_1479E0
label_147174:
    if (ctx->pc == 0x147174u) {
        ctx->pc = 0x147174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147170u;
        // 0x147174: 0x24849280  addiu       $a0, $a0, -0x6D80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x147178u;
        goto label_147178;
    }
    ctx->pc = 0x147170u;
    SET_GPR_U32(ctx, 31, 0x147178u);
    ctx->pc = 0x147174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147170u;
    // 0x147174: 0x24849280  addiu       $a0, $a0, -0x6D80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1479E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1479E0u, 0x147170u, 0x147178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147178u;
label_147178:
    // 0x147178: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x147178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_14717c:
    // 0x14717c: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x14717cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
label_147180:
    // 0x147180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x147180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147184:
    // 0x147184: 0xac2293b0  sw          $v0, -0x6C50($at)
    ctx->pc = 0x147184u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294939568), GPR_U32(ctx, 2));
label_147188:
    // 0x147188: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x147188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14718c:
    // 0x14718c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x14718cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_147190:
    // 0x147190: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x147190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
label_147194:
    // 0x147194: 0x2484c550  addiu       $a0, $a0, -0x3AB0
    ctx->pc = 0x147194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952272));
label_147198:
    // 0x147198: 0x246393b0  addiu       $v1, $v1, -0x6C50
    ctx->pc = 0x147198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939568));
label_14719c:
    // 0x14719c: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x14719cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_1471a0:
    // 0x1471a0: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x1471a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1471a4:
    // 0x1471a4: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1471a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1471a8:
    // 0x1471a8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1471a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_1471ac:
    // 0x1471ac: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x1471acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
label_1471b0:
    // 0x1471b0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1471b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_1471b4:
    // 0x1471b4: 0xe5000004  swc1        $f0, 0x4($t0)
    ctx->pc = 0x1471b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
label_1471b8:
    // 0x1471b8: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x1471b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1471bc:
    // 0x1471bc: 0xe5000008  swc1        $f0, 0x8($t0)
    ctx->pc = 0x1471bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
label_1471c0:
    // 0x1471c0: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x1471c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1471c4:
    // 0x1471c4: 0xe500000c  swc1        $f0, 0xC($t0)
    ctx->pc = 0x1471c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
label_1471c8:
    // 0x1471c8: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x1471c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1471cc:
    // 0x1471cc: 0xe5000010  swc1        $f0, 0x10($t0)
    ctx->pc = 0x1471ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 16), bits); }
label_1471d0:
    // 0x1471d0: 0xc4e00010  lwc1        $f0, 0x10($a3)
    ctx->pc = 0x1471d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1471d4:
    // 0x1471d4: 0xe5000014  swc1        $f0, 0x14($t0)
    ctx->pc = 0x1471d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 20), bits); }
label_1471d8:
    // 0x1471d8: 0xc4e00014  lwc1        $f0, 0x14($a3)
    ctx->pc = 0x1471d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1471dc:
    // 0x1471dc: 0xe5000018  swc1        $f0, 0x18($t0)
    ctx->pc = 0x1471dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 24), bits); }
label_1471e0:
    // 0x1471e0: 0xc4e00018  lwc1        $f0, 0x18($a3)
    ctx->pc = 0x1471e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1471e4:
    // 0x1471e4: 0xe500001c  swc1        $f0, 0x1C($t0)
    ctx->pc = 0x1471e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 28), bits); }
label_1471e8:
    // 0x1471e8: 0xc4e0001c  lwc1        $f0, 0x1C($a3)
    ctx->pc = 0x1471e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1471ec:
    // 0x1471ec: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_1471f0:
    if (ctx->pc == 0x1471F0u) {
        ctx->pc = 0x1471F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1471ECu;
        // 0x1471f0: 0xe5000020  swc1        $f0, 0x20($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1471F4u;
        goto label_1471f4;
    }
    ctx->pc = 0x1471ECu;
    {
        const bool branch_taken_0x1471ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1471F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1471ECu;
        // 0x1471f0: 0xe5000020  swc1        $f0, 0x20($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1471ec) {
            ctx->pc = 0x14719Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14719c;
        }
    }
    ctx->pc = 0x1471F4u;
label_1471f4:
    // 0x1471f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1471f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1471f8:
    // 0x1471f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1471f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1471fc:
    // 0x1471fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1471fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147200:
    // 0x147200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x147200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147204:
    // 0x147204: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x147204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_147208:
    // 0x147208: 0x10a6004b  beq         $a1, $a2, . + 4 + (0x4B << 2)
label_14720c:
    if (ctx->pc == 0x14720Cu) {
        ctx->pc = 0x14720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147208u;
        // 0x14720c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x147210u;
        goto label_147210;
    }
    ctx->pc = 0x147208u;
    {
        const bool branch_taken_0x147208 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x14720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147208u;
        // 0x14720c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147208) {
            ctx->pc = 0x147338u;
            goto label_147338;
        }
    }
    ctx->pc = 0x147210u;
label_147210:
    // 0x147210: 0x10a60008  beq         $a1, $a2, . + 4 + (0x8 << 2)
label_147214:
    if (ctx->pc == 0x147214u) {
        ctx->pc = 0x147218u;
        goto label_147218;
    }
    ctx->pc = 0x147210u;
    {
        const bool branch_taken_0x147210 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x147210) {
            ctx->pc = 0x147234u;
            goto label_147234;
        }
    }
    ctx->pc = 0x147218u;
label_147218:
    // 0x147218: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x147218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14721c:
    // 0x14721c: 0x10a60005  beq         $a1, $a2, . + 4 + (0x5 << 2)
label_147220:
    if (ctx->pc == 0x147220u) {
        ctx->pc = 0x147224u;
        goto label_147224;
    }
    ctx->pc = 0x14721Cu;
    {
        const bool branch_taken_0x14721c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x14721c) {
            ctx->pc = 0x147234u;
            goto label_147234;
        }
    }
    ctx->pc = 0x147224u;
label_147224:
    // 0x147224: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_147228:
    if (ctx->pc == 0x147228u) {
        ctx->pc = 0x14722Cu;
        goto label_14722c;
    }
    ctx->pc = 0x147224u;
    {
        const bool branch_taken_0x147224 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x147224) {
            ctx->pc = 0x147234u;
            goto label_147234;
        }
    }
    ctx->pc = 0x14722Cu;
label_14722c:
    // 0x14722c: 0x10000082  b           . + 4 + (0x82 << 2)
label_147230:
    if (ctx->pc == 0x147230u) {
        ctx->pc = 0x147234u;
        goto label_147234;
    }
    ctx->pc = 0x14722Cu;
    {
        const bool branch_taken_0x14722c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14722c) {
            ctx->pc = 0x147438u;
            goto label_147438;
        }
    }
    ctx->pc = 0x147234u;
label_147234:
    // 0x147234: 0x0  nop
    ctx->pc = 0x147234u;
    // NOP
label_147238:
    // 0x147238: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x147238u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14723c:
    // 0x14723c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x14723cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147240:
    // 0x147240: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x147240u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_147244:
    // 0x147244: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x147244u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
label_147248:
    // 0x147248: 0x24c693b0  addiu       $a2, $a2, -0x6C50
    ctx->pc = 0x147248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939568));
label_14724c:
    // 0x14724c: 0x2508c5d0  addiu       $t0, $t0, -0x3A30
    ctx->pc = 0x14724cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952400));
label_147250:
    // 0x147250: 0xc23821  addu        $a3, $a2, $v0
    ctx->pc = 0x147250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_147254:
    // 0x147254: 0x0  nop
    ctx->pc = 0x147254u;
    // NOP
label_147258:
    // 0x147258: 0x10a5821  addu        $t3, $t0, $t2
    ctx->pc = 0x147258u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
label_14725c:
    // 0x14725c: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x14725cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147260:
    // 0x147260: 0x1476021  addu        $t4, $t2, $a3
    ctx->pc = 0x147260u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
label_147264:
    // 0x147264: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x147264u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
label_147268:
    // 0x147268: 0x254a0060  addiu       $t2, $t2, 0x60
    ctx->pc = 0x147268u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 96));
label_14726c:
    // 0x14726c: 0x29260020  slti        $a2, $t1, 0x20
    ctx->pc = 0x14726cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)32) ? 1 : 0);
label_147270:
    // 0x147270: 0xe5800084  swc1        $f0, 0x84($t4)
    ctx->pc = 0x147270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 132), bits); }
label_147274:
    // 0x147274: 0xc5600004  lwc1        $f0, 0x4($t3)
    ctx->pc = 0x147274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147278:
    // 0x147278: 0xe5800088  swc1        $f0, 0x88($t4)
    ctx->pc = 0x147278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 136), bits); }
label_14727c:
    // 0x14727c: 0xc5600008  lwc1        $f0, 0x8($t3)
    ctx->pc = 0x14727cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147280:
    // 0x147280: 0xe580008c  swc1        $f0, 0x8C($t4)
    ctx->pc = 0x147280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 140), bits); }
label_147284:
    // 0x147284: 0xc560000c  lwc1        $f0, 0xC($t3)
    ctx->pc = 0x147284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147288:
    // 0x147288: 0xe5800090  swc1        $f0, 0x90($t4)
    ctx->pc = 0x147288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 144), bits); }
label_14728c:
    // 0x14728c: 0xc5600010  lwc1        $f0, 0x10($t3)
    ctx->pc = 0x14728cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147290:
    // 0x147290: 0xe5800094  swc1        $f0, 0x94($t4)
    ctx->pc = 0x147290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 148), bits); }
label_147294:
    // 0x147294: 0xc5600014  lwc1        $f0, 0x14($t3)
    ctx->pc = 0x147294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147298:
    // 0x147298: 0xe5800098  swc1        $f0, 0x98($t4)
    ctx->pc = 0x147298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 152), bits); }
label_14729c:
    // 0x14729c: 0xc5600018  lwc1        $f0, 0x18($t3)
    ctx->pc = 0x14729cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472a0:
    // 0x1472a0: 0xe580009c  swc1        $f0, 0x9C($t4)
    ctx->pc = 0x1472a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 156), bits); }
label_1472a4:
    // 0x1472a4: 0xc560001c  lwc1        $f0, 0x1C($t3)
    ctx->pc = 0x1472a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472a8:
    // 0x1472a8: 0xe58000a0  swc1        $f0, 0xA0($t4)
    ctx->pc = 0x1472a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 160), bits); }
label_1472ac:
    // 0x1472ac: 0xc5600020  lwc1        $f0, 0x20($t3)
    ctx->pc = 0x1472acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472b0:
    // 0x1472b0: 0xe58000a4  swc1        $f0, 0xA4($t4)
    ctx->pc = 0x1472b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 164), bits); }
label_1472b4:
    // 0x1472b4: 0xc5600024  lwc1        $f0, 0x24($t3)
    ctx->pc = 0x1472b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472b8:
    // 0x1472b8: 0xe58000a8  swc1        $f0, 0xA8($t4)
    ctx->pc = 0x1472b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 168), bits); }
label_1472bc:
    // 0x1472bc: 0xc5600028  lwc1        $f0, 0x28($t3)
    ctx->pc = 0x1472bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472c0:
    // 0x1472c0: 0xe58000ac  swc1        $f0, 0xAC($t4)
    ctx->pc = 0x1472c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 172), bits); }
label_1472c4:
    // 0x1472c4: 0xc560002c  lwc1        $f0, 0x2C($t3)
    ctx->pc = 0x1472c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472c8:
    // 0x1472c8: 0xe58000b0  swc1        $f0, 0xB0($t4)
    ctx->pc = 0x1472c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 176), bits); }
label_1472cc:
    // 0x1472cc: 0xc5600030  lwc1        $f0, 0x30($t3)
    ctx->pc = 0x1472ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472d0:
    // 0x1472d0: 0xe58000b4  swc1        $f0, 0xB4($t4)
    ctx->pc = 0x1472d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 180), bits); }
label_1472d4:
    // 0x1472d4: 0xc5600034  lwc1        $f0, 0x34($t3)
    ctx->pc = 0x1472d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472d8:
    // 0x1472d8: 0xe58000b8  swc1        $f0, 0xB8($t4)
    ctx->pc = 0x1472d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 184), bits); }
label_1472dc:
    // 0x1472dc: 0xc5600038  lwc1        $f0, 0x38($t3)
    ctx->pc = 0x1472dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472e0:
    // 0x1472e0: 0xe58000bc  swc1        $f0, 0xBC($t4)
    ctx->pc = 0x1472e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 188), bits); }
label_1472e4:
    // 0x1472e4: 0xc560003c  lwc1        $f0, 0x3C($t3)
    ctx->pc = 0x1472e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472e8:
    // 0x1472e8: 0xe58000c0  swc1        $f0, 0xC0($t4)
    ctx->pc = 0x1472e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 192), bits); }
label_1472ec:
    // 0x1472ec: 0xc5600040  lwc1        $f0, 0x40($t3)
    ctx->pc = 0x1472ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472f0:
    // 0x1472f0: 0xe58000c4  swc1        $f0, 0xC4($t4)
    ctx->pc = 0x1472f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 196), bits); }
label_1472f4:
    // 0x1472f4: 0xc5600044  lwc1        $f0, 0x44($t3)
    ctx->pc = 0x1472f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1472f8:
    // 0x1472f8: 0xe58000c8  swc1        $f0, 0xC8($t4)
    ctx->pc = 0x1472f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 200), bits); }
label_1472fc:
    // 0x1472fc: 0xc5600048  lwc1        $f0, 0x48($t3)
    ctx->pc = 0x1472fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147300:
    // 0x147300: 0xe58000cc  swc1        $f0, 0xCC($t4)
    ctx->pc = 0x147300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 204), bits); }
label_147304:
    // 0x147304: 0xc560004c  lwc1        $f0, 0x4C($t3)
    ctx->pc = 0x147304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147308:
    // 0x147308: 0xe58000d0  swc1        $f0, 0xD0($t4)
    ctx->pc = 0x147308u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 208), bits); }
label_14730c:
    // 0x14730c: 0xc5600050  lwc1        $f0, 0x50($t3)
    ctx->pc = 0x14730cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147310:
    // 0x147310: 0xe58000d4  swc1        $f0, 0xD4($t4)
    ctx->pc = 0x147310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 212), bits); }
label_147314:
    // 0x147314: 0xc5600054  lwc1        $f0, 0x54($t3)
    ctx->pc = 0x147314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147318:
    // 0x147318: 0xe58000d8  swc1        $f0, 0xD8($t4)
    ctx->pc = 0x147318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 216), bits); }
label_14731c:
    // 0x14731c: 0xc5600058  lwc1        $f0, 0x58($t3)
    ctx->pc = 0x14731cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147320:
    // 0x147320: 0xe58000dc  swc1        $f0, 0xDC($t4)
    ctx->pc = 0x147320u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 220), bits); }
label_147324:
    // 0x147324: 0xc560005c  lwc1        $f0, 0x5C($t3)
    ctx->pc = 0x147324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147328:
    // 0x147328: 0x14c0ffca  bnez        $a2, . + 4 + (-0x36 << 2)
label_14732c:
    if (ctx->pc == 0x14732Cu) {
        ctx->pc = 0x14732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147328u;
        // 0x14732c: 0xe58000e0  swc1        $f0, 0xE0($t4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 224), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x147330u;
        goto label_147330;
    }
    ctx->pc = 0x147328u;
    {
        const bool branch_taken_0x147328 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x14732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147328u;
        // 0x14732c: 0xe58000e0  swc1        $f0, 0xE0($t4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147328) {
            ctx->pc = 0x147254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147254;
        }
    }
    ctx->pc = 0x147330u;
label_147330:
    // 0x147330: 0x10000077  b           . + 4 + (0x77 << 2)
label_147334:
    if (ctx->pc == 0x147334u) {
        ctx->pc = 0x147338u;
        goto label_147338;
    }
    ctx->pc = 0x147330u;
    {
        const bool branch_taken_0x147330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147330) {
            ctx->pc = 0x147510u;
            goto label_147510;
        }
    }
    ctx->pc = 0x147338u;
label_147338:
    // 0x147338: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x147338u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14733c:
    // 0x14733c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x14733cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147340:
    // 0x147340: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x147340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_147344:
    // 0x147344: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x147344u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
label_147348:
    // 0x147348: 0x24c693b0  addiu       $a2, $a2, -0x6C50
    ctx->pc = 0x147348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939568));
label_14734c:
    // 0x14734c: 0x2508c750  addiu       $t0, $t0, -0x38B0
    ctx->pc = 0x14734cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952784));
label_147350:
    // 0x147350: 0xc23821  addu        $a3, $a2, $v0
    ctx->pc = 0x147350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_147354:
    // 0x147354: 0x0  nop
    ctx->pc = 0x147354u;
    // NOP
label_147358:
    // 0x147358: 0x1095021  addu        $t2, $t0, $t1
    ctx->pc = 0x147358u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
label_14735c:
    // 0x14735c: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x14735cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147360:
    // 0x147360: 0x1275821  addu        $t3, $t1, $a3
    ctx->pc = 0x147360u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_147364:
    // 0x147364: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x147364u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
label_147368:
    // 0x147368: 0x25290060  addiu       $t1, $t1, 0x60
    ctx->pc = 0x147368u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
label_14736c:
    // 0x14736c: 0x29860010  slti        $a2, $t4, 0x10
    ctx->pc = 0x14736cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)16) ? 1 : 0);
label_147370:
    // 0x147370: 0xe5600084  swc1        $f0, 0x84($t3)
    ctx->pc = 0x147370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 132), bits); }
label_147374:
    // 0x147374: 0xc5400004  lwc1        $f0, 0x4($t2)
    ctx->pc = 0x147374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147378:
    // 0x147378: 0xe5600088  swc1        $f0, 0x88($t3)
    ctx->pc = 0x147378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 136), bits); }
label_14737c:
    // 0x14737c: 0xc5400008  lwc1        $f0, 0x8($t2)
    ctx->pc = 0x14737cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147380:
    // 0x147380: 0xe560008c  swc1        $f0, 0x8C($t3)
    ctx->pc = 0x147380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 140), bits); }
label_147384:
    // 0x147384: 0xc540000c  lwc1        $f0, 0xC($t2)
    ctx->pc = 0x147384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147388:
    // 0x147388: 0xe5600090  swc1        $f0, 0x90($t3)
    ctx->pc = 0x147388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 144), bits); }
label_14738c:
    // 0x14738c: 0xc5400010  lwc1        $f0, 0x10($t2)
    ctx->pc = 0x14738cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147390:
    // 0x147390: 0xe5600094  swc1        $f0, 0x94($t3)
    ctx->pc = 0x147390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 148), bits); }
label_147394:
    // 0x147394: 0xc5400014  lwc1        $f0, 0x14($t2)
    ctx->pc = 0x147394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147398:
    // 0x147398: 0xe5600098  swc1        $f0, 0x98($t3)
    ctx->pc = 0x147398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 152), bits); }
label_14739c:
    // 0x14739c: 0xc5400018  lwc1        $f0, 0x18($t2)
    ctx->pc = 0x14739cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473a0:
    // 0x1473a0: 0xe560009c  swc1        $f0, 0x9C($t3)
    ctx->pc = 0x1473a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 156), bits); }
label_1473a4:
    // 0x1473a4: 0xc540001c  lwc1        $f0, 0x1C($t2)
    ctx->pc = 0x1473a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473a8:
    // 0x1473a8: 0xe56000a0  swc1        $f0, 0xA0($t3)
    ctx->pc = 0x1473a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 160), bits); }
label_1473ac:
    // 0x1473ac: 0xc5400020  lwc1        $f0, 0x20($t2)
    ctx->pc = 0x1473acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473b0:
    // 0x1473b0: 0xe56000a4  swc1        $f0, 0xA4($t3)
    ctx->pc = 0x1473b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 164), bits); }
label_1473b4:
    // 0x1473b4: 0xc5400024  lwc1        $f0, 0x24($t2)
    ctx->pc = 0x1473b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473b8:
    // 0x1473b8: 0xe56000a8  swc1        $f0, 0xA8($t3)
    ctx->pc = 0x1473b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 168), bits); }
label_1473bc:
    // 0x1473bc: 0xc5400028  lwc1        $f0, 0x28($t2)
    ctx->pc = 0x1473bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473c0:
    // 0x1473c0: 0xe56000ac  swc1        $f0, 0xAC($t3)
    ctx->pc = 0x1473c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 172), bits); }
label_1473c4:
    // 0x1473c4: 0xc540002c  lwc1        $f0, 0x2C($t2)
    ctx->pc = 0x1473c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473c8:
    // 0x1473c8: 0xe56000b0  swc1        $f0, 0xB0($t3)
    ctx->pc = 0x1473c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 176), bits); }
label_1473cc:
    // 0x1473cc: 0xc5400030  lwc1        $f0, 0x30($t2)
    ctx->pc = 0x1473ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473d0:
    // 0x1473d0: 0xe56000b4  swc1        $f0, 0xB4($t3)
    ctx->pc = 0x1473d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 180), bits); }
label_1473d4:
    // 0x1473d4: 0xc5400034  lwc1        $f0, 0x34($t2)
    ctx->pc = 0x1473d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473d8:
    // 0x1473d8: 0xe56000b8  swc1        $f0, 0xB8($t3)
    ctx->pc = 0x1473d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 184), bits); }
label_1473dc:
    // 0x1473dc: 0xc5400038  lwc1        $f0, 0x38($t2)
    ctx->pc = 0x1473dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473e0:
    // 0x1473e0: 0xe56000bc  swc1        $f0, 0xBC($t3)
    ctx->pc = 0x1473e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 188), bits); }
label_1473e4:
    // 0x1473e4: 0xc540003c  lwc1        $f0, 0x3C($t2)
    ctx->pc = 0x1473e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473e8:
    // 0x1473e8: 0xe56000c0  swc1        $f0, 0xC0($t3)
    ctx->pc = 0x1473e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 192), bits); }
label_1473ec:
    // 0x1473ec: 0xc5400040  lwc1        $f0, 0x40($t2)
    ctx->pc = 0x1473ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473f0:
    // 0x1473f0: 0xe56000c4  swc1        $f0, 0xC4($t3)
    ctx->pc = 0x1473f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 196), bits); }
label_1473f4:
    // 0x1473f4: 0xc5400044  lwc1        $f0, 0x44($t2)
    ctx->pc = 0x1473f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1473f8:
    // 0x1473f8: 0xe56000c8  swc1        $f0, 0xC8($t3)
    ctx->pc = 0x1473f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 200), bits); }
label_1473fc:
    // 0x1473fc: 0xc5400048  lwc1        $f0, 0x48($t2)
    ctx->pc = 0x1473fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147400:
    // 0x147400: 0xe56000cc  swc1        $f0, 0xCC($t3)
    ctx->pc = 0x147400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 204), bits); }
label_147404:
    // 0x147404: 0xc540004c  lwc1        $f0, 0x4C($t2)
    ctx->pc = 0x147404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147408:
    // 0x147408: 0xe56000d0  swc1        $f0, 0xD0($t3)
    ctx->pc = 0x147408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 208), bits); }
label_14740c:
    // 0x14740c: 0xc5400050  lwc1        $f0, 0x50($t2)
    ctx->pc = 0x14740cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147410:
    // 0x147410: 0xe56000d4  swc1        $f0, 0xD4($t3)
    ctx->pc = 0x147410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 212), bits); }
label_147414:
    // 0x147414: 0xc5400054  lwc1        $f0, 0x54($t2)
    ctx->pc = 0x147414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147418:
    // 0x147418: 0xe56000d8  swc1        $f0, 0xD8($t3)
    ctx->pc = 0x147418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 216), bits); }
label_14741c:
    // 0x14741c: 0xc5400058  lwc1        $f0, 0x58($t2)
    ctx->pc = 0x14741cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147420:
    // 0x147420: 0xe56000dc  swc1        $f0, 0xDC($t3)
    ctx->pc = 0x147420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 220), bits); }
label_147424:
    // 0x147424: 0xc540005c  lwc1        $f0, 0x5C($t2)
    ctx->pc = 0x147424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147428:
    // 0x147428: 0x14c0ffca  bnez        $a2, . + 4 + (-0x36 << 2)
label_14742c:
    if (ctx->pc == 0x14742Cu) {
        ctx->pc = 0x14742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147428u;
        // 0x14742c: 0xe56000e0  swc1        $f0, 0xE0($t3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 224), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x147430u;
        goto label_147430;
    }
    ctx->pc = 0x147428u;
    {
        const bool branch_taken_0x147428 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x14742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147428u;
        // 0x14742c: 0xe56000e0  swc1        $f0, 0xE0($t3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147428) {
            ctx->pc = 0x147354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147354;
        }
    }
    ctx->pc = 0x147430u;
label_147430:
    // 0x147430: 0x10000037  b           . + 4 + (0x37 << 2)
label_147434:
    if (ctx->pc == 0x147434u) {
        ctx->pc = 0x147438u;
        goto label_147438;
    }
    ctx->pc = 0x147430u;
    {
        const bool branch_taken_0x147430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147430) {
            ctx->pc = 0x147510u;
            goto label_147510;
        }
    }
    ctx->pc = 0x147438u;
label_147438:
    // 0x147438: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x147438u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
label_14743c:
    // 0x14743c: 0x24c6c810  addiu       $a2, $a2, -0x37F0
    ctx->pc = 0x14743cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952976));
label_147440:
    // 0x147440: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x147440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_147444:
    // 0x147444: 0xc4e0fee0  lwc1        $f0, -0x120($a3)
    ctx->pc = 0x147444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147448:
    // 0x147448: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x147448u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_14744c:
    // 0x14744c: 0x24c693b0  addiu       $a2, $a2, -0x6C50
    ctx->pc = 0x14744cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939568));
label_147450:
    // 0x147450: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x147450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_147454:
    // 0x147454: 0xe4c00084  swc1        $f0, 0x84($a2)
    ctx->pc = 0x147454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 132), bits); }
label_147458:
    // 0x147458: 0xc4e0fee4  lwc1        $f0, -0x11C($a3)
    ctx->pc = 0x147458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14745c:
    // 0x14745c: 0xe4c00088  swc1        $f0, 0x88($a2)
    ctx->pc = 0x14745cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 136), bits); }
label_147460:
    // 0x147460: 0xc4e0fee8  lwc1        $f0, -0x118($a3)
    ctx->pc = 0x147460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147464:
    // 0x147464: 0xe4c0008c  swc1        $f0, 0x8C($a2)
    ctx->pc = 0x147464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 140), bits); }
label_147468:
    // 0x147468: 0xc4e0feec  lwc1        $f0, -0x114($a3)
    ctx->pc = 0x147468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967020)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14746c:
    // 0x14746c: 0xe4c00090  swc1        $f0, 0x90($a2)
    ctx->pc = 0x14746cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 144), bits); }
label_147470:
    // 0x147470: 0xc4e0fef0  lwc1        $f0, -0x110($a3)
    ctx->pc = 0x147470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967024)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147474:
    // 0x147474: 0xe4c00094  swc1        $f0, 0x94($a2)
    ctx->pc = 0x147474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 148), bits); }
label_147478:
    // 0x147478: 0xc4e0fef4  lwc1        $f0, -0x10C($a3)
    ctx->pc = 0x147478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14747c:
    // 0x14747c: 0xe4c00098  swc1        $f0, 0x98($a2)
    ctx->pc = 0x14747cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 152), bits); }
label_147480:
    // 0x147480: 0xc4e0fef8  lwc1        $f0, -0x108($a3)
    ctx->pc = 0x147480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147484:
    // 0x147484: 0xe4c0009c  swc1        $f0, 0x9C($a2)
    ctx->pc = 0x147484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 156), bits); }
label_147488:
    // 0x147488: 0xc4e0fefc  lwc1        $f0, -0x104($a3)
    ctx->pc = 0x147488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14748c:
    // 0x14748c: 0xe4c000a0  swc1        $f0, 0xA0($a2)
    ctx->pc = 0x14748cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 160), bits); }
label_147490:
    // 0x147490: 0xc4e0ff00  lwc1        $f0, -0x100($a3)
    ctx->pc = 0x147490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147494:
    // 0x147494: 0xe4c000a4  swc1        $f0, 0xA4($a2)
    ctx->pc = 0x147494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 164), bits); }
label_147498:
    // 0x147498: 0xc4e0ff04  lwc1        $f0, -0xFC($a3)
    ctx->pc = 0x147498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14749c:
    // 0x14749c: 0xe4c000a8  swc1        $f0, 0xA8($a2)
    ctx->pc = 0x14749cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 168), bits); }
label_1474a0:
    // 0x1474a0: 0xc4e0ff08  lwc1        $f0, -0xF8($a3)
    ctx->pc = 0x1474a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474a4:
    // 0x1474a4: 0xe4c000ac  swc1        $f0, 0xAC($a2)
    ctx->pc = 0x1474a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 172), bits); }
label_1474a8:
    // 0x1474a8: 0xc4e0ff0c  lwc1        $f0, -0xF4($a3)
    ctx->pc = 0x1474a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474ac:
    // 0x1474ac: 0xe4c000b0  swc1        $f0, 0xB0($a2)
    ctx->pc = 0x1474acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 176), bits); }
label_1474b0:
    // 0x1474b0: 0xc4e0ff10  lwc1        $f0, -0xF0($a3)
    ctx->pc = 0x1474b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474b4:
    // 0x1474b4: 0xe4c000b4  swc1        $f0, 0xB4($a2)
    ctx->pc = 0x1474b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 180), bits); }
label_1474b8:
    // 0x1474b8: 0xc4e0ff14  lwc1        $f0, -0xEC($a3)
    ctx->pc = 0x1474b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967060)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474bc:
    // 0x1474bc: 0xe4c000b8  swc1        $f0, 0xB8($a2)
    ctx->pc = 0x1474bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 184), bits); }
label_1474c0:
    // 0x1474c0: 0xc4e0ff18  lwc1        $f0, -0xE8($a3)
    ctx->pc = 0x1474c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474c4:
    // 0x1474c4: 0xe4c000bc  swc1        $f0, 0xBC($a2)
    ctx->pc = 0x1474c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 188), bits); }
label_1474c8:
    // 0x1474c8: 0xc4e0ff1c  lwc1        $f0, -0xE4($a3)
    ctx->pc = 0x1474c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967068)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474cc:
    // 0x1474cc: 0xe4c000c0  swc1        $f0, 0xC0($a2)
    ctx->pc = 0x1474ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 192), bits); }
label_1474d0:
    // 0x1474d0: 0xc4e0ff20  lwc1        $f0, -0xE0($a3)
    ctx->pc = 0x1474d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474d4:
    // 0x1474d4: 0xe4c000c4  swc1        $f0, 0xC4($a2)
    ctx->pc = 0x1474d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 196), bits); }
label_1474d8:
    // 0x1474d8: 0xc4e0ff24  lwc1        $f0, -0xDC($a3)
    ctx->pc = 0x1474d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474dc:
    // 0x1474dc: 0xe4c000c8  swc1        $f0, 0xC8($a2)
    ctx->pc = 0x1474dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 200), bits); }
label_1474e0:
    // 0x1474e0: 0xc4e0ff28  lwc1        $f0, -0xD8($a3)
    ctx->pc = 0x1474e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967080)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474e4:
    // 0x1474e4: 0xe4c000cc  swc1        $f0, 0xCC($a2)
    ctx->pc = 0x1474e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 204), bits); }
label_1474e8:
    // 0x1474e8: 0xc4e0ff2c  lwc1        $f0, -0xD4($a3)
    ctx->pc = 0x1474e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967084)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474ec:
    // 0x1474ec: 0xe4c000d0  swc1        $f0, 0xD0($a2)
    ctx->pc = 0x1474ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 208), bits); }
label_1474f0:
    // 0x1474f0: 0xc4e0ff30  lwc1        $f0, -0xD0($a3)
    ctx->pc = 0x1474f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474f4:
    // 0x1474f4: 0xe4c000d4  swc1        $f0, 0xD4($a2)
    ctx->pc = 0x1474f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 212), bits); }
label_1474f8:
    // 0x1474f8: 0xc4e0ff34  lwc1        $f0, -0xCC($a3)
    ctx->pc = 0x1474f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1474fc:
    // 0x1474fc: 0xe4c000d8  swc1        $f0, 0xD8($a2)
    ctx->pc = 0x1474fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 216), bits); }
label_147500:
    // 0x147500: 0xc4e0ff38  lwc1        $f0, -0xC8($a3)
    ctx->pc = 0x147500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967096)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147504:
    // 0x147504: 0xe4c000dc  swc1        $f0, 0xDC($a2)
    ctx->pc = 0x147504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 220), bits); }
label_147508:
    // 0x147508: 0xc4e0ff3c  lwc1        $f0, -0xC4($a3)
    ctx->pc = 0x147508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14750c:
    // 0x14750c: 0xe4c000e0  swc1        $f0, 0xE0($a2)
    ctx->pc = 0x14750cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 224), bits); }
label_147510:
    // 0x147510: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x147510u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147514:
    // 0x147514: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x147514u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147518:
    // 0x147518: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x147518u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14751c:
    // 0x14751c: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x14751cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_147520:
    // 0x147520: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x147520u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_147524:
    // 0x147524: 0x24c693b0  addiu       $a2, $a2, -0x6C50
    ctx->pc = 0x147524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939568));
label_147528:
    // 0x147528: 0x2408001e  addiu       $t0, $zero, 0x1E
    ctx->pc = 0x147528u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_14752c:
    // 0x14752c: 0xc34821  addu        $t1, $a2, $v1
    ctx->pc = 0x14752cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_147530:
    // 0x147530: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x147530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_147534:
    // 0x147534: 0x340effff  ori         $t6, $zero, 0xFFFF
    ctx->pc = 0x147534u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_147538:
    // 0x147538: 0x1693021  addu        $a2, $t3, $t1
    ctx->pc = 0x147538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
label_14753c:
    // 0x14753c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14753cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147540:
    // 0x147540: 0x1876821  addu        $t5, $t4, $a3
    ctx->pc = 0x147540u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
label_147544:
    // 0x147544: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x147544u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
label_147548:
    // 0x147548: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x147548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_14754c:
    // 0x14754c: 0xa02aea98  sb          $t2, -0x1568($at)
    ctx->pc = 0x14754cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294961816), (uint8_t)GPR_U32(ctx, 10));
label_147550:
    // 0x147550: 0x256b0003  addiu       $t3, $t3, 0x3
    ctx->pc = 0x147550u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 3));
label_147554:
    // 0x147554: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147558:
    // 0x147558: 0x258c0090  addiu       $t4, $t4, 0x90
    ctx->pc = 0x147558u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 144));
label_14755c:
    // 0x14755c: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x14755cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
label_147560:
    // 0x147560: 0xa02aea99  sb          $t2, -0x1567($at)
    ctx->pc = 0x147560u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294961817), (uint8_t)GPR_U32(ctx, 10));
label_147564:
    // 0x147564: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147568:
    // 0x147568: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x147568u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
label_14756c:
    // 0x14756c: 0xa02aea9a  sb          $t2, -0x1566($at)
    ctx->pc = 0x14756cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294961818), (uint8_t)GPR_U32(ctx, 10));
label_147570:
    // 0x147570: 0x29e60020  slti        $a2, $t7, 0x20
    ctx->pc = 0x147570u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)32) ? 1 : 0);
label_147574:
    // 0x147574: 0xada81284  sw          $t0, 0x1284($t5)
    ctx->pc = 0x147574u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4740), GPR_U32(ctx, 8));
label_147578:
    // 0x147578: 0xada812b4  sw          $t0, 0x12B4($t5)
    ctx->pc = 0x147578u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4788), GPR_U32(ctx, 8));
label_14757c:
    // 0x14757c: 0xada812e4  sw          $t0, 0x12E4($t5)
    ctx->pc = 0x14757cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4836), GPR_U32(ctx, 8));
label_147580:
    // 0x147580: 0xada81288  sw          $t0, 0x1288($t5)
    ctx->pc = 0x147580u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4744), GPR_U32(ctx, 8));
label_147584:
    // 0x147584: 0xada812b8  sw          $t0, 0x12B8($t5)
    ctx->pc = 0x147584u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4792), GPR_U32(ctx, 8));
label_147588:
    // 0x147588: 0xada812e8  sw          $t0, 0x12E8($t5)
    ctx->pc = 0x147588u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4840), GPR_U32(ctx, 8));
label_14758c:
    // 0x14758c: 0xada8128c  sw          $t0, 0x128C($t5)
    ctx->pc = 0x14758cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4748), GPR_U32(ctx, 8));
label_147590:
    // 0x147590: 0xada812bc  sw          $t0, 0x12BC($t5)
    ctx->pc = 0x147590u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4796), GPR_U32(ctx, 8));
label_147594:
    // 0x147594: 0xada812ec  sw          $t0, 0x12EC($t5)
    ctx->pc = 0x147594u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4844), GPR_U32(ctx, 8));
label_147598:
    // 0x147598: 0xada81290  sw          $t0, 0x1290($t5)
    ctx->pc = 0x147598u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4752), GPR_U32(ctx, 8));
label_14759c:
    // 0x14759c: 0xada812c0  sw          $t0, 0x12C0($t5)
    ctx->pc = 0x14759cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4800), GPR_U32(ctx, 8));
label_1475a0:
    // 0x1475a0: 0xada812f0  sw          $t0, 0x12F0($t5)
    ctx->pc = 0x1475a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4848), GPR_U32(ctx, 8));
label_1475a4:
    // 0x1475a4: 0xadae1294  sw          $t6, 0x1294($t5)
    ctx->pc = 0x1475a4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4756), GPR_U32(ctx, 14));
label_1475a8:
    // 0x1475a8: 0xadae12c4  sw          $t6, 0x12C4($t5)
    ctx->pc = 0x1475a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4804), GPR_U32(ctx, 14));
label_1475ac:
    // 0x1475ac: 0x14c0ffe2  bnez        $a2, . + 4 + (-0x1E << 2)
label_1475b0:
    if (ctx->pc == 0x1475B0u) {
        ctx->pc = 0x1475B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475ACu;
        // 0x1475b0: 0xadae12f4  sw          $t6, 0x12F4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4852), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1475B4u;
        goto label_1475b4;
    }
    ctx->pc = 0x1475ACu;
    {
        const bool branch_taken_0x1475ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1475B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475ACu;
        // 0x1475b0: 0xadae12f4  sw          $t6, 0x12F4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4852), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475ac) {
            ctx->pc = 0x147538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147538;
        }
    }
    ctx->pc = 0x1475B4u;
label_1475b4:
    // 0x1475b4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1475b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1475b8:
    // 0x1475b8: 0x24420180  addiu       $v0, $v0, 0x180
    ctx->pc = 0x1475b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
label_1475bc:
    // 0x1475bc: 0x28a6000c  slti        $a2, $a1, 0xC
    ctx->pc = 0x1475bcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
label_1475c0:
    // 0x1475c0: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x1475c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
label_1475c4:
    // 0x1475c4: 0x14c0ff0f  bnez        $a2, . + 4 + (-0xF1 << 2)
label_1475c8:
    if (ctx->pc == 0x1475C8u) {
        ctx->pc = 0x1475C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475C4u;
        // 0x1475c8: 0x24841200  addiu       $a0, $a0, 0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1475CCu;
        goto label_1475cc;
    }
    ctx->pc = 0x1475C4u;
    {
        const bool branch_taken_0x1475c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1475C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475C4u;
        // 0x1475c8: 0x24841200  addiu       $a0, $a0, 0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475c4) {
            ctx->pc = 0x147204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147204;
        }
    }
    ctx->pc = 0x1475CCu;
label_1475cc:
    // 0x1475cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1475ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1475d0:
    // 0x1475d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1475d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1475d4:
    // 0x1475d4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1475d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_1475d8:
    // 0x1475d8: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1475d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1475dc:
    // 0x1475dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1475dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1475e0:
    // 0x1475e0: 0x24a53830  addiu       $a1, $a1, 0x3830
    ctx->pc = 0x1475e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14384));
label_1475e4:
    // 0x1475e4: 0x24c693b0  addiu       $a2, $a2, -0x6C50
    ctx->pc = 0x1475e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939568));
label_1475e8:
    // 0x1475e8: 0x340aef18  ori         $t2, $zero, 0xEF18
    ctx->pc = 0x1475e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61208);
label_1475ec:
    // 0x1475ec: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1475ecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1475f0:
    // 0x1475f0: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x1475f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
label_1475f4:
    // 0x1475f4: 0xc74021  addu        $t0, $a2, $a3
    ctx->pc = 0x1475f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1475f8:
    // 0x1475f8: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1475f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1475fc:
    // 0x1475fc: 0x0  nop
    ctx->pc = 0x1475fcu;
    // NOP
label_147600:
    // 0x147600: 0x10c1021  addu        $v0, $t0, $t4
    ctx->pc = 0x147600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
label_147604:
    // 0x147604: 0x4a4821  addu        $t1, $v0, $t2
    ctx->pc = 0x147604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_147608:
    // 0x147608: 0x2d610011  sltiu       $at, $t3, 0x11
    ctx->pc = 0x147608u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_14760c:
    // 0x14760c: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
label_147610:
    if (ctx->pc == 0x147610u) {
        ctx->pc = 0x147610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14760Cu;
        // 0x147610: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x147614u;
        goto label_147614;
    }
    ctx->pc = 0x14760Cu;
    {
        const bool branch_taken_0x14760c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14760Cu;
        // 0x147610: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14760c) {
            ctx->pc = 0x1476C4u;
            goto label_1476c4;
        }
    }
    ctx->pc = 0x147614u;
label_147614:
    // 0x147614: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x147614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_147618:
    // 0x147618: 0x400008  jr          $v0
label_14761c:
    if (ctx->pc == 0x14761Cu) {
        ctx->pc = 0x147620u;
        goto label_147620;
    }
    ctx->pc = 0x147618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147618u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x147620u;
label_147620:
    // 0x147620: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147624:
    // 0x147624: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x147624u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_147628:
    // 0x147628: 0xa023ef18  sb          $v1, -0x10E8($at)
    ctx->pc = 0x147628u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962968), (uint8_t)GPR_U32(ctx, 3));
label_14762c:
    // 0x14762c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14762cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147630:
    // 0x147630: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x147630u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_147634:
    // 0x147634: 0xa023ef21  sb          $v1, -0x10DF($at)
    ctx->pc = 0x147634u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962977), (uint8_t)GPR_U32(ctx, 3));
label_147638:
    // 0x147638: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_14763c:
    // 0x14763c: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x14763cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_147640:
    // 0x147640: 0xa023ef20  sb          $v1, -0x10E0($at)
    ctx->pc = 0x147640u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962976), (uint8_t)GPR_U32(ctx, 3));
label_147644:
    // 0x147644: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147648:
    // 0x147648: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x147648u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_14764c:
    // 0x14764c: 0xa023ef19  sb          $v1, -0x10E7($at)
    ctx->pc = 0x14764cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962969), (uint8_t)GPR_U32(ctx, 3));
label_147650:
    // 0x147650: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147654:
    // 0x147654: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x147654u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_147658:
    // 0x147658: 0xa023ef23  sb          $v1, -0x10DD($at)
    ctx->pc = 0x147658u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962979), (uint8_t)GPR_U32(ctx, 3));
label_14765c:
    // 0x14765c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14765cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147660:
    // 0x147660: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x147660u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_147664:
    // 0x147664: 0xa023ef1b  sb          $v1, -0x10E5($at)
    ctx->pc = 0x147664u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962971), (uint8_t)GPR_U32(ctx, 3));
label_147668:
    // 0x147668: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_14766c:
    // 0x14766c: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x14766cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_147670:
    // 0x147670: 0xa023ef22  sb          $v1, -0x10DE($at)
    ctx->pc = 0x147670u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294962978), (uint8_t)GPR_U32(ctx, 3));
label_147674:
    // 0x147674: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147678:
    // 0x147678: 0x1010821  addu        $at, $t0, $at
    ctx->pc = 0x147678u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 1)));
label_14767c:
    // 0x14767c: 0x10000011  b           . + 4 + (0x11 << 2)
label_147680:
    if (ctx->pc == 0x147680u) {
        ctx->pc = 0x147680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14767Cu;
        // 0x147680: 0xa023ef1a  sb          $v1, -0x10E6($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962970), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x147684u;
        goto label_147684;
    }
    ctx->pc = 0x14767Cu;
    {
        const bool branch_taken_0x14767c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14767Cu;
        // 0x147680: 0xa023ef1a  sb          $v1, -0x10E6($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294962970), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14767c) {
            ctx->pc = 0x1476C4u;
            goto label_1476c4;
        }
    }
    ctx->pc = 0x147684u;
label_147684:
    // 0x147684: 0x0  nop
    ctx->pc = 0x147684u;
    // NOP
label_147688:
    // 0x147688: 0x15800003  bnez        $t4, . + 4 + (0x3 << 2)
label_14768c:
    if (ctx->pc == 0x14768Cu) {
        ctx->pc = 0x147690u;
        goto label_147690;
    }
    ctx->pc = 0x147688u;
    {
        const bool branch_taken_0x147688 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x147688) {
            ctx->pc = 0x147698u;
            goto label_147698;
        }
    }
    ctx->pc = 0x147690u;
label_147690:
    // 0x147690: 0x1000000c  b           . + 4 + (0xC << 2)
label_147694:
    if (ctx->pc == 0x147694u) {
        ctx->pc = 0x147694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147690u;
        // 0x147694: 0xa1230000  sb          $v1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x147698u;
        goto label_147698;
    }
    ctx->pc = 0x147690u;
    {
        const bool branch_taken_0x147690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147690u;
        // 0x147694: 0xa1230000  sb          $v1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147690) {
            ctx->pc = 0x1476C4u;
            goto label_1476c4;
        }
    }
    ctx->pc = 0x147698u;
label_147698:
    // 0x147698: 0x1000000a  b           . + 4 + (0xA << 2)
label_14769c:
    if (ctx->pc == 0x14769Cu) {
        ctx->pc = 0x14769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147698u;
        // 0x14769c: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1476A0u;
        goto label_1476a0;
    }
    ctx->pc = 0x147698u;
    {
        const bool branch_taken_0x147698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147698u;
        // 0x14769c: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147698) {
            ctx->pc = 0x1476C4u;
            goto label_1476c4;
        }
    }
    ctx->pc = 0x1476A0u;
label_1476a0:
    // 0x1476a0: 0x29810002  slti        $at, $t4, 0x2
    ctx->pc = 0x1476a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
label_1476a4:
    // 0x1476a4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_1476a8:
    if (ctx->pc == 0x1476A8u) {
        ctx->pc = 0x1476ACu;
        goto label_1476ac;
    }
    ctx->pc = 0x1476A4u;
    {
        const bool branch_taken_0x1476a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1476a4) {
            ctx->pc = 0x1476B4u;
            goto label_1476b4;
        }
    }
    ctx->pc = 0x1476ACu;
label_1476ac:
    // 0x1476ac: 0x10000005  b           . + 4 + (0x5 << 2)
label_1476b0:
    if (ctx->pc == 0x1476B0u) {
        ctx->pc = 0x1476B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476ACu;
        // 0x1476b0: 0xa1230000  sb          $v1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1476B4u;
        goto label_1476b4;
    }
    ctx->pc = 0x1476ACu;
    {
        const bool branch_taken_0x1476ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1476B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476ACu;
        // 0x1476b0: 0xa1230000  sb          $v1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1476ac) {
            ctx->pc = 0x1476C4u;
            goto label_1476c4;
        }
    }
    ctx->pc = 0x1476B4u;
label_1476b4:
    // 0x1476b4: 0x0  nop
    ctx->pc = 0x1476b4u;
    // NOP
label_1476b8:
    // 0x1476b8: 0x10000002  b           . + 4 + (0x2 << 2)
label_1476bc:
    if (ctx->pc == 0x1476BCu) {
        ctx->pc = 0x1476BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476B8u;
        // 0x1476bc: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1476C0u;
        goto label_1476c0;
    }
    ctx->pc = 0x1476B8u;
    {
        const bool branch_taken_0x1476b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1476BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476B8u;
        // 0x1476bc: 0xa1200000  sb          $zero, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1476b8) {
            ctx->pc = 0x1476C4u;
            goto label_1476c4;
        }
    }
    ctx->pc = 0x1476C0u;
label_1476c0:
    // 0x1476c0: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x1476c0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
label_1476c4:
    // 0x1476c4: 0x0  nop
    ctx->pc = 0x1476c4u;
    // NOP
label_1476c8:
    // 0x1476c8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1476c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_1476cc:
    // 0x1476cc: 0x29820020  slti        $v0, $t4, 0x20
    ctx->pc = 0x1476ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)32) ? 1 : 0);
label_1476d0:
    // 0x1476d0: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
label_1476d4:
    if (ctx->pc == 0x1476D4u) {
        ctx->pc = 0x1476D8u;
        goto label_1476d8;
    }
    ctx->pc = 0x1476D0u;
    {
        const bool branch_taken_0x1476d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1476d0) {
            ctx->pc = 0x1475FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1475fc;
        }
    }
    ctx->pc = 0x1476D8u;
label_1476d8:
    // 0x1476d8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1476d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_1476dc:
    // 0x1476dc: 0x29620011  slti        $v0, $t3, 0x11
    ctx->pc = 0x1476dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)17) ? 1 : 0);
label_1476e0:
    // 0x1476e0: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
label_1476e4:
    if (ctx->pc == 0x1476E4u) {
        ctx->pc = 0x1476E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476E0u;
        // 0x1476e4: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1476E8u;
        goto label_1476e8;
    }
    ctx->pc = 0x1476E0u;
    {
        const bool branch_taken_0x1476e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1476E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476E0u;
        // 0x1476e4: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1476e0) {
            ctx->pc = 0x1475ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1475ec;
        }
    }
    ctx->pc = 0x1476E8u;
label_1476e8:
    // 0x1476e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1476e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1476ec:
    // 0x1476ec: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x1476ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
label_1476f0:
    // 0x1476f0: 0x3405f13b  ori         $a1, $zero, 0xF13B
    ctx->pc = 0x1476f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61755);
label_1476f4:
    // 0x1476f4: 0x246393b0  addiu       $v1, $v1, -0x6C50
    ctx->pc = 0x1476f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939568));
label_1476f8:
    // 0x1476f8: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x1476f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1476fc:
    // 0x1476fc: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x1476fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_147700:
    // 0x147700: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x147700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_147704:
    // 0x147704: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x147704u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
label_147708:
    // 0x147708: 0x28c2005c  slti        $v0, $a2, 0x5C
    ctx->pc = 0x147708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)92) ? 1 : 0);
label_14770c:
    // 0x14770c: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x14770cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
label_147710:
    // 0x147710: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x147710u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
label_147714:
    // 0x147714: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x147714u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
label_147718:
    // 0x147718: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x147718u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
label_14771c:
    // 0x14771c: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x14771cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
label_147720:
    // 0x147720: 0xa0800006  sb          $zero, 0x6($a0)
    ctx->pc = 0x147720u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 0));
label_147724:
    // 0x147724: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_147728:
    if (ctx->pc == 0x147728u) {
        ctx->pc = 0x147728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147724u;
        // 0x147728: 0xa0800007  sb          $zero, 0x7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14772Cu;
        goto label_14772c;
    }
    ctx->pc = 0x147724u;
    {
        const bool branch_taken_0x147724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x147728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147724u;
        // 0x147728: 0xa0800007  sb          $zero, 0x7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147724) {
            ctx->pc = 0x1476F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1476f8;
        }
    }
    ctx->pc = 0x14772Cu;
label_14772c:
    // 0x14772c: 0x28c10064  slti        $at, $a2, 0x64
    ctx->pc = 0x14772cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
label_147730:
    // 0x147730: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_147734:
    if (ctx->pc == 0x147734u) {
        ctx->pc = 0x147734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147730u;
        // 0x147734: 0x3c03002b  lui         $v1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x147738u;
        goto label_147738;
    }
    ctx->pc = 0x147730u;
    {
        const bool branch_taken_0x147730 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147730u;
        // 0x147734: 0x3c03002b  lui         $v1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147730) {
            ctx->pc = 0x147758u;
            goto label_147758;
        }
    }
    ctx->pc = 0x147738u;
label_147738:
    // 0x147738: 0x246393b0  addiu       $v1, $v1, -0x6C50
    ctx->pc = 0x147738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939568));
label_14773c:
    // 0x14773c: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x14773cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_147740:
    // 0x147740: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147744:
    // 0x147744: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x147744u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_147748:
    // 0x147748: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x147748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_14774c:
    // 0x14774c: 0x28c20064  slti        $v0, $a2, 0x64
    ctx->pc = 0x14774cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
label_147750:
    // 0x147750: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_147754:
    if (ctx->pc == 0x147754u) {
        ctx->pc = 0x147754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147750u;
        // 0x147754: 0xa020f13b  sb          $zero, -0xEC5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963515), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x147758u;
        goto label_147758;
    }
    ctx->pc = 0x147750u;
    {
        const bool branch_taken_0x147750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x147754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147750u;
        // 0x147754: 0xa020f13b  sb          $zero, -0xEC5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963515), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147750) {
            ctx->pc = 0x14773Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14773c;
        }
    }
    ctx->pc = 0x147758u;
label_147758:
    // 0x147758: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_14775c:
    // 0x14775c: 0xa0208564  sb          $zero, -0x7A9C($at)
    ctx->pc = 0x14775cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935908), (uint8_t)GPR_U32(ctx, 0));
label_147760:
    // 0x147760: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x147760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_147764:
    // 0x147764: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x147764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_147768:
    // 0x147768: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_14776c:
    // 0x14776c: 0xa02784eb  sb          $a3, -0x7B15($at)
    ctx->pc = 0x14776cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935787), (uint8_t)GPR_U32(ctx, 7));
label_147770:
    // 0x147770: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x147770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_147774:
    // 0x147774: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
label_147778:
    // 0x147778: 0x3403f1a8  ori         $v1, $zero, 0xF1A8
    ctx->pc = 0x147778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61864);
label_14777c:
    // 0x14777c: 0xa4227e40  sh          $v0, 0x7E40($at)
    ctx->pc = 0x14777cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 32320), (uint16_t)GPR_U32(ctx, 2));
label_147780:
    // 0x147780: 0x24c693b0  addiu       $a2, $a2, -0x6C50
    ctx->pc = 0x147780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939568));
label_147784:
    // 0x147784: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
label_147788:
    // 0x147788: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x147788u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14778c:
    // 0x14778c: 0xa4227e42  sh          $v0, 0x7E42($at)
    ctx->pc = 0x14778cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 32322), (uint16_t)GPR_U32(ctx, 2));
label_147790:
    // 0x147790: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x147790u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147794:
    // 0x147794: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x147794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_147798:
    // 0x147798: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_14779c:
    // 0x14779c: 0x21021  addu        $v0, $zero, $v0
    ctx->pc = 0x14779cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1477a0:
    // 0x1477a0: 0x3403f1ac  ori         $v1, $zero, 0xF1AC
    ctx->pc = 0x1477a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61868);
label_1477a4:
    // 0x1477a4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1477a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_1477a8:
    // 0x1477a8: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1477a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1477ac:
    // 0x1477ac: 0x21021  addu        $v0, $zero, $v0
    ctx->pc = 0x1477acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1477b0:
    // 0x1477b0: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x1477b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
label_1477b4:
    // 0x1477b4: 0xa0208559  sb          $zero, -0x7AA7($at)
    ctx->pc = 0x1477b4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935897), (uint8_t)GPR_U32(ctx, 0));
label_1477b8:
    // 0x1477b8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1477b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1477bc:
    // 0x1477bc: 0xa027855d  sb          $a3, -0x7AA3($at)
    ctx->pc = 0x1477bcu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935901), (uint8_t)GPR_U32(ctx, 7));
label_1477c0:
    // 0x1477c0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1477c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1477c4:
    // 0x1477c4: 0xa020855a  sb          $zero, -0x7AA6($at)
    ctx->pc = 0x1477c4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935898), (uint8_t)GPR_U32(ctx, 0));
label_1477c8:
    // 0x1477c8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1477c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1477cc:
    // 0x1477cc: 0xa027855e  sb          $a3, -0x7AA2($at)
    ctx->pc = 0x1477ccu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935902), (uint8_t)GPR_U32(ctx, 7));
label_1477d0:
    // 0x1477d0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1477d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1477d4:
    // 0x1477d4: 0xa020855b  sb          $zero, -0x7AA5($at)
    ctx->pc = 0x1477d4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935899), (uint8_t)GPR_U32(ctx, 0));
label_1477d8:
    // 0x1477d8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1477d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1477dc:
    // 0x1477dc: 0xa027855f  sb          $a3, -0x7AA1($at)
    ctx->pc = 0x1477dcu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935903), (uint8_t)GPR_U32(ctx, 7));
label_1477e0:
    // 0x1477e0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1477e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1477e4:
    // 0x1477e4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1477e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1477e8:
    // 0x1477e8: 0xcc5821  addu        $t3, $a2, $t4
    ctx->pc = 0x1477e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
label_1477ec:
    // 0x1477ec: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1477ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_1477f0:
    // 0x1477f0: 0x1610821  addu        $at, $t3, $at
    ctx->pc = 0x1477f0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 1)));
label_1477f4:
    // 0x1477f4: 0xc85021  addu        $t2, $a2, $t0
    ctx->pc = 0x1477f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_1477f8:
    // 0x1477f8: 0xa027f1b0  sb          $a3, -0xE50($at)
    ctx->pc = 0x1477f8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963632), (uint8_t)GPR_U32(ctx, 7));
label_1477fc:
    // 0x1477fc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1477fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_147800:
    // 0x147800: 0x3401ea84  ori         $at, $zero, 0xEA84
    ctx->pc = 0x147800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60036);
label_147804:
    // 0x147804: 0x29820002  slti        $v0, $t4, 0x2
    ctx->pc = 0x147804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
label_147808:
    // 0x147808: 0x1414821  addu        $t1, $t2, $at
    ctx->pc = 0x147808u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 1)));
label_14780c:
    // 0x14780c: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x14780cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
label_147810:
    // 0x147810: 0xa5250000  sh          $a1, 0x0($t1)
    ctx->pc = 0x147810u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 5));
label_147814:
    // 0x147814: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147818:
    // 0x147818: 0x85230000  lh          $v1, 0x0($t1)
    ctx->pc = 0x147818u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
label_14781c:
    // 0x14781c: 0x1410821  addu        $at, $t2, $at
    ctx->pc = 0x14781cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 1)));
label_147820:
    // 0x147820: 0xa423ea88  sh          $v1, -0x1578($at)
    ctx->pc = 0x147820u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961800), (uint16_t)GPR_U32(ctx, 3));
label_147824:
    // 0x147824: 0x85230000  lh          $v1, 0x0($t1)
    ctx->pc = 0x147824u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
label_147828:
    // 0x147828: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_14782c:
    // 0x14782c: 0x1410821  addu        $at, $t2, $at
    ctx->pc = 0x14782cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 1)));
label_147830:
    // 0x147830: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x147830u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_147834:
    // 0x147834: 0xa423ea8c  sh          $v1, -0x1574($at)
    ctx->pc = 0x147834u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961804), (uint16_t)GPR_U32(ctx, 3));
label_147838:
    // 0x147838: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_14783c:
    // 0x14783c: 0x1610821  addu        $at, $t3, $at
    ctx->pc = 0x14783cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 1)));
label_147840:
    // 0x147840: 0xa020f1a0  sb          $zero, -0xE60($at)
    ctx->pc = 0x147840u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963616), (uint8_t)GPR_U32(ctx, 0));
label_147844:
    // 0x147844: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147848:
    // 0x147848: 0x1610821  addu        $at, $t3, $at
    ctx->pc = 0x147848u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 1)));
label_14784c:
    // 0x14784c: 0xa024f1a2  sb          $a0, -0xE5E($at)
    ctx->pc = 0x14784cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963618), (uint8_t)GPR_U32(ctx, 4));
label_147850:
    // 0x147850: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147854:
    // 0x147854: 0x1610821  addu        $at, $t3, $at
    ctx->pc = 0x147854u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 1)));
label_147858:
    // 0x147858: 0xa020f1a4  sb          $zero, -0xE5C($at)
    ctx->pc = 0x147858u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963620), (uint8_t)GPR_U32(ctx, 0));
label_14785c:
    // 0x14785c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14785cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_147860:
    // 0x147860: 0x1610821  addu        $at, $t3, $at
    ctx->pc = 0x147860u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 1)));
label_147864:
    // 0x147864: 0xa024f1a6  sb          $a0, -0xE5A($at)
    ctx->pc = 0x147864u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963622), (uint8_t)GPR_U32(ctx, 4));
label_147868:
    // 0x147868: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_14786c:
    // 0x14786c: 0x1610821  addu        $at, $t3, $at
    ctx->pc = 0x14786cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 1)));
label_147870:
    // 0x147870: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_147874:
    if (ctx->pc == 0x147874u) {
        ctx->pc = 0x147874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147870u;
        // 0x147874: 0xa020f1b2  sb          $zero, -0xE4E($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963634), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x147878u;
        goto label_147878;
    }
    ctx->pc = 0x147870u;
    {
        const bool branch_taken_0x147870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x147874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147870u;
        // 0x147874: 0xa020f1b2  sb          $zero, -0xE4E($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963634), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147870) {
            ctx->pc = 0x1477E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1477e8;
        }
    }
    ctx->pc = 0x147878u;
label_147878:
    // 0x147878: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_14787c:
    // 0x14787c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x14787cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_147880:
    // 0x147880: 0xa0208565  sb          $zero, -0x7A9B($at)
    ctx->pc = 0x147880u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935909), (uint8_t)GPR_U32(ctx, 0));
label_147884:
    // 0x147884: 0x34423fff  ori         $v0, $v0, 0x3FFF
    ctx->pc = 0x147884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16383);
label_147888:
    // 0x147888: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_14788c:
    // 0x14788c: 0xa020854f  sb          $zero, -0x7AB1($at)
    ctx->pc = 0x14788cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935887), (uint8_t)GPR_U32(ctx, 0));
label_147890:
    // 0x147890: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
label_147894:
    // 0x147894: 0xac227e44  sw          $v0, 0x7E44($at)
    ctx->pc = 0x147894u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 32324), GPR_U32(ctx, 2));
label_147898:
    // 0x147898: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_14789c:
    // 0x14789c: 0xa02084e8  sb          $zero, -0x7B18($at)
    ctx->pc = 0x14789cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935784), (uint8_t)GPR_U32(ctx, 0));
label_1478a0:
    // 0x1478a0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1478a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1478a4:
    // 0x1478a4: 0xa02084e9  sb          $zero, -0x7B17($at)
    ctx->pc = 0x1478a4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935785), (uint8_t)GPR_U32(ctx, 0));
label_1478a8:
    // 0x1478a8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1478a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1478ac:
    // 0x1478ac: 0xa02084ea  sb          $zero, -0x7B16($at)
    ctx->pc = 0x1478acu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935786), (uint8_t)GPR_U32(ctx, 0));
label_1478b0:
    // 0x1478b0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1478b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_1478b4:
    // 0x1478b4: 0xc051f08  jal         func_147C20
label_1478b8:
    if (ctx->pc == 0x1478B8u) {
        ctx->pc = 0x1478B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1478B4u;
        // 0x1478b8: 0xa0208566  sb          $zero, -0x7A9A($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294935910), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1478BCu;
        goto label_1478bc;
    }
    ctx->pc = 0x1478B4u;
    SET_GPR_U32(ctx, 31, 0x1478BCu);
    ctx->pc = 0x1478B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1478B4u;
    // 0x1478b8: 0xa0208566  sb          $zero, -0x7A9A($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294935910), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147C20u, 0x1478B4u, 0x1478BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1478BCu;
label_1478bc:
    // 0x1478bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1478bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1478c0:
    // 0x1478c0: 0x3e00008  jr          $ra
label_1478c4:
    if (ctx->pc == 0x1478C4u) {
        ctx->pc = 0x1478C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1478C0u;
        // 0x1478c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1478C8u;
        goto label_1478c8;
    }
    ctx->pc = 0x1478C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1478C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1478C0u;
        // 0x1478c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1478C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1478C8u;
label_1478c8:
    // 0x1478c8: 0x0  nop
    ctx->pc = 0x1478c8u;
    // NOP
label_1478cc:
    // 0x1478cc: 0x0  nop
    ctx->pc = 0x1478ccu;
    // NOP
    ctx->pc = 0x1478d0u;
}
