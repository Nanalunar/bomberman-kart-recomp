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

// Function: sub_00113508
// Address: 0x113508 - 0x113df0
void sub_00113508_0x113508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113508_0x113508");
#endif

    switch (ctx->pc) {
        case 0x113508u: goto label_113508;
        case 0x11350cu: goto label_11350c;
        case 0x113510u: goto label_113510;
        case 0x113514u: goto label_113514;
        case 0x113518u: goto label_113518;
        case 0x11351cu: goto label_11351c;
        case 0x113520u: goto label_113520;
        case 0x113524u: goto label_113524;
        case 0x113528u: goto label_113528;
        case 0x11352cu: goto label_11352c;
        case 0x113530u: goto label_113530;
        case 0x113534u: goto label_113534;
        case 0x113538u: goto label_113538;
        case 0x11353cu: goto label_11353c;
        case 0x113540u: goto label_113540;
        case 0x113544u: goto label_113544;
        case 0x113548u: goto label_113548;
        case 0x11354cu: goto label_11354c;
        case 0x113550u: goto label_113550;
        case 0x113554u: goto label_113554;
        case 0x113558u: goto label_113558;
        case 0x11355cu: goto label_11355c;
        case 0x113560u: goto label_113560;
        case 0x113564u: goto label_113564;
        case 0x113568u: goto label_113568;
        case 0x11356cu: goto label_11356c;
        case 0x113570u: goto label_113570;
        case 0x113574u: goto label_113574;
        case 0x113578u: goto label_113578;
        case 0x11357cu: goto label_11357c;
        case 0x113580u: goto label_113580;
        case 0x113584u: goto label_113584;
        case 0x113588u: goto label_113588;
        case 0x11358cu: goto label_11358c;
        case 0x113590u: goto label_113590;
        case 0x113594u: goto label_113594;
        case 0x113598u: goto label_113598;
        case 0x11359cu: goto label_11359c;
        case 0x1135a0u: goto label_1135a0;
        case 0x1135a4u: goto label_1135a4;
        case 0x1135a8u: goto label_1135a8;
        case 0x1135acu: goto label_1135ac;
        case 0x1135b0u: goto label_1135b0;
        case 0x1135b4u: goto label_1135b4;
        case 0x1135b8u: goto label_1135b8;
        case 0x1135bcu: goto label_1135bc;
        case 0x1135c0u: goto label_1135c0;
        case 0x1135c4u: goto label_1135c4;
        case 0x1135c8u: goto label_1135c8;
        case 0x1135ccu: goto label_1135cc;
        case 0x1135d0u: goto label_1135d0;
        case 0x1135d4u: goto label_1135d4;
        case 0x1135d8u: goto label_1135d8;
        case 0x1135dcu: goto label_1135dc;
        case 0x1135e0u: goto label_1135e0;
        case 0x1135e4u: goto label_1135e4;
        case 0x1135e8u: goto label_1135e8;
        case 0x1135ecu: goto label_1135ec;
        case 0x1135f0u: goto label_1135f0;
        case 0x1135f4u: goto label_1135f4;
        case 0x1135f8u: goto label_1135f8;
        case 0x1135fcu: goto label_1135fc;
        case 0x113600u: goto label_113600;
        case 0x113604u: goto label_113604;
        case 0x113608u: goto label_113608;
        case 0x11360cu: goto label_11360c;
        case 0x113610u: goto label_113610;
        case 0x113614u: goto label_113614;
        case 0x113618u: goto label_113618;
        case 0x11361cu: goto label_11361c;
        case 0x113620u: goto label_113620;
        case 0x113624u: goto label_113624;
        case 0x113628u: goto label_113628;
        case 0x11362cu: goto label_11362c;
        case 0x113630u: goto label_113630;
        case 0x113634u: goto label_113634;
        case 0x113638u: goto label_113638;
        case 0x11363cu: goto label_11363c;
        case 0x113640u: goto label_113640;
        case 0x113644u: goto label_113644;
        case 0x113648u: goto label_113648;
        case 0x11364cu: goto label_11364c;
        case 0x113650u: goto label_113650;
        case 0x113654u: goto label_113654;
        case 0x113658u: goto label_113658;
        case 0x11365cu: goto label_11365c;
        case 0x113660u: goto label_113660;
        case 0x113664u: goto label_113664;
        case 0x113668u: goto label_113668;
        case 0x11366cu: goto label_11366c;
        case 0x113670u: goto label_113670;
        case 0x113674u: goto label_113674;
        case 0x113678u: goto label_113678;
        case 0x11367cu: goto label_11367c;
        case 0x113680u: goto label_113680;
        case 0x113684u: goto label_113684;
        case 0x113688u: goto label_113688;
        case 0x11368cu: goto label_11368c;
        case 0x113690u: goto label_113690;
        case 0x113694u: goto label_113694;
        case 0x113698u: goto label_113698;
        case 0x11369cu: goto label_11369c;
        case 0x1136a0u: goto label_1136a0;
        case 0x1136a4u: goto label_1136a4;
        case 0x1136a8u: goto label_1136a8;
        case 0x1136acu: goto label_1136ac;
        case 0x1136b0u: goto label_1136b0;
        case 0x1136b4u: goto label_1136b4;
        case 0x1136b8u: goto label_1136b8;
        case 0x1136bcu: goto label_1136bc;
        case 0x1136c0u: goto label_1136c0;
        case 0x1136c4u: goto label_1136c4;
        case 0x1136c8u: goto label_1136c8;
        case 0x1136ccu: goto label_1136cc;
        case 0x1136d0u: goto label_1136d0;
        case 0x1136d4u: goto label_1136d4;
        case 0x1136d8u: goto label_1136d8;
        case 0x1136dcu: goto label_1136dc;
        case 0x1136e0u: goto label_1136e0;
        case 0x1136e4u: goto label_1136e4;
        case 0x1136e8u: goto label_1136e8;
        case 0x1136ecu: goto label_1136ec;
        case 0x1136f0u: goto label_1136f0;
        case 0x1136f4u: goto label_1136f4;
        case 0x1136f8u: goto label_1136f8;
        case 0x1136fcu: goto label_1136fc;
        case 0x113700u: goto label_113700;
        case 0x113704u: goto label_113704;
        case 0x113708u: goto label_113708;
        case 0x11370cu: goto label_11370c;
        case 0x113710u: goto label_113710;
        case 0x113714u: goto label_113714;
        case 0x113718u: goto label_113718;
        case 0x11371cu: goto label_11371c;
        case 0x113720u: goto label_113720;
        case 0x113724u: goto label_113724;
        case 0x113728u: goto label_113728;
        case 0x11372cu: goto label_11372c;
        case 0x113730u: goto label_113730;
        case 0x113734u: goto label_113734;
        case 0x113738u: goto label_113738;
        case 0x11373cu: goto label_11373c;
        case 0x113740u: goto label_113740;
        case 0x113744u: goto label_113744;
        case 0x113748u: goto label_113748;
        case 0x11374cu: goto label_11374c;
        case 0x113750u: goto label_113750;
        case 0x113754u: goto label_113754;
        case 0x113758u: goto label_113758;
        case 0x11375cu: goto label_11375c;
        case 0x113760u: goto label_113760;
        case 0x113764u: goto label_113764;
        case 0x113768u: goto label_113768;
        case 0x11376cu: goto label_11376c;
        case 0x113770u: goto label_113770;
        case 0x113774u: goto label_113774;
        case 0x113778u: goto label_113778;
        case 0x11377cu: goto label_11377c;
        case 0x113780u: goto label_113780;
        case 0x113784u: goto label_113784;
        case 0x113788u: goto label_113788;
        case 0x11378cu: goto label_11378c;
        case 0x113790u: goto label_113790;
        case 0x113794u: goto label_113794;
        case 0x113798u: goto label_113798;
        case 0x11379cu: goto label_11379c;
        case 0x1137a0u: goto label_1137a0;
        case 0x1137a4u: goto label_1137a4;
        case 0x1137a8u: goto label_1137a8;
        case 0x1137acu: goto label_1137ac;
        case 0x1137b0u: goto label_1137b0;
        case 0x1137b4u: goto label_1137b4;
        case 0x1137b8u: goto label_1137b8;
        case 0x1137bcu: goto label_1137bc;
        case 0x1137c0u: goto label_1137c0;
        case 0x1137c4u: goto label_1137c4;
        case 0x1137c8u: goto label_1137c8;
        case 0x1137ccu: goto label_1137cc;
        case 0x1137d0u: goto label_1137d0;
        case 0x1137d4u: goto label_1137d4;
        case 0x1137d8u: goto label_1137d8;
        case 0x1137dcu: goto label_1137dc;
        case 0x1137e0u: goto label_1137e0;
        case 0x1137e4u: goto label_1137e4;
        case 0x1137e8u: goto label_1137e8;
        case 0x1137ecu: goto label_1137ec;
        case 0x1137f0u: goto label_1137f0;
        case 0x1137f4u: goto label_1137f4;
        case 0x1137f8u: goto label_1137f8;
        case 0x1137fcu: goto label_1137fc;
        case 0x113800u: goto label_113800;
        case 0x113804u: goto label_113804;
        case 0x113808u: goto label_113808;
        case 0x11380cu: goto label_11380c;
        case 0x113810u: goto label_113810;
        case 0x113814u: goto label_113814;
        case 0x113818u: goto label_113818;
        case 0x11381cu: goto label_11381c;
        case 0x113820u: goto label_113820;
        case 0x113824u: goto label_113824;
        case 0x113828u: goto label_113828;
        case 0x11382cu: goto label_11382c;
        case 0x113830u: goto label_113830;
        case 0x113834u: goto label_113834;
        case 0x113838u: goto label_113838;
        case 0x11383cu: goto label_11383c;
        case 0x113840u: goto label_113840;
        case 0x113844u: goto label_113844;
        case 0x113848u: goto label_113848;
        case 0x11384cu: goto label_11384c;
        case 0x113850u: goto label_113850;
        case 0x113854u: goto label_113854;
        case 0x113858u: goto label_113858;
        case 0x11385cu: goto label_11385c;
        case 0x113860u: goto label_113860;
        case 0x113864u: goto label_113864;
        case 0x113868u: goto label_113868;
        case 0x11386cu: goto label_11386c;
        case 0x113870u: goto label_113870;
        case 0x113874u: goto label_113874;
        case 0x113878u: goto label_113878;
        case 0x11387cu: goto label_11387c;
        case 0x113880u: goto label_113880;
        case 0x113884u: goto label_113884;
        case 0x113888u: goto label_113888;
        case 0x11388cu: goto label_11388c;
        case 0x113890u: goto label_113890;
        case 0x113894u: goto label_113894;
        case 0x113898u: goto label_113898;
        case 0x11389cu: goto label_11389c;
        case 0x1138a0u: goto label_1138a0;
        case 0x1138a4u: goto label_1138a4;
        case 0x1138a8u: goto label_1138a8;
        case 0x1138acu: goto label_1138ac;
        case 0x1138b0u: goto label_1138b0;
        case 0x1138b4u: goto label_1138b4;
        case 0x1138b8u: goto label_1138b8;
        case 0x1138bcu: goto label_1138bc;
        case 0x1138c0u: goto label_1138c0;
        case 0x1138c4u: goto label_1138c4;
        case 0x1138c8u: goto label_1138c8;
        case 0x1138ccu: goto label_1138cc;
        case 0x1138d0u: goto label_1138d0;
        case 0x1138d4u: goto label_1138d4;
        case 0x1138d8u: goto label_1138d8;
        case 0x1138dcu: goto label_1138dc;
        case 0x1138e0u: goto label_1138e0;
        case 0x1138e4u: goto label_1138e4;
        case 0x1138e8u: goto label_1138e8;
        case 0x1138ecu: goto label_1138ec;
        case 0x1138f0u: goto label_1138f0;
        case 0x1138f4u: goto label_1138f4;
        case 0x1138f8u: goto label_1138f8;
        case 0x1138fcu: goto label_1138fc;
        case 0x113900u: goto label_113900;
        case 0x113904u: goto label_113904;
        case 0x113908u: goto label_113908;
        case 0x11390cu: goto label_11390c;
        case 0x113910u: goto label_113910;
        case 0x113914u: goto label_113914;
        case 0x113918u: goto label_113918;
        case 0x11391cu: goto label_11391c;
        case 0x113920u: goto label_113920;
        case 0x113924u: goto label_113924;
        case 0x113928u: goto label_113928;
        case 0x11392cu: goto label_11392c;
        case 0x113930u: goto label_113930;
        case 0x113934u: goto label_113934;
        case 0x113938u: goto label_113938;
        case 0x11393cu: goto label_11393c;
        case 0x113940u: goto label_113940;
        case 0x113944u: goto label_113944;
        case 0x113948u: goto label_113948;
        case 0x11394cu: goto label_11394c;
        case 0x113950u: goto label_113950;
        case 0x113954u: goto label_113954;
        case 0x113958u: goto label_113958;
        case 0x11395cu: goto label_11395c;
        case 0x113960u: goto label_113960;
        case 0x113964u: goto label_113964;
        case 0x113968u: goto label_113968;
        case 0x11396cu: goto label_11396c;
        case 0x113970u: goto label_113970;
        case 0x113974u: goto label_113974;
        case 0x113978u: goto label_113978;
        case 0x11397cu: goto label_11397c;
        case 0x113980u: goto label_113980;
        case 0x113984u: goto label_113984;
        case 0x113988u: goto label_113988;
        case 0x11398cu: goto label_11398c;
        case 0x113990u: goto label_113990;
        case 0x113994u: goto label_113994;
        case 0x113998u: goto label_113998;
        case 0x11399cu: goto label_11399c;
        case 0x1139a0u: goto label_1139a0;
        case 0x1139a4u: goto label_1139a4;
        case 0x1139a8u: goto label_1139a8;
        case 0x1139acu: goto label_1139ac;
        case 0x1139b0u: goto label_1139b0;
        case 0x1139b4u: goto label_1139b4;
        case 0x1139b8u: goto label_1139b8;
        case 0x1139bcu: goto label_1139bc;
        case 0x1139c0u: goto label_1139c0;
        case 0x1139c4u: goto label_1139c4;
        case 0x1139c8u: goto label_1139c8;
        case 0x1139ccu: goto label_1139cc;
        case 0x1139d0u: goto label_1139d0;
        case 0x1139d4u: goto label_1139d4;
        case 0x1139d8u: goto label_1139d8;
        case 0x1139dcu: goto label_1139dc;
        case 0x1139e0u: goto label_1139e0;
        case 0x1139e4u: goto label_1139e4;
        case 0x1139e8u: goto label_1139e8;
        case 0x1139ecu: goto label_1139ec;
        case 0x1139f0u: goto label_1139f0;
        case 0x1139f4u: goto label_1139f4;
        case 0x1139f8u: goto label_1139f8;
        case 0x1139fcu: goto label_1139fc;
        case 0x113a00u: goto label_113a00;
        case 0x113a04u: goto label_113a04;
        case 0x113a08u: goto label_113a08;
        case 0x113a0cu: goto label_113a0c;
        case 0x113a10u: goto label_113a10;
        case 0x113a14u: goto label_113a14;
        case 0x113a18u: goto label_113a18;
        case 0x113a1cu: goto label_113a1c;
        case 0x113a20u: goto label_113a20;
        case 0x113a24u: goto label_113a24;
        case 0x113a28u: goto label_113a28;
        case 0x113a2cu: goto label_113a2c;
        case 0x113a30u: goto label_113a30;
        case 0x113a34u: goto label_113a34;
        case 0x113a38u: goto label_113a38;
        case 0x113a3cu: goto label_113a3c;
        case 0x113a40u: goto label_113a40;
        case 0x113a44u: goto label_113a44;
        case 0x113a48u: goto label_113a48;
        case 0x113a4cu: goto label_113a4c;
        case 0x113a50u: goto label_113a50;
        case 0x113a54u: goto label_113a54;
        case 0x113a58u: goto label_113a58;
        case 0x113a5cu: goto label_113a5c;
        case 0x113a60u: goto label_113a60;
        case 0x113a64u: goto label_113a64;
        case 0x113a68u: goto label_113a68;
        case 0x113a6cu: goto label_113a6c;
        case 0x113a70u: goto label_113a70;
        case 0x113a74u: goto label_113a74;
        case 0x113a78u: goto label_113a78;
        case 0x113a7cu: goto label_113a7c;
        case 0x113a80u: goto label_113a80;
        case 0x113a84u: goto label_113a84;
        case 0x113a88u: goto label_113a88;
        case 0x113a8cu: goto label_113a8c;
        case 0x113a90u: goto label_113a90;
        case 0x113a94u: goto label_113a94;
        case 0x113a98u: goto label_113a98;
        case 0x113a9cu: goto label_113a9c;
        case 0x113aa0u: goto label_113aa0;
        case 0x113aa4u: goto label_113aa4;
        case 0x113aa8u: goto label_113aa8;
        case 0x113aacu: goto label_113aac;
        case 0x113ab0u: goto label_113ab0;
        case 0x113ab4u: goto label_113ab4;
        case 0x113ab8u: goto label_113ab8;
        case 0x113abcu: goto label_113abc;
        case 0x113ac0u: goto label_113ac0;
        case 0x113ac4u: goto label_113ac4;
        case 0x113ac8u: goto label_113ac8;
        case 0x113accu: goto label_113acc;
        case 0x113ad0u: goto label_113ad0;
        case 0x113ad4u: goto label_113ad4;
        case 0x113ad8u: goto label_113ad8;
        case 0x113adcu: goto label_113adc;
        case 0x113ae0u: goto label_113ae0;
        case 0x113ae4u: goto label_113ae4;
        case 0x113ae8u: goto label_113ae8;
        case 0x113aecu: goto label_113aec;
        case 0x113af0u: goto label_113af0;
        case 0x113af4u: goto label_113af4;
        case 0x113af8u: goto label_113af8;
        case 0x113afcu: goto label_113afc;
        case 0x113b00u: goto label_113b00;
        case 0x113b04u: goto label_113b04;
        case 0x113b08u: goto label_113b08;
        case 0x113b0cu: goto label_113b0c;
        case 0x113b10u: goto label_113b10;
        case 0x113b14u: goto label_113b14;
        case 0x113b18u: goto label_113b18;
        case 0x113b1cu: goto label_113b1c;
        case 0x113b20u: goto label_113b20;
        case 0x113b24u: goto label_113b24;
        case 0x113b28u: goto label_113b28;
        case 0x113b2cu: goto label_113b2c;
        case 0x113b30u: goto label_113b30;
        case 0x113b34u: goto label_113b34;
        case 0x113b38u: goto label_113b38;
        case 0x113b3cu: goto label_113b3c;
        case 0x113b40u: goto label_113b40;
        case 0x113b44u: goto label_113b44;
        case 0x113b48u: goto label_113b48;
        case 0x113b4cu: goto label_113b4c;
        case 0x113b50u: goto label_113b50;
        case 0x113b54u: goto label_113b54;
        case 0x113b58u: goto label_113b58;
        case 0x113b5cu: goto label_113b5c;
        case 0x113b60u: goto label_113b60;
        case 0x113b64u: goto label_113b64;
        case 0x113b68u: goto label_113b68;
        case 0x113b6cu: goto label_113b6c;
        case 0x113b70u: goto label_113b70;
        case 0x113b74u: goto label_113b74;
        case 0x113b78u: goto label_113b78;
        case 0x113b7cu: goto label_113b7c;
        case 0x113b80u: goto label_113b80;
        case 0x113b84u: goto label_113b84;
        case 0x113b88u: goto label_113b88;
        case 0x113b8cu: goto label_113b8c;
        case 0x113b90u: goto label_113b90;
        case 0x113b94u: goto label_113b94;
        case 0x113b98u: goto label_113b98;
        case 0x113b9cu: goto label_113b9c;
        case 0x113ba0u: goto label_113ba0;
        case 0x113ba4u: goto label_113ba4;
        case 0x113ba8u: goto label_113ba8;
        case 0x113bacu: goto label_113bac;
        case 0x113bb0u: goto label_113bb0;
        case 0x113bb4u: goto label_113bb4;
        case 0x113bb8u: goto label_113bb8;
        case 0x113bbcu: goto label_113bbc;
        case 0x113bc0u: goto label_113bc0;
        case 0x113bc4u: goto label_113bc4;
        case 0x113bc8u: goto label_113bc8;
        case 0x113bccu: goto label_113bcc;
        case 0x113bd0u: goto label_113bd0;
        case 0x113bd4u: goto label_113bd4;
        case 0x113bd8u: goto label_113bd8;
        case 0x113bdcu: goto label_113bdc;
        case 0x113be0u: goto label_113be0;
        case 0x113be4u: goto label_113be4;
        case 0x113be8u: goto label_113be8;
        case 0x113becu: goto label_113bec;
        case 0x113bf0u: goto label_113bf0;
        case 0x113bf4u: goto label_113bf4;
        case 0x113bf8u: goto label_113bf8;
        case 0x113bfcu: goto label_113bfc;
        case 0x113c00u: goto label_113c00;
        case 0x113c04u: goto label_113c04;
        case 0x113c08u: goto label_113c08;
        case 0x113c0cu: goto label_113c0c;
        case 0x113c10u: goto label_113c10;
        case 0x113c14u: goto label_113c14;
        case 0x113c18u: goto label_113c18;
        case 0x113c1cu: goto label_113c1c;
        case 0x113c20u: goto label_113c20;
        case 0x113c24u: goto label_113c24;
        case 0x113c28u: goto label_113c28;
        case 0x113c2cu: goto label_113c2c;
        case 0x113c30u: goto label_113c30;
        case 0x113c34u: goto label_113c34;
        case 0x113c38u: goto label_113c38;
        case 0x113c3cu: goto label_113c3c;
        case 0x113c40u: goto label_113c40;
        case 0x113c44u: goto label_113c44;
        case 0x113c48u: goto label_113c48;
        case 0x113c4cu: goto label_113c4c;
        case 0x113c50u: goto label_113c50;
        case 0x113c54u: goto label_113c54;
        case 0x113c58u: goto label_113c58;
        case 0x113c5cu: goto label_113c5c;
        case 0x113c60u: goto label_113c60;
        case 0x113c64u: goto label_113c64;
        case 0x113c68u: goto label_113c68;
        case 0x113c6cu: goto label_113c6c;
        case 0x113c70u: goto label_113c70;
        case 0x113c74u: goto label_113c74;
        case 0x113c78u: goto label_113c78;
        case 0x113c7cu: goto label_113c7c;
        case 0x113c80u: goto label_113c80;
        case 0x113c84u: goto label_113c84;
        case 0x113c88u: goto label_113c88;
        case 0x113c8cu: goto label_113c8c;
        case 0x113c90u: goto label_113c90;
        case 0x113c94u: goto label_113c94;
        case 0x113c98u: goto label_113c98;
        case 0x113c9cu: goto label_113c9c;
        case 0x113ca0u: goto label_113ca0;
        case 0x113ca4u: goto label_113ca4;
        case 0x113ca8u: goto label_113ca8;
        case 0x113cacu: goto label_113cac;
        case 0x113cb0u: goto label_113cb0;
        case 0x113cb4u: goto label_113cb4;
        case 0x113cb8u: goto label_113cb8;
        case 0x113cbcu: goto label_113cbc;
        case 0x113cc0u: goto label_113cc0;
        case 0x113cc4u: goto label_113cc4;
        case 0x113cc8u: goto label_113cc8;
        case 0x113cccu: goto label_113ccc;
        case 0x113cd0u: goto label_113cd0;
        case 0x113cd4u: goto label_113cd4;
        case 0x113cd8u: goto label_113cd8;
        case 0x113cdcu: goto label_113cdc;
        case 0x113ce0u: goto label_113ce0;
        case 0x113ce4u: goto label_113ce4;
        case 0x113ce8u: goto label_113ce8;
        case 0x113cecu: goto label_113cec;
        case 0x113cf0u: goto label_113cf0;
        case 0x113cf4u: goto label_113cf4;
        case 0x113cf8u: goto label_113cf8;
        case 0x113cfcu: goto label_113cfc;
        case 0x113d00u: goto label_113d00;
        case 0x113d04u: goto label_113d04;
        case 0x113d08u: goto label_113d08;
        case 0x113d0cu: goto label_113d0c;
        case 0x113d10u: goto label_113d10;
        case 0x113d14u: goto label_113d14;
        case 0x113d18u: goto label_113d18;
        case 0x113d1cu: goto label_113d1c;
        case 0x113d20u: goto label_113d20;
        case 0x113d24u: goto label_113d24;
        case 0x113d28u: goto label_113d28;
        case 0x113d2cu: goto label_113d2c;
        case 0x113d30u: goto label_113d30;
        case 0x113d34u: goto label_113d34;
        case 0x113d38u: goto label_113d38;
        case 0x113d3cu: goto label_113d3c;
        case 0x113d40u: goto label_113d40;
        case 0x113d44u: goto label_113d44;
        case 0x113d48u: goto label_113d48;
        case 0x113d4cu: goto label_113d4c;
        case 0x113d50u: goto label_113d50;
        case 0x113d54u: goto label_113d54;
        case 0x113d58u: goto label_113d58;
        case 0x113d5cu: goto label_113d5c;
        case 0x113d60u: goto label_113d60;
        case 0x113d64u: goto label_113d64;
        case 0x113d68u: goto label_113d68;
        case 0x113d6cu: goto label_113d6c;
        case 0x113d70u: goto label_113d70;
        case 0x113d74u: goto label_113d74;
        case 0x113d78u: goto label_113d78;
        case 0x113d7cu: goto label_113d7c;
        case 0x113d80u: goto label_113d80;
        case 0x113d84u: goto label_113d84;
        case 0x113d88u: goto label_113d88;
        case 0x113d8cu: goto label_113d8c;
        case 0x113d90u: goto label_113d90;
        case 0x113d94u: goto label_113d94;
        case 0x113d98u: goto label_113d98;
        case 0x113d9cu: goto label_113d9c;
        case 0x113da0u: goto label_113da0;
        case 0x113da4u: goto label_113da4;
        case 0x113da8u: goto label_113da8;
        case 0x113dacu: goto label_113dac;
        case 0x113db0u: goto label_113db0;
        case 0x113db4u: goto label_113db4;
        case 0x113db8u: goto label_113db8;
        case 0x113dbcu: goto label_113dbc;
        case 0x113dc0u: goto label_113dc0;
        case 0x113dc4u: goto label_113dc4;
        case 0x113dc8u: goto label_113dc8;
        case 0x113dccu: goto label_113dcc;
        case 0x113dd0u: goto label_113dd0;
        case 0x113dd4u: goto label_113dd4;
        case 0x113dd8u: goto label_113dd8;
        case 0x113ddcu: goto label_113ddc;
        case 0x113de0u: goto label_113de0;
        case 0x113de4u: goto label_113de4;
        case 0x113de8u: goto label_113de8;
        case 0x113decu: goto label_113dec;
        default: break;
    }

    ctx->pc = 0x113508u;

label_113508:
    // 0x113508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x113508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_11350c:
    // 0x11350c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x11350cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_113510:
    // 0x113510: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x113510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_113514:
    // 0x113514: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x113514u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_113518:
    // 0x113518: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_11351c:
    // 0x11351c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x11351cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_113520:
    // 0x113520: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x113520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_113524:
    // 0x113524: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x113524u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_113528:
    // 0x113528: 0x100c02d  daddu       $t8, $t0, $zero
    ctx->pc = 0x113528u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_11352c:
    // 0x11352c: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x11352cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
label_113530:
    // 0x113530: 0x91630000  lbu         $v1, 0x0($t3)
    ctx->pc = 0x113530u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
label_113534:
    // 0x113534: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x113534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_113538:
    // 0x113538: 0x10400223  beqz        $v0, . + 4 + (0x223 << 2)
label_11353c:
    if (ctx->pc == 0x11353Cu) {
        ctx->pc = 0x11353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113538u;
        // 0x11353c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113540u;
        goto label_113540;
    }
    ctx->pc = 0x113538u;
    {
        const bool branch_taken_0x113538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113538u;
        // 0x11353c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113538) {
            ctx->pc = 0x113DC8u;
            goto label_113dc8;
        }
    }
    ctx->pc = 0x113540u;
label_113540:
    // 0x113540: 0x26031f60  addiu       $v1, $s0, 0x1F60
    ctx->pc = 0x113540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8032));
label_113544:
    // 0x113544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x113544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_113548:
    // 0x113548: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x113548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11354c:
    // 0x11354c: 0x800008  jr          $a0
label_113550:
    if (ctx->pc == 0x113550u) {
        ctx->pc = 0x113554u;
        goto label_113554;
    }
    ctx->pc = 0x11354Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11354Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x113554u;
label_113554:
    // 0x113554: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x113554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_113558:
    // 0x113558: 0x3c036c02  lui         $v1, 0x6C02
    ctx->pc = 0x113558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27650 << 16));
label_11355c:
    // 0x11355c: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x11355cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
label_113560:
    // 0x113560: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x113560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_113564:
    // 0x113564: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x113564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_113568:
    // 0x113568: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x113568u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
label_11356c:
    // 0x11356c: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x11356cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
label_113570:
    // 0x113570: 0x252a0010  addiu       $t2, $t1, 0x10
    ctx->pc = 0x113570u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_113574:
    // 0x113574: 0xa1240003  sb          $a0, 0x3($t1)
    ctx->pc = 0x113574u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 4));
label_113578:
    // 0x113578: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x113578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
label_11357c:
    // 0x11357c: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x11357cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113580:
    // 0x113580: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x113580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_113584:
    // 0x113584: 0x34420058  ori         $v0, $v0, 0x58
    ctx->pc = 0x113584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)88);
label_113588:
    // 0x113588: 0xa5230000  sh          $v1, 0x0($t1)
    ctx->pc = 0x113588u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 3));
label_11358c:
    // 0x11358c: 0xc5a00040  lwc1        $f0, 0x40($t5)
    ctx->pc = 0x11358cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_113590:
    // 0x113590: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x113590u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
label_113594:
    // 0x113594: 0xe5200010  swc1        $f0, 0x10($t1)
    ctx->pc = 0x113594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 16), bits); }
label_113598:
    // 0x113598: 0xad420020  sw          $v0, 0x20($t2)
    ctx->pc = 0x113598u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 2));
label_11359c:
    // 0x11359c: 0x25290040  addiu       $t1, $t1, 0x40
    ctx->pc = 0x11359cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
label_1135a0:
    // 0x1135a0: 0xc5a00060  lwc1        $f0, 0x60($t5)
    ctx->pc = 0x1135a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1135a4:
    // 0x1135a4: 0xad40002c  sw          $zero, 0x2C($t2)
    ctx->pc = 0x1135a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 44), GPR_U32(ctx, 0));
label_1135a8:
    // 0x1135a8: 0xe5400004  swc1        $f0, 0x4($t2)
    ctx->pc = 0x1135a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
label_1135ac:
    // 0x1135ac: 0xad400024  sw          $zero, 0x24($t2)
    ctx->pc = 0x1135acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 36), GPR_U32(ctx, 0));
label_1135b0:
    // 0x1135b0: 0xc5a10080  lwc1        $f1, 0x80($t5)
    ctx->pc = 0x1135b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1135b4:
    // 0x1135b4: 0xad400028  sw          $zero, 0x28($t2)
    ctx->pc = 0x1135b4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 40), GPR_U32(ctx, 0));
label_1135b8:
    // 0x1135b8: 0xe5410010  swc1        $f1, 0x10($t2)
    ctx->pc = 0x1135b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 16), bits); }
label_1135bc:
    // 0x1135bc: 0xc5a000a0  lwc1        $f0, 0xA0($t5)
    ctx->pc = 0x1135bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1135c0:
    // 0x1135c0: 0xe5400014  swc1        $f0, 0x14($t2)
    ctx->pc = 0x1135c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 20), bits); }
label_1135c4:
    // 0x1135c4: 0xc5a100c0  lwc1        $f1, 0xC0($t5)
    ctx->pc = 0x1135c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1135c8:
    // 0x1135c8: 0xe5410018  swc1        $f1, 0x18($t2)
    ctx->pc = 0x1135c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 24), bits); }
label_1135cc:
    // 0x1135cc: 0xc5a000e0  lwc1        $f0, 0xE0($t5)
    ctx->pc = 0x1135ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1135d0:
    // 0x1135d0: 0xe540001c  swc1        $f0, 0x1C($t2)
    ctx->pc = 0x1135d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 28), bits); }
label_1135d4:
    // 0x1135d4: 0x95630004  lhu         $v1, 0x4($t3)
    ctx->pc = 0x1135d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_1135d8:
    // 0x1135d8: 0x106001fb  beqz        $v1, . + 4 + (0x1FB << 2)
label_1135dc:
    if (ctx->pc == 0x1135DCu) {
        ctx->pc = 0x1135DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135D8u;
        // 0x1135dc: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1135E0u;
        goto label_1135e0;
    }
    ctx->pc = 0x1135D8u;
    {
        const bool branch_taken_0x1135d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1135DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135D8u;
        // 0x1135dc: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135d8) {
            ctx->pc = 0x113DC8u;
            goto label_113dc8;
        }
    }
    ctx->pc = 0x1135E0u;
label_1135e0:
    // 0x1135e0: 0xa5230000  sh          $v1, 0x0($t1)
    ctx->pc = 0x1135e0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 3));
label_1135e4:
    // 0x1135e4: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x1135e4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
label_1135e8:
    // 0x1135e8: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x1135e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_1135ec:
    // 0x1135ec: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x1135ecu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_1135f0:
    // 0x1135f0: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x1135f0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_1135f4:
    // 0x1135f4: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x1135f4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_1135f8:
    // 0x1135f8: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x1135f8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_1135fc:
    // 0x1135fc: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x1135fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113600:
    // 0x113600: 0x100001ee  b           . + 4 + (0x1EE << 2)
label_113604:
    if (ctx->pc == 0x113604u) {
        ctx->pc = 0x113604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113600u;
        // 0x113604: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113608u;
        goto label_113608;
    }
    ctx->pc = 0x113600u;
    {
        const bool branch_taken_0x113600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113600u;
        // 0x113604: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113600) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x113608u;
label_113608:
    // 0x113608: 0x8da20000  lw          $v0, 0x0($t5)
    ctx->pc = 0x113608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_11360c:
    // 0x11360c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_113610:
    if (ctx->pc == 0x113610u) {
        ctx->pc = 0x113610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11360Cu;
        // 0x113610: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113614u;
        goto label_113614;
    }
    ctx->pc = 0x11360Cu;
    {
        const bool branch_taken_0x11360c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11360Cu;
        // 0x113610: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11360c) {
            ctx->pc = 0x11363Cu;
            goto label_11363c;
        }
    }
    ctx->pc = 0x113614u;
label_113614:
    // 0x113614: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x113614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_113618:
    // 0x113618: 0xc07f5e4  jal         func_1FD790
label_11361c:
    if (ctx->pc == 0x11361Cu) {
        ctx->pc = 0x11361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113618u;
        // 0x11361c: 0x24841ef0  addiu       $a0, $a0, 0x1EF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113620u;
        goto label_113620;
    }
    ctx->pc = 0x113618u;
    SET_GPR_U32(ctx, 31, 0x113620u);
    ctx->pc = 0x11361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113618u;
    // 0x11361c: 0x24841ef0  addiu       $a0, $a0, 0x1EF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x113618u, 0x113620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113620u;
label_113620:
    // 0x113620: 0x0  nop
    ctx->pc = 0x113620u;
    // NOP
label_113624:
    // 0x113624: 0x0  nop
    ctx->pc = 0x113624u;
    // NOP
label_113628:
    // 0x113628: 0x0  nop
    ctx->pc = 0x113628u;
    // NOP
label_11362c:
    // 0x11362c: 0x0  nop
    ctx->pc = 0x11362cu;
    // NOP
label_113630:
    // 0x113630: 0x0  nop
    ctx->pc = 0x113630u;
    // NOP
label_113634:
    // 0x113634: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_113638:
    if (ctx->pc == 0x113638u) {
        ctx->pc = 0x11363Cu;
        goto label_11363c;
    }
    ctx->pc = 0x113634u;
    {
        const bool branch_taken_0x113634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x113634) {
            ctx->pc = 0x113620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113620;
        }
    }
    ctx->pc = 0x11363Cu;
label_11363c:
    // 0x11363c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x11363cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113640:
    // 0x113640: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x113640u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_113644:
    // 0x113644: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x113644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
label_113648:
    // 0x113648: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113648u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_11364c:
    // 0x11364c: 0x3c056c04  lui         $a1, 0x6C04
    ctx->pc = 0x11364cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27652 << 16));
label_113650:
    // 0x113650: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x113650u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_113654:
    // 0x113654: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x113654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
label_113658:
    // 0x113658: 0x8da30000  lw          $v1, 0x0($t5)
    ctx->pc = 0x113658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_11365c:
    // 0x11365c: 0x34a58001  ori         $a1, $a1, 0x8001
    ctx->pc = 0x11365cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32769);
label_113660:
    // 0x113660: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x113660u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_113664:
    // 0x113664: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x113664u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
label_113668:
    // 0x113668: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x113668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_11366c:
    // 0x11366c: 0xad25000c  sw          $a1, 0xC($t1)
    ctx->pc = 0x11366cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 5));
label_113670:
    // 0x113670: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x113670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_113674:
    // 0x113674: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x113674u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
label_113678:
    // 0x113678: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x113678u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_11367c:
    // 0x11367c: 0x104001d2  beqz        $v0, . + 4 + (0x1D2 << 2)
label_113680:
    if (ctx->pc == 0x113680u) {
        ctx->pc = 0x113680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11367Cu;
        // 0x113680: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113684u;
        goto label_113684;
    }
    ctx->pc = 0x11367Cu;
    {
        const bool branch_taken_0x11367c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11367Cu;
        // 0x113680: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11367c) {
            ctx->pc = 0x113DC8u;
            goto label_113dc8;
        }
    }
    ctx->pc = 0x113684u;
label_113684:
    // 0x113684: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x113684u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_113688:
    // 0x113688: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_11368c:
    // 0x11368c: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x11368cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_113690:
    // 0x113690: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113690u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113694:
    // 0x113694: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113694u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113698:
    // 0x113698: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113698u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_11369c:
    // 0x11369c: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x11369cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_1136a0:
    // 0x1136a0: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x1136a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_1136a4:
    // 0x1136a4: 0x100001c5  b           . + 4 + (0x1C5 << 2)
label_1136a8:
    if (ctx->pc == 0x1136A8u) {
        ctx->pc = 0x1136A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136A4u;
        // 0x1136a8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1136ACu;
        goto label_1136ac;
    }
    ctx->pc = 0x1136A4u;
    {
        const bool branch_taken_0x1136a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1136A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136A4u;
        // 0x1136a8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136a4) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x1136ACu;
label_1136ac:
    // 0x1136ac: 0x8da20004  lw          $v0, 0x4($t5)
    ctx->pc = 0x1136acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1136b0:
    // 0x1136b0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_1136b4:
    if (ctx->pc == 0x1136B4u) {
        ctx->pc = 0x1136B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136B0u;
        // 0x1136b4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1136B8u;
        goto label_1136b8;
    }
    ctx->pc = 0x1136B0u;
    {
        const bool branch_taken_0x1136b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1136B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136B0u;
        // 0x1136b4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136b0) {
            ctx->pc = 0x1136E4u;
            goto label_1136e4;
        }
    }
    ctx->pc = 0x1136B8u;
label_1136b8:
    // 0x1136b8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1136b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1136bc:
    // 0x1136bc: 0xc07f5e4  jal         func_1FD790
label_1136c0:
    if (ctx->pc == 0x1136C0u) {
        ctx->pc = 0x1136C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136BCu;
        // 0x1136c0: 0x24841f08  addiu       $a0, $a0, 0x1F08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1136C4u;
        goto label_1136c4;
    }
    ctx->pc = 0x1136BCu;
    SET_GPR_U32(ctx, 31, 0x1136C4u);
    ctx->pc = 0x1136C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136BCu;
    // 0x1136c0: 0x24841f08  addiu       $a0, $a0, 0x1F08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1136BCu, 0x1136C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136C4u;
label_1136c4:
    // 0x1136c4: 0x0  nop
    ctx->pc = 0x1136c4u;
    // NOP
label_1136c8:
    // 0x1136c8: 0x0  nop
    ctx->pc = 0x1136c8u;
    // NOP
label_1136cc:
    // 0x1136cc: 0x0  nop
    ctx->pc = 0x1136ccu;
    // NOP
label_1136d0:
    // 0x1136d0: 0x0  nop
    ctx->pc = 0x1136d0u;
    // NOP
label_1136d4:
    // 0x1136d4: 0x0  nop
    ctx->pc = 0x1136d4u;
    // NOP
label_1136d8:
    // 0x1136d8: 0x0  nop
    ctx->pc = 0x1136d8u;
    // NOP
label_1136dc:
    // 0x1136dc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_1136e0:
    if (ctx->pc == 0x1136E0u) {
        ctx->pc = 0x1136E4u;
        goto label_1136e4;
    }
    ctx->pc = 0x1136DCu;
    {
        const bool branch_taken_0x1136dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1136dc) {
            ctx->pc = 0x1136C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136c8;
        }
    }
    ctx->pc = 0x1136E4u;
label_1136e4:
    // 0x1136e4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1136e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1136e8:
    // 0x1136e8: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x1136e8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
label_1136ec:
    // 0x1136ec: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1136ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1136f0:
    // 0x1136f0: 0xa5230000  sh          $v1, 0x0($t1)
    ctx->pc = 0x1136f0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 3));
label_1136f4:
    // 0x1136f4: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x1136f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
label_1136f8:
    // 0x1136f8: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x1136f8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_1136fc:
    // 0x1136fc: 0x3c046c03  lui         $a0, 0x6C03
    ctx->pc = 0x1136fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27651 << 16));
label_113700:
    // 0x113700: 0x34848001  ori         $a0, $a0, 0x8001
    ctx->pc = 0x113700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32769);
label_113704:
    // 0x113704: 0x34a50101  ori         $a1, $a1, 0x101
    ctx->pc = 0x113704u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)257);
label_113708:
    // 0x113708: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x113708u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_11370c:
    // 0x11370c: 0x8da30004  lw          $v1, 0x4($t5)
    ctx->pc = 0x11370cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_113710:
    // 0x113710: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x113710u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_113714:
    // 0x113714: 0xad250008  sw          $a1, 0x8($t1)
    ctx->pc = 0x113714u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
label_113718:
    // 0x113718: 0xad24000c  sw          $a0, 0xC($t1)
    ctx->pc = 0x113718u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 4));
label_11371c:
    // 0x11371c: 0x95640004  lhu         $a0, 0x4($t3)
    ctx->pc = 0x11371cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113720:
    // 0x113720: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x113720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_113724:
    // 0x113724: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x113724u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
label_113728:
    // 0x113728: 0x108001a7  beqz        $a0, . + 4 + (0x1A7 << 2)
label_11372c:
    if (ctx->pc == 0x11372Cu) {
        ctx->pc = 0x11372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113728u;
        // 0x11372c: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113730u;
        goto label_113730;
    }
    ctx->pc = 0x113728u;
    {
        const bool branch_taken_0x113728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113728u;
        // 0x11372c: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113728) {
            ctx->pc = 0x113DC8u;
            goto label_113dc8;
        }
    }
    ctx->pc = 0x113730u;
label_113730:
    // 0x113730: 0xa5240000  sh          $a0, 0x0($t1)
    ctx->pc = 0x113730u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 4));
label_113734:
    // 0x113734: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_113738:
    // 0x113738: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x113738u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_11373c:
    // 0x11373c: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x11373cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113740:
    // 0x113740: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113740u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113744:
    // 0x113744: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113744u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113748:
    // 0x113748: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x113748u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_11374c:
    // 0x11374c: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x11374cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113750:
    // 0x113750: 0x1000019a  b           . + 4 + (0x19A << 2)
label_113754:
    if (ctx->pc == 0x113754u) {
        ctx->pc = 0x113754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113750u;
        // 0x113754: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113758u;
        goto label_113758;
    }
    ctx->pc = 0x113750u;
    {
        const bool branch_taken_0x113750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113750u;
        // 0x113754: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113750) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x113758u;
label_113758:
    // 0x113758: 0x8da20008  lw          $v0, 0x8($t5)
    ctx->pc = 0x113758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_11375c:
    // 0x11375c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_113760:
    if (ctx->pc == 0x113760u) {
        ctx->pc = 0x113760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11375Cu;
        // 0x113760: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113764u;
        goto label_113764;
    }
    ctx->pc = 0x11375Cu;
    {
        const bool branch_taken_0x11375c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11375Cu;
        // 0x113760: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11375c) {
            ctx->pc = 0x11378Cu;
            goto label_11378c;
        }
    }
    ctx->pc = 0x113764u;
label_113764:
    // 0x113764: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x113764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_113768:
    // 0x113768: 0xc07f5e4  jal         func_1FD790
label_11376c:
    if (ctx->pc == 0x11376Cu) {
        ctx->pc = 0x11376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113768u;
        // 0x11376c: 0x24841f20  addiu       $a0, $a0, 0x1F20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113770u;
        goto label_113770;
    }
    ctx->pc = 0x113768u;
    SET_GPR_U32(ctx, 31, 0x113770u);
    ctx->pc = 0x11376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113768u;
    // 0x11376c: 0x24841f20  addiu       $a0, $a0, 0x1F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x113768u, 0x113770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113770u;
label_113770:
    // 0x113770: 0x0  nop
    ctx->pc = 0x113770u;
    // NOP
label_113774:
    // 0x113774: 0x0  nop
    ctx->pc = 0x113774u;
    // NOP
label_113778:
    // 0x113778: 0x0  nop
    ctx->pc = 0x113778u;
    // NOP
label_11377c:
    // 0x11377c: 0x0  nop
    ctx->pc = 0x11377cu;
    // NOP
label_113780:
    // 0x113780: 0x0  nop
    ctx->pc = 0x113780u;
    // NOP
label_113784:
    // 0x113784: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_113788:
    if (ctx->pc == 0x113788u) {
        ctx->pc = 0x11378Cu;
        goto label_11378c;
    }
    ctx->pc = 0x113784u;
    {
        const bool branch_taken_0x113784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x113784) {
            ctx->pc = 0x113770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113770;
        }
    }
    ctx->pc = 0x11378Cu;
label_11378c:
    // 0x11378c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x11378cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113790:
    // 0x113790: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x113790u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_113794:
    // 0x113794: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x113794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
label_113798:
    // 0x113798: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113798u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_11379c:
    // 0x11379c: 0x3c056c01  lui         $a1, 0x6C01
    ctx->pc = 0x11379cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27649 << 16));
label_1137a0:
    // 0x1137a0: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x1137a0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_1137a4:
    // 0x1137a4: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x1137a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
label_1137a8:
    // 0x1137a8: 0x8da30008  lw          $v1, 0x8($t5)
    ctx->pc = 0x1137a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1137ac:
    // 0x1137ac: 0x34a58001  ori         $a1, $a1, 0x8001
    ctx->pc = 0x1137acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32769);
label_1137b0:
    // 0x1137b0: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x1137b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_1137b4:
    // 0x1137b4: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x1137b4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
label_1137b8:
    // 0x1137b8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1137b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1137bc:
    // 0x1137bc: 0xad25000c  sw          $a1, 0xC($t1)
    ctx->pc = 0x1137bcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 5));
label_1137c0:
    // 0x1137c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1137c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1137c4:
    // 0x1137c4: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x1137c4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
label_1137c8:
    // 0x1137c8: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x1137c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_1137cc:
    // 0x1137cc: 0x1040017e  beqz        $v0, . + 4 + (0x17E << 2)
label_1137d0:
    if (ctx->pc == 0x1137D0u) {
        ctx->pc = 0x1137D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137CCu;
        // 0x1137d0: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1137D4u;
        goto label_1137d4;
    }
    ctx->pc = 0x1137CCu;
    {
        const bool branch_taken_0x1137cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1137D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137CCu;
        // 0x1137d0: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137cc) {
            ctx->pc = 0x113DC8u;
            goto label_113dc8;
        }
    }
    ctx->pc = 0x1137D4u;
label_1137d4:
    // 0x1137d4: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x1137d4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_1137d8:
    // 0x1137d8: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x1137d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_1137dc:
    // 0x1137dc: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x1137dcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_1137e0:
    // 0x1137e0: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x1137e0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_1137e4:
    // 0x1137e4: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x1137e4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_1137e8:
    // 0x1137e8: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x1137e8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_1137ec:
    // 0x1137ec: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x1137ecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_1137f0:
    // 0x1137f0: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x1137f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_1137f4:
    // 0x1137f4: 0x10000171  b           . + 4 + (0x171 << 2)
label_1137f8:
    if (ctx->pc == 0x1137F8u) {
        ctx->pc = 0x1137F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137F4u;
        // 0x1137f8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1137FCu;
        goto label_1137fc;
    }
    ctx->pc = 0x1137F4u;
    {
        const bool branch_taken_0x1137f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1137F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137F4u;
        // 0x1137f8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137f4) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x1137FCu;
label_1137fc:
    // 0x1137fc: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x1137fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
label_113800:
    // 0x113800: 0x3c026c02  lui         $v0, 0x6C02
    ctx->pc = 0x113800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27650 << 16));
label_113804:
    // 0x113804: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x113804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_113808:
    // 0x113808: 0x34a50101  ori         $a1, $a1, 0x101
    ctx->pc = 0x113808u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)257);
label_11380c:
    // 0x11380c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x11380cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_113810:
    // 0x113810: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x113810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_113814:
    // 0x113814: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x113814u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_113818:
    // 0x113818: 0x252a0010  addiu       $t2, $t1, 0x10
    ctx->pc = 0x113818u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_11381c:
    // 0x11381c: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x11381cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113820:
    // 0x113820: 0x3c041400  lui         $a0, 0x1400
    ctx->pc = 0x113820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5120 << 16));
label_113824:
    // 0x113824: 0xad250008  sw          $a1, 0x8($t1)
    ctx->pc = 0x113824u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
label_113828:
    // 0x113828: 0x34840058  ori         $a0, $a0, 0x58
    ctx->pc = 0x113828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)88);
label_11382c:
    // 0x11382c: 0xad22000c  sw          $v0, 0xC($t1)
    ctx->pc = 0x11382cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
label_113830:
    // 0x113830: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x113830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_113834:
    // 0x113834: 0xa5230000  sh          $v1, 0x0($t1)
    ctx->pc = 0x113834u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 3));
label_113838:
    // 0x113838: 0x24080050  addiu       $t0, $zero, 0x50
    ctx->pc = 0x113838u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_11383c:
    // 0x11383c: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x11383cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
label_113840:
    // 0x113840: 0x3c036c05  lui         $v1, 0x6C05
    ctx->pc = 0x113840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27653 << 16));
label_113844:
    // 0x113844: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x113844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_113848:
    // 0x113848: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_11384c:
    // 0x11384c: 0x91620001  lbu         $v0, 0x1($t3)
    ctx->pc = 0x11384cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
label_113850:
    // 0x113850: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x113850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_113854:
    // 0x113854: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x113854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
label_113858:
    // 0x113858: 0xc4400040  lwc1        $f0, 0x40($v0)
    ctx->pc = 0x113858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_11385c:
    // 0x11385c: 0xe5200010  swc1        $f0, 0x10($t1)
    ctx->pc = 0x11385cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 16), bits); }
label_113860:
    // 0x113860: 0x25290040  addiu       $t1, $t1, 0x40
    ctx->pc = 0x113860u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
label_113864:
    // 0x113864: 0x91620001  lbu         $v0, 0x1($t3)
    ctx->pc = 0x113864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
label_113868:
    // 0x113868: 0x252c0010  addiu       $t4, $t1, 0x10
    ctx->pc = 0x113868u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_11386c:
    // 0x11386c: 0x25390060  addiu       $t9, $t1, 0x60
    ctx->pc = 0x11386cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
label_113870:
    // 0x113870: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x113870u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_113874:
    // 0x113874: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x113874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_113878:
    // 0x113878: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x113878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
label_11387c:
    // 0x11387c: 0xc4400060  lwc1        $f0, 0x60($v0)
    ctx->pc = 0x11387cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_113880:
    // 0x113880: 0xe5400004  swc1        $f0, 0x4($t2)
    ctx->pc = 0x113880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
label_113884:
    // 0x113884: 0x91620001  lbu         $v0, 0x1($t3)
    ctx->pc = 0x113884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
label_113888:
    // 0x113888: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x113888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11388c:
    // 0x11388c: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x11388cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
label_113890:
    // 0x113890: 0xc4400080  lwc1        $f0, 0x80($v0)
    ctx->pc = 0x113890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_113894:
    // 0x113894: 0xe5400010  swc1        $f0, 0x10($t2)
    ctx->pc = 0x113894u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 16), bits); }
label_113898:
    // 0x113898: 0x91620001  lbu         $v0, 0x1($t3)
    ctx->pc = 0x113898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
label_11389c:
    // 0x11389c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11389cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1138a0:
    // 0x1138a0: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x1138a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
label_1138a4:
    // 0x1138a4: 0xc44000a0  lwc1        $f0, 0xA0($v0)
    ctx->pc = 0x1138a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1138a8:
    // 0x1138a8: 0xe5400014  swc1        $f0, 0x14($t2)
    ctx->pc = 0x1138a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 20), bits); }
label_1138ac:
    // 0x1138ac: 0x91620001  lbu         $v0, 0x1($t3)
    ctx->pc = 0x1138acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
label_1138b0:
    // 0x1138b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1138b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1138b4:
    // 0x1138b4: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x1138b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
label_1138b8:
    // 0x1138b8: 0xc44000c0  lwc1        $f0, 0xC0($v0)
    ctx->pc = 0x1138b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1138bc:
    // 0x1138bc: 0xe5400018  swc1        $f0, 0x18($t2)
    ctx->pc = 0x1138bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 24), bits); }
label_1138c0:
    // 0x1138c0: 0x91620001  lbu         $v0, 0x1($t3)
    ctx->pc = 0x1138c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
label_1138c4:
    // 0x1138c4: 0xad440020  sw          $a0, 0x20($t2)
    ctx->pc = 0x1138c4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 4));
label_1138c8:
    // 0x1138c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1138c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1138cc:
    // 0x1138cc: 0xad40002c  sw          $zero, 0x2C($t2)
    ctx->pc = 0x1138ccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 44), GPR_U32(ctx, 0));
label_1138d0:
    // 0x1138d0: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x1138d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
label_1138d4:
    // 0x1138d4: 0xad400024  sw          $zero, 0x24($t2)
    ctx->pc = 0x1138d4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 36), GPR_U32(ctx, 0));
label_1138d8:
    // 0x1138d8: 0xc44000e0  lwc1        $f0, 0xE0($v0)
    ctx->pc = 0x1138d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1138dc:
    // 0x1138dc: 0xad400028  sw          $zero, 0x28($t2)
    ctx->pc = 0x1138dcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 40), GPR_U32(ctx, 0));
label_1138e0:
    // 0x1138e0: 0xe540001c  swc1        $f0, 0x1C($t2)
    ctx->pc = 0x1138e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 28), bits); }
label_1138e4:
    // 0x1138e4: 0xa5270000  sh          $a3, 0x0($t1)
    ctx->pc = 0x1138e4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 7));
label_1138e8:
    // 0x1138e8: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x1138e8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_1138ec:
    // 0x1138ec: 0xad250008  sw          $a1, 0x8($t1)
    ctx->pc = 0x1138ecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
label_1138f0:
    // 0x1138f0: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x1138f0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_1138f4:
    // 0x1138f4: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x1138f4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
label_1138f8:
    // 0x1138f8: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x1138f8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
label_1138fc:
    // 0x1138fc: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x1138fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_113900:
    // 0x113900: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x113900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_113904:
    // 0x113904: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x113904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_113908:
    // 0x113908: 0x24430040  addiu       $v1, $v0, 0x40
    ctx->pc = 0x113908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_11390c:
    // 0x11390c: 0xdc440000  ld          $a0, 0x0($v0)
    ctx->pc = 0x11390cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_113910:
    // 0x113910: 0xdc450008  ld          $a1, 0x8($v0)
    ctx->pc = 0x113910u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 8)));
label_113914:
    // 0x113914: 0xdc460010  ld          $a2, 0x10($v0)
    ctx->pc = 0x113914u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 16)));
label_113918:
    // 0x113918: 0xdc470018  ld          $a3, 0x18($v0)
    ctx->pc = 0x113918u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 24)));
label_11391c:
    // 0x11391c: 0xfdc40000  sd          $a0, 0x0($t6)
    ctx->pc = 0x11391cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 4));
label_113920:
    // 0x113920: 0xfdc50008  sd          $a1, 0x8($t6)
    ctx->pc = 0x113920u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 5));
label_113924:
    // 0x113924: 0xfdc60010  sd          $a2, 0x10($t6)
    ctx->pc = 0x113924u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 6));
label_113928:
    // 0x113928: 0xfdc70018  sd          $a3, 0x18($t6)
    ctx->pc = 0x113928u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 7));
label_11392c:
    // 0x11392c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x11392cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_113930:
    // 0x113930: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x113930u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
label_113934:
    // 0x113934: 0x0  nop
    ctx->pc = 0x113934u;
    // NOP
label_113938:
    // 0x113938: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
label_11393c:
    if (ctx->pc == 0x11393Cu) {
        ctx->pc = 0x113940u;
        goto label_113940;
    }
    ctx->pc = 0x113938u;
    {
        const bool branch_taken_0x113938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x113938) {
            ctx->pc = 0x11390Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11390c;
        }
    }
    ctx->pc = 0x113940u;
label_113940:
    // 0x113940: 0xdc480000  ld          $t0, 0x0($v0)
    ctx->pc = 0x113940u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_113944:
    // 0x113944: 0xdc430008  ld          $v1, 0x8($v0)
    ctx->pc = 0x113944u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 8)));
label_113948:
    // 0x113948: 0xfdc80000  sd          $t0, 0x0($t6)
    ctx->pc = 0x113948u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 8));
label_11394c:
    // 0x11394c: 0xfdc30008  sd          $v1, 0x8($t6)
    ctx->pc = 0x11394cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 3));
label_113950:
    // 0x113950: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x113950u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113954:
    // 0x113954: 0x1040011d  beqz        $v0, . + 4 + (0x11D << 2)
label_113958:
    if (ctx->pc == 0x113958u) {
        ctx->pc = 0x113958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113954u;
        // 0x113958: 0x320482d  daddu       $t1, $t9, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11395Cu;
        goto label_11395c;
    }
    ctx->pc = 0x113954u;
    {
        const bool branch_taken_0x113954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113954u;
        // 0x113958: 0x320482d  daddu       $t1, $t9, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113954) {
            ctx->pc = 0x113DCCu;
            goto label_113dcc;
        }
    }
    ctx->pc = 0x11395Cu;
label_11395c:
    // 0x11395c: 0xa5820050  sh          $v0, 0x50($t4)
    ctx->pc = 0x11395cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 80), (uint16_t)GPR_U32(ctx, 2));
label_113960:
    // 0x113960: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x113960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113964:
    // 0x113964: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113964u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113968:
    // 0x113968: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x113968u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
label_11396c:
    // 0x11396c: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x11396cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113970:
    // 0x113970: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113970u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113974:
    // 0x113974: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x113974u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_113978:
    // 0x113978: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x113978u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_11397c:
    // 0x11397c: 0x1000010f  b           . + 4 + (0x10F << 2)
label_113980:
    if (ctx->pc == 0x113980u) {
        ctx->pc = 0x113980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11397Cu;
        // 0x113980: 0x25890060  addiu       $t1, $t4, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113984u;
        goto label_113984;
    }
    ctx->pc = 0x11397Cu;
    {
        const bool branch_taken_0x11397c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11397Cu;
        // 0x113980: 0x25890060  addiu       $t1, $t4, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11397c) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x113984u;
label_113984:
    // 0x113984: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x113984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_113988:
    // 0x113988: 0x3c036c05  lui         $v1, 0x6C05
    ctx->pc = 0x113988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27653 << 16));
label_11398c:
    // 0x11398c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11398cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_113990:
    // 0x113990: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x113990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
label_113994:
    // 0x113994: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x113994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_113998:
    // 0x113998: 0xa1240003  sb          $a0, 0x3($t1)
    ctx->pc = 0x113998u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 4));
label_11399c:
    // 0x11399c: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x11399cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
label_1139a0:
    // 0x1139a0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1139a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1139a4:
    // 0x1139a4: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x1139a4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
label_1139a8:
    // 0x1139a8: 0x252c0010  addiu       $t4, $t1, 0x10
    ctx->pc = 0x1139a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_1139ac:
    // 0x1139ac: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x1139acu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_1139b0:
    // 0x1139b0: 0x25390060  addiu       $t9, $t1, 0x60
    ctx->pc = 0x1139b0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
label_1139b4:
    // 0x1139b4: 0xa5240000  sh          $a0, 0x0($t1)
    ctx->pc = 0x1139b4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 4));
label_1139b8:
    // 0x1139b8: 0x180182d  daddu       $v1, $t4, $zero
    ctx->pc = 0x1139b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1139bc:
    // 0x1139bc: 0x8da20018  lw          $v0, 0x18($t5)
    ctx->pc = 0x1139bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
label_1139c0:
    // 0x1139c0: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x1139c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_1139c4:
    // 0x1139c4: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x1139c4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
label_1139c8:
    // 0x1139c8: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x1139c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_1139cc:
    // 0x1139cc: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1139ccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_1139d0:
    // 0x1139d0: 0xdc470008  ld          $a3, 0x8($v0)
    ctx->pc = 0x1139d0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 8)));
label_1139d4:
    // 0x1139d4: 0xdc480010  ld          $t0, 0x10($v0)
    ctx->pc = 0x1139d4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 16)));
label_1139d8:
    // 0x1139d8: 0xdc450018  ld          $a1, 0x18($v0)
    ctx->pc = 0x1139d8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 24)));
label_1139dc:
    // 0x1139dc: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x1139dcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
label_1139e0:
    // 0x1139e0: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x1139e0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
label_1139e4:
    // 0x1139e4: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x1139e4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
label_1139e8:
    // 0x1139e8: 0xfc650018  sd          $a1, 0x18($v1)
    ctx->pc = 0x1139e8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 5));
label_1139ec:
    // 0x1139ec: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1139ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_1139f0:
    // 0x1139f0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1139f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1139f4:
    // 0x1139f4: 0x0  nop
    ctx->pc = 0x1139f4u;
    // NOP
label_1139f8:
    // 0x1139f8: 0x1444fff4  bne         $v0, $a0, . + 4 + (-0xC << 2)
label_1139fc:
    if (ctx->pc == 0x1139FCu) {
        ctx->pc = 0x113A00u;
        goto label_113a00;
    }
    ctx->pc = 0x1139F8u;
    {
        const bool branch_taken_0x1139f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1139f8) {
            ctx->pc = 0x1139CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1139cc;
        }
    }
    ctx->pc = 0x113A00u;
label_113a00:
    // 0x113a00: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x113a00u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_113a04:
    // 0x113a04: 0xdc470008  ld          $a3, 0x8($v0)
    ctx->pc = 0x113a04u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 8)));
label_113a08:
    // 0x113a08: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x113a08u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
label_113a0c:
    // 0x113a0c: 0x320482d  daddu       $t1, $t9, $zero
    ctx->pc = 0x113a0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_113a10:
    // 0x113a10: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x113a10u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
label_113a14:
    // 0x113a14: 0x95630002  lhu         $v1, 0x2($t3)
    ctx->pc = 0x113a14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_113a18:
    // 0x113a18: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x113a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_113a1c:
    // 0x113a1c: 0x95650004  lhu         $a1, 0x4($t3)
    ctx->pc = 0x113a1cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113a20:
    // 0x113a20: 0x320bc  dsll32      $a0, $v1, 2
    ctx->pc = 0x113a20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 2));
label_113a24:
    // 0x113a24: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x113a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_113a28:
    // 0x113a28: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x113a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_113a2c:
    // 0x113a2c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x113a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_113a30:
    // 0x113a30: 0x10a000e6  beqz        $a1, . + 4 + (0xE6 << 2)
label_113a34:
    if (ctx->pc == 0x113A34u) {
        ctx->pc = 0x113A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A30u;
        // 0x113a34: 0xfd830010  sd          $v1, 0x10($t4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 12), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113A38u;
        goto label_113a38;
    }
    ctx->pc = 0x113A30u;
    {
        const bool branch_taken_0x113a30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x113A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A30u;
        // 0x113a34: 0xfd830010  sd          $v1, 0x10($t4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 12), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a30) {
            ctx->pc = 0x113DCCu;
            goto label_113dcc;
        }
    }
    ctx->pc = 0x113A38u;
label_113a38:
    // 0x113a38: 0xa5850050  sh          $a1, 0x50($t4)
    ctx->pc = 0x113a38u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 80), (uint16_t)GPR_U32(ctx, 5));
label_113a3c:
    // 0x113a3c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x113a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113a40:
    // 0x113a40: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x113a40u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
label_113a44:
    // 0x113a44: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113a44u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113a48:
    // 0x113a48: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113a48u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113a4c:
    // 0x113a4c: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113a50:
    // 0x113a50: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x113a50u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_113a54:
    // 0x113a54: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x113a54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113a58:
    // 0x113a58: 0x100000d8  b           . + 4 + (0xD8 << 2)
label_113a5c:
    if (ctx->pc == 0x113A5Cu) {
        ctx->pc = 0x113A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A58u;
        // 0x113a5c: 0x25890060  addiu       $t1, $t4, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113A60u;
        goto label_113a60;
    }
    ctx->pc = 0x113A58u;
    {
        const bool branch_taken_0x113a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A58u;
        // 0x113a5c: 0x25890060  addiu       $t1, $t4, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a58) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x113A60u;
label_113a60:
    // 0x113a60: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x113a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_113a64:
    // 0x113a64: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_113a68:
    if (ctx->pc == 0x113A68u) {
        ctx->pc = 0x113A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A64u;
        // 0x113a68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113A6Cu;
        goto label_113a6c;
    }
    ctx->pc = 0x113A64u;
    {
        const bool branch_taken_0x113a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A64u;
        // 0x113a68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a64) {
            ctx->pc = 0x113A94u;
            goto label_113a94;
        }
    }
    ctx->pc = 0x113A6Cu;
label_113a6c:
    // 0x113a6c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x113a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_113a70:
    // 0x113a70: 0xc07f5e4  jal         func_1FD790
label_113a74:
    if (ctx->pc == 0x113A74u) {
        ctx->pc = 0x113A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A70u;
        // 0x113a74: 0x24841f38  addiu       $a0, $a0, 0x1F38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113A78u;
        goto label_113a78;
    }
    ctx->pc = 0x113A70u;
    SET_GPR_U32(ctx, 31, 0x113A78u);
    ctx->pc = 0x113A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113A70u;
    // 0x113a74: 0x24841f38  addiu       $a0, $a0, 0x1F38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x113A70u, 0x113A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113A78u;
label_113a78:
    // 0x113a78: 0x0  nop
    ctx->pc = 0x113a78u;
    // NOP
label_113a7c:
    // 0x113a7c: 0x0  nop
    ctx->pc = 0x113a7cu;
    // NOP
label_113a80:
    // 0x113a80: 0x0  nop
    ctx->pc = 0x113a80u;
    // NOP
label_113a84:
    // 0x113a84: 0x0  nop
    ctx->pc = 0x113a84u;
    // NOP
label_113a88:
    // 0x113a88: 0x0  nop
    ctx->pc = 0x113a88u;
    // NOP
label_113a8c:
    // 0x113a8c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_113a90:
    if (ctx->pc == 0x113A90u) {
        ctx->pc = 0x113A94u;
        goto label_113a94;
    }
    ctx->pc = 0x113A8Cu;
    {
        const bool branch_taken_0x113a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x113a8c) {
            ctx->pc = 0x113A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113a78;
        }
    }
    ctx->pc = 0x113A94u;
label_113a94:
    // 0x113a94: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x113a94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113a98:
    // 0x113a98: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x113a98u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_113a9c:
    // 0x113a9c: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x113a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
label_113aa0:
    // 0x113aa0: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113aa4:
    // 0x113aa4: 0x3c056c03  lui         $a1, 0x6C03
    ctx->pc = 0x113aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27651 << 16));
label_113aa8:
    // 0x113aa8: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x113aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_113aac:
    // 0x113aac: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x113aacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
label_113ab0:
    // 0x113ab0: 0x8da3000c  lw          $v1, 0xC($t5)
    ctx->pc = 0x113ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_113ab4:
    // 0x113ab4: 0x34a58001  ori         $a1, $a1, 0x8001
    ctx->pc = 0x113ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32769);
label_113ab8:
    // 0x113ab8: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x113ab8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_113abc:
    // 0x113abc: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x113abcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
label_113ac0:
    // 0x113ac0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x113ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_113ac4:
    // 0x113ac4: 0xad25000c  sw          $a1, 0xC($t1)
    ctx->pc = 0x113ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 5));
label_113ac8:
    // 0x113ac8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x113ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_113acc:
    // 0x113acc: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x113accu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
label_113ad0:
    // 0x113ad0: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x113ad0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113ad4:
    // 0x113ad4: 0x104000bc  beqz        $v0, . + 4 + (0xBC << 2)
label_113ad8:
    if (ctx->pc == 0x113AD8u) {
        ctx->pc = 0x113AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AD4u;
        // 0x113ad8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113ADCu;
        goto label_113adc;
    }
    ctx->pc = 0x113AD4u;
    {
        const bool branch_taken_0x113ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AD4u;
        // 0x113ad8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ad4) {
            ctx->pc = 0x113DC8u;
            goto label_113dc8;
        }
    }
    ctx->pc = 0x113ADCu;
label_113adc:
    // 0x113adc: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x113adcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_113ae0:
    // 0x113ae0: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_113ae4:
    // 0x113ae4: 0xa1260003  sb          $a2, 0x3($t1)
    ctx->pc = 0x113ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 6));
label_113ae8:
    // 0x113ae8: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113aec:
    // 0x113aec: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113aecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113af0:
    // 0x113af0: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113af0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113af4:
    // 0x113af4: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x113af4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_113af8:
    // 0x113af8: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x113af8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113afc:
    // 0x113afc: 0x100000af  b           . + 4 + (0xAF << 2)
label_113b00:
    if (ctx->pc == 0x113B00u) {
        ctx->pc = 0x113B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AFCu;
        // 0x113b00: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113B04u;
        goto label_113b04;
    }
    ctx->pc = 0x113AFCu;
    {
        const bool branch_taken_0x113afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AFCu;
        // 0x113b00: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113afc) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x113B04u;
label_113b04:
    // 0x113b04: 0x8da20024  lw          $v0, 0x24($t5)
    ctx->pc = 0x113b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_113b08:
    // 0x113b08: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
label_113b0c:
    if (ctx->pc == 0x113B0Cu) {
        ctx->pc = 0x113B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B08u;
        // 0x113b0c: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113B10u;
        goto label_113b10;
    }
    ctx->pc = 0x113B08u;
    {
        const bool branch_taken_0x113b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x113b08) {
            ctx->pc = 0x113B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113B08u;
            // 0x113b0c: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113C2Cu;
            goto label_113c2c;
        }
    }
    ctx->pc = 0x113B10u;
label_113b10:
    // 0x113b10: 0x184000a8  blez        $v0, . + 4 + (0xA8 << 2)
label_113b14:
    if (ctx->pc == 0x113B14u) {
        ctx->pc = 0x113B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B10u;
        // 0x113b14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113B18u;
        goto label_113b18;
    }
    ctx->pc = 0x113B10u;
    {
        const bool branch_taken_0x113b10 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x113B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B10u;
        // 0x113b14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b10) {
            ctx->pc = 0x113DB4u;
            goto label_113db4;
        }
    }
    ctx->pc = 0x113B18u;
label_113b18:
    // 0x113b18: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_113b1c:
    // 0x113b1c: 0x0  nop
    ctx->pc = 0x113b1cu;
    // NOP
label_113b20:
    // 0x113b20: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x113b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_113b24:
    // 0x113b24: 0x3c036401  lui         $v1, 0x6401
    ctx->pc = 0x113b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25601 << 16));
label_113b28:
    // 0x113b28: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x113b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
label_113b2c:
    // 0x113b2c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x113b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_113b30:
    // 0x113b30: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x113b30u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
label_113b34:
    // 0x113b34: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x113b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_113b38:
    // 0x113b38: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x113b38u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
label_113b3c:
    // 0x113b3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x113b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113b40:
    // 0x113b40: 0xa1240003  sb          $a0, 0x3($t1)
    ctx->pc = 0x113b40u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 4));
label_113b44:
    // 0x113b44: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x113b44u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_113b48:
    // 0x113b48: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113b48u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113b4c:
    // 0x113b4c: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x113b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
label_113b50:
    // 0x113b50: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x113b50u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_113b54:
    // 0x113b54: 0x6282b  sltu        $a1, $zero, $a2
    ctx->pc = 0x113b54u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_113b58:
    // 0x113b58: 0x8da20020  lw          $v0, 0x20($t5)
    ctx->pc = 0x113b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_113b5c:
    // 0x113b5c: 0x34630056  ori         $v1, $v1, 0x56
    ctx->pc = 0x113b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)86);
label_113b60:
    // 0x113b60: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x113b60u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
label_113b64:
    // 0x113b64: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x113b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_113b68:
    // 0x113b68: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x113b68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_113b6c:
    // 0x113b6c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x113b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_113b70:
    // 0x113b70: 0xad250004  sw          $a1, 0x4($t1)
    ctx->pc = 0x113b70u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 5));
label_113b74:
    // 0x113b74: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x113b74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
label_113b78:
    // 0x113b78: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x113b78u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
label_113b7c:
    // 0x113b7c: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113b80:
    // 0x113b80: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x113b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_113b84:
    // 0x113b84: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
label_113b88:
    if (ctx->pc == 0x113B88u) {
        ctx->pc = 0x113B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B84u;
        // 0x113b88: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113B8Cu;
        goto label_113b8c;
    }
    ctx->pc = 0x113B84u;
    {
        const bool branch_taken_0x113b84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x113B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B84u;
        // 0x113b88: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b84) {
            ctx->pc = 0x113BB0u;
            goto label_113bb0;
        }
    }
    ctx->pc = 0x113B8Cu;
label_113b8c:
    // 0x113b8c: 0x95630004  lhu         $v1, 0x4($t3)
    ctx->pc = 0x113b8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113b90:
    // 0x113b90: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x113b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113b94:
    // 0x113b94: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x113b94u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
label_113b98:
    // 0x113b98: 0xa5230000  sh          $v1, 0x0($t1)
    ctx->pc = 0x113b98u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 3));
label_113b9c:
    // 0x113b9c: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113ba0:
    // 0x113ba0: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x113ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_113ba4:
    // 0x113ba4: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113ba8:
    // 0x113ba8: 0x10000015  b           . + 4 + (0x15 << 2)
label_113bac:
    if (ctx->pc == 0x113BACu) {
        ctx->pc = 0x113BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BA8u;
        // 0x113bac: 0xad20000c  sw          $zero, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113BB0u;
        goto label_113bb0;
    }
    ctx->pc = 0x113BA8u;
    {
        const bool branch_taken_0x113ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BA8u;
        // 0x113bac: 0xad20000c  sw          $zero, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ba8) {
            ctx->pc = 0x113C00u;
            goto label_113c00;
        }
    }
    ctx->pc = 0x113BB0u;
label_113bb0:
    // 0x113bb0: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x113bb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_113bb4:
    // 0x113bb4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x113bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113bb8:
    // 0x113bb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x113bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_113bbc:
    // 0x113bbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x113bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_113bc0:
    // 0x113bc0: 0x94440004  lhu         $a0, 0x4($v0)
    ctx->pc = 0x113bc0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_113bc4:
    // 0x113bc4: 0xa1230003  sb          $v1, 0x3($t1)
    ctx->pc = 0x113bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 3));
label_113bc8:
    // 0x113bc8: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113bcc:
    // 0x113bcc: 0xa5240000  sh          $a0, 0x0($t1)
    ctx->pc = 0x113bccu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 4));
label_113bd0:
    // 0x113bd0: 0x8da30020  lw          $v1, 0x20($t5)
    ctx->pc = 0x113bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_113bd4:
    // 0x113bd4: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x113bd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_113bd8:
    // 0x113bd8: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x113bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_113bdc:
    // 0x113bdc: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x113bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_113be0:
    // 0x113be0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x113be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_113be4:
    // 0x113be4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x113be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_113be8:
    // 0x113be8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x113be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_113bec:
    // 0x113bec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x113becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_113bf0:
    // 0x113bf0: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113bf4:
    // 0x113bf4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x113bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_113bf8:
    // 0x113bf8: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113bfc:
    // 0x113bfc: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x113bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
label_113c00:
    // 0x113c00: 0x8da20024  lw          $v0, 0x24($t5)
    ctx->pc = 0x113c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_113c04:
    // 0x113c04: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x113c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_113c08:
    // 0x113c08: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x113c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_113c0c:
    // 0x113c0c: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_113c10:
    if (ctx->pc == 0x113C10u) {
        ctx->pc = 0x113C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C0Cu;
        // 0x113c10: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113C14u;
        goto label_113c14;
    }
    ctx->pc = 0x113C0Cu;
    {
        const bool branch_taken_0x113c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C0Cu;
        // 0x113c10: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c0c) {
            ctx->pc = 0x113B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113b20;
        }
    }
    ctx->pc = 0x113C14u;
label_113c14:
    // 0x113c14: 0x10000069  b           . + 4 + (0x69 << 2)
label_113c18:
    if (ctx->pc == 0x113C18u) {
        ctx->pc = 0x113C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C14u;
        // 0x113c18: 0x95620004  lhu         $v0, 0x4($t3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113C1Cu;
        goto label_113c1c;
    }
    ctx->pc = 0x113C14u;
    {
        const bool branch_taken_0x113c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113C14u;
        // 0x113c18: 0x95620004  lhu         $v0, 0x4($t3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113c14) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x113C1Cu;
label_113c1c:
    // 0x113c1c: 0x8da20024  lw          $v0, 0x24($t5)
    ctx->pc = 0x113c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_113c20:
    // 0x113c20: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_113c24:
    if (ctx->pc == 0x113C24u) {
        ctx->pc = 0x113C28u;
        goto label_113c28;
    }
    ctx->pc = 0x113C20u;
    {
        const bool branch_taken_0x113c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x113c20) {
            ctx->pc = 0x113CACu;
            goto label_113cac;
        }
    }
    ctx->pc = 0x113C28u;
label_113c28:
    // 0x113c28: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x113c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_113c2c:
    // 0x113c2c: 0x3c036401  lui         $v1, 0x6401
    ctx->pc = 0x113c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25601 << 16));
label_113c30:
    // 0x113c30: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x113c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_113c34:
    // 0x113c34: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x113c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
label_113c38:
    // 0x113c38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x113c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113c3c:
    // 0x113c3c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x113c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_113c40:
    // 0x113c40: 0xa1240003  sb          $a0, 0x3($t1)
    ctx->pc = 0x113c40u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 4));
label_113c44:
    // 0x113c44: 0x3c051400  lui         $a1, 0x1400
    ctx->pc = 0x113c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5120 << 16));
label_113c48:
    // 0x113c48: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x113c48u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
label_113c4c:
    // 0x113c4c: 0x34a50056  ori         $a1, $a1, 0x56
    ctx->pc = 0x113c4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)86);
label_113c50:
    // 0x113c50: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x113c50u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
label_113c54:
    // 0x113c54: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x113c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113c58:
    // 0x113c58: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113c58u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113c5c:
    // 0x113c5c: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_113c60:
    // 0x113c60: 0xa5260000  sh          $a2, 0x0($t1)
    ctx->pc = 0x113c60u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 6));
label_113c64:
    // 0x113c64: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x113c64u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
label_113c68:
    // 0x113c68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x113c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_113c6c:
    // 0x113c6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x113c6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_113c70:
    // 0x113c70: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x113c70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_113c74:
    // 0x113c74: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x113c74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113c78:
    // 0x113c78: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x113c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
label_113c7c:
    // 0x113c7c: 0xad250008  sw          $a1, 0x8($t1)
    ctx->pc = 0x113c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
label_113c80:
    // 0x113c80: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113c80u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113c84:
    // 0x113c84: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x113c84u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
label_113c88:
    // 0x113c88: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x113c88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_113c8c:
    // 0x113c8c: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x113c8cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_113c90:
    // 0x113c90: 0xa1240003  sb          $a0, 0x3($t1)
    ctx->pc = 0x113c90u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 4));
label_113c94:
    // 0x113c94: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113c94u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113c98:
    // 0x113c98: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x113c98u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_113c9c:
    // 0x113c9c: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113ca0:
    // 0x113ca0: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113ca4:
    // 0x113ca4: 0x10000044  b           . + 4 + (0x44 << 2)
label_113ca8:
    if (ctx->pc == 0x113CA8u) {
        ctx->pc = 0x113CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CA4u;
        // 0x113ca8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113CACu;
        goto label_113cac;
    }
    ctx->pc = 0x113CA4u;
    {
        const bool branch_taken_0x113ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CA4u;
        // 0x113ca8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ca4) {
            ctx->pc = 0x113DB8u;
            goto label_113db8;
        }
    }
    ctx->pc = 0x113CACu;
label_113cac:
    // 0x113cac: 0x18400041  blez        $v0, . + 4 + (0x41 << 2)
label_113cb0:
    if (ctx->pc == 0x113CB0u) {
        ctx->pc = 0x113CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CACu;
        // 0x113cb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113CB4u;
        goto label_113cb4;
    }
    ctx->pc = 0x113CACu;
    {
        const bool branch_taken_0x113cac = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x113CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113CACu;
        // 0x113cb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113cac) {
            ctx->pc = 0x113DB4u;
            goto label_113db4;
        }
    }
    ctx->pc = 0x113CB4u;
label_113cb4:
    // 0x113cb4: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_113cb8:
    // 0x113cb8: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x113cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_113cbc:
    // 0x113cbc: 0x3c036401  lui         $v1, 0x6401
    ctx->pc = 0x113cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25601 << 16));
label_113cc0:
    // 0x113cc0: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x113cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
label_113cc4:
    // 0x113cc4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x113cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_113cc8:
    // 0x113cc8: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x113cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
label_113ccc:
    // 0x113ccc: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x113cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_113cd0:
    // 0x113cd0: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x113cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
label_113cd4:
    // 0x113cd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x113cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113cd8:
    // 0x113cd8: 0xa1240003  sb          $a0, 0x3($t1)
    ctx->pc = 0x113cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 4));
label_113cdc:
    // 0x113cdc: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x113cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_113ce0:
    // 0x113ce0: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113ce4:
    // 0x113ce4: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x113ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
label_113ce8:
    // 0x113ce8: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x113ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
label_113cec:
    // 0x113cec: 0x6282b  sltu        $a1, $zero, $a2
    ctx->pc = 0x113cecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_113cf0:
    // 0x113cf0: 0x8da20020  lw          $v0, 0x20($t5)
    ctx->pc = 0x113cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_113cf4:
    // 0x113cf4: 0x34630056  ori         $v1, $v1, 0x56
    ctx->pc = 0x113cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)86);
label_113cf8:
    // 0x113cf8: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x113cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
label_113cfc:
    // 0x113cfc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x113cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_113d00:
    // 0x113d00: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x113d00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_113d04:
    // 0x113d04: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x113d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_113d08:
    // 0x113d08: 0xad250004  sw          $a1, 0x4($t1)
    ctx->pc = 0x113d08u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 5));
label_113d0c:
    // 0x113d0c: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x113d0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
label_113d10:
    // 0x113d10: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x113d10u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
label_113d14:
    // 0x113d14: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113d14u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113d18:
    // 0x113d18: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x113d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_113d1c:
    // 0x113d1c: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
label_113d20:
    if (ctx->pc == 0x113D20u) {
        ctx->pc = 0x113D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113D1Cu;
        // 0x113d20: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113D24u;
        goto label_113d24;
    }
    ctx->pc = 0x113D1Cu;
    {
        const bool branch_taken_0x113d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x113D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113D1Cu;
        // 0x113d20: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113d1c) {
            ctx->pc = 0x113D48u;
            goto label_113d48;
        }
    }
    ctx->pc = 0x113D24u;
label_113d24:
    // 0x113d24: 0x95630004  lhu         $v1, 0x4($t3)
    ctx->pc = 0x113d24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113d28:
    // 0x113d28: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x113d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113d2c:
    // 0x113d2c: 0xa1220003  sb          $v0, 0x3($t1)
    ctx->pc = 0x113d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 2));
label_113d30:
    // 0x113d30: 0xa5230000  sh          $v1, 0x0($t1)
    ctx->pc = 0x113d30u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 3));
label_113d34:
    // 0x113d34: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113d34u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113d38:
    // 0x113d38: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x113d38u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
label_113d3c:
    // 0x113d3c: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113d40:
    // 0x113d40: 0x10000015  b           . + 4 + (0x15 << 2)
label_113d44:
    if (ctx->pc == 0x113D44u) {
        ctx->pc = 0x113D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113D40u;
        // 0x113d44: 0xad20000c  sw          $zero, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113D48u;
        goto label_113d48;
    }
    ctx->pc = 0x113D40u;
    {
        const bool branch_taken_0x113d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113D40u;
        // 0x113d44: 0xad20000c  sw          $zero, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113d40) {
            ctx->pc = 0x113D98u;
            goto label_113d98;
        }
    }
    ctx->pc = 0x113D48u;
label_113d48:
    // 0x113d48: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x113d48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_113d4c:
    // 0x113d4c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x113d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_113d50:
    // 0x113d50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x113d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_113d54:
    // 0x113d54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x113d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_113d58:
    // 0x113d58: 0x94440004  lhu         $a0, 0x4($v0)
    ctx->pc = 0x113d58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_113d5c:
    // 0x113d5c: 0xa1230003  sb          $v1, 0x3($t1)
    ctx->pc = 0x113d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 3));
label_113d60:
    // 0x113d60: 0xa1200002  sb          $zero, 0x2($t1)
    ctx->pc = 0x113d60u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 0));
label_113d64:
    // 0x113d64: 0xa5240000  sh          $a0, 0x0($t1)
    ctx->pc = 0x113d64u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 4));
label_113d68:
    // 0x113d68: 0x8da30020  lw          $v1, 0x20($t5)
    ctx->pc = 0x113d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_113d6c:
    // 0x113d6c: 0x95620002  lhu         $v0, 0x2($t3)
    ctx->pc = 0x113d6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_113d70:
    // 0x113d70: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x113d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_113d74:
    // 0x113d74: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x113d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_113d78:
    // 0x113d78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x113d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_113d7c:
    // 0x113d7c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x113d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_113d80:
    // 0x113d80: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x113d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_113d84:
    // 0x113d84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x113d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_113d88:
    // 0x113d88: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x113d88u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
label_113d8c:
    // 0x113d8c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x113d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_113d90:
    // 0x113d90: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x113d90u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
label_113d94:
    // 0x113d94: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x113d94u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
label_113d98:
    // 0x113d98: 0x8da20024  lw          $v0, 0x24($t5)
    ctx->pc = 0x113d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_113d9c:
    // 0x113d9c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x113d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_113da0:
    // 0x113da0: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x113da0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_113da4:
    // 0x113da4: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_113da8:
    if (ctx->pc == 0x113DA8u) {
        ctx->pc = 0x113DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DA4u;
        // 0x113da8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113DACu;
        goto label_113dac;
    }
    ctx->pc = 0x113DA4u;
    {
        const bool branch_taken_0x113da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DA4u;
        // 0x113da8: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113da4) {
            ctx->pc = 0x113CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113cb8;
        }
    }
    ctx->pc = 0x113DACu;
label_113dac:
    // 0x113dac: 0x10000003  b           . + 4 + (0x3 << 2)
label_113db0:
    if (ctx->pc == 0x113DB0u) {
        ctx->pc = 0x113DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DACu;
        // 0x113db0: 0x95620004  lhu         $v0, 0x4($t3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113DB4u;
        goto label_113db4;
    }
    ctx->pc = 0x113DACu;
    {
        const bool branch_taken_0x113dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DACu;
        // 0x113db0: 0x95620004  lhu         $v0, 0x4($t3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113dac) {
            ctx->pc = 0x113DBCu;
            goto label_113dbc;
        }
    }
    ctx->pc = 0x113DB4u;
label_113db4:
    // 0x113db4: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113db4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_113db8:
    // 0x113db8: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x113db8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_113dbc:
    // 0x113dbc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x113dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_113dc0:
    // 0x113dc0: 0x10000002  b           . + 4 + (0x2 << 2)
label_113dc4:
    if (ctx->pc == 0x113DC4u) {
        ctx->pc = 0x113DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DC0u;
        // 0x113dc4: 0x302c021  addu        $t8, $t8, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113DC8u;
        goto label_113dc8;
    }
    ctx->pc = 0x113DC0u;
    {
        const bool branch_taken_0x113dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DC0u;
        // 0x113dc4: 0x302c021  addu        $t8, $t8, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113dc0) {
            ctx->pc = 0x113DCCu;
            goto label_113dcc;
        }
    }
    ctx->pc = 0x113DC8u;
label_113dc8:
    // 0x113dc8: 0x256f0006  addiu       $t7, $t3, 0x6
    ctx->pc = 0x113dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
label_113dcc:
    // 0x113dcc: 0x1000fdd8  b           . + 4 + (-0x228 << 2)
label_113dd0:
    if (ctx->pc == 0x113DD0u) {
        ctx->pc = 0x113DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DCCu;
        // 0x113dd0: 0x1e0582d  daddu       $t3, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113DD4u;
        goto label_113dd4;
    }
    ctx->pc = 0x113DCCu;
    {
        const bool branch_taken_0x113dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DCCu;
        // 0x113dd0: 0x1e0582d  daddu       $t3, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113dcc) {
            ctx->pc = 0x113530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113530;
        }
    }
    ctx->pc = 0x113DD4u;
label_113dd4:
    // 0x113dd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x113dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_113dd8:
    // 0x113dd8: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x113dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_113ddc:
    // 0x113ddc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x113ddcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_113de0:
    // 0x113de0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x113de0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_113de4:
    // 0x113de4: 0x3e00008  jr          $ra
label_113de8:
    if (ctx->pc == 0x113DE8u) {
        ctx->pc = 0x113DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DE4u;
        // 0x113de8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113DECu;
        goto label_113dec;
    }
    ctx->pc = 0x113DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113DE4u;
        // 0x113de8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113DECu;
label_113dec:
    // 0x113dec: 0x0  nop
    ctx->pc = 0x113decu;
    // NOP
    ctx->pc = 0x113df0u;
}
