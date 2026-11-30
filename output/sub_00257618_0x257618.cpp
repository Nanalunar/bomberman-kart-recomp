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

// Function: sub_00257618
// Address: 0x257618 - 0x25a4c0
void sub_00257618_0x257618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257618_0x257618");
#endif

    switch (ctx->pc) {
        case 0x257618u: goto label_257618;
        case 0x25761cu: goto label_25761c;
        case 0x257620u: goto label_257620;
        case 0x257624u: goto label_257624;
        case 0x257628u: goto label_257628;
        case 0x25762cu: goto label_25762c;
        case 0x257630u: goto label_257630;
        case 0x257634u: goto label_257634;
        case 0x257638u: goto label_257638;
        case 0x25763cu: goto label_25763c;
        case 0x257640u: goto label_257640;
        case 0x257644u: goto label_257644;
        case 0x257648u: goto label_257648;
        case 0x25764cu: goto label_25764c;
        case 0x257650u: goto label_257650;
        case 0x257654u: goto label_257654;
        case 0x257658u: goto label_257658;
        case 0x25765cu: goto label_25765c;
        case 0x257660u: goto label_257660;
        case 0x257664u: goto label_257664;
        case 0x257668u: goto label_257668;
        case 0x25766cu: goto label_25766c;
        case 0x257670u: goto label_257670;
        case 0x257674u: goto label_257674;
        case 0x257678u: goto label_257678;
        case 0x25767cu: goto label_25767c;
        case 0x257680u: goto label_257680;
        case 0x257684u: goto label_257684;
        case 0x257688u: goto label_257688;
        case 0x25768cu: goto label_25768c;
        case 0x257690u: goto label_257690;
        case 0x257694u: goto label_257694;
        case 0x257698u: goto label_257698;
        case 0x25769cu: goto label_25769c;
        case 0x2576a0u: goto label_2576a0;
        case 0x2576a4u: goto label_2576a4;
        case 0x2576a8u: goto label_2576a8;
        case 0x2576acu: goto label_2576ac;
        case 0x2576b0u: goto label_2576b0;
        case 0x2576b4u: goto label_2576b4;
        case 0x2576b8u: goto label_2576b8;
        case 0x2576bcu: goto label_2576bc;
        case 0x2576c0u: goto label_2576c0;
        case 0x2576c4u: goto label_2576c4;
        case 0x2576c8u: goto label_2576c8;
        case 0x2576ccu: goto label_2576cc;
        case 0x2576d0u: goto label_2576d0;
        case 0x2576d4u: goto label_2576d4;
        case 0x2576d8u: goto label_2576d8;
        case 0x2576dcu: goto label_2576dc;
        case 0x2576e0u: goto label_2576e0;
        case 0x2576e4u: goto label_2576e4;
        case 0x2576e8u: goto label_2576e8;
        case 0x2576ecu: goto label_2576ec;
        case 0x2576f0u: goto label_2576f0;
        case 0x2576f4u: goto label_2576f4;
        case 0x2576f8u: goto label_2576f8;
        case 0x2576fcu: goto label_2576fc;
        case 0x257700u: goto label_257700;
        case 0x257704u: goto label_257704;
        case 0x257708u: goto label_257708;
        case 0x25770cu: goto label_25770c;
        case 0x257710u: goto label_257710;
        case 0x257714u: goto label_257714;
        case 0x257718u: goto label_257718;
        case 0x25771cu: goto label_25771c;
        case 0x257720u: goto label_257720;
        case 0x257724u: goto label_257724;
        case 0x257728u: goto label_257728;
        case 0x25772cu: goto label_25772c;
        case 0x257730u: goto label_257730;
        case 0x257734u: goto label_257734;
        case 0x257738u: goto label_257738;
        case 0x25773cu: goto label_25773c;
        case 0x257740u: goto label_257740;
        case 0x257744u: goto label_257744;
        case 0x257748u: goto label_257748;
        case 0x25774cu: goto label_25774c;
        case 0x257750u: goto label_257750;
        case 0x257754u: goto label_257754;
        case 0x257758u: goto label_257758;
        case 0x25775cu: goto label_25775c;
        case 0x257760u: goto label_257760;
        case 0x257764u: goto label_257764;
        case 0x257768u: goto label_257768;
        case 0x25776cu: goto label_25776c;
        case 0x257770u: goto label_257770;
        case 0x257774u: goto label_257774;
        case 0x257778u: goto label_257778;
        case 0x25777cu: goto label_25777c;
        case 0x257780u: goto label_257780;
        case 0x257784u: goto label_257784;
        case 0x257788u: goto label_257788;
        case 0x25778cu: goto label_25778c;
        case 0x257790u: goto label_257790;
        case 0x257794u: goto label_257794;
        case 0x257798u: goto label_257798;
        case 0x25779cu: goto label_25779c;
        case 0x2577a0u: goto label_2577a0;
        case 0x2577a4u: goto label_2577a4;
        case 0x2577a8u: goto label_2577a8;
        case 0x2577acu: goto label_2577ac;
        case 0x2577b0u: goto label_2577b0;
        case 0x2577b4u: goto label_2577b4;
        case 0x2577b8u: goto label_2577b8;
        case 0x2577bcu: goto label_2577bc;
        case 0x2577c0u: goto label_2577c0;
        case 0x2577c4u: goto label_2577c4;
        case 0x2577c8u: goto label_2577c8;
        case 0x2577ccu: goto label_2577cc;
        case 0x2577d0u: goto label_2577d0;
        case 0x2577d4u: goto label_2577d4;
        case 0x2577d8u: goto label_2577d8;
        case 0x2577dcu: goto label_2577dc;
        case 0x2577e0u: goto label_2577e0;
        case 0x2577e4u: goto label_2577e4;
        case 0x2577e8u: goto label_2577e8;
        case 0x2577ecu: goto label_2577ec;
        case 0x2577f0u: goto label_2577f0;
        case 0x2577f4u: goto label_2577f4;
        case 0x2577f8u: goto label_2577f8;
        case 0x2577fcu: goto label_2577fc;
        case 0x257800u: goto label_257800;
        case 0x257804u: goto label_257804;
        case 0x257808u: goto label_257808;
        case 0x25780cu: goto label_25780c;
        case 0x257810u: goto label_257810;
        case 0x257814u: goto label_257814;
        case 0x257818u: goto label_257818;
        case 0x25781cu: goto label_25781c;
        case 0x257820u: goto label_257820;
        case 0x257824u: goto label_257824;
        case 0x257828u: goto label_257828;
        case 0x25782cu: goto label_25782c;
        case 0x257830u: goto label_257830;
        case 0x257834u: goto label_257834;
        case 0x257838u: goto label_257838;
        case 0x25783cu: goto label_25783c;
        case 0x257840u: goto label_257840;
        case 0x257844u: goto label_257844;
        case 0x257848u: goto label_257848;
        case 0x25784cu: goto label_25784c;
        case 0x257850u: goto label_257850;
        case 0x257854u: goto label_257854;
        case 0x257858u: goto label_257858;
        case 0x25785cu: goto label_25785c;
        case 0x257860u: goto label_257860;
        case 0x257864u: goto label_257864;
        case 0x257868u: goto label_257868;
        case 0x25786cu: goto label_25786c;
        case 0x257870u: goto label_257870;
        case 0x257874u: goto label_257874;
        case 0x257878u: goto label_257878;
        case 0x25787cu: goto label_25787c;
        case 0x257880u: goto label_257880;
        case 0x257884u: goto label_257884;
        case 0x257888u: goto label_257888;
        case 0x25788cu: goto label_25788c;
        case 0x257890u: goto label_257890;
        case 0x257894u: goto label_257894;
        case 0x257898u: goto label_257898;
        case 0x25789cu: goto label_25789c;
        case 0x2578a0u: goto label_2578a0;
        case 0x2578a4u: goto label_2578a4;
        case 0x2578a8u: goto label_2578a8;
        case 0x2578acu: goto label_2578ac;
        case 0x2578b0u: goto label_2578b0;
        case 0x2578b4u: goto label_2578b4;
        case 0x2578b8u: goto label_2578b8;
        case 0x2578bcu: goto label_2578bc;
        case 0x2578c0u: goto label_2578c0;
        case 0x2578c4u: goto label_2578c4;
        case 0x2578c8u: goto label_2578c8;
        case 0x2578ccu: goto label_2578cc;
        case 0x2578d0u: goto label_2578d0;
        case 0x2578d4u: goto label_2578d4;
        case 0x2578d8u: goto label_2578d8;
        case 0x2578dcu: goto label_2578dc;
        case 0x2578e0u: goto label_2578e0;
        case 0x2578e4u: goto label_2578e4;
        case 0x2578e8u: goto label_2578e8;
        case 0x2578ecu: goto label_2578ec;
        case 0x2578f0u: goto label_2578f0;
        case 0x2578f4u: goto label_2578f4;
        case 0x2578f8u: goto label_2578f8;
        case 0x2578fcu: goto label_2578fc;
        case 0x257900u: goto label_257900;
        case 0x257904u: goto label_257904;
        case 0x257908u: goto label_257908;
        case 0x25790cu: goto label_25790c;
        case 0x257910u: goto label_257910;
        case 0x257914u: goto label_257914;
        case 0x257918u: goto label_257918;
        case 0x25791cu: goto label_25791c;
        case 0x257920u: goto label_257920;
        case 0x257924u: goto label_257924;
        case 0x257928u: goto label_257928;
        case 0x25792cu: goto label_25792c;
        case 0x257930u: goto label_257930;
        case 0x257934u: goto label_257934;
        case 0x257938u: goto label_257938;
        case 0x25793cu: goto label_25793c;
        case 0x257940u: goto label_257940;
        case 0x257944u: goto label_257944;
        case 0x257948u: goto label_257948;
        case 0x25794cu: goto label_25794c;
        case 0x257950u: goto label_257950;
        case 0x257954u: goto label_257954;
        case 0x257958u: goto label_257958;
        case 0x25795cu: goto label_25795c;
        case 0x257960u: goto label_257960;
        case 0x257964u: goto label_257964;
        case 0x257968u: goto label_257968;
        case 0x25796cu: goto label_25796c;
        case 0x257970u: goto label_257970;
        case 0x257974u: goto label_257974;
        case 0x257978u: goto label_257978;
        case 0x25797cu: goto label_25797c;
        case 0x257980u: goto label_257980;
        case 0x257984u: goto label_257984;
        case 0x257988u: goto label_257988;
        case 0x25798cu: goto label_25798c;
        case 0x257990u: goto label_257990;
        case 0x257994u: goto label_257994;
        case 0x257998u: goto label_257998;
        case 0x25799cu: goto label_25799c;
        case 0x2579a0u: goto label_2579a0;
        case 0x2579a4u: goto label_2579a4;
        case 0x2579a8u: goto label_2579a8;
        case 0x2579acu: goto label_2579ac;
        case 0x2579b0u: goto label_2579b0;
        case 0x2579b4u: goto label_2579b4;
        case 0x2579b8u: goto label_2579b8;
        case 0x2579bcu: goto label_2579bc;
        case 0x2579c0u: goto label_2579c0;
        case 0x2579c4u: goto label_2579c4;
        case 0x2579c8u: goto label_2579c8;
        case 0x2579ccu: goto label_2579cc;
        case 0x2579d0u: goto label_2579d0;
        case 0x2579d4u: goto label_2579d4;
        case 0x2579d8u: goto label_2579d8;
        case 0x2579dcu: goto label_2579dc;
        case 0x2579e0u: goto label_2579e0;
        case 0x2579e4u: goto label_2579e4;
        case 0x2579e8u: goto label_2579e8;
        case 0x2579ecu: goto label_2579ec;
        case 0x2579f0u: goto label_2579f0;
        case 0x2579f4u: goto label_2579f4;
        case 0x2579f8u: goto label_2579f8;
        case 0x2579fcu: goto label_2579fc;
        case 0x257a00u: goto label_257a00;
        case 0x257a04u: goto label_257a04;
        case 0x257a08u: goto label_257a08;
        case 0x257a0cu: goto label_257a0c;
        case 0x257a10u: goto label_257a10;
        case 0x257a14u: goto label_257a14;
        case 0x257a18u: goto label_257a18;
        case 0x257a1cu: goto label_257a1c;
        case 0x257a20u: goto label_257a20;
        case 0x257a24u: goto label_257a24;
        case 0x257a28u: goto label_257a28;
        case 0x257a2cu: goto label_257a2c;
        case 0x257a30u: goto label_257a30;
        case 0x257a34u: goto label_257a34;
        case 0x257a38u: goto label_257a38;
        case 0x257a3cu: goto label_257a3c;
        case 0x257a40u: goto label_257a40;
        case 0x257a44u: goto label_257a44;
        case 0x257a48u: goto label_257a48;
        case 0x257a4cu: goto label_257a4c;
        case 0x257a50u: goto label_257a50;
        case 0x257a54u: goto label_257a54;
        case 0x257a58u: goto label_257a58;
        case 0x257a5cu: goto label_257a5c;
        case 0x257a60u: goto label_257a60;
        case 0x257a64u: goto label_257a64;
        case 0x257a68u: goto label_257a68;
        case 0x257a6cu: goto label_257a6c;
        case 0x257a70u: goto label_257a70;
        case 0x257a74u: goto label_257a74;
        case 0x257a78u: goto label_257a78;
        case 0x257a7cu: goto label_257a7c;
        case 0x257a80u: goto label_257a80;
        case 0x257a84u: goto label_257a84;
        case 0x257a88u: goto label_257a88;
        case 0x257a8cu: goto label_257a8c;
        case 0x257a90u: goto label_257a90;
        case 0x257a94u: goto label_257a94;
        case 0x257a98u: goto label_257a98;
        case 0x257a9cu: goto label_257a9c;
        case 0x257aa0u: goto label_257aa0;
        case 0x257aa4u: goto label_257aa4;
        case 0x257aa8u: goto label_257aa8;
        case 0x257aacu: goto label_257aac;
        case 0x257ab0u: goto label_257ab0;
        case 0x257ab4u: goto label_257ab4;
        case 0x257ab8u: goto label_257ab8;
        case 0x257abcu: goto label_257abc;
        case 0x257ac0u: goto label_257ac0;
        case 0x257ac4u: goto label_257ac4;
        case 0x257ac8u: goto label_257ac8;
        case 0x257accu: goto label_257acc;
        case 0x257ad0u: goto label_257ad0;
        case 0x257ad4u: goto label_257ad4;
        case 0x257ad8u: goto label_257ad8;
        case 0x257adcu: goto label_257adc;
        case 0x257ae0u: goto label_257ae0;
        case 0x257ae4u: goto label_257ae4;
        case 0x257ae8u: goto label_257ae8;
        case 0x257aecu: goto label_257aec;
        case 0x257af0u: goto label_257af0;
        case 0x257af4u: goto label_257af4;
        case 0x257af8u: goto label_257af8;
        case 0x257afcu: goto label_257afc;
        case 0x257b00u: goto label_257b00;
        case 0x257b04u: goto label_257b04;
        case 0x257b08u: goto label_257b08;
        case 0x257b0cu: goto label_257b0c;
        case 0x257b10u: goto label_257b10;
        case 0x257b14u: goto label_257b14;
        case 0x257b18u: goto label_257b18;
        case 0x257b1cu: goto label_257b1c;
        case 0x257b20u: goto label_257b20;
        case 0x257b24u: goto label_257b24;
        case 0x257b28u: goto label_257b28;
        case 0x257b2cu: goto label_257b2c;
        case 0x257b30u: goto label_257b30;
        case 0x257b34u: goto label_257b34;
        case 0x257b38u: goto label_257b38;
        case 0x257b3cu: goto label_257b3c;
        case 0x257b40u: goto label_257b40;
        case 0x257b44u: goto label_257b44;
        case 0x257b48u: goto label_257b48;
        case 0x257b4cu: goto label_257b4c;
        case 0x257b50u: goto label_257b50;
        case 0x257b54u: goto label_257b54;
        case 0x257b58u: goto label_257b58;
        case 0x257b5cu: goto label_257b5c;
        case 0x257b60u: goto label_257b60;
        case 0x257b64u: goto label_257b64;
        case 0x257b68u: goto label_257b68;
        case 0x257b6cu: goto label_257b6c;
        case 0x257b70u: goto label_257b70;
        case 0x257b74u: goto label_257b74;
        case 0x257b78u: goto label_257b78;
        case 0x257b7cu: goto label_257b7c;
        case 0x257b80u: goto label_257b80;
        case 0x257b84u: goto label_257b84;
        case 0x257b88u: goto label_257b88;
        case 0x257b8cu: goto label_257b8c;
        case 0x257b90u: goto label_257b90;
        case 0x257b94u: goto label_257b94;
        case 0x257b98u: goto label_257b98;
        case 0x257b9cu: goto label_257b9c;
        case 0x257ba0u: goto label_257ba0;
        case 0x257ba4u: goto label_257ba4;
        case 0x257ba8u: goto label_257ba8;
        case 0x257bacu: goto label_257bac;
        case 0x257bb0u: goto label_257bb0;
        case 0x257bb4u: goto label_257bb4;
        case 0x257bb8u: goto label_257bb8;
        case 0x257bbcu: goto label_257bbc;
        case 0x257bc0u: goto label_257bc0;
        case 0x257bc4u: goto label_257bc4;
        case 0x257bc8u: goto label_257bc8;
        case 0x257bccu: goto label_257bcc;
        case 0x257bd0u: goto label_257bd0;
        case 0x257bd4u: goto label_257bd4;
        case 0x257bd8u: goto label_257bd8;
        case 0x257bdcu: goto label_257bdc;
        case 0x257be0u: goto label_257be0;
        case 0x257be4u: goto label_257be4;
        case 0x257be8u: goto label_257be8;
        case 0x257becu: goto label_257bec;
        case 0x257bf0u: goto label_257bf0;
        case 0x257bf4u: goto label_257bf4;
        case 0x257bf8u: goto label_257bf8;
        case 0x257bfcu: goto label_257bfc;
        case 0x257c00u: goto label_257c00;
        case 0x257c04u: goto label_257c04;
        case 0x257c08u: goto label_257c08;
        case 0x257c0cu: goto label_257c0c;
        case 0x257c10u: goto label_257c10;
        case 0x257c14u: goto label_257c14;
        case 0x257c18u: goto label_257c18;
        case 0x257c1cu: goto label_257c1c;
        case 0x257c20u: goto label_257c20;
        case 0x257c24u: goto label_257c24;
        case 0x257c28u: goto label_257c28;
        case 0x257c2cu: goto label_257c2c;
        case 0x257c30u: goto label_257c30;
        case 0x257c34u: goto label_257c34;
        case 0x257c38u: goto label_257c38;
        case 0x257c3cu: goto label_257c3c;
        case 0x257c40u: goto label_257c40;
        case 0x257c44u: goto label_257c44;
        case 0x257c48u: goto label_257c48;
        case 0x257c4cu: goto label_257c4c;
        case 0x257c50u: goto label_257c50;
        case 0x257c54u: goto label_257c54;
        case 0x257c58u: goto label_257c58;
        case 0x257c5cu: goto label_257c5c;
        case 0x257c60u: goto label_257c60;
        case 0x257c64u: goto label_257c64;
        case 0x257c68u: goto label_257c68;
        case 0x257c6cu: goto label_257c6c;
        case 0x257c70u: goto label_257c70;
        case 0x257c74u: goto label_257c74;
        case 0x257c78u: goto label_257c78;
        case 0x257c7cu: goto label_257c7c;
        case 0x257c80u: goto label_257c80;
        case 0x257c84u: goto label_257c84;
        case 0x257c88u: goto label_257c88;
        case 0x257c8cu: goto label_257c8c;
        case 0x257c90u: goto label_257c90;
        case 0x257c94u: goto label_257c94;
        case 0x257c98u: goto label_257c98;
        case 0x257c9cu: goto label_257c9c;
        case 0x257ca0u: goto label_257ca0;
        case 0x257ca4u: goto label_257ca4;
        case 0x257ca8u: goto label_257ca8;
        case 0x257cacu: goto label_257cac;
        case 0x257cb0u: goto label_257cb0;
        case 0x257cb4u: goto label_257cb4;
        case 0x257cb8u: goto label_257cb8;
        case 0x257cbcu: goto label_257cbc;
        case 0x257cc0u: goto label_257cc0;
        case 0x257cc4u: goto label_257cc4;
        case 0x257cc8u: goto label_257cc8;
        case 0x257cccu: goto label_257ccc;
        case 0x257cd0u: goto label_257cd0;
        case 0x257cd4u: goto label_257cd4;
        case 0x257cd8u: goto label_257cd8;
        case 0x257cdcu: goto label_257cdc;
        case 0x257ce0u: goto label_257ce0;
        case 0x257ce4u: goto label_257ce4;
        case 0x257ce8u: goto label_257ce8;
        case 0x257cecu: goto label_257cec;
        case 0x257cf0u: goto label_257cf0;
        case 0x257cf4u: goto label_257cf4;
        case 0x257cf8u: goto label_257cf8;
        case 0x257cfcu: goto label_257cfc;
        case 0x257d00u: goto label_257d00;
        case 0x257d04u: goto label_257d04;
        case 0x257d08u: goto label_257d08;
        case 0x257d0cu: goto label_257d0c;
        case 0x257d10u: goto label_257d10;
        case 0x257d14u: goto label_257d14;
        case 0x257d18u: goto label_257d18;
        case 0x257d1cu: goto label_257d1c;
        case 0x257d20u: goto label_257d20;
        case 0x257d24u: goto label_257d24;
        case 0x257d28u: goto label_257d28;
        case 0x257d2cu: goto label_257d2c;
        case 0x257d30u: goto label_257d30;
        case 0x257d34u: goto label_257d34;
        case 0x257d38u: goto label_257d38;
        case 0x257d3cu: goto label_257d3c;
        case 0x257d40u: goto label_257d40;
        case 0x257d44u: goto label_257d44;
        case 0x257d48u: goto label_257d48;
        case 0x257d4cu: goto label_257d4c;
        case 0x257d50u: goto label_257d50;
        case 0x257d54u: goto label_257d54;
        case 0x257d58u: goto label_257d58;
        case 0x257d5cu: goto label_257d5c;
        case 0x257d60u: goto label_257d60;
        case 0x257d64u: goto label_257d64;
        case 0x257d68u: goto label_257d68;
        case 0x257d6cu: goto label_257d6c;
        case 0x257d70u: goto label_257d70;
        case 0x257d74u: goto label_257d74;
        case 0x257d78u: goto label_257d78;
        case 0x257d7cu: goto label_257d7c;
        case 0x257d80u: goto label_257d80;
        case 0x257d84u: goto label_257d84;
        case 0x257d88u: goto label_257d88;
        case 0x257d8cu: goto label_257d8c;
        case 0x257d90u: goto label_257d90;
        case 0x257d94u: goto label_257d94;
        case 0x257d98u: goto label_257d98;
        case 0x257d9cu: goto label_257d9c;
        case 0x257da0u: goto label_257da0;
        case 0x257da4u: goto label_257da4;
        case 0x257da8u: goto label_257da8;
        case 0x257dacu: goto label_257dac;
        case 0x257db0u: goto label_257db0;
        case 0x257db4u: goto label_257db4;
        case 0x257db8u: goto label_257db8;
        case 0x257dbcu: goto label_257dbc;
        case 0x257dc0u: goto label_257dc0;
        case 0x257dc4u: goto label_257dc4;
        case 0x257dc8u: goto label_257dc8;
        case 0x257dccu: goto label_257dcc;
        case 0x257dd0u: goto label_257dd0;
        case 0x257dd4u: goto label_257dd4;
        case 0x257dd8u: goto label_257dd8;
        case 0x257ddcu: goto label_257ddc;
        case 0x257de0u: goto label_257de0;
        case 0x257de4u: goto label_257de4;
        case 0x257de8u: goto label_257de8;
        case 0x257decu: goto label_257dec;
        case 0x257df0u: goto label_257df0;
        case 0x257df4u: goto label_257df4;
        case 0x257df8u: goto label_257df8;
        case 0x257dfcu: goto label_257dfc;
        case 0x257e00u: goto label_257e00;
        case 0x257e04u: goto label_257e04;
        case 0x257e08u: goto label_257e08;
        case 0x257e0cu: goto label_257e0c;
        case 0x257e10u: goto label_257e10;
        case 0x257e14u: goto label_257e14;
        case 0x257e18u: goto label_257e18;
        case 0x257e1cu: goto label_257e1c;
        case 0x257e20u: goto label_257e20;
        case 0x257e24u: goto label_257e24;
        case 0x257e28u: goto label_257e28;
        case 0x257e2cu: goto label_257e2c;
        case 0x257e30u: goto label_257e30;
        case 0x257e34u: goto label_257e34;
        case 0x257e38u: goto label_257e38;
        case 0x257e3cu: goto label_257e3c;
        case 0x257e40u: goto label_257e40;
        case 0x257e44u: goto label_257e44;
        case 0x257e48u: goto label_257e48;
        case 0x257e4cu: goto label_257e4c;
        case 0x257e50u: goto label_257e50;
        case 0x257e54u: goto label_257e54;
        case 0x257e58u: goto label_257e58;
        case 0x257e5cu: goto label_257e5c;
        case 0x257e60u: goto label_257e60;
        case 0x257e64u: goto label_257e64;
        case 0x257e68u: goto label_257e68;
        case 0x257e6cu: goto label_257e6c;
        case 0x257e70u: goto label_257e70;
        case 0x257e74u: goto label_257e74;
        case 0x257e78u: goto label_257e78;
        case 0x257e7cu: goto label_257e7c;
        case 0x257e80u: goto label_257e80;
        case 0x257e84u: goto label_257e84;
        case 0x257e88u: goto label_257e88;
        case 0x257e8cu: goto label_257e8c;
        case 0x257e90u: goto label_257e90;
        case 0x257e94u: goto label_257e94;
        case 0x257e98u: goto label_257e98;
        case 0x257e9cu: goto label_257e9c;
        case 0x257ea0u: goto label_257ea0;
        case 0x257ea4u: goto label_257ea4;
        case 0x257ea8u: goto label_257ea8;
        case 0x257eacu: goto label_257eac;
        case 0x257eb0u: goto label_257eb0;
        case 0x257eb4u: goto label_257eb4;
        case 0x257eb8u: goto label_257eb8;
        case 0x257ebcu: goto label_257ebc;
        case 0x257ec0u: goto label_257ec0;
        case 0x257ec4u: goto label_257ec4;
        case 0x257ec8u: goto label_257ec8;
        case 0x257eccu: goto label_257ecc;
        case 0x257ed0u: goto label_257ed0;
        case 0x257ed4u: goto label_257ed4;
        case 0x257ed8u: goto label_257ed8;
        case 0x257edcu: goto label_257edc;
        case 0x257ee0u: goto label_257ee0;
        case 0x257ee4u: goto label_257ee4;
        case 0x257ee8u: goto label_257ee8;
        case 0x257eecu: goto label_257eec;
        case 0x257ef0u: goto label_257ef0;
        case 0x257ef4u: goto label_257ef4;
        case 0x257ef8u: goto label_257ef8;
        case 0x257efcu: goto label_257efc;
        case 0x257f00u: goto label_257f00;
        case 0x257f04u: goto label_257f04;
        case 0x257f08u: goto label_257f08;
        case 0x257f0cu: goto label_257f0c;
        case 0x257f10u: goto label_257f10;
        case 0x257f14u: goto label_257f14;
        case 0x257f18u: goto label_257f18;
        case 0x257f1cu: goto label_257f1c;
        case 0x257f20u: goto label_257f20;
        case 0x257f24u: goto label_257f24;
        case 0x257f28u: goto label_257f28;
        case 0x257f2cu: goto label_257f2c;
        case 0x257f30u: goto label_257f30;
        case 0x257f34u: goto label_257f34;
        case 0x257f38u: goto label_257f38;
        case 0x257f3cu: goto label_257f3c;
        case 0x257f40u: goto label_257f40;
        case 0x257f44u: goto label_257f44;
        case 0x257f48u: goto label_257f48;
        case 0x257f4cu: goto label_257f4c;
        case 0x257f50u: goto label_257f50;
        case 0x257f54u: goto label_257f54;
        case 0x257f58u: goto label_257f58;
        case 0x257f5cu: goto label_257f5c;
        case 0x257f60u: goto label_257f60;
        case 0x257f64u: goto label_257f64;
        case 0x257f68u: goto label_257f68;
        case 0x257f6cu: goto label_257f6c;
        case 0x257f70u: goto label_257f70;
        case 0x257f74u: goto label_257f74;
        case 0x257f78u: goto label_257f78;
        case 0x257f7cu: goto label_257f7c;
        case 0x257f80u: goto label_257f80;
        case 0x257f84u: goto label_257f84;
        case 0x257f88u: goto label_257f88;
        case 0x257f8cu: goto label_257f8c;
        case 0x257f90u: goto label_257f90;
        case 0x257f94u: goto label_257f94;
        case 0x257f98u: goto label_257f98;
        case 0x257f9cu: goto label_257f9c;
        case 0x257fa0u: goto label_257fa0;
        case 0x257fa4u: goto label_257fa4;
        case 0x257fa8u: goto label_257fa8;
        case 0x257facu: goto label_257fac;
        case 0x257fb0u: goto label_257fb0;
        case 0x257fb4u: goto label_257fb4;
        case 0x257fb8u: goto label_257fb8;
        case 0x257fbcu: goto label_257fbc;
        case 0x257fc0u: goto label_257fc0;
        case 0x257fc4u: goto label_257fc4;
        case 0x257fc8u: goto label_257fc8;
        case 0x257fccu: goto label_257fcc;
        case 0x257fd0u: goto label_257fd0;
        case 0x257fd4u: goto label_257fd4;
        case 0x257fd8u: goto label_257fd8;
        case 0x257fdcu: goto label_257fdc;
        case 0x257fe0u: goto label_257fe0;
        case 0x257fe4u: goto label_257fe4;
        case 0x257fe8u: goto label_257fe8;
        case 0x257fecu: goto label_257fec;
        case 0x257ff0u: goto label_257ff0;
        case 0x257ff4u: goto label_257ff4;
        case 0x257ff8u: goto label_257ff8;
        case 0x257ffcu: goto label_257ffc;
        case 0x258000u: goto label_258000;
        case 0x258004u: goto label_258004;
        case 0x258008u: goto label_258008;
        case 0x25800cu: goto label_25800c;
        case 0x258010u: goto label_258010;
        case 0x258014u: goto label_258014;
        case 0x258018u: goto label_258018;
        case 0x25801cu: goto label_25801c;
        case 0x258020u: goto label_258020;
        case 0x258024u: goto label_258024;
        case 0x258028u: goto label_258028;
        case 0x25802cu: goto label_25802c;
        case 0x258030u: goto label_258030;
        case 0x258034u: goto label_258034;
        case 0x258038u: goto label_258038;
        case 0x25803cu: goto label_25803c;
        case 0x258040u: goto label_258040;
        case 0x258044u: goto label_258044;
        case 0x258048u: goto label_258048;
        case 0x25804cu: goto label_25804c;
        case 0x258050u: goto label_258050;
        case 0x258054u: goto label_258054;
        case 0x258058u: goto label_258058;
        case 0x25805cu: goto label_25805c;
        case 0x258060u: goto label_258060;
        case 0x258064u: goto label_258064;
        case 0x258068u: goto label_258068;
        case 0x25806cu: goto label_25806c;
        case 0x258070u: goto label_258070;
        case 0x258074u: goto label_258074;
        case 0x258078u: goto label_258078;
        case 0x25807cu: goto label_25807c;
        case 0x258080u: goto label_258080;
        case 0x258084u: goto label_258084;
        case 0x258088u: goto label_258088;
        case 0x25808cu: goto label_25808c;
        case 0x258090u: goto label_258090;
        case 0x258094u: goto label_258094;
        case 0x258098u: goto label_258098;
        case 0x25809cu: goto label_25809c;
        case 0x2580a0u: goto label_2580a0;
        case 0x2580a4u: goto label_2580a4;
        case 0x2580a8u: goto label_2580a8;
        case 0x2580acu: goto label_2580ac;
        case 0x2580b0u: goto label_2580b0;
        case 0x2580b4u: goto label_2580b4;
        case 0x2580b8u: goto label_2580b8;
        case 0x2580bcu: goto label_2580bc;
        case 0x2580c0u: goto label_2580c0;
        case 0x2580c4u: goto label_2580c4;
        case 0x2580c8u: goto label_2580c8;
        case 0x2580ccu: goto label_2580cc;
        case 0x2580d0u: goto label_2580d0;
        case 0x2580d4u: goto label_2580d4;
        case 0x2580d8u: goto label_2580d8;
        case 0x2580dcu: goto label_2580dc;
        case 0x2580e0u: goto label_2580e0;
        case 0x2580e4u: goto label_2580e4;
        case 0x2580e8u: goto label_2580e8;
        case 0x2580ecu: goto label_2580ec;
        case 0x2580f0u: goto label_2580f0;
        case 0x2580f4u: goto label_2580f4;
        case 0x2580f8u: goto label_2580f8;
        case 0x2580fcu: goto label_2580fc;
        case 0x258100u: goto label_258100;
        case 0x258104u: goto label_258104;
        case 0x258108u: goto label_258108;
        case 0x25810cu: goto label_25810c;
        case 0x258110u: goto label_258110;
        case 0x258114u: goto label_258114;
        case 0x258118u: goto label_258118;
        case 0x25811cu: goto label_25811c;
        case 0x258120u: goto label_258120;
        case 0x258124u: goto label_258124;
        case 0x258128u: goto label_258128;
        case 0x25812cu: goto label_25812c;
        case 0x258130u: goto label_258130;
        case 0x258134u: goto label_258134;
        case 0x258138u: goto label_258138;
        case 0x25813cu: goto label_25813c;
        case 0x258140u: goto label_258140;
        case 0x258144u: goto label_258144;
        case 0x258148u: goto label_258148;
        case 0x25814cu: goto label_25814c;
        case 0x258150u: goto label_258150;
        case 0x258154u: goto label_258154;
        case 0x258158u: goto label_258158;
        case 0x25815cu: goto label_25815c;
        case 0x258160u: goto label_258160;
        case 0x258164u: goto label_258164;
        case 0x258168u: goto label_258168;
        case 0x25816cu: goto label_25816c;
        case 0x258170u: goto label_258170;
        case 0x258174u: goto label_258174;
        case 0x258178u: goto label_258178;
        case 0x25817cu: goto label_25817c;
        case 0x258180u: goto label_258180;
        case 0x258184u: goto label_258184;
        case 0x258188u: goto label_258188;
        case 0x25818cu: goto label_25818c;
        case 0x258190u: goto label_258190;
        case 0x258194u: goto label_258194;
        case 0x258198u: goto label_258198;
        case 0x25819cu: goto label_25819c;
        case 0x2581a0u: goto label_2581a0;
        case 0x2581a4u: goto label_2581a4;
        case 0x2581a8u: goto label_2581a8;
        case 0x2581acu: goto label_2581ac;
        case 0x2581b0u: goto label_2581b0;
        case 0x2581b4u: goto label_2581b4;
        case 0x2581b8u: goto label_2581b8;
        case 0x2581bcu: goto label_2581bc;
        case 0x2581c0u: goto label_2581c0;
        case 0x2581c4u: goto label_2581c4;
        case 0x2581c8u: goto label_2581c8;
        case 0x2581ccu: goto label_2581cc;
        case 0x2581d0u: goto label_2581d0;
        case 0x2581d4u: goto label_2581d4;
        case 0x2581d8u: goto label_2581d8;
        case 0x2581dcu: goto label_2581dc;
        case 0x2581e0u: goto label_2581e0;
        case 0x2581e4u: goto label_2581e4;
        case 0x2581e8u: goto label_2581e8;
        case 0x2581ecu: goto label_2581ec;
        case 0x2581f0u: goto label_2581f0;
        case 0x2581f4u: goto label_2581f4;
        case 0x2581f8u: goto label_2581f8;
        case 0x2581fcu: goto label_2581fc;
        case 0x258200u: goto label_258200;
        case 0x258204u: goto label_258204;
        case 0x258208u: goto label_258208;
        case 0x25820cu: goto label_25820c;
        case 0x258210u: goto label_258210;
        case 0x258214u: goto label_258214;
        case 0x258218u: goto label_258218;
        case 0x25821cu: goto label_25821c;
        case 0x258220u: goto label_258220;
        case 0x258224u: goto label_258224;
        case 0x258228u: goto label_258228;
        case 0x25822cu: goto label_25822c;
        case 0x258230u: goto label_258230;
        case 0x258234u: goto label_258234;
        case 0x258238u: goto label_258238;
        case 0x25823cu: goto label_25823c;
        case 0x258240u: goto label_258240;
        case 0x258244u: goto label_258244;
        case 0x258248u: goto label_258248;
        case 0x25824cu: goto label_25824c;
        case 0x258250u: goto label_258250;
        case 0x258254u: goto label_258254;
        case 0x258258u: goto label_258258;
        case 0x25825cu: goto label_25825c;
        case 0x258260u: goto label_258260;
        case 0x258264u: goto label_258264;
        case 0x258268u: goto label_258268;
        case 0x25826cu: goto label_25826c;
        case 0x258270u: goto label_258270;
        case 0x258274u: goto label_258274;
        case 0x258278u: goto label_258278;
        case 0x25827cu: goto label_25827c;
        case 0x258280u: goto label_258280;
        case 0x258284u: goto label_258284;
        case 0x258288u: goto label_258288;
        case 0x25828cu: goto label_25828c;
        case 0x258290u: goto label_258290;
        case 0x258294u: goto label_258294;
        case 0x258298u: goto label_258298;
        case 0x25829cu: goto label_25829c;
        case 0x2582a0u: goto label_2582a0;
        case 0x2582a4u: goto label_2582a4;
        case 0x2582a8u: goto label_2582a8;
        case 0x2582acu: goto label_2582ac;
        case 0x2582b0u: goto label_2582b0;
        case 0x2582b4u: goto label_2582b4;
        case 0x2582b8u: goto label_2582b8;
        case 0x2582bcu: goto label_2582bc;
        case 0x2582c0u: goto label_2582c0;
        case 0x2582c4u: goto label_2582c4;
        case 0x2582c8u: goto label_2582c8;
        case 0x2582ccu: goto label_2582cc;
        case 0x2582d0u: goto label_2582d0;
        case 0x2582d4u: goto label_2582d4;
        case 0x2582d8u: goto label_2582d8;
        case 0x2582dcu: goto label_2582dc;
        case 0x2582e0u: goto label_2582e0;
        case 0x2582e4u: goto label_2582e4;
        case 0x2582e8u: goto label_2582e8;
        case 0x2582ecu: goto label_2582ec;
        case 0x2582f0u: goto label_2582f0;
        case 0x2582f4u: goto label_2582f4;
        case 0x2582f8u: goto label_2582f8;
        case 0x2582fcu: goto label_2582fc;
        case 0x258300u: goto label_258300;
        case 0x258304u: goto label_258304;
        case 0x258308u: goto label_258308;
        case 0x25830cu: goto label_25830c;
        case 0x258310u: goto label_258310;
        case 0x258314u: goto label_258314;
        case 0x258318u: goto label_258318;
        case 0x25831cu: goto label_25831c;
        case 0x258320u: goto label_258320;
        case 0x258324u: goto label_258324;
        case 0x258328u: goto label_258328;
        case 0x25832cu: goto label_25832c;
        case 0x258330u: goto label_258330;
        case 0x258334u: goto label_258334;
        case 0x258338u: goto label_258338;
        case 0x25833cu: goto label_25833c;
        case 0x258340u: goto label_258340;
        case 0x258344u: goto label_258344;
        case 0x258348u: goto label_258348;
        case 0x25834cu: goto label_25834c;
        case 0x258350u: goto label_258350;
        case 0x258354u: goto label_258354;
        case 0x258358u: goto label_258358;
        case 0x25835cu: goto label_25835c;
        case 0x258360u: goto label_258360;
        case 0x258364u: goto label_258364;
        case 0x258368u: goto label_258368;
        case 0x25836cu: goto label_25836c;
        case 0x258370u: goto label_258370;
        case 0x258374u: goto label_258374;
        case 0x258378u: goto label_258378;
        case 0x25837cu: goto label_25837c;
        case 0x258380u: goto label_258380;
        case 0x258384u: goto label_258384;
        case 0x258388u: goto label_258388;
        case 0x25838cu: goto label_25838c;
        case 0x258390u: goto label_258390;
        case 0x258394u: goto label_258394;
        case 0x258398u: goto label_258398;
        case 0x25839cu: goto label_25839c;
        case 0x2583a0u: goto label_2583a0;
        case 0x2583a4u: goto label_2583a4;
        case 0x2583a8u: goto label_2583a8;
        case 0x2583acu: goto label_2583ac;
        case 0x2583b0u: goto label_2583b0;
        case 0x2583b4u: goto label_2583b4;
        case 0x2583b8u: goto label_2583b8;
        case 0x2583bcu: goto label_2583bc;
        case 0x2583c0u: goto label_2583c0;
        case 0x2583c4u: goto label_2583c4;
        case 0x2583c8u: goto label_2583c8;
        case 0x2583ccu: goto label_2583cc;
        case 0x2583d0u: goto label_2583d0;
        case 0x2583d4u: goto label_2583d4;
        case 0x2583d8u: goto label_2583d8;
        case 0x2583dcu: goto label_2583dc;
        case 0x2583e0u: goto label_2583e0;
        case 0x2583e4u: goto label_2583e4;
        case 0x2583e8u: goto label_2583e8;
        case 0x2583ecu: goto label_2583ec;
        case 0x2583f0u: goto label_2583f0;
        case 0x2583f4u: goto label_2583f4;
        case 0x2583f8u: goto label_2583f8;
        case 0x2583fcu: goto label_2583fc;
        case 0x258400u: goto label_258400;
        case 0x258404u: goto label_258404;
        case 0x258408u: goto label_258408;
        case 0x25840cu: goto label_25840c;
        case 0x258410u: goto label_258410;
        case 0x258414u: goto label_258414;
        case 0x258418u: goto label_258418;
        case 0x25841cu: goto label_25841c;
        case 0x258420u: goto label_258420;
        case 0x258424u: goto label_258424;
        case 0x258428u: goto label_258428;
        case 0x25842cu: goto label_25842c;
        case 0x258430u: goto label_258430;
        case 0x258434u: goto label_258434;
        case 0x258438u: goto label_258438;
        case 0x25843cu: goto label_25843c;
        case 0x258440u: goto label_258440;
        case 0x258444u: goto label_258444;
        case 0x258448u: goto label_258448;
        case 0x25844cu: goto label_25844c;
        case 0x258450u: goto label_258450;
        case 0x258454u: goto label_258454;
        case 0x258458u: goto label_258458;
        case 0x25845cu: goto label_25845c;
        case 0x258460u: goto label_258460;
        case 0x258464u: goto label_258464;
        case 0x258468u: goto label_258468;
        case 0x25846cu: goto label_25846c;
        case 0x258470u: goto label_258470;
        case 0x258474u: goto label_258474;
        case 0x258478u: goto label_258478;
        case 0x25847cu: goto label_25847c;
        case 0x258480u: goto label_258480;
        case 0x258484u: goto label_258484;
        case 0x258488u: goto label_258488;
        case 0x25848cu: goto label_25848c;
        case 0x258490u: goto label_258490;
        case 0x258494u: goto label_258494;
        case 0x258498u: goto label_258498;
        case 0x25849cu: goto label_25849c;
        case 0x2584a0u: goto label_2584a0;
        case 0x2584a4u: goto label_2584a4;
        case 0x2584a8u: goto label_2584a8;
        case 0x2584acu: goto label_2584ac;
        case 0x2584b0u: goto label_2584b0;
        case 0x2584b4u: goto label_2584b4;
        case 0x2584b8u: goto label_2584b8;
        case 0x2584bcu: goto label_2584bc;
        case 0x2584c0u: goto label_2584c0;
        case 0x2584c4u: goto label_2584c4;
        case 0x2584c8u: goto label_2584c8;
        case 0x2584ccu: goto label_2584cc;
        case 0x2584d0u: goto label_2584d0;
        case 0x2584d4u: goto label_2584d4;
        case 0x2584d8u: goto label_2584d8;
        case 0x2584dcu: goto label_2584dc;
        case 0x2584e0u: goto label_2584e0;
        case 0x2584e4u: goto label_2584e4;
        case 0x2584e8u: goto label_2584e8;
        case 0x2584ecu: goto label_2584ec;
        case 0x2584f0u: goto label_2584f0;
        case 0x2584f4u: goto label_2584f4;
        case 0x2584f8u: goto label_2584f8;
        case 0x2584fcu: goto label_2584fc;
        case 0x258500u: goto label_258500;
        case 0x258504u: goto label_258504;
        case 0x258508u: goto label_258508;
        case 0x25850cu: goto label_25850c;
        case 0x258510u: goto label_258510;
        case 0x258514u: goto label_258514;
        case 0x258518u: goto label_258518;
        case 0x25851cu: goto label_25851c;
        case 0x258520u: goto label_258520;
        case 0x258524u: goto label_258524;
        case 0x258528u: goto label_258528;
        case 0x25852cu: goto label_25852c;
        case 0x258530u: goto label_258530;
        case 0x258534u: goto label_258534;
        case 0x258538u: goto label_258538;
        case 0x25853cu: goto label_25853c;
        case 0x258540u: goto label_258540;
        case 0x258544u: goto label_258544;
        case 0x258548u: goto label_258548;
        case 0x25854cu: goto label_25854c;
        case 0x258550u: goto label_258550;
        case 0x258554u: goto label_258554;
        case 0x258558u: goto label_258558;
        case 0x25855cu: goto label_25855c;
        case 0x258560u: goto label_258560;
        case 0x258564u: goto label_258564;
        case 0x258568u: goto label_258568;
        case 0x25856cu: goto label_25856c;
        case 0x258570u: goto label_258570;
        case 0x258574u: goto label_258574;
        case 0x258578u: goto label_258578;
        case 0x25857cu: goto label_25857c;
        case 0x258580u: goto label_258580;
        case 0x258584u: goto label_258584;
        case 0x258588u: goto label_258588;
        case 0x25858cu: goto label_25858c;
        case 0x258590u: goto label_258590;
        case 0x258594u: goto label_258594;
        case 0x258598u: goto label_258598;
        case 0x25859cu: goto label_25859c;
        case 0x2585a0u: goto label_2585a0;
        case 0x2585a4u: goto label_2585a4;
        case 0x2585a8u: goto label_2585a8;
        case 0x2585acu: goto label_2585ac;
        case 0x2585b0u: goto label_2585b0;
        case 0x2585b4u: goto label_2585b4;
        case 0x2585b8u: goto label_2585b8;
        case 0x2585bcu: goto label_2585bc;
        case 0x2585c0u: goto label_2585c0;
        case 0x2585c4u: goto label_2585c4;
        case 0x2585c8u: goto label_2585c8;
        case 0x2585ccu: goto label_2585cc;
        case 0x2585d0u: goto label_2585d0;
        case 0x2585d4u: goto label_2585d4;
        case 0x2585d8u: goto label_2585d8;
        case 0x2585dcu: goto label_2585dc;
        case 0x2585e0u: goto label_2585e0;
        case 0x2585e4u: goto label_2585e4;
        case 0x2585e8u: goto label_2585e8;
        case 0x2585ecu: goto label_2585ec;
        case 0x2585f0u: goto label_2585f0;
        case 0x2585f4u: goto label_2585f4;
        case 0x2585f8u: goto label_2585f8;
        case 0x2585fcu: goto label_2585fc;
        case 0x258600u: goto label_258600;
        case 0x258604u: goto label_258604;
        case 0x258608u: goto label_258608;
        case 0x25860cu: goto label_25860c;
        case 0x258610u: goto label_258610;
        case 0x258614u: goto label_258614;
        case 0x258618u: goto label_258618;
        case 0x25861cu: goto label_25861c;
        case 0x258620u: goto label_258620;
        case 0x258624u: goto label_258624;
        case 0x258628u: goto label_258628;
        case 0x25862cu: goto label_25862c;
        case 0x258630u: goto label_258630;
        case 0x258634u: goto label_258634;
        case 0x258638u: goto label_258638;
        case 0x25863cu: goto label_25863c;
        case 0x258640u: goto label_258640;
        case 0x258644u: goto label_258644;
        case 0x258648u: goto label_258648;
        case 0x25864cu: goto label_25864c;
        case 0x258650u: goto label_258650;
        case 0x258654u: goto label_258654;
        case 0x258658u: goto label_258658;
        case 0x25865cu: goto label_25865c;
        case 0x258660u: goto label_258660;
        case 0x258664u: goto label_258664;
        case 0x258668u: goto label_258668;
        case 0x25866cu: goto label_25866c;
        case 0x258670u: goto label_258670;
        case 0x258674u: goto label_258674;
        case 0x258678u: goto label_258678;
        case 0x25867cu: goto label_25867c;
        case 0x258680u: goto label_258680;
        case 0x258684u: goto label_258684;
        case 0x258688u: goto label_258688;
        case 0x25868cu: goto label_25868c;
        case 0x258690u: goto label_258690;
        case 0x258694u: goto label_258694;
        case 0x258698u: goto label_258698;
        case 0x25869cu: goto label_25869c;
        case 0x2586a0u: goto label_2586a0;
        case 0x2586a4u: goto label_2586a4;
        case 0x2586a8u: goto label_2586a8;
        case 0x2586acu: goto label_2586ac;
        case 0x2586b0u: goto label_2586b0;
        case 0x2586b4u: goto label_2586b4;
        case 0x2586b8u: goto label_2586b8;
        case 0x2586bcu: goto label_2586bc;
        case 0x2586c0u: goto label_2586c0;
        case 0x2586c4u: goto label_2586c4;
        case 0x2586c8u: goto label_2586c8;
        case 0x2586ccu: goto label_2586cc;
        case 0x2586d0u: goto label_2586d0;
        case 0x2586d4u: goto label_2586d4;
        case 0x2586d8u: goto label_2586d8;
        case 0x2586dcu: goto label_2586dc;
        case 0x2586e0u: goto label_2586e0;
        case 0x2586e4u: goto label_2586e4;
        case 0x2586e8u: goto label_2586e8;
        case 0x2586ecu: goto label_2586ec;
        case 0x2586f0u: goto label_2586f0;
        case 0x2586f4u: goto label_2586f4;
        case 0x2586f8u: goto label_2586f8;
        case 0x2586fcu: goto label_2586fc;
        case 0x258700u: goto label_258700;
        case 0x258704u: goto label_258704;
        case 0x258708u: goto label_258708;
        case 0x25870cu: goto label_25870c;
        case 0x258710u: goto label_258710;
        case 0x258714u: goto label_258714;
        case 0x258718u: goto label_258718;
        case 0x25871cu: goto label_25871c;
        case 0x258720u: goto label_258720;
        case 0x258724u: goto label_258724;
        case 0x258728u: goto label_258728;
        case 0x25872cu: goto label_25872c;
        case 0x258730u: goto label_258730;
        case 0x258734u: goto label_258734;
        case 0x258738u: goto label_258738;
        case 0x25873cu: goto label_25873c;
        case 0x258740u: goto label_258740;
        case 0x258744u: goto label_258744;
        case 0x258748u: goto label_258748;
        case 0x25874cu: goto label_25874c;
        case 0x258750u: goto label_258750;
        case 0x258754u: goto label_258754;
        case 0x258758u: goto label_258758;
        case 0x25875cu: goto label_25875c;
        case 0x258760u: goto label_258760;
        case 0x258764u: goto label_258764;
        case 0x258768u: goto label_258768;
        case 0x25876cu: goto label_25876c;
        case 0x258770u: goto label_258770;
        case 0x258774u: goto label_258774;
        case 0x258778u: goto label_258778;
        case 0x25877cu: goto label_25877c;
        case 0x258780u: goto label_258780;
        case 0x258784u: goto label_258784;
        case 0x258788u: goto label_258788;
        case 0x25878cu: goto label_25878c;
        case 0x258790u: goto label_258790;
        case 0x258794u: goto label_258794;
        case 0x258798u: goto label_258798;
        case 0x25879cu: goto label_25879c;
        case 0x2587a0u: goto label_2587a0;
        case 0x2587a4u: goto label_2587a4;
        case 0x2587a8u: goto label_2587a8;
        case 0x2587acu: goto label_2587ac;
        case 0x2587b0u: goto label_2587b0;
        case 0x2587b4u: goto label_2587b4;
        case 0x2587b8u: goto label_2587b8;
        case 0x2587bcu: goto label_2587bc;
        case 0x2587c0u: goto label_2587c0;
        case 0x2587c4u: goto label_2587c4;
        case 0x2587c8u: goto label_2587c8;
        case 0x2587ccu: goto label_2587cc;
        case 0x2587d0u: goto label_2587d0;
        case 0x2587d4u: goto label_2587d4;
        case 0x2587d8u: goto label_2587d8;
        case 0x2587dcu: goto label_2587dc;
        case 0x2587e0u: goto label_2587e0;
        case 0x2587e4u: goto label_2587e4;
        case 0x2587e8u: goto label_2587e8;
        case 0x2587ecu: goto label_2587ec;
        case 0x2587f0u: goto label_2587f0;
        case 0x2587f4u: goto label_2587f4;
        case 0x2587f8u: goto label_2587f8;
        case 0x2587fcu: goto label_2587fc;
        case 0x258800u: goto label_258800;
        case 0x258804u: goto label_258804;
        case 0x258808u: goto label_258808;
        case 0x25880cu: goto label_25880c;
        case 0x258810u: goto label_258810;
        case 0x258814u: goto label_258814;
        case 0x258818u: goto label_258818;
        case 0x25881cu: goto label_25881c;
        case 0x258820u: goto label_258820;
        case 0x258824u: goto label_258824;
        case 0x258828u: goto label_258828;
        case 0x25882cu: goto label_25882c;
        case 0x258830u: goto label_258830;
        case 0x258834u: goto label_258834;
        case 0x258838u: goto label_258838;
        case 0x25883cu: goto label_25883c;
        case 0x258840u: goto label_258840;
        case 0x258844u: goto label_258844;
        case 0x258848u: goto label_258848;
        case 0x25884cu: goto label_25884c;
        case 0x258850u: goto label_258850;
        case 0x258854u: goto label_258854;
        case 0x258858u: goto label_258858;
        case 0x25885cu: goto label_25885c;
        case 0x258860u: goto label_258860;
        case 0x258864u: goto label_258864;
        case 0x258868u: goto label_258868;
        case 0x25886cu: goto label_25886c;
        case 0x258870u: goto label_258870;
        case 0x258874u: goto label_258874;
        case 0x258878u: goto label_258878;
        case 0x25887cu: goto label_25887c;
        case 0x258880u: goto label_258880;
        case 0x258884u: goto label_258884;
        case 0x258888u: goto label_258888;
        case 0x25888cu: goto label_25888c;
        case 0x258890u: goto label_258890;
        case 0x258894u: goto label_258894;
        case 0x258898u: goto label_258898;
        case 0x25889cu: goto label_25889c;
        case 0x2588a0u: goto label_2588a0;
        case 0x2588a4u: goto label_2588a4;
        case 0x2588a8u: goto label_2588a8;
        case 0x2588acu: goto label_2588ac;
        case 0x2588b0u: goto label_2588b0;
        case 0x2588b4u: goto label_2588b4;
        case 0x2588b8u: goto label_2588b8;
        case 0x2588bcu: goto label_2588bc;
        case 0x2588c0u: goto label_2588c0;
        case 0x2588c4u: goto label_2588c4;
        case 0x2588c8u: goto label_2588c8;
        case 0x2588ccu: goto label_2588cc;
        case 0x2588d0u: goto label_2588d0;
        case 0x2588d4u: goto label_2588d4;
        case 0x2588d8u: goto label_2588d8;
        case 0x2588dcu: goto label_2588dc;
        case 0x2588e0u: goto label_2588e0;
        case 0x2588e4u: goto label_2588e4;
        case 0x2588e8u: goto label_2588e8;
        case 0x2588ecu: goto label_2588ec;
        case 0x2588f0u: goto label_2588f0;
        case 0x2588f4u: goto label_2588f4;
        case 0x2588f8u: goto label_2588f8;
        case 0x2588fcu: goto label_2588fc;
        case 0x258900u: goto label_258900;
        case 0x258904u: goto label_258904;
        case 0x258908u: goto label_258908;
        case 0x25890cu: goto label_25890c;
        case 0x258910u: goto label_258910;
        case 0x258914u: goto label_258914;
        case 0x258918u: goto label_258918;
        case 0x25891cu: goto label_25891c;
        case 0x258920u: goto label_258920;
        case 0x258924u: goto label_258924;
        case 0x258928u: goto label_258928;
        case 0x25892cu: goto label_25892c;
        case 0x258930u: goto label_258930;
        case 0x258934u: goto label_258934;
        case 0x258938u: goto label_258938;
        case 0x25893cu: goto label_25893c;
        case 0x258940u: goto label_258940;
        case 0x258944u: goto label_258944;
        case 0x258948u: goto label_258948;
        case 0x25894cu: goto label_25894c;
        case 0x258950u: goto label_258950;
        case 0x258954u: goto label_258954;
        case 0x258958u: goto label_258958;
        case 0x25895cu: goto label_25895c;
        case 0x258960u: goto label_258960;
        case 0x258964u: goto label_258964;
        case 0x258968u: goto label_258968;
        case 0x25896cu: goto label_25896c;
        case 0x258970u: goto label_258970;
        case 0x258974u: goto label_258974;
        case 0x258978u: goto label_258978;
        case 0x25897cu: goto label_25897c;
        case 0x258980u: goto label_258980;
        case 0x258984u: goto label_258984;
        case 0x258988u: goto label_258988;
        case 0x25898cu: goto label_25898c;
        case 0x258990u: goto label_258990;
        case 0x258994u: goto label_258994;
        case 0x258998u: goto label_258998;
        case 0x25899cu: goto label_25899c;
        case 0x2589a0u: goto label_2589a0;
        case 0x2589a4u: goto label_2589a4;
        case 0x2589a8u: goto label_2589a8;
        case 0x2589acu: goto label_2589ac;
        case 0x2589b0u: goto label_2589b0;
        case 0x2589b4u: goto label_2589b4;
        case 0x2589b8u: goto label_2589b8;
        case 0x2589bcu: goto label_2589bc;
        case 0x2589c0u: goto label_2589c0;
        case 0x2589c4u: goto label_2589c4;
        case 0x2589c8u: goto label_2589c8;
        case 0x2589ccu: goto label_2589cc;
        case 0x2589d0u: goto label_2589d0;
        case 0x2589d4u: goto label_2589d4;
        case 0x2589d8u: goto label_2589d8;
        case 0x2589dcu: goto label_2589dc;
        case 0x2589e0u: goto label_2589e0;
        case 0x2589e4u: goto label_2589e4;
        case 0x2589e8u: goto label_2589e8;
        case 0x2589ecu: goto label_2589ec;
        case 0x2589f0u: goto label_2589f0;
        case 0x2589f4u: goto label_2589f4;
        case 0x2589f8u: goto label_2589f8;
        case 0x2589fcu: goto label_2589fc;
        case 0x258a00u: goto label_258a00;
        case 0x258a04u: goto label_258a04;
        case 0x258a08u: goto label_258a08;
        case 0x258a0cu: goto label_258a0c;
        case 0x258a10u: goto label_258a10;
        case 0x258a14u: goto label_258a14;
        case 0x258a18u: goto label_258a18;
        case 0x258a1cu: goto label_258a1c;
        case 0x258a20u: goto label_258a20;
        case 0x258a24u: goto label_258a24;
        case 0x258a28u: goto label_258a28;
        case 0x258a2cu: goto label_258a2c;
        case 0x258a30u: goto label_258a30;
        case 0x258a34u: goto label_258a34;
        case 0x258a38u: goto label_258a38;
        case 0x258a3cu: goto label_258a3c;
        case 0x258a40u: goto label_258a40;
        case 0x258a44u: goto label_258a44;
        case 0x258a48u: goto label_258a48;
        case 0x258a4cu: goto label_258a4c;
        case 0x258a50u: goto label_258a50;
        case 0x258a54u: goto label_258a54;
        case 0x258a58u: goto label_258a58;
        case 0x258a5cu: goto label_258a5c;
        case 0x258a60u: goto label_258a60;
        case 0x258a64u: goto label_258a64;
        case 0x258a68u: goto label_258a68;
        case 0x258a6cu: goto label_258a6c;
        case 0x258a70u: goto label_258a70;
        case 0x258a74u: goto label_258a74;
        case 0x258a78u: goto label_258a78;
        case 0x258a7cu: goto label_258a7c;
        case 0x258a80u: goto label_258a80;
        case 0x258a84u: goto label_258a84;
        case 0x258a88u: goto label_258a88;
        case 0x258a8cu: goto label_258a8c;
        case 0x258a90u: goto label_258a90;
        case 0x258a94u: goto label_258a94;
        case 0x258a98u: goto label_258a98;
        case 0x258a9cu: goto label_258a9c;
        case 0x258aa0u: goto label_258aa0;
        case 0x258aa4u: goto label_258aa4;
        case 0x258aa8u: goto label_258aa8;
        case 0x258aacu: goto label_258aac;
        case 0x258ab0u: goto label_258ab0;
        case 0x258ab4u: goto label_258ab4;
        case 0x258ab8u: goto label_258ab8;
        case 0x258abcu: goto label_258abc;
        case 0x258ac0u: goto label_258ac0;
        case 0x258ac4u: goto label_258ac4;
        case 0x258ac8u: goto label_258ac8;
        case 0x258accu: goto label_258acc;
        case 0x258ad0u: goto label_258ad0;
        case 0x258ad4u: goto label_258ad4;
        case 0x258ad8u: goto label_258ad8;
        case 0x258adcu: goto label_258adc;
        case 0x258ae0u: goto label_258ae0;
        case 0x258ae4u: goto label_258ae4;
        case 0x258ae8u: goto label_258ae8;
        case 0x258aecu: goto label_258aec;
        case 0x258af0u: goto label_258af0;
        case 0x258af4u: goto label_258af4;
        case 0x258af8u: goto label_258af8;
        case 0x258afcu: goto label_258afc;
        case 0x258b00u: goto label_258b00;
        case 0x258b04u: goto label_258b04;
        case 0x258b08u: goto label_258b08;
        case 0x258b0cu: goto label_258b0c;
        case 0x258b10u: goto label_258b10;
        case 0x258b14u: goto label_258b14;
        case 0x258b18u: goto label_258b18;
        case 0x258b1cu: goto label_258b1c;
        case 0x258b20u: goto label_258b20;
        case 0x258b24u: goto label_258b24;
        case 0x258b28u: goto label_258b28;
        case 0x258b2cu: goto label_258b2c;
        case 0x258b30u: goto label_258b30;
        case 0x258b34u: goto label_258b34;
        case 0x258b38u: goto label_258b38;
        case 0x258b3cu: goto label_258b3c;
        case 0x258b40u: goto label_258b40;
        case 0x258b44u: goto label_258b44;
        case 0x258b48u: goto label_258b48;
        case 0x258b4cu: goto label_258b4c;
        case 0x258b50u: goto label_258b50;
        case 0x258b54u: goto label_258b54;
        case 0x258b58u: goto label_258b58;
        case 0x258b5cu: goto label_258b5c;
        case 0x258b60u: goto label_258b60;
        case 0x258b64u: goto label_258b64;
        case 0x258b68u: goto label_258b68;
        case 0x258b6cu: goto label_258b6c;
        case 0x258b70u: goto label_258b70;
        case 0x258b74u: goto label_258b74;
        case 0x258b78u: goto label_258b78;
        case 0x258b7cu: goto label_258b7c;
        case 0x258b80u: goto label_258b80;
        case 0x258b84u: goto label_258b84;
        case 0x258b88u: goto label_258b88;
        case 0x258b8cu: goto label_258b8c;
        case 0x258b90u: goto label_258b90;
        case 0x258b94u: goto label_258b94;
        case 0x258b98u: goto label_258b98;
        case 0x258b9cu: goto label_258b9c;
        case 0x258ba0u: goto label_258ba0;
        case 0x258ba4u: goto label_258ba4;
        case 0x258ba8u: goto label_258ba8;
        case 0x258bacu: goto label_258bac;
        case 0x258bb0u: goto label_258bb0;
        case 0x258bb4u: goto label_258bb4;
        case 0x258bb8u: goto label_258bb8;
        case 0x258bbcu: goto label_258bbc;
        case 0x258bc0u: goto label_258bc0;
        case 0x258bc4u: goto label_258bc4;
        case 0x258bc8u: goto label_258bc8;
        case 0x258bccu: goto label_258bcc;
        case 0x258bd0u: goto label_258bd0;
        case 0x258bd4u: goto label_258bd4;
        case 0x258bd8u: goto label_258bd8;
        case 0x258bdcu: goto label_258bdc;
        case 0x258be0u: goto label_258be0;
        case 0x258be4u: goto label_258be4;
        case 0x258be8u: goto label_258be8;
        case 0x258becu: goto label_258bec;
        case 0x258bf0u: goto label_258bf0;
        case 0x258bf4u: goto label_258bf4;
        case 0x258bf8u: goto label_258bf8;
        case 0x258bfcu: goto label_258bfc;
        case 0x258c00u: goto label_258c00;
        case 0x258c04u: goto label_258c04;
        case 0x258c08u: goto label_258c08;
        case 0x258c0cu: goto label_258c0c;
        case 0x258c10u: goto label_258c10;
        case 0x258c14u: goto label_258c14;
        case 0x258c18u: goto label_258c18;
        case 0x258c1cu: goto label_258c1c;
        case 0x258c20u: goto label_258c20;
        case 0x258c24u: goto label_258c24;
        case 0x258c28u: goto label_258c28;
        case 0x258c2cu: goto label_258c2c;
        case 0x258c30u: goto label_258c30;
        case 0x258c34u: goto label_258c34;
        case 0x258c38u: goto label_258c38;
        case 0x258c3cu: goto label_258c3c;
        case 0x258c40u: goto label_258c40;
        case 0x258c44u: goto label_258c44;
        case 0x258c48u: goto label_258c48;
        case 0x258c4cu: goto label_258c4c;
        case 0x258c50u: goto label_258c50;
        case 0x258c54u: goto label_258c54;
        case 0x258c58u: goto label_258c58;
        case 0x258c5cu: goto label_258c5c;
        case 0x258c60u: goto label_258c60;
        case 0x258c64u: goto label_258c64;
        case 0x258c68u: goto label_258c68;
        case 0x258c6cu: goto label_258c6c;
        case 0x258c70u: goto label_258c70;
        case 0x258c74u: goto label_258c74;
        case 0x258c78u: goto label_258c78;
        case 0x258c7cu: goto label_258c7c;
        case 0x258c80u: goto label_258c80;
        case 0x258c84u: goto label_258c84;
        case 0x258c88u: goto label_258c88;
        case 0x258c8cu: goto label_258c8c;
        case 0x258c90u: goto label_258c90;
        case 0x258c94u: goto label_258c94;
        case 0x258c98u: goto label_258c98;
        case 0x258c9cu: goto label_258c9c;
        case 0x258ca0u: goto label_258ca0;
        case 0x258ca4u: goto label_258ca4;
        case 0x258ca8u: goto label_258ca8;
        case 0x258cacu: goto label_258cac;
        case 0x258cb0u: goto label_258cb0;
        case 0x258cb4u: goto label_258cb4;
        case 0x258cb8u: goto label_258cb8;
        case 0x258cbcu: goto label_258cbc;
        case 0x258cc0u: goto label_258cc0;
        case 0x258cc4u: goto label_258cc4;
        case 0x258cc8u: goto label_258cc8;
        case 0x258cccu: goto label_258ccc;
        case 0x258cd0u: goto label_258cd0;
        case 0x258cd4u: goto label_258cd4;
        case 0x258cd8u: goto label_258cd8;
        case 0x258cdcu: goto label_258cdc;
        case 0x258ce0u: goto label_258ce0;
        case 0x258ce4u: goto label_258ce4;
        case 0x258ce8u: goto label_258ce8;
        case 0x258cecu: goto label_258cec;
        case 0x258cf0u: goto label_258cf0;
        case 0x258cf4u: goto label_258cf4;
        case 0x258cf8u: goto label_258cf8;
        case 0x258cfcu: goto label_258cfc;
        case 0x258d00u: goto label_258d00;
        case 0x258d04u: goto label_258d04;
        case 0x258d08u: goto label_258d08;
        case 0x258d0cu: goto label_258d0c;
        case 0x258d10u: goto label_258d10;
        case 0x258d14u: goto label_258d14;
        case 0x258d18u: goto label_258d18;
        case 0x258d1cu: goto label_258d1c;
        case 0x258d20u: goto label_258d20;
        case 0x258d24u: goto label_258d24;
        case 0x258d28u: goto label_258d28;
        case 0x258d2cu: goto label_258d2c;
        case 0x258d30u: goto label_258d30;
        case 0x258d34u: goto label_258d34;
        case 0x258d38u: goto label_258d38;
        case 0x258d3cu: goto label_258d3c;
        case 0x258d40u: goto label_258d40;
        case 0x258d44u: goto label_258d44;
        case 0x258d48u: goto label_258d48;
        case 0x258d4cu: goto label_258d4c;
        case 0x258d50u: goto label_258d50;
        case 0x258d54u: goto label_258d54;
        case 0x258d58u: goto label_258d58;
        case 0x258d5cu: goto label_258d5c;
        case 0x258d60u: goto label_258d60;
        case 0x258d64u: goto label_258d64;
        case 0x258d68u: goto label_258d68;
        case 0x258d6cu: goto label_258d6c;
        case 0x258d70u: goto label_258d70;
        case 0x258d74u: goto label_258d74;
        case 0x258d78u: goto label_258d78;
        case 0x258d7cu: goto label_258d7c;
        case 0x258d80u: goto label_258d80;
        case 0x258d84u: goto label_258d84;
        case 0x258d88u: goto label_258d88;
        case 0x258d8cu: goto label_258d8c;
        case 0x258d90u: goto label_258d90;
        case 0x258d94u: goto label_258d94;
        case 0x258d98u: goto label_258d98;
        case 0x258d9cu: goto label_258d9c;
        case 0x258da0u: goto label_258da0;
        case 0x258da4u: goto label_258da4;
        case 0x258da8u: goto label_258da8;
        case 0x258dacu: goto label_258dac;
        case 0x258db0u: goto label_258db0;
        case 0x258db4u: goto label_258db4;
        case 0x258db8u: goto label_258db8;
        case 0x258dbcu: goto label_258dbc;
        case 0x258dc0u: goto label_258dc0;
        case 0x258dc4u: goto label_258dc4;
        case 0x258dc8u: goto label_258dc8;
        case 0x258dccu: goto label_258dcc;
        case 0x258dd0u: goto label_258dd0;
        case 0x258dd4u: goto label_258dd4;
        case 0x258dd8u: goto label_258dd8;
        case 0x258ddcu: goto label_258ddc;
        case 0x258de0u: goto label_258de0;
        case 0x258de4u: goto label_258de4;
        case 0x258de8u: goto label_258de8;
        case 0x258decu: goto label_258dec;
        case 0x258df0u: goto label_258df0;
        case 0x258df4u: goto label_258df4;
        case 0x258df8u: goto label_258df8;
        case 0x258dfcu: goto label_258dfc;
        case 0x258e00u: goto label_258e00;
        case 0x258e04u: goto label_258e04;
        case 0x258e08u: goto label_258e08;
        case 0x258e0cu: goto label_258e0c;
        case 0x258e10u: goto label_258e10;
        case 0x258e14u: goto label_258e14;
        case 0x258e18u: goto label_258e18;
        case 0x258e1cu: goto label_258e1c;
        case 0x258e20u: goto label_258e20;
        case 0x258e24u: goto label_258e24;
        case 0x258e28u: goto label_258e28;
        case 0x258e2cu: goto label_258e2c;
        case 0x258e30u: goto label_258e30;
        case 0x258e34u: goto label_258e34;
        case 0x258e38u: goto label_258e38;
        case 0x258e3cu: goto label_258e3c;
        case 0x258e40u: goto label_258e40;
        case 0x258e44u: goto label_258e44;
        case 0x258e48u: goto label_258e48;
        case 0x258e4cu: goto label_258e4c;
        case 0x258e50u: goto label_258e50;
        case 0x258e54u: goto label_258e54;
        case 0x258e58u: goto label_258e58;
        case 0x258e5cu: goto label_258e5c;
        case 0x258e60u: goto label_258e60;
        case 0x258e64u: goto label_258e64;
        case 0x258e68u: goto label_258e68;
        case 0x258e6cu: goto label_258e6c;
        case 0x258e70u: goto label_258e70;
        case 0x258e74u: goto label_258e74;
        case 0x258e78u: goto label_258e78;
        case 0x258e7cu: goto label_258e7c;
        case 0x258e80u: goto label_258e80;
        case 0x258e84u: goto label_258e84;
        case 0x258e88u: goto label_258e88;
        case 0x258e8cu: goto label_258e8c;
        case 0x258e90u: goto label_258e90;
        case 0x258e94u: goto label_258e94;
        case 0x258e98u: goto label_258e98;
        case 0x258e9cu: goto label_258e9c;
        case 0x258ea0u: goto label_258ea0;
        case 0x258ea4u: goto label_258ea4;
        case 0x258ea8u: goto label_258ea8;
        case 0x258eacu: goto label_258eac;
        case 0x258eb0u: goto label_258eb0;
        case 0x258eb4u: goto label_258eb4;
        case 0x258eb8u: goto label_258eb8;
        case 0x258ebcu: goto label_258ebc;
        case 0x258ec0u: goto label_258ec0;
        case 0x258ec4u: goto label_258ec4;
        case 0x258ec8u: goto label_258ec8;
        case 0x258eccu: goto label_258ecc;
        case 0x258ed0u: goto label_258ed0;
        case 0x258ed4u: goto label_258ed4;
        case 0x258ed8u: goto label_258ed8;
        case 0x258edcu: goto label_258edc;
        case 0x258ee0u: goto label_258ee0;
        case 0x258ee4u: goto label_258ee4;
        case 0x258ee8u: goto label_258ee8;
        case 0x258eecu: goto label_258eec;
        case 0x258ef0u: goto label_258ef0;
        case 0x258ef4u: goto label_258ef4;
        case 0x258ef8u: goto label_258ef8;
        case 0x258efcu: goto label_258efc;
        case 0x258f00u: goto label_258f00;
        case 0x258f04u: goto label_258f04;
        case 0x258f08u: goto label_258f08;
        case 0x258f0cu: goto label_258f0c;
        case 0x258f10u: goto label_258f10;
        case 0x258f14u: goto label_258f14;
        case 0x258f18u: goto label_258f18;
        case 0x258f1cu: goto label_258f1c;
        case 0x258f20u: goto label_258f20;
        case 0x258f24u: goto label_258f24;
        case 0x258f28u: goto label_258f28;
        case 0x258f2cu: goto label_258f2c;
        case 0x258f30u: goto label_258f30;
        case 0x258f34u: goto label_258f34;
        case 0x258f38u: goto label_258f38;
        case 0x258f3cu: goto label_258f3c;
        case 0x258f40u: goto label_258f40;
        case 0x258f44u: goto label_258f44;
        case 0x258f48u: goto label_258f48;
        case 0x258f4cu: goto label_258f4c;
        case 0x258f50u: goto label_258f50;
        case 0x258f54u: goto label_258f54;
        case 0x258f58u: goto label_258f58;
        case 0x258f5cu: goto label_258f5c;
        case 0x258f60u: goto label_258f60;
        case 0x258f64u: goto label_258f64;
        case 0x258f68u: goto label_258f68;
        case 0x258f6cu: goto label_258f6c;
        case 0x258f70u: goto label_258f70;
        case 0x258f74u: goto label_258f74;
        case 0x258f78u: goto label_258f78;
        case 0x258f7cu: goto label_258f7c;
        case 0x258f80u: goto label_258f80;
        case 0x258f84u: goto label_258f84;
        case 0x258f88u: goto label_258f88;
        case 0x258f8cu: goto label_258f8c;
        case 0x258f90u: goto label_258f90;
        case 0x258f94u: goto label_258f94;
        case 0x258f98u: goto label_258f98;
        case 0x258f9cu: goto label_258f9c;
        case 0x258fa0u: goto label_258fa0;
        case 0x258fa4u: goto label_258fa4;
        case 0x258fa8u: goto label_258fa8;
        case 0x258facu: goto label_258fac;
        case 0x258fb0u: goto label_258fb0;
        case 0x258fb4u: goto label_258fb4;
        case 0x258fb8u: goto label_258fb8;
        case 0x258fbcu: goto label_258fbc;
        case 0x258fc0u: goto label_258fc0;
        case 0x258fc4u: goto label_258fc4;
        case 0x258fc8u: goto label_258fc8;
        case 0x258fccu: goto label_258fcc;
        case 0x258fd0u: goto label_258fd0;
        case 0x258fd4u: goto label_258fd4;
        case 0x258fd8u: goto label_258fd8;
        case 0x258fdcu: goto label_258fdc;
        case 0x258fe0u: goto label_258fe0;
        case 0x258fe4u: goto label_258fe4;
        case 0x258fe8u: goto label_258fe8;
        case 0x258fecu: goto label_258fec;
        case 0x258ff0u: goto label_258ff0;
        case 0x258ff4u: goto label_258ff4;
        case 0x258ff8u: goto label_258ff8;
        case 0x258ffcu: goto label_258ffc;
        case 0x259000u: goto label_259000;
        case 0x259004u: goto label_259004;
        case 0x259008u: goto label_259008;
        case 0x25900cu: goto label_25900c;
        case 0x259010u: goto label_259010;
        case 0x259014u: goto label_259014;
        case 0x259018u: goto label_259018;
        case 0x25901cu: goto label_25901c;
        case 0x259020u: goto label_259020;
        case 0x259024u: goto label_259024;
        case 0x259028u: goto label_259028;
        case 0x25902cu: goto label_25902c;
        case 0x259030u: goto label_259030;
        case 0x259034u: goto label_259034;
        case 0x259038u: goto label_259038;
        case 0x25903cu: goto label_25903c;
        case 0x259040u: goto label_259040;
        case 0x259044u: goto label_259044;
        case 0x259048u: goto label_259048;
        case 0x25904cu: goto label_25904c;
        case 0x259050u: goto label_259050;
        case 0x259054u: goto label_259054;
        case 0x259058u: goto label_259058;
        case 0x25905cu: goto label_25905c;
        case 0x259060u: goto label_259060;
        case 0x259064u: goto label_259064;
        case 0x259068u: goto label_259068;
        case 0x25906cu: goto label_25906c;
        case 0x259070u: goto label_259070;
        case 0x259074u: goto label_259074;
        case 0x259078u: goto label_259078;
        case 0x25907cu: goto label_25907c;
        case 0x259080u: goto label_259080;
        case 0x259084u: goto label_259084;
        case 0x259088u: goto label_259088;
        case 0x25908cu: goto label_25908c;
        case 0x259090u: goto label_259090;
        case 0x259094u: goto label_259094;
        case 0x259098u: goto label_259098;
        case 0x25909cu: goto label_25909c;
        case 0x2590a0u: goto label_2590a0;
        case 0x2590a4u: goto label_2590a4;
        case 0x2590a8u: goto label_2590a8;
        case 0x2590acu: goto label_2590ac;
        case 0x2590b0u: goto label_2590b0;
        case 0x2590b4u: goto label_2590b4;
        case 0x2590b8u: goto label_2590b8;
        case 0x2590bcu: goto label_2590bc;
        case 0x2590c0u: goto label_2590c0;
        case 0x2590c4u: goto label_2590c4;
        case 0x2590c8u: goto label_2590c8;
        case 0x2590ccu: goto label_2590cc;
        case 0x2590d0u: goto label_2590d0;
        case 0x2590d4u: goto label_2590d4;
        case 0x2590d8u: goto label_2590d8;
        case 0x2590dcu: goto label_2590dc;
        case 0x2590e0u: goto label_2590e0;
        case 0x2590e4u: goto label_2590e4;
        case 0x2590e8u: goto label_2590e8;
        case 0x2590ecu: goto label_2590ec;
        case 0x2590f0u: goto label_2590f0;
        case 0x2590f4u: goto label_2590f4;
        case 0x2590f8u: goto label_2590f8;
        case 0x2590fcu: goto label_2590fc;
        case 0x259100u: goto label_259100;
        case 0x259104u: goto label_259104;
        case 0x259108u: goto label_259108;
        case 0x25910cu: goto label_25910c;
        case 0x259110u: goto label_259110;
        case 0x259114u: goto label_259114;
        case 0x259118u: goto label_259118;
        case 0x25911cu: goto label_25911c;
        case 0x259120u: goto label_259120;
        case 0x259124u: goto label_259124;
        case 0x259128u: goto label_259128;
        case 0x25912cu: goto label_25912c;
        case 0x259130u: goto label_259130;
        case 0x259134u: goto label_259134;
        case 0x259138u: goto label_259138;
        case 0x25913cu: goto label_25913c;
        case 0x259140u: goto label_259140;
        case 0x259144u: goto label_259144;
        case 0x259148u: goto label_259148;
        case 0x25914cu: goto label_25914c;
        case 0x259150u: goto label_259150;
        case 0x259154u: goto label_259154;
        case 0x259158u: goto label_259158;
        case 0x25915cu: goto label_25915c;
        case 0x259160u: goto label_259160;
        case 0x259164u: goto label_259164;
        case 0x259168u: goto label_259168;
        case 0x25916cu: goto label_25916c;
        case 0x259170u: goto label_259170;
        case 0x259174u: goto label_259174;
        case 0x259178u: goto label_259178;
        case 0x25917cu: goto label_25917c;
        case 0x259180u: goto label_259180;
        case 0x259184u: goto label_259184;
        case 0x259188u: goto label_259188;
        case 0x25918cu: goto label_25918c;
        case 0x259190u: goto label_259190;
        case 0x259194u: goto label_259194;
        case 0x259198u: goto label_259198;
        case 0x25919cu: goto label_25919c;
        case 0x2591a0u: goto label_2591a0;
        case 0x2591a4u: goto label_2591a4;
        case 0x2591a8u: goto label_2591a8;
        case 0x2591acu: goto label_2591ac;
        case 0x2591b0u: goto label_2591b0;
        case 0x2591b4u: goto label_2591b4;
        case 0x2591b8u: goto label_2591b8;
        case 0x2591bcu: goto label_2591bc;
        case 0x2591c0u: goto label_2591c0;
        case 0x2591c4u: goto label_2591c4;
        case 0x2591c8u: goto label_2591c8;
        case 0x2591ccu: goto label_2591cc;
        case 0x2591d0u: goto label_2591d0;
        case 0x2591d4u: goto label_2591d4;
        case 0x2591d8u: goto label_2591d8;
        case 0x2591dcu: goto label_2591dc;
        case 0x2591e0u: goto label_2591e0;
        case 0x2591e4u: goto label_2591e4;
        case 0x2591e8u: goto label_2591e8;
        case 0x2591ecu: goto label_2591ec;
        case 0x2591f0u: goto label_2591f0;
        case 0x2591f4u: goto label_2591f4;
        case 0x2591f8u: goto label_2591f8;
        case 0x2591fcu: goto label_2591fc;
        case 0x259200u: goto label_259200;
        case 0x259204u: goto label_259204;
        case 0x259208u: goto label_259208;
        case 0x25920cu: goto label_25920c;
        case 0x259210u: goto label_259210;
        case 0x259214u: goto label_259214;
        case 0x259218u: goto label_259218;
        case 0x25921cu: goto label_25921c;
        case 0x259220u: goto label_259220;
        case 0x259224u: goto label_259224;
        case 0x259228u: goto label_259228;
        case 0x25922cu: goto label_25922c;
        case 0x259230u: goto label_259230;
        case 0x259234u: goto label_259234;
        case 0x259238u: goto label_259238;
        case 0x25923cu: goto label_25923c;
        case 0x259240u: goto label_259240;
        case 0x259244u: goto label_259244;
        case 0x259248u: goto label_259248;
        case 0x25924cu: goto label_25924c;
        case 0x259250u: goto label_259250;
        case 0x259254u: goto label_259254;
        case 0x259258u: goto label_259258;
        case 0x25925cu: goto label_25925c;
        case 0x259260u: goto label_259260;
        case 0x259264u: goto label_259264;
        case 0x259268u: goto label_259268;
        case 0x25926cu: goto label_25926c;
        case 0x259270u: goto label_259270;
        case 0x259274u: goto label_259274;
        case 0x259278u: goto label_259278;
        case 0x25927cu: goto label_25927c;
        case 0x259280u: goto label_259280;
        case 0x259284u: goto label_259284;
        case 0x259288u: goto label_259288;
        case 0x25928cu: goto label_25928c;
        case 0x259290u: goto label_259290;
        case 0x259294u: goto label_259294;
        case 0x259298u: goto label_259298;
        case 0x25929cu: goto label_25929c;
        case 0x2592a0u: goto label_2592a0;
        case 0x2592a4u: goto label_2592a4;
        case 0x2592a8u: goto label_2592a8;
        case 0x2592acu: goto label_2592ac;
        case 0x2592b0u: goto label_2592b0;
        case 0x2592b4u: goto label_2592b4;
        case 0x2592b8u: goto label_2592b8;
        case 0x2592bcu: goto label_2592bc;
        case 0x2592c0u: goto label_2592c0;
        case 0x2592c4u: goto label_2592c4;
        case 0x2592c8u: goto label_2592c8;
        case 0x2592ccu: goto label_2592cc;
        case 0x2592d0u: goto label_2592d0;
        case 0x2592d4u: goto label_2592d4;
        case 0x2592d8u: goto label_2592d8;
        case 0x2592dcu: goto label_2592dc;
        case 0x2592e0u: goto label_2592e0;
        case 0x2592e4u: goto label_2592e4;
        case 0x2592e8u: goto label_2592e8;
        case 0x2592ecu: goto label_2592ec;
        case 0x2592f0u: goto label_2592f0;
        case 0x2592f4u: goto label_2592f4;
        case 0x2592f8u: goto label_2592f8;
        case 0x2592fcu: goto label_2592fc;
        case 0x259300u: goto label_259300;
        case 0x259304u: goto label_259304;
        case 0x259308u: goto label_259308;
        case 0x25930cu: goto label_25930c;
        case 0x259310u: goto label_259310;
        case 0x259314u: goto label_259314;
        case 0x259318u: goto label_259318;
        case 0x25931cu: goto label_25931c;
        case 0x259320u: goto label_259320;
        case 0x259324u: goto label_259324;
        case 0x259328u: goto label_259328;
        case 0x25932cu: goto label_25932c;
        case 0x259330u: goto label_259330;
        case 0x259334u: goto label_259334;
        case 0x259338u: goto label_259338;
        case 0x25933cu: goto label_25933c;
        case 0x259340u: goto label_259340;
        case 0x259344u: goto label_259344;
        case 0x259348u: goto label_259348;
        case 0x25934cu: goto label_25934c;
        case 0x259350u: goto label_259350;
        case 0x259354u: goto label_259354;
        case 0x259358u: goto label_259358;
        case 0x25935cu: goto label_25935c;
        case 0x259360u: goto label_259360;
        case 0x259364u: goto label_259364;
        case 0x259368u: goto label_259368;
        case 0x25936cu: goto label_25936c;
        case 0x259370u: goto label_259370;
        case 0x259374u: goto label_259374;
        case 0x259378u: goto label_259378;
        case 0x25937cu: goto label_25937c;
        case 0x259380u: goto label_259380;
        case 0x259384u: goto label_259384;
        case 0x259388u: goto label_259388;
        case 0x25938cu: goto label_25938c;
        case 0x259390u: goto label_259390;
        case 0x259394u: goto label_259394;
        case 0x259398u: goto label_259398;
        case 0x25939cu: goto label_25939c;
        case 0x2593a0u: goto label_2593a0;
        case 0x2593a4u: goto label_2593a4;
        case 0x2593a8u: goto label_2593a8;
        case 0x2593acu: goto label_2593ac;
        case 0x2593b0u: goto label_2593b0;
        case 0x2593b4u: goto label_2593b4;
        case 0x2593b8u: goto label_2593b8;
        case 0x2593bcu: goto label_2593bc;
        case 0x2593c0u: goto label_2593c0;
        case 0x2593c4u: goto label_2593c4;
        case 0x2593c8u: goto label_2593c8;
        case 0x2593ccu: goto label_2593cc;
        case 0x2593d0u: goto label_2593d0;
        case 0x2593d4u: goto label_2593d4;
        case 0x2593d8u: goto label_2593d8;
        case 0x2593dcu: goto label_2593dc;
        case 0x2593e0u: goto label_2593e0;
        case 0x2593e4u: goto label_2593e4;
        case 0x2593e8u: goto label_2593e8;
        case 0x2593ecu: goto label_2593ec;
        case 0x2593f0u: goto label_2593f0;
        case 0x2593f4u: goto label_2593f4;
        case 0x2593f8u: goto label_2593f8;
        case 0x2593fcu: goto label_2593fc;
        case 0x259400u: goto label_259400;
        case 0x259404u: goto label_259404;
        case 0x259408u: goto label_259408;
        case 0x25940cu: goto label_25940c;
        case 0x259410u: goto label_259410;
        case 0x259414u: goto label_259414;
        case 0x259418u: goto label_259418;
        case 0x25941cu: goto label_25941c;
        case 0x259420u: goto label_259420;
        case 0x259424u: goto label_259424;
        case 0x259428u: goto label_259428;
        case 0x25942cu: goto label_25942c;
        case 0x259430u: goto label_259430;
        case 0x259434u: goto label_259434;
        case 0x259438u: goto label_259438;
        case 0x25943cu: goto label_25943c;
        case 0x259440u: goto label_259440;
        case 0x259444u: goto label_259444;
        case 0x259448u: goto label_259448;
        case 0x25944cu: goto label_25944c;
        case 0x259450u: goto label_259450;
        case 0x259454u: goto label_259454;
        case 0x259458u: goto label_259458;
        case 0x25945cu: goto label_25945c;
        case 0x259460u: goto label_259460;
        case 0x259464u: goto label_259464;
        case 0x259468u: goto label_259468;
        case 0x25946cu: goto label_25946c;
        case 0x259470u: goto label_259470;
        case 0x259474u: goto label_259474;
        case 0x259478u: goto label_259478;
        case 0x25947cu: goto label_25947c;
        case 0x259480u: goto label_259480;
        case 0x259484u: goto label_259484;
        case 0x259488u: goto label_259488;
        case 0x25948cu: goto label_25948c;
        case 0x259490u: goto label_259490;
        case 0x259494u: goto label_259494;
        case 0x259498u: goto label_259498;
        case 0x25949cu: goto label_25949c;
        case 0x2594a0u: goto label_2594a0;
        case 0x2594a4u: goto label_2594a4;
        case 0x2594a8u: goto label_2594a8;
        case 0x2594acu: goto label_2594ac;
        case 0x2594b0u: goto label_2594b0;
        case 0x2594b4u: goto label_2594b4;
        case 0x2594b8u: goto label_2594b8;
        case 0x2594bcu: goto label_2594bc;
        case 0x2594c0u: goto label_2594c0;
        case 0x2594c4u: goto label_2594c4;
        case 0x2594c8u: goto label_2594c8;
        case 0x2594ccu: goto label_2594cc;
        case 0x2594d0u: goto label_2594d0;
        case 0x2594d4u: goto label_2594d4;
        case 0x2594d8u: goto label_2594d8;
        case 0x2594dcu: goto label_2594dc;
        case 0x2594e0u: goto label_2594e0;
        case 0x2594e4u: goto label_2594e4;
        case 0x2594e8u: goto label_2594e8;
        case 0x2594ecu: goto label_2594ec;
        case 0x2594f0u: goto label_2594f0;
        case 0x2594f4u: goto label_2594f4;
        case 0x2594f8u: goto label_2594f8;
        case 0x2594fcu: goto label_2594fc;
        case 0x259500u: goto label_259500;
        case 0x259504u: goto label_259504;
        case 0x259508u: goto label_259508;
        case 0x25950cu: goto label_25950c;
        case 0x259510u: goto label_259510;
        case 0x259514u: goto label_259514;
        case 0x259518u: goto label_259518;
        case 0x25951cu: goto label_25951c;
        case 0x259520u: goto label_259520;
        case 0x259524u: goto label_259524;
        case 0x259528u: goto label_259528;
        case 0x25952cu: goto label_25952c;
        case 0x259530u: goto label_259530;
        case 0x259534u: goto label_259534;
        case 0x259538u: goto label_259538;
        case 0x25953cu: goto label_25953c;
        case 0x259540u: goto label_259540;
        case 0x259544u: goto label_259544;
        case 0x259548u: goto label_259548;
        case 0x25954cu: goto label_25954c;
        case 0x259550u: goto label_259550;
        case 0x259554u: goto label_259554;
        case 0x259558u: goto label_259558;
        case 0x25955cu: goto label_25955c;
        case 0x259560u: goto label_259560;
        case 0x259564u: goto label_259564;
        case 0x259568u: goto label_259568;
        case 0x25956cu: goto label_25956c;
        case 0x259570u: goto label_259570;
        case 0x259574u: goto label_259574;
        case 0x259578u: goto label_259578;
        case 0x25957cu: goto label_25957c;
        case 0x259580u: goto label_259580;
        case 0x259584u: goto label_259584;
        case 0x259588u: goto label_259588;
        case 0x25958cu: goto label_25958c;
        case 0x259590u: goto label_259590;
        case 0x259594u: goto label_259594;
        case 0x259598u: goto label_259598;
        case 0x25959cu: goto label_25959c;
        case 0x2595a0u: goto label_2595a0;
        case 0x2595a4u: goto label_2595a4;
        case 0x2595a8u: goto label_2595a8;
        case 0x2595acu: goto label_2595ac;
        case 0x2595b0u: goto label_2595b0;
        case 0x2595b4u: goto label_2595b4;
        case 0x2595b8u: goto label_2595b8;
        case 0x2595bcu: goto label_2595bc;
        case 0x2595c0u: goto label_2595c0;
        case 0x2595c4u: goto label_2595c4;
        case 0x2595c8u: goto label_2595c8;
        case 0x2595ccu: goto label_2595cc;
        case 0x2595d0u: goto label_2595d0;
        case 0x2595d4u: goto label_2595d4;
        case 0x2595d8u: goto label_2595d8;
        case 0x2595dcu: goto label_2595dc;
        case 0x2595e0u: goto label_2595e0;
        case 0x2595e4u: goto label_2595e4;
        case 0x2595e8u: goto label_2595e8;
        case 0x2595ecu: goto label_2595ec;
        case 0x2595f0u: goto label_2595f0;
        case 0x2595f4u: goto label_2595f4;
        case 0x2595f8u: goto label_2595f8;
        case 0x2595fcu: goto label_2595fc;
        case 0x259600u: goto label_259600;
        case 0x259604u: goto label_259604;
        case 0x259608u: goto label_259608;
        case 0x25960cu: goto label_25960c;
        case 0x259610u: goto label_259610;
        case 0x259614u: goto label_259614;
        case 0x259618u: goto label_259618;
        case 0x25961cu: goto label_25961c;
        case 0x259620u: goto label_259620;
        case 0x259624u: goto label_259624;
        case 0x259628u: goto label_259628;
        case 0x25962cu: goto label_25962c;
        case 0x259630u: goto label_259630;
        case 0x259634u: goto label_259634;
        case 0x259638u: goto label_259638;
        case 0x25963cu: goto label_25963c;
        case 0x259640u: goto label_259640;
        case 0x259644u: goto label_259644;
        case 0x259648u: goto label_259648;
        case 0x25964cu: goto label_25964c;
        case 0x259650u: goto label_259650;
        case 0x259654u: goto label_259654;
        case 0x259658u: goto label_259658;
        case 0x25965cu: goto label_25965c;
        case 0x259660u: goto label_259660;
        case 0x259664u: goto label_259664;
        case 0x259668u: goto label_259668;
        case 0x25966cu: goto label_25966c;
        case 0x259670u: goto label_259670;
        case 0x259674u: goto label_259674;
        case 0x259678u: goto label_259678;
        case 0x25967cu: goto label_25967c;
        case 0x259680u: goto label_259680;
        case 0x259684u: goto label_259684;
        case 0x259688u: goto label_259688;
        case 0x25968cu: goto label_25968c;
        case 0x259690u: goto label_259690;
        case 0x259694u: goto label_259694;
        case 0x259698u: goto label_259698;
        case 0x25969cu: goto label_25969c;
        case 0x2596a0u: goto label_2596a0;
        case 0x2596a4u: goto label_2596a4;
        case 0x2596a8u: goto label_2596a8;
        case 0x2596acu: goto label_2596ac;
        case 0x2596b0u: goto label_2596b0;
        case 0x2596b4u: goto label_2596b4;
        case 0x2596b8u: goto label_2596b8;
        case 0x2596bcu: goto label_2596bc;
        case 0x2596c0u: goto label_2596c0;
        case 0x2596c4u: goto label_2596c4;
        case 0x2596c8u: goto label_2596c8;
        case 0x2596ccu: goto label_2596cc;
        case 0x2596d0u: goto label_2596d0;
        case 0x2596d4u: goto label_2596d4;
        case 0x2596d8u: goto label_2596d8;
        case 0x2596dcu: goto label_2596dc;
        case 0x2596e0u: goto label_2596e0;
        case 0x2596e4u: goto label_2596e4;
        case 0x2596e8u: goto label_2596e8;
        case 0x2596ecu: goto label_2596ec;
        case 0x2596f0u: goto label_2596f0;
        case 0x2596f4u: goto label_2596f4;
        case 0x2596f8u: goto label_2596f8;
        case 0x2596fcu: goto label_2596fc;
        case 0x259700u: goto label_259700;
        case 0x259704u: goto label_259704;
        case 0x259708u: goto label_259708;
        case 0x25970cu: goto label_25970c;
        case 0x259710u: goto label_259710;
        case 0x259714u: goto label_259714;
        case 0x259718u: goto label_259718;
        case 0x25971cu: goto label_25971c;
        case 0x259720u: goto label_259720;
        case 0x259724u: goto label_259724;
        case 0x259728u: goto label_259728;
        case 0x25972cu: goto label_25972c;
        case 0x259730u: goto label_259730;
        case 0x259734u: goto label_259734;
        case 0x259738u: goto label_259738;
        case 0x25973cu: goto label_25973c;
        case 0x259740u: goto label_259740;
        case 0x259744u: goto label_259744;
        case 0x259748u: goto label_259748;
        case 0x25974cu: goto label_25974c;
        case 0x259750u: goto label_259750;
        case 0x259754u: goto label_259754;
        case 0x259758u: goto label_259758;
        case 0x25975cu: goto label_25975c;
        case 0x259760u: goto label_259760;
        case 0x259764u: goto label_259764;
        case 0x259768u: goto label_259768;
        case 0x25976cu: goto label_25976c;
        case 0x259770u: goto label_259770;
        case 0x259774u: goto label_259774;
        case 0x259778u: goto label_259778;
        case 0x25977cu: goto label_25977c;
        case 0x259780u: goto label_259780;
        case 0x259784u: goto label_259784;
        case 0x259788u: goto label_259788;
        case 0x25978cu: goto label_25978c;
        case 0x259790u: goto label_259790;
        case 0x259794u: goto label_259794;
        case 0x259798u: goto label_259798;
        case 0x25979cu: goto label_25979c;
        case 0x2597a0u: goto label_2597a0;
        case 0x2597a4u: goto label_2597a4;
        case 0x2597a8u: goto label_2597a8;
        case 0x2597acu: goto label_2597ac;
        case 0x2597b0u: goto label_2597b0;
        case 0x2597b4u: goto label_2597b4;
        case 0x2597b8u: goto label_2597b8;
        case 0x2597bcu: goto label_2597bc;
        case 0x2597c0u: goto label_2597c0;
        case 0x2597c4u: goto label_2597c4;
        case 0x2597c8u: goto label_2597c8;
        case 0x2597ccu: goto label_2597cc;
        case 0x2597d0u: goto label_2597d0;
        case 0x2597d4u: goto label_2597d4;
        case 0x2597d8u: goto label_2597d8;
        case 0x2597dcu: goto label_2597dc;
        case 0x2597e0u: goto label_2597e0;
        case 0x2597e4u: goto label_2597e4;
        case 0x2597e8u: goto label_2597e8;
        case 0x2597ecu: goto label_2597ec;
        case 0x2597f0u: goto label_2597f0;
        case 0x2597f4u: goto label_2597f4;
        case 0x2597f8u: goto label_2597f8;
        case 0x2597fcu: goto label_2597fc;
        case 0x259800u: goto label_259800;
        case 0x259804u: goto label_259804;
        case 0x259808u: goto label_259808;
        case 0x25980cu: goto label_25980c;
        case 0x259810u: goto label_259810;
        case 0x259814u: goto label_259814;
        case 0x259818u: goto label_259818;
        case 0x25981cu: goto label_25981c;
        case 0x259820u: goto label_259820;
        case 0x259824u: goto label_259824;
        case 0x259828u: goto label_259828;
        case 0x25982cu: goto label_25982c;
        case 0x259830u: goto label_259830;
        case 0x259834u: goto label_259834;
        case 0x259838u: goto label_259838;
        case 0x25983cu: goto label_25983c;
        case 0x259840u: goto label_259840;
        case 0x259844u: goto label_259844;
        case 0x259848u: goto label_259848;
        case 0x25984cu: goto label_25984c;
        case 0x259850u: goto label_259850;
        case 0x259854u: goto label_259854;
        case 0x259858u: goto label_259858;
        case 0x25985cu: goto label_25985c;
        case 0x259860u: goto label_259860;
        case 0x259864u: goto label_259864;
        case 0x259868u: goto label_259868;
        case 0x25986cu: goto label_25986c;
        case 0x259870u: goto label_259870;
        case 0x259874u: goto label_259874;
        case 0x259878u: goto label_259878;
        case 0x25987cu: goto label_25987c;
        case 0x259880u: goto label_259880;
        case 0x259884u: goto label_259884;
        case 0x259888u: goto label_259888;
        case 0x25988cu: goto label_25988c;
        case 0x259890u: goto label_259890;
        case 0x259894u: goto label_259894;
        case 0x259898u: goto label_259898;
        case 0x25989cu: goto label_25989c;
        case 0x2598a0u: goto label_2598a0;
        case 0x2598a4u: goto label_2598a4;
        case 0x2598a8u: goto label_2598a8;
        case 0x2598acu: goto label_2598ac;
        case 0x2598b0u: goto label_2598b0;
        case 0x2598b4u: goto label_2598b4;
        case 0x2598b8u: goto label_2598b8;
        case 0x2598bcu: goto label_2598bc;
        case 0x2598c0u: goto label_2598c0;
        case 0x2598c4u: goto label_2598c4;
        case 0x2598c8u: goto label_2598c8;
        case 0x2598ccu: goto label_2598cc;
        case 0x2598d0u: goto label_2598d0;
        case 0x2598d4u: goto label_2598d4;
        case 0x2598d8u: goto label_2598d8;
        case 0x2598dcu: goto label_2598dc;
        case 0x2598e0u: goto label_2598e0;
        case 0x2598e4u: goto label_2598e4;
        case 0x2598e8u: goto label_2598e8;
        case 0x2598ecu: goto label_2598ec;
        case 0x2598f0u: goto label_2598f0;
        case 0x2598f4u: goto label_2598f4;
        case 0x2598f8u: goto label_2598f8;
        case 0x2598fcu: goto label_2598fc;
        case 0x259900u: goto label_259900;
        case 0x259904u: goto label_259904;
        case 0x259908u: goto label_259908;
        case 0x25990cu: goto label_25990c;
        case 0x259910u: goto label_259910;
        case 0x259914u: goto label_259914;
        case 0x259918u: goto label_259918;
        case 0x25991cu: goto label_25991c;
        case 0x259920u: goto label_259920;
        case 0x259924u: goto label_259924;
        case 0x259928u: goto label_259928;
        case 0x25992cu: goto label_25992c;
        case 0x259930u: goto label_259930;
        case 0x259934u: goto label_259934;
        case 0x259938u: goto label_259938;
        case 0x25993cu: goto label_25993c;
        case 0x259940u: goto label_259940;
        case 0x259944u: goto label_259944;
        case 0x259948u: goto label_259948;
        case 0x25994cu: goto label_25994c;
        case 0x259950u: goto label_259950;
        case 0x259954u: goto label_259954;
        case 0x259958u: goto label_259958;
        case 0x25995cu: goto label_25995c;
        case 0x259960u: goto label_259960;
        case 0x259964u: goto label_259964;
        case 0x259968u: goto label_259968;
        case 0x25996cu: goto label_25996c;
        case 0x259970u: goto label_259970;
        case 0x259974u: goto label_259974;
        case 0x259978u: goto label_259978;
        case 0x25997cu: goto label_25997c;
        case 0x259980u: goto label_259980;
        case 0x259984u: goto label_259984;
        case 0x259988u: goto label_259988;
        case 0x25998cu: goto label_25998c;
        case 0x259990u: goto label_259990;
        case 0x259994u: goto label_259994;
        case 0x259998u: goto label_259998;
        case 0x25999cu: goto label_25999c;
        case 0x2599a0u: goto label_2599a0;
        case 0x2599a4u: goto label_2599a4;
        case 0x2599a8u: goto label_2599a8;
        case 0x2599acu: goto label_2599ac;
        case 0x2599b0u: goto label_2599b0;
        case 0x2599b4u: goto label_2599b4;
        case 0x2599b8u: goto label_2599b8;
        case 0x2599bcu: goto label_2599bc;
        case 0x2599c0u: goto label_2599c0;
        case 0x2599c4u: goto label_2599c4;
        case 0x2599c8u: goto label_2599c8;
        case 0x2599ccu: goto label_2599cc;
        case 0x2599d0u: goto label_2599d0;
        case 0x2599d4u: goto label_2599d4;
        case 0x2599d8u: goto label_2599d8;
        case 0x2599dcu: goto label_2599dc;
        case 0x2599e0u: goto label_2599e0;
        case 0x2599e4u: goto label_2599e4;
        case 0x2599e8u: goto label_2599e8;
        case 0x2599ecu: goto label_2599ec;
        case 0x2599f0u: goto label_2599f0;
        case 0x2599f4u: goto label_2599f4;
        case 0x2599f8u: goto label_2599f8;
        case 0x2599fcu: goto label_2599fc;
        case 0x259a00u: goto label_259a00;
        case 0x259a04u: goto label_259a04;
        case 0x259a08u: goto label_259a08;
        case 0x259a0cu: goto label_259a0c;
        case 0x259a10u: goto label_259a10;
        case 0x259a14u: goto label_259a14;
        case 0x259a18u: goto label_259a18;
        case 0x259a1cu: goto label_259a1c;
        case 0x259a20u: goto label_259a20;
        case 0x259a24u: goto label_259a24;
        case 0x259a28u: goto label_259a28;
        case 0x259a2cu: goto label_259a2c;
        case 0x259a30u: goto label_259a30;
        case 0x259a34u: goto label_259a34;
        case 0x259a38u: goto label_259a38;
        case 0x259a3cu: goto label_259a3c;
        case 0x259a40u: goto label_259a40;
        case 0x259a44u: goto label_259a44;
        case 0x259a48u: goto label_259a48;
        case 0x259a4cu: goto label_259a4c;
        case 0x259a50u: goto label_259a50;
        case 0x259a54u: goto label_259a54;
        case 0x259a58u: goto label_259a58;
        case 0x259a5cu: goto label_259a5c;
        case 0x259a60u: goto label_259a60;
        case 0x259a64u: goto label_259a64;
        case 0x259a68u: goto label_259a68;
        case 0x259a6cu: goto label_259a6c;
        case 0x259a70u: goto label_259a70;
        case 0x259a74u: goto label_259a74;
        case 0x259a78u: goto label_259a78;
        case 0x259a7cu: goto label_259a7c;
        case 0x259a80u: goto label_259a80;
        case 0x259a84u: goto label_259a84;
        case 0x259a88u: goto label_259a88;
        case 0x259a8cu: goto label_259a8c;
        case 0x259a90u: goto label_259a90;
        case 0x259a94u: goto label_259a94;
        case 0x259a98u: goto label_259a98;
        case 0x259a9cu: goto label_259a9c;
        case 0x259aa0u: goto label_259aa0;
        case 0x259aa4u: goto label_259aa4;
        case 0x259aa8u: goto label_259aa8;
        case 0x259aacu: goto label_259aac;
        case 0x259ab0u: goto label_259ab0;
        case 0x259ab4u: goto label_259ab4;
        case 0x259ab8u: goto label_259ab8;
        case 0x259abcu: goto label_259abc;
        case 0x259ac0u: goto label_259ac0;
        case 0x259ac4u: goto label_259ac4;
        case 0x259ac8u: goto label_259ac8;
        case 0x259accu: goto label_259acc;
        case 0x259ad0u: goto label_259ad0;
        case 0x259ad4u: goto label_259ad4;
        case 0x259ad8u: goto label_259ad8;
        case 0x259adcu: goto label_259adc;
        case 0x259ae0u: goto label_259ae0;
        case 0x259ae4u: goto label_259ae4;
        case 0x259ae8u: goto label_259ae8;
        case 0x259aecu: goto label_259aec;
        case 0x259af0u: goto label_259af0;
        case 0x259af4u: goto label_259af4;
        case 0x259af8u: goto label_259af8;
        case 0x259afcu: goto label_259afc;
        case 0x259b00u: goto label_259b00;
        case 0x259b04u: goto label_259b04;
        case 0x259b08u: goto label_259b08;
        case 0x259b0cu: goto label_259b0c;
        case 0x259b10u: goto label_259b10;
        case 0x259b14u: goto label_259b14;
        case 0x259b18u: goto label_259b18;
        case 0x259b1cu: goto label_259b1c;
        case 0x259b20u: goto label_259b20;
        case 0x259b24u: goto label_259b24;
        case 0x259b28u: goto label_259b28;
        case 0x259b2cu: goto label_259b2c;
        case 0x259b30u: goto label_259b30;
        case 0x259b34u: goto label_259b34;
        case 0x259b38u: goto label_259b38;
        case 0x259b3cu: goto label_259b3c;
        case 0x259b40u: goto label_259b40;
        case 0x259b44u: goto label_259b44;
        case 0x259b48u: goto label_259b48;
        case 0x259b4cu: goto label_259b4c;
        case 0x259b50u: goto label_259b50;
        case 0x259b54u: goto label_259b54;
        case 0x259b58u: goto label_259b58;
        case 0x259b5cu: goto label_259b5c;
        case 0x259b60u: goto label_259b60;
        case 0x259b64u: goto label_259b64;
        case 0x259b68u: goto label_259b68;
        case 0x259b6cu: goto label_259b6c;
        case 0x259b70u: goto label_259b70;
        case 0x259b74u: goto label_259b74;
        case 0x259b78u: goto label_259b78;
        case 0x259b7cu: goto label_259b7c;
        case 0x259b80u: goto label_259b80;
        case 0x259b84u: goto label_259b84;
        case 0x259b88u: goto label_259b88;
        case 0x259b8cu: goto label_259b8c;
        case 0x259b90u: goto label_259b90;
        case 0x259b94u: goto label_259b94;
        case 0x259b98u: goto label_259b98;
        case 0x259b9cu: goto label_259b9c;
        case 0x259ba0u: goto label_259ba0;
        case 0x259ba4u: goto label_259ba4;
        case 0x259ba8u: goto label_259ba8;
        case 0x259bacu: goto label_259bac;
        case 0x259bb0u: goto label_259bb0;
        case 0x259bb4u: goto label_259bb4;
        case 0x259bb8u: goto label_259bb8;
        case 0x259bbcu: goto label_259bbc;
        case 0x259bc0u: goto label_259bc0;
        case 0x259bc4u: goto label_259bc4;
        case 0x259bc8u: goto label_259bc8;
        case 0x259bccu: goto label_259bcc;
        case 0x259bd0u: goto label_259bd0;
        case 0x259bd4u: goto label_259bd4;
        case 0x259bd8u: goto label_259bd8;
        case 0x259bdcu: goto label_259bdc;
        case 0x259be0u: goto label_259be0;
        case 0x259be4u: goto label_259be4;
        case 0x259be8u: goto label_259be8;
        case 0x259becu: goto label_259bec;
        case 0x259bf0u: goto label_259bf0;
        case 0x259bf4u: goto label_259bf4;
        case 0x259bf8u: goto label_259bf8;
        case 0x259bfcu: goto label_259bfc;
        case 0x259c00u: goto label_259c00;
        case 0x259c04u: goto label_259c04;
        case 0x259c08u: goto label_259c08;
        case 0x259c0cu: goto label_259c0c;
        case 0x259c10u: goto label_259c10;
        case 0x259c14u: goto label_259c14;
        case 0x259c18u: goto label_259c18;
        case 0x259c1cu: goto label_259c1c;
        case 0x259c20u: goto label_259c20;
        case 0x259c24u: goto label_259c24;
        case 0x259c28u: goto label_259c28;
        case 0x259c2cu: goto label_259c2c;
        case 0x259c30u: goto label_259c30;
        case 0x259c34u: goto label_259c34;
        case 0x259c38u: goto label_259c38;
        case 0x259c3cu: goto label_259c3c;
        case 0x259c40u: goto label_259c40;
        case 0x259c44u: goto label_259c44;
        case 0x259c48u: goto label_259c48;
        case 0x259c4cu: goto label_259c4c;
        case 0x259c50u: goto label_259c50;
        case 0x259c54u: goto label_259c54;
        case 0x259c58u: goto label_259c58;
        case 0x259c5cu: goto label_259c5c;
        case 0x259c60u: goto label_259c60;
        case 0x259c64u: goto label_259c64;
        case 0x259c68u: goto label_259c68;
        case 0x259c6cu: goto label_259c6c;
        case 0x259c70u: goto label_259c70;
        case 0x259c74u: goto label_259c74;
        case 0x259c78u: goto label_259c78;
        case 0x259c7cu: goto label_259c7c;
        case 0x259c80u: goto label_259c80;
        case 0x259c84u: goto label_259c84;
        case 0x259c88u: goto label_259c88;
        case 0x259c8cu: goto label_259c8c;
        case 0x259c90u: goto label_259c90;
        case 0x259c94u: goto label_259c94;
        case 0x259c98u: goto label_259c98;
        case 0x259c9cu: goto label_259c9c;
        case 0x259ca0u: goto label_259ca0;
        case 0x259ca4u: goto label_259ca4;
        case 0x259ca8u: goto label_259ca8;
        case 0x259cacu: goto label_259cac;
        case 0x259cb0u: goto label_259cb0;
        case 0x259cb4u: goto label_259cb4;
        case 0x259cb8u: goto label_259cb8;
        case 0x259cbcu: goto label_259cbc;
        case 0x259cc0u: goto label_259cc0;
        case 0x259cc4u: goto label_259cc4;
        case 0x259cc8u: goto label_259cc8;
        case 0x259cccu: goto label_259ccc;
        case 0x259cd0u: goto label_259cd0;
        case 0x259cd4u: goto label_259cd4;
        case 0x259cd8u: goto label_259cd8;
        case 0x259cdcu: goto label_259cdc;
        case 0x259ce0u: goto label_259ce0;
        case 0x259ce4u: goto label_259ce4;
        case 0x259ce8u: goto label_259ce8;
        case 0x259cecu: goto label_259cec;
        case 0x259cf0u: goto label_259cf0;
        case 0x259cf4u: goto label_259cf4;
        case 0x259cf8u: goto label_259cf8;
        case 0x259cfcu: goto label_259cfc;
        case 0x259d00u: goto label_259d00;
        case 0x259d04u: goto label_259d04;
        case 0x259d08u: goto label_259d08;
        case 0x259d0cu: goto label_259d0c;
        case 0x259d10u: goto label_259d10;
        case 0x259d14u: goto label_259d14;
        case 0x259d18u: goto label_259d18;
        case 0x259d1cu: goto label_259d1c;
        case 0x259d20u: goto label_259d20;
        case 0x259d24u: goto label_259d24;
        case 0x259d28u: goto label_259d28;
        case 0x259d2cu: goto label_259d2c;
        case 0x259d30u: goto label_259d30;
        case 0x259d34u: goto label_259d34;
        case 0x259d38u: goto label_259d38;
        case 0x259d3cu: goto label_259d3c;
        case 0x259d40u: goto label_259d40;
        case 0x259d44u: goto label_259d44;
        case 0x259d48u: goto label_259d48;
        case 0x259d4cu: goto label_259d4c;
        case 0x259d50u: goto label_259d50;
        case 0x259d54u: goto label_259d54;
        case 0x259d58u: goto label_259d58;
        case 0x259d5cu: goto label_259d5c;
        case 0x259d60u: goto label_259d60;
        case 0x259d64u: goto label_259d64;
        case 0x259d68u: goto label_259d68;
        case 0x259d6cu: goto label_259d6c;
        case 0x259d70u: goto label_259d70;
        case 0x259d74u: goto label_259d74;
        case 0x259d78u: goto label_259d78;
        case 0x259d7cu: goto label_259d7c;
        case 0x259d80u: goto label_259d80;
        case 0x259d84u: goto label_259d84;
        case 0x259d88u: goto label_259d88;
        case 0x259d8cu: goto label_259d8c;
        case 0x259d90u: goto label_259d90;
        case 0x259d94u: goto label_259d94;
        case 0x259d98u: goto label_259d98;
        case 0x259d9cu: goto label_259d9c;
        case 0x259da0u: goto label_259da0;
        case 0x259da4u: goto label_259da4;
        case 0x259da8u: goto label_259da8;
        case 0x259dacu: goto label_259dac;
        case 0x259db0u: goto label_259db0;
        case 0x259db4u: goto label_259db4;
        case 0x259db8u: goto label_259db8;
        case 0x259dbcu: goto label_259dbc;
        case 0x259dc0u: goto label_259dc0;
        case 0x259dc4u: goto label_259dc4;
        case 0x259dc8u: goto label_259dc8;
        case 0x259dccu: goto label_259dcc;
        case 0x259dd0u: goto label_259dd0;
        case 0x259dd4u: goto label_259dd4;
        case 0x259dd8u: goto label_259dd8;
        case 0x259ddcu: goto label_259ddc;
        case 0x259de0u: goto label_259de0;
        case 0x259de4u: goto label_259de4;
        case 0x259de8u: goto label_259de8;
        case 0x259decu: goto label_259dec;
        case 0x259df0u: goto label_259df0;
        case 0x259df4u: goto label_259df4;
        case 0x259df8u: goto label_259df8;
        case 0x259dfcu: goto label_259dfc;
        case 0x259e00u: goto label_259e00;
        case 0x259e04u: goto label_259e04;
        case 0x259e08u: goto label_259e08;
        case 0x259e0cu: goto label_259e0c;
        case 0x259e10u: goto label_259e10;
        case 0x259e14u: goto label_259e14;
        case 0x259e18u: goto label_259e18;
        case 0x259e1cu: goto label_259e1c;
        case 0x259e20u: goto label_259e20;
        case 0x259e24u: goto label_259e24;
        case 0x259e28u: goto label_259e28;
        case 0x259e2cu: goto label_259e2c;
        case 0x259e30u: goto label_259e30;
        case 0x259e34u: goto label_259e34;
        case 0x259e38u: goto label_259e38;
        case 0x259e3cu: goto label_259e3c;
        case 0x259e40u: goto label_259e40;
        case 0x259e44u: goto label_259e44;
        case 0x259e48u: goto label_259e48;
        case 0x259e4cu: goto label_259e4c;
        case 0x259e50u: goto label_259e50;
        case 0x259e54u: goto label_259e54;
        case 0x259e58u: goto label_259e58;
        case 0x259e5cu: goto label_259e5c;
        case 0x259e60u: goto label_259e60;
        case 0x259e64u: goto label_259e64;
        case 0x259e68u: goto label_259e68;
        case 0x259e6cu: goto label_259e6c;
        case 0x259e70u: goto label_259e70;
        case 0x259e74u: goto label_259e74;
        case 0x259e78u: goto label_259e78;
        case 0x259e7cu: goto label_259e7c;
        case 0x259e80u: goto label_259e80;
        case 0x259e84u: goto label_259e84;
        case 0x259e88u: goto label_259e88;
        case 0x259e8cu: goto label_259e8c;
        case 0x259e90u: goto label_259e90;
        case 0x259e94u: goto label_259e94;
        case 0x259e98u: goto label_259e98;
        case 0x259e9cu: goto label_259e9c;
        case 0x259ea0u: goto label_259ea0;
        case 0x259ea4u: goto label_259ea4;
        case 0x259ea8u: goto label_259ea8;
        case 0x259eacu: goto label_259eac;
        case 0x259eb0u: goto label_259eb0;
        case 0x259eb4u: goto label_259eb4;
        case 0x259eb8u: goto label_259eb8;
        case 0x259ebcu: goto label_259ebc;
        case 0x259ec0u: goto label_259ec0;
        case 0x259ec4u: goto label_259ec4;
        case 0x259ec8u: goto label_259ec8;
        case 0x259eccu: goto label_259ecc;
        case 0x259ed0u: goto label_259ed0;
        case 0x259ed4u: goto label_259ed4;
        case 0x259ed8u: goto label_259ed8;
        case 0x259edcu: goto label_259edc;
        case 0x259ee0u: goto label_259ee0;
        case 0x259ee4u: goto label_259ee4;
        case 0x259ee8u: goto label_259ee8;
        case 0x259eecu: goto label_259eec;
        case 0x259ef0u: goto label_259ef0;
        case 0x259ef4u: goto label_259ef4;
        case 0x259ef8u: goto label_259ef8;
        case 0x259efcu: goto label_259efc;
        case 0x259f00u: goto label_259f00;
        case 0x259f04u: goto label_259f04;
        case 0x259f08u: goto label_259f08;
        case 0x259f0cu: goto label_259f0c;
        case 0x259f10u: goto label_259f10;
        case 0x259f14u: goto label_259f14;
        case 0x259f18u: goto label_259f18;
        case 0x259f1cu: goto label_259f1c;
        case 0x259f20u: goto label_259f20;
        case 0x259f24u: goto label_259f24;
        case 0x259f28u: goto label_259f28;
        case 0x259f2cu: goto label_259f2c;
        case 0x259f30u: goto label_259f30;
        case 0x259f34u: goto label_259f34;
        case 0x259f38u: goto label_259f38;
        case 0x259f3cu: goto label_259f3c;
        case 0x259f40u: goto label_259f40;
        case 0x259f44u: goto label_259f44;
        case 0x259f48u: goto label_259f48;
        case 0x259f4cu: goto label_259f4c;
        case 0x259f50u: goto label_259f50;
        case 0x259f54u: goto label_259f54;
        case 0x259f58u: goto label_259f58;
        case 0x259f5cu: goto label_259f5c;
        case 0x259f60u: goto label_259f60;
        case 0x259f64u: goto label_259f64;
        case 0x259f68u: goto label_259f68;
        case 0x259f6cu: goto label_259f6c;
        case 0x259f70u: goto label_259f70;
        case 0x259f74u: goto label_259f74;
        case 0x259f78u: goto label_259f78;
        case 0x259f7cu: goto label_259f7c;
        case 0x259f80u: goto label_259f80;
        case 0x259f84u: goto label_259f84;
        case 0x259f88u: goto label_259f88;
        case 0x259f8cu: goto label_259f8c;
        case 0x259f90u: goto label_259f90;
        case 0x259f94u: goto label_259f94;
        case 0x259f98u: goto label_259f98;
        case 0x259f9cu: goto label_259f9c;
        case 0x259fa0u: goto label_259fa0;
        case 0x259fa4u: goto label_259fa4;
        case 0x259fa8u: goto label_259fa8;
        case 0x259facu: goto label_259fac;
        case 0x259fb0u: goto label_259fb0;
        case 0x259fb4u: goto label_259fb4;
        case 0x259fb8u: goto label_259fb8;
        case 0x259fbcu: goto label_259fbc;
        case 0x259fc0u: goto label_259fc0;
        case 0x259fc4u: goto label_259fc4;
        case 0x259fc8u: goto label_259fc8;
        case 0x259fccu: goto label_259fcc;
        case 0x259fd0u: goto label_259fd0;
        case 0x259fd4u: goto label_259fd4;
        case 0x259fd8u: goto label_259fd8;
        case 0x259fdcu: goto label_259fdc;
        case 0x259fe0u: goto label_259fe0;
        case 0x259fe4u: goto label_259fe4;
        case 0x259fe8u: goto label_259fe8;
        case 0x259fecu: goto label_259fec;
        case 0x259ff0u: goto label_259ff0;
        case 0x259ff4u: goto label_259ff4;
        case 0x259ff8u: goto label_259ff8;
        case 0x259ffcu: goto label_259ffc;
        case 0x25a000u: goto label_25a000;
        case 0x25a004u: goto label_25a004;
        case 0x25a008u: goto label_25a008;
        case 0x25a00cu: goto label_25a00c;
        case 0x25a010u: goto label_25a010;
        case 0x25a014u: goto label_25a014;
        case 0x25a018u: goto label_25a018;
        case 0x25a01cu: goto label_25a01c;
        case 0x25a020u: goto label_25a020;
        case 0x25a024u: goto label_25a024;
        case 0x25a028u: goto label_25a028;
        case 0x25a02cu: goto label_25a02c;
        case 0x25a030u: goto label_25a030;
        case 0x25a034u: goto label_25a034;
        case 0x25a038u: goto label_25a038;
        case 0x25a03cu: goto label_25a03c;
        case 0x25a040u: goto label_25a040;
        case 0x25a044u: goto label_25a044;
        case 0x25a048u: goto label_25a048;
        case 0x25a04cu: goto label_25a04c;
        case 0x25a050u: goto label_25a050;
        case 0x25a054u: goto label_25a054;
        case 0x25a058u: goto label_25a058;
        case 0x25a05cu: goto label_25a05c;
        case 0x25a060u: goto label_25a060;
        case 0x25a064u: goto label_25a064;
        case 0x25a068u: goto label_25a068;
        case 0x25a06cu: goto label_25a06c;
        case 0x25a070u: goto label_25a070;
        case 0x25a074u: goto label_25a074;
        case 0x25a078u: goto label_25a078;
        case 0x25a07cu: goto label_25a07c;
        case 0x25a080u: goto label_25a080;
        case 0x25a084u: goto label_25a084;
        case 0x25a088u: goto label_25a088;
        case 0x25a08cu: goto label_25a08c;
        case 0x25a090u: goto label_25a090;
        case 0x25a094u: goto label_25a094;
        case 0x25a098u: goto label_25a098;
        case 0x25a09cu: goto label_25a09c;
        case 0x25a0a0u: goto label_25a0a0;
        case 0x25a0a4u: goto label_25a0a4;
        case 0x25a0a8u: goto label_25a0a8;
        case 0x25a0acu: goto label_25a0ac;
        case 0x25a0b0u: goto label_25a0b0;
        case 0x25a0b4u: goto label_25a0b4;
        case 0x25a0b8u: goto label_25a0b8;
        case 0x25a0bcu: goto label_25a0bc;
        case 0x25a0c0u: goto label_25a0c0;
        case 0x25a0c4u: goto label_25a0c4;
        case 0x25a0c8u: goto label_25a0c8;
        case 0x25a0ccu: goto label_25a0cc;
        case 0x25a0d0u: goto label_25a0d0;
        case 0x25a0d4u: goto label_25a0d4;
        case 0x25a0d8u: goto label_25a0d8;
        case 0x25a0dcu: goto label_25a0dc;
        case 0x25a0e0u: goto label_25a0e0;
        case 0x25a0e4u: goto label_25a0e4;
        case 0x25a0e8u: goto label_25a0e8;
        case 0x25a0ecu: goto label_25a0ec;
        case 0x25a0f0u: goto label_25a0f0;
        case 0x25a0f4u: goto label_25a0f4;
        case 0x25a0f8u: goto label_25a0f8;
        case 0x25a0fcu: goto label_25a0fc;
        case 0x25a100u: goto label_25a100;
        case 0x25a104u: goto label_25a104;
        case 0x25a108u: goto label_25a108;
        case 0x25a10cu: goto label_25a10c;
        case 0x25a110u: goto label_25a110;
        case 0x25a114u: goto label_25a114;
        case 0x25a118u: goto label_25a118;
        case 0x25a11cu: goto label_25a11c;
        case 0x25a120u: goto label_25a120;
        case 0x25a124u: goto label_25a124;
        case 0x25a128u: goto label_25a128;
        case 0x25a12cu: goto label_25a12c;
        case 0x25a130u: goto label_25a130;
        case 0x25a134u: goto label_25a134;
        case 0x25a138u: goto label_25a138;
        case 0x25a13cu: goto label_25a13c;
        case 0x25a140u: goto label_25a140;
        case 0x25a144u: goto label_25a144;
        case 0x25a148u: goto label_25a148;
        case 0x25a14cu: goto label_25a14c;
        case 0x25a150u: goto label_25a150;
        case 0x25a154u: goto label_25a154;
        case 0x25a158u: goto label_25a158;
        case 0x25a15cu: goto label_25a15c;
        case 0x25a160u: goto label_25a160;
        case 0x25a164u: goto label_25a164;
        case 0x25a168u: goto label_25a168;
        case 0x25a16cu: goto label_25a16c;
        case 0x25a170u: goto label_25a170;
        case 0x25a174u: goto label_25a174;
        case 0x25a178u: goto label_25a178;
        case 0x25a17cu: goto label_25a17c;
        case 0x25a180u: goto label_25a180;
        case 0x25a184u: goto label_25a184;
        case 0x25a188u: goto label_25a188;
        case 0x25a18cu: goto label_25a18c;
        case 0x25a190u: goto label_25a190;
        case 0x25a194u: goto label_25a194;
        case 0x25a198u: goto label_25a198;
        case 0x25a19cu: goto label_25a19c;
        case 0x25a1a0u: goto label_25a1a0;
        case 0x25a1a4u: goto label_25a1a4;
        case 0x25a1a8u: goto label_25a1a8;
        case 0x25a1acu: goto label_25a1ac;
        case 0x25a1b0u: goto label_25a1b0;
        case 0x25a1b4u: goto label_25a1b4;
        case 0x25a1b8u: goto label_25a1b8;
        case 0x25a1bcu: goto label_25a1bc;
        case 0x25a1c0u: goto label_25a1c0;
        case 0x25a1c4u: goto label_25a1c4;
        case 0x25a1c8u: goto label_25a1c8;
        case 0x25a1ccu: goto label_25a1cc;
        case 0x25a1d0u: goto label_25a1d0;
        case 0x25a1d4u: goto label_25a1d4;
        case 0x25a1d8u: goto label_25a1d8;
        case 0x25a1dcu: goto label_25a1dc;
        case 0x25a1e0u: goto label_25a1e0;
        case 0x25a1e4u: goto label_25a1e4;
        case 0x25a1e8u: goto label_25a1e8;
        case 0x25a1ecu: goto label_25a1ec;
        case 0x25a1f0u: goto label_25a1f0;
        case 0x25a1f4u: goto label_25a1f4;
        case 0x25a1f8u: goto label_25a1f8;
        case 0x25a1fcu: goto label_25a1fc;
        case 0x25a200u: goto label_25a200;
        case 0x25a204u: goto label_25a204;
        case 0x25a208u: goto label_25a208;
        case 0x25a20cu: goto label_25a20c;
        case 0x25a210u: goto label_25a210;
        case 0x25a214u: goto label_25a214;
        case 0x25a218u: goto label_25a218;
        case 0x25a21cu: goto label_25a21c;
        case 0x25a220u: goto label_25a220;
        case 0x25a224u: goto label_25a224;
        case 0x25a228u: goto label_25a228;
        case 0x25a22cu: goto label_25a22c;
        case 0x25a230u: goto label_25a230;
        case 0x25a234u: goto label_25a234;
        case 0x25a238u: goto label_25a238;
        case 0x25a23cu: goto label_25a23c;
        case 0x25a240u: goto label_25a240;
        case 0x25a244u: goto label_25a244;
        case 0x25a248u: goto label_25a248;
        case 0x25a24cu: goto label_25a24c;
        case 0x25a250u: goto label_25a250;
        case 0x25a254u: goto label_25a254;
        case 0x25a258u: goto label_25a258;
        case 0x25a25cu: goto label_25a25c;
        case 0x25a260u: goto label_25a260;
        case 0x25a264u: goto label_25a264;
        case 0x25a268u: goto label_25a268;
        case 0x25a26cu: goto label_25a26c;
        case 0x25a270u: goto label_25a270;
        case 0x25a274u: goto label_25a274;
        case 0x25a278u: goto label_25a278;
        case 0x25a27cu: goto label_25a27c;
        case 0x25a280u: goto label_25a280;
        case 0x25a284u: goto label_25a284;
        case 0x25a288u: goto label_25a288;
        case 0x25a28cu: goto label_25a28c;
        case 0x25a290u: goto label_25a290;
        case 0x25a294u: goto label_25a294;
        case 0x25a298u: goto label_25a298;
        case 0x25a29cu: goto label_25a29c;
        case 0x25a2a0u: goto label_25a2a0;
        case 0x25a2a4u: goto label_25a2a4;
        case 0x25a2a8u: goto label_25a2a8;
        case 0x25a2acu: goto label_25a2ac;
        case 0x25a2b0u: goto label_25a2b0;
        case 0x25a2b4u: goto label_25a2b4;
        case 0x25a2b8u: goto label_25a2b8;
        case 0x25a2bcu: goto label_25a2bc;
        case 0x25a2c0u: goto label_25a2c0;
        case 0x25a2c4u: goto label_25a2c4;
        case 0x25a2c8u: goto label_25a2c8;
        case 0x25a2ccu: goto label_25a2cc;
        case 0x25a2d0u: goto label_25a2d0;
        case 0x25a2d4u: goto label_25a2d4;
        case 0x25a2d8u: goto label_25a2d8;
        case 0x25a2dcu: goto label_25a2dc;
        case 0x25a2e0u: goto label_25a2e0;
        case 0x25a2e4u: goto label_25a2e4;
        case 0x25a2e8u: goto label_25a2e8;
        case 0x25a2ecu: goto label_25a2ec;
        case 0x25a2f0u: goto label_25a2f0;
        case 0x25a2f4u: goto label_25a2f4;
        case 0x25a2f8u: goto label_25a2f8;
        case 0x25a2fcu: goto label_25a2fc;
        case 0x25a300u: goto label_25a300;
        case 0x25a304u: goto label_25a304;
        case 0x25a308u: goto label_25a308;
        case 0x25a30cu: goto label_25a30c;
        case 0x25a310u: goto label_25a310;
        case 0x25a314u: goto label_25a314;
        case 0x25a318u: goto label_25a318;
        case 0x25a31cu: goto label_25a31c;
        case 0x25a320u: goto label_25a320;
        case 0x25a324u: goto label_25a324;
        case 0x25a328u: goto label_25a328;
        case 0x25a32cu: goto label_25a32c;
        case 0x25a330u: goto label_25a330;
        case 0x25a334u: goto label_25a334;
        case 0x25a338u: goto label_25a338;
        case 0x25a33cu: goto label_25a33c;
        case 0x25a340u: goto label_25a340;
        case 0x25a344u: goto label_25a344;
        case 0x25a348u: goto label_25a348;
        case 0x25a34cu: goto label_25a34c;
        case 0x25a350u: goto label_25a350;
        case 0x25a354u: goto label_25a354;
        case 0x25a358u: goto label_25a358;
        case 0x25a35cu: goto label_25a35c;
        case 0x25a360u: goto label_25a360;
        case 0x25a364u: goto label_25a364;
        case 0x25a368u: goto label_25a368;
        case 0x25a36cu: goto label_25a36c;
        case 0x25a370u: goto label_25a370;
        case 0x25a374u: goto label_25a374;
        case 0x25a378u: goto label_25a378;
        case 0x25a37cu: goto label_25a37c;
        case 0x25a380u: goto label_25a380;
        case 0x25a384u: goto label_25a384;
        case 0x25a388u: goto label_25a388;
        case 0x25a38cu: goto label_25a38c;
        case 0x25a390u: goto label_25a390;
        case 0x25a394u: goto label_25a394;
        case 0x25a398u: goto label_25a398;
        case 0x25a39cu: goto label_25a39c;
        case 0x25a3a0u: goto label_25a3a0;
        case 0x25a3a4u: goto label_25a3a4;
        case 0x25a3a8u: goto label_25a3a8;
        case 0x25a3acu: goto label_25a3ac;
        case 0x25a3b0u: goto label_25a3b0;
        case 0x25a3b4u: goto label_25a3b4;
        case 0x25a3b8u: goto label_25a3b8;
        case 0x25a3bcu: goto label_25a3bc;
        case 0x25a3c0u: goto label_25a3c0;
        case 0x25a3c4u: goto label_25a3c4;
        case 0x25a3c8u: goto label_25a3c8;
        case 0x25a3ccu: goto label_25a3cc;
        case 0x25a3d0u: goto label_25a3d0;
        case 0x25a3d4u: goto label_25a3d4;
        case 0x25a3d8u: goto label_25a3d8;
        case 0x25a3dcu: goto label_25a3dc;
        case 0x25a3e0u: goto label_25a3e0;
        case 0x25a3e4u: goto label_25a3e4;
        case 0x25a3e8u: goto label_25a3e8;
        case 0x25a3ecu: goto label_25a3ec;
        case 0x25a3f0u: goto label_25a3f0;
        case 0x25a3f4u: goto label_25a3f4;
        case 0x25a3f8u: goto label_25a3f8;
        case 0x25a3fcu: goto label_25a3fc;
        case 0x25a400u: goto label_25a400;
        case 0x25a404u: goto label_25a404;
        case 0x25a408u: goto label_25a408;
        case 0x25a40cu: goto label_25a40c;
        case 0x25a410u: goto label_25a410;
        case 0x25a414u: goto label_25a414;
        case 0x25a418u: goto label_25a418;
        case 0x25a41cu: goto label_25a41c;
        case 0x25a420u: goto label_25a420;
        case 0x25a424u: goto label_25a424;
        case 0x25a428u: goto label_25a428;
        case 0x25a42cu: goto label_25a42c;
        case 0x25a430u: goto label_25a430;
        case 0x25a434u: goto label_25a434;
        case 0x25a438u: goto label_25a438;
        case 0x25a43cu: goto label_25a43c;
        case 0x25a440u: goto label_25a440;
        case 0x25a444u: goto label_25a444;
        case 0x25a448u: goto label_25a448;
        case 0x25a44cu: goto label_25a44c;
        case 0x25a450u: goto label_25a450;
        case 0x25a454u: goto label_25a454;
        case 0x25a458u: goto label_25a458;
        case 0x25a45cu: goto label_25a45c;
        case 0x25a460u: goto label_25a460;
        case 0x25a464u: goto label_25a464;
        case 0x25a468u: goto label_25a468;
        case 0x25a46cu: goto label_25a46c;
        case 0x25a470u: goto label_25a470;
        case 0x25a474u: goto label_25a474;
        case 0x25a478u: goto label_25a478;
        case 0x25a47cu: goto label_25a47c;
        case 0x25a480u: goto label_25a480;
        case 0x25a484u: goto label_25a484;
        case 0x25a488u: goto label_25a488;
        case 0x25a48cu: goto label_25a48c;
        case 0x25a490u: goto label_25a490;
        case 0x25a494u: goto label_25a494;
        case 0x25a498u: goto label_25a498;
        case 0x25a49cu: goto label_25a49c;
        case 0x25a4a0u: goto label_25a4a0;
        case 0x25a4a4u: goto label_25a4a4;
        case 0x25a4a8u: goto label_25a4a8;
        case 0x25a4acu: goto label_25a4ac;
        case 0x25a4b0u: goto label_25a4b0;
        case 0x25a4b4u: goto label_25a4b4;
        case 0x25a4b8u: goto label_25a4b8;
        case 0x25a4bcu: goto label_25a4bc;
        default: break;
    }

    ctx->pc = 0x257618u;

label_257618:
    // 0x257618: 0x0  nop
    ctx->pc = 0x257618u;
    // NOP
label_25761c:
    // 0x25761c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25761cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_257620:
    // 0x257620: 0x5040100  .word       0x05040100                   # INVALID     $t0, $a0, 0x100 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x257620u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x257620 raw=0x05040100");
label_257624:
    // 0x257624: 0x15141110  bne         $t0, $s4, . + 4 + (0x1110 << 2)
label_257628:
    if (ctx->pc == 0x257628u) {
        ctx->pc = 0x257628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257624u;
        // 0x257628: 0x7060302  .word       0x07060302                   # INVALID     $t8, $a2, 0x302 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x257628 raw=0x07060302");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25762Cu;
        goto label_25762c;
    }
    ctx->pc = 0x257624u;
    {
        const bool branch_taken_0x257624 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 20));
        ctx->pc = 0x257628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257624u;
        // 0x257628: 0x7060302  .word       0x07060302                   # INVALID     $t8, $a2, 0x302 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x257628 raw=0x07060302");
        ctx->in_delay_slot = false;
        if (branch_taken_0x257624) {
            ctx->pc = 0x25BA68u;
            return;
        }
    }
    ctx->pc = 0x25762Cu;
label_25762c:
    // 0x25762c: 0x17161312  bne         $t8, $s6, . + 4 + (0x1312 << 2)
label_257630:
    if (ctx->pc == 0x257630u) {
        ctx->pc = 0x257630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25762Cu;
        // 0x257630: 0xd0c0908  jal         func_4302420 (Delay Slot)
        // JAL 0x4302420 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x257634u;
        goto label_257634;
    }
    ctx->pc = 0x25762Cu;
    {
        const bool branch_taken_0x25762c = (GPR_U64(ctx, 24) != GPR_U64(ctx, 22));
        ctx->pc = 0x257630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25762Cu;
        // 0x257630: 0xd0c0908  jal         func_4302420 (Delay Slot)
        // JAL 0x4302420 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25762c) {
            ctx->pc = 0x25C278u;
            return;
        }
    }
    ctx->pc = 0x257634u;
label_257634:
    // 0x257634: 0x1d1c1918  .word       0x1D1C1918                   # bgtz        $t0, . + 4 + (0x1918 << 2) # 001C0000 <InstrIdType: CPU_NORMAL>
label_257638:
    if (ctx->pc == 0x257638u) {
        ctx->pc = 0x257638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257634u;
        // 0x257638: 0xf0e0b0a  jal         func_C382C28 (Delay Slot)
        // JAL 0xC382C28 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25763Cu;
        goto label_25763c;
    }
    ctx->pc = 0x257634u;
    {
        const bool branch_taken_0x257634 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x257638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257634u;
        // 0x257638: 0xf0e0b0a  jal         func_C382C28 (Delay Slot)
        // JAL 0xC382C28 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x257634) {
            ctx->pc = 0x25DA98u;
            return;
        }
    }
    ctx->pc = 0x25763Cu;
label_25763c:
    // 0x25763c: 0x1f1e1b1a  .word       0x1F1E1B1A                   # bgtz        $t8, . + 4 + (0x1B1A << 2) # 001E0000 <InstrIdType: CPU_NORMAL>
label_257640:
    if (ctx->pc == 0x257640u) {
        ctx->pc = 0x257644u;
        goto label_257644;
    }
    ctx->pc = 0x25763Cu;
    {
        const bool branch_taken_0x25763c = (GPR_S64(ctx, 24) > 0);
        if (branch_taken_0x25763c) {
            ctx->pc = 0x25E2A8u;
            return;
        }
    }
    ctx->pc = 0x257644u;
label_257644:
    // 0x257644: 0x0  nop
    ctx->pc = 0x257644u;
    // NOP
label_257648:
    // 0x257648: 0x8  jr          $zero
label_25764c:
    if (ctx->pc == 0x25764Cu) {
        ctx->pc = 0x257650u;
        goto label_257650;
    }
    ctx->pc = 0x257648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257648u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x257650u;
label_257650:
    // 0x257650: 0x0  nop
    ctx->pc = 0x257650u;
    // NOP
label_257654:
    // 0x257654: 0x8  jr          $zero
label_257658:
    if (ctx->pc == 0x257658u) {
        ctx->pc = 0x257658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257654u;
        // 0x257658: 0x8  jr          $zero (Delay Slot)
        // JR $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25765Cu;
        goto label_25765c;
    }
    ctx->pc = 0x257654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x257658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257654u;
        // 0x257658: 0x8  jr          $zero (Delay Slot)
        // JR $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257654u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25765Cu;
label_25765c:
    // 0x25765c: 0x8  jr          $zero
label_257660:
    if (ctx->pc == 0x257660u) {
        ctx->pc = 0x257660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25765Cu;
        // 0x257660: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x257664u;
        goto label_257664;
    }
    ctx->pc = 0x25765Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x257660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25765Cu;
        // 0x257660: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25765Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x257664u;
label_257664:
    // 0x257664: 0x0  nop
    ctx->pc = 0x257664u;
    // NOP
label_257668:
    // 0x257668: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x257668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25766c:
    // 0x25766c: 0x0  nop
    ctx->pc = 0x25766cu;
    // NOP
label_257670:
    // 0x257670: 0x10  mfhi        $zero
    ctx->pc = 0x257670u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_257674:
    // 0x257674: 0x8  jr          $zero
label_257678:
    if (ctx->pc == 0x257678u) {
        ctx->pc = 0x257678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257674u;
        // 0x257678: 0x18  mult        $zero, $zero, $zero (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25767Cu;
        goto label_25767c;
    }
    ctx->pc = 0x257674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x257678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257674u;
        // 0x257678: 0x18  mult        $zero, $zero, $zero (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257674u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25767Cu;
label_25767c:
    // 0x25767c: 0x8  jr          $zero
label_257680:
    if (ctx->pc == 0x257680u) {
        ctx->pc = 0x257684u;
        goto label_257684;
    }
    ctx->pc = 0x25767Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25767Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x257684u;
label_257684:
    // 0x257684: 0x10  mfhi        $zero
    ctx->pc = 0x257684u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_257688:
    // 0x257688: 0x8  jr          $zero
label_25768c:
    if (ctx->pc == 0x25768Cu) {
        ctx->pc = 0x25768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257688u;
        // 0x25768c: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x257690u;
        goto label_257690;
    }
    ctx->pc = 0x257688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257688u;
        // 0x25768c: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257688u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x257690u;
label_257690:
    // 0x257690: 0x0  nop
    ctx->pc = 0x257690u;
    // NOP
label_257694:
    // 0x257694: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x257694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_257698:
    // 0x257698: 0x8  jr          $zero
label_25769c:
    if (ctx->pc == 0x25769Cu) {
        ctx->pc = 0x25769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257698u;
        // 0x25769c: 0x18  mult        $zero, $zero, $zero (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2576A0u;
        goto label_2576a0;
    }
    ctx->pc = 0x257698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257698u;
        // 0x25769c: 0x18  mult        $zero, $zero, $zero (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257698u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2576A0u;
label_2576a0:
    // 0x2576a0: 0x10  mfhi        $zero
    ctx->pc = 0x2576a0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2576a4:
    // 0x2576a4: 0x10  mfhi        $zero
    ctx->pc = 0x2576a4u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2576a8:
    // 0x2576a8: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x2576a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2576ac:
    // 0x2576ac: 0x10  mfhi        $zero
    ctx->pc = 0x2576acu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2576b0:
    // 0x2576b0: 0x10  mfhi        $zero
    ctx->pc = 0x2576b0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2576b4:
    // 0x2576b4: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x2576b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2576b8:
    // 0x2576b8: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x2576b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2576bc:
    // 0x2576bc: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x2576bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2576c0:
    // 0x2576c0: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x2576c0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2576c4:
    // 0x2576c4: 0x0  nop
    ctx->pc = 0x2576c4u;
    // NOP
label_2576c8:
    // 0x2576c8: 0x28  mfsa        $zero
    ctx->pc = 0x2576c8u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_2576cc:
    // 0x2576cc: 0x0  nop
    ctx->pc = 0x2576ccu;
    // NOP
label_2576d0:
    // 0x2576d0: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x2576d0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2576d4:
    // 0x2576d4: 0x8  jr          $zero
label_2576d8:
    if (ctx->pc == 0x2576D8u) {
        ctx->pc = 0x2576D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576D4u;
        // 0x2576d8: 0x28  mfsa        $zero (Delay Slot)
        SET_GPR_U32(ctx, 0, ctx->sa);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2576DCu;
        goto label_2576dc;
    }
    ctx->pc = 0x2576D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2576D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576D4u;
        // 0x2576d8: 0x28  mfsa        $zero (Delay Slot)
        SET_GPR_U32(ctx, 0, ctx->sa);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2576D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2576DCu;
label_2576dc:
    // 0x2576dc: 0x8  jr          $zero
label_2576e0:
    if (ctx->pc == 0x2576E0u) {
        ctx->pc = 0x2576E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576DCu;
        // 0x2576e0: 0x30  tge         $zero, $zero, 0 (Delay Slot)
        if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2576E4u;
        goto label_2576e4;
    }
    ctx->pc = 0x2576DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2576E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576DCu;
        // 0x2576e0: 0x30  tge         $zero, $zero, 0 (Delay Slot)
        if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2576DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2576E4u;
label_2576e4:
    // 0x2576e4: 0x0  nop
    ctx->pc = 0x2576e4u;
    // NOP
label_2576e8:
    // 0x2576e8: 0x38  dsll        $zero, $zero, 0
    ctx->pc = 0x2576e8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 0);
label_2576ec:
    // 0x2576ec: 0x0  nop
    ctx->pc = 0x2576ecu;
    // NOP
label_2576f0:
    // 0x2576f0: 0x30  tge         $zero, $zero, 0
    ctx->pc = 0x2576f0u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_2576f4:
    // 0x2576f4: 0x8  jr          $zero
label_2576f8:
    if (ctx->pc == 0x2576F8u) {
        ctx->pc = 0x2576F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576F4u;
        // 0x2576f8: 0x38  dsll        $zero, $zero, 0 (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2576FCu;
        goto label_2576fc;
    }
    ctx->pc = 0x2576F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2576F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576F4u;
        // 0x2576f8: 0x38  dsll        $zero, $zero, 0 (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2576F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2576FCu;
label_2576fc:
    // 0x2576fc: 0x8  jr          $zero
label_257700:
    if (ctx->pc == 0x257700u) {
        ctx->pc = 0x257700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576FCu;
        // 0x257700: 0x20  add         $zero, $zero, $zero (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x257704u;
        goto label_257704;
    }
    ctx->pc = 0x2576FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x257700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576FCu;
        // 0x257700: 0x20  add         $zero, $zero, $zero (Delay Slot)
        {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2576FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x257704u;
label_257704:
    // 0x257704: 0x10  mfhi        $zero
    ctx->pc = 0x257704u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_257708:
    // 0x257708: 0x28  mfsa        $zero
    ctx->pc = 0x257708u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25770c:
    // 0x25770c: 0x10  mfhi        $zero
    ctx->pc = 0x25770cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_257710:
    // 0x257710: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x257710u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_257714:
    // 0x257714: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x257714u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_257718:
    // 0x257718: 0x28  mfsa        $zero
    ctx->pc = 0x257718u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25771c:
    // 0x25771c: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x25771cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_257720:
    // 0x257720: 0x30  tge         $zero, $zero, 0
    ctx->pc = 0x257720u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_257724:
    // 0x257724: 0x10  mfhi        $zero
    ctx->pc = 0x257724u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_257728:
    // 0x257728: 0x38  dsll        $zero, $zero, 0
    ctx->pc = 0x257728u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 0);
label_25772c:
    // 0x25772c: 0x10  mfhi        $zero
    ctx->pc = 0x25772cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_257730:
    // 0x257730: 0x30  tge         $zero, $zero, 0
    ctx->pc = 0x257730u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_257734:
    // 0x257734: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x257734u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_257738:
    // 0x257738: 0x38  dsll        $zero, $zero, 0
    ctx->pc = 0x257738u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 0);
label_25773c:
    // 0x25773c: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x25773cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_257740:
    // 0x257740: 0x49497350  .word       0x49497350                   # INVALID     $t2, $t1, 0x7350 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x257740u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x257740 raw=0x49497350");
label_257744:
    // 0x257744: 0x6362696c  daddi       $v0, $k1, 0x696C
    ctx->pc = 0x257744u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26988; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_257748:
    // 0x257748: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x257748u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_25774c:
    // 0x25774c: 0x30303532  andi        $s0, $at, 0x3532
    ctx->pc = 0x25774cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)13618);
label_257750:
    // 0x257750: 0x0  nop
    ctx->pc = 0x257750u;
    // NOP
label_257754:
    // 0x257754: 0x0  nop
    ctx->pc = 0x257754u;
    // NOP
label_257758:
    // 0x257758: 0x0  nop
    ctx->pc = 0x257758u;
    // NOP
label_25775c:
    // 0x25775c: 0x0  nop
    ctx->pc = 0x25775cu;
    // NOP
label_257760:
    // 0x257760: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x257760u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_257764:
    // 0x257764: 0x0  nop
    ctx->pc = 0x257764u;
    // NOP
label_257768:
    // 0x257768: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x257768u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25776c:
    // 0x25776c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25776cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_257770:
    // 0x257770: 0x0  nop
    ctx->pc = 0x257770u;
    // NOP
label_257774:
    // 0x257774: 0x0  nop
    ctx->pc = 0x257774u;
    // NOP
label_257778:
    // 0x257778: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x257778u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25777c:
    // 0x25777c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25777cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_257780:
    // 0x257780: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x257780u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_257784:
    // 0x257784: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x257784u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_257788:
    // 0x257788: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x257788u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25778c:
    // 0x25778c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25778cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_257790:
    // 0x257790: 0x0  nop
    ctx->pc = 0x257790u;
    // NOP
label_257794:
    // 0x257794: 0x0  nop
    ctx->pc = 0x257794u;
    // NOP
label_257798:
    // 0x257798: 0x0  nop
    ctx->pc = 0x257798u;
    // NOP
label_25779c:
    // 0x25779c: 0x0  nop
    ctx->pc = 0x25779cu;
    // NOP
label_2577a0:
    // 0x2577a0: 0x0  nop
    ctx->pc = 0x2577a0u;
    // NOP
label_2577a4:
    // 0x2577a4: 0x0  nop
    ctx->pc = 0x2577a4u;
    // NOP
label_2577a8:
    // 0x2577a8: 0x0  nop
    ctx->pc = 0x2577a8u;
    // NOP
label_2577ac:
    // 0x2577ac: 0x0  nop
    ctx->pc = 0x2577acu;
    // NOP
label_2577b0:
    // 0x2577b0: 0x0  nop
    ctx->pc = 0x2577b0u;
    // NOP
label_2577b4:
    // 0x2577b4: 0x0  nop
    ctx->pc = 0x2577b4u;
    // NOP
label_2577b8:
    // 0x2577b8: 0x0  nop
    ctx->pc = 0x2577b8u;
    // NOP
label_2577bc:
    // 0x2577bc: 0x0  nop
    ctx->pc = 0x2577bcu;
    // NOP
label_2577c0:
    // 0x2577c0: 0x0  nop
    ctx->pc = 0x2577c0u;
    // NOP
label_2577c4:
    // 0x2577c4: 0x0  nop
    ctx->pc = 0x2577c4u;
    // NOP
label_2577c8:
    // 0x2577c8: 0x0  nop
    ctx->pc = 0x2577c8u;
    // NOP
label_2577cc:
    // 0x2577cc: 0x0  nop
    ctx->pc = 0x2577ccu;
    // NOP
label_2577d0:
    // 0x2577d0: 0x0  nop
    ctx->pc = 0x2577d0u;
    // NOP
label_2577d4:
    // 0x2577d4: 0x0  nop
    ctx->pc = 0x2577d4u;
    // NOP
label_2577d8:
    // 0x2577d8: 0x0  nop
    ctx->pc = 0x2577d8u;
    // NOP
label_2577dc:
    // 0x2577dc: 0x0  nop
    ctx->pc = 0x2577dcu;
    // NOP
label_2577e0:
    // 0x2577e0: 0x0  nop
    ctx->pc = 0x2577e0u;
    // NOP
label_2577e4:
    // 0x2577e4: 0x0  nop
    ctx->pc = 0x2577e4u;
    // NOP
label_2577e8:
    // 0x2577e8: 0x0  nop
    ctx->pc = 0x2577e8u;
    // NOP
label_2577ec:
    // 0x2577ec: 0x0  nop
    ctx->pc = 0x2577ecu;
    // NOP
label_2577f0:
    // 0x2577f0: 0x0  nop
    ctx->pc = 0x2577f0u;
    // NOP
label_2577f4:
    // 0x2577f4: 0x0  nop
    ctx->pc = 0x2577f4u;
    // NOP
label_2577f8:
    // 0x2577f8: 0x0  nop
    ctx->pc = 0x2577f8u;
    // NOP
label_2577fc:
    // 0x2577fc: 0x0  nop
    ctx->pc = 0x2577fcu;
    // NOP
label_257800:
    // 0x257800: 0x0  nop
    ctx->pc = 0x257800u;
    // NOP
label_257804:
    // 0x257804: 0x0  nop
    ctx->pc = 0x257804u;
    // NOP
label_257808:
    // 0x257808: 0x0  nop
    ctx->pc = 0x257808u;
    // NOP
label_25780c:
    // 0x25780c: 0x0  nop
    ctx->pc = 0x25780cu;
    // NOP
label_257810:
    // 0x257810: 0x0  nop
    ctx->pc = 0x257810u;
    // NOP
label_257814:
    // 0x257814: 0x0  nop
    ctx->pc = 0x257814u;
    // NOP
label_257818:
    // 0x257818: 0x0  nop
    ctx->pc = 0x257818u;
    // NOP
label_25781c:
    // 0x25781c: 0x0  nop
    ctx->pc = 0x25781cu;
    // NOP
label_257820:
    // 0x257820: 0x0  nop
    ctx->pc = 0x257820u;
    // NOP
label_257824:
    // 0x257824: 0x0  nop
    ctx->pc = 0x257824u;
    // NOP
label_257828:
    // 0x257828: 0x0  nop
    ctx->pc = 0x257828u;
    // NOP
label_25782c:
    // 0x25782c: 0x0  nop
    ctx->pc = 0x25782cu;
    // NOP
label_257830:
    // 0x257830: 0x0  nop
    ctx->pc = 0x257830u;
    // NOP
label_257834:
    // 0x257834: 0x0  nop
    ctx->pc = 0x257834u;
    // NOP
label_257838:
    // 0x257838: 0x0  nop
    ctx->pc = 0x257838u;
    // NOP
label_25783c:
    // 0x25783c: 0x0  nop
    ctx->pc = 0x25783cu;
    // NOP
label_257840:
    // 0x257840: 0x0  nop
    ctx->pc = 0x257840u;
    // NOP
label_257844:
    // 0x257844: 0x0  nop
    ctx->pc = 0x257844u;
    // NOP
label_257848:
    // 0x257848: 0x0  nop
    ctx->pc = 0x257848u;
    // NOP
label_25784c:
    // 0x25784c: 0x0  nop
    ctx->pc = 0x25784cu;
    // NOP
label_257850:
    // 0x257850: 0x0  nop
    ctx->pc = 0x257850u;
    // NOP
label_257854:
    // 0x257854: 0x0  nop
    ctx->pc = 0x257854u;
    // NOP
label_257858:
    // 0x257858: 0x0  nop
    ctx->pc = 0x257858u;
    // NOP
label_25785c:
    // 0x25785c: 0x0  nop
    ctx->pc = 0x25785cu;
    // NOP
label_257860:
    // 0x257860: 0x0  nop
    ctx->pc = 0x257860u;
    // NOP
label_257864:
    // 0x257864: 0x0  nop
    ctx->pc = 0x257864u;
    // NOP
label_257868:
    // 0x257868: 0x0  nop
    ctx->pc = 0x257868u;
    // NOP
label_25786c:
    // 0x25786c: 0x0  nop
    ctx->pc = 0x25786cu;
    // NOP
label_257870:
    // 0x257870: 0x0  nop
    ctx->pc = 0x257870u;
    // NOP
label_257874:
    // 0x257874: 0x0  nop
    ctx->pc = 0x257874u;
    // NOP
label_257878:
    // 0x257878: 0x0  nop
    ctx->pc = 0x257878u;
    // NOP
label_25787c:
    // 0x25787c: 0x0  nop
    ctx->pc = 0x25787cu;
    // NOP
label_257880:
    // 0x257880: 0x0  nop
    ctx->pc = 0x257880u;
    // NOP
label_257884:
    // 0x257884: 0x0  nop
    ctx->pc = 0x257884u;
    // NOP
label_257888:
    // 0x257888: 0x0  nop
    ctx->pc = 0x257888u;
    // NOP
label_25788c:
    // 0x25788c: 0x0  nop
    ctx->pc = 0x25788cu;
    // NOP
label_257890:
    // 0x257890: 0x0  nop
    ctx->pc = 0x257890u;
    // NOP
label_257894:
    // 0x257894: 0x0  nop
    ctx->pc = 0x257894u;
    // NOP
label_257898:
    // 0x257898: 0x0  nop
    ctx->pc = 0x257898u;
    // NOP
label_25789c:
    // 0x25789c: 0x0  nop
    ctx->pc = 0x25789cu;
    // NOP
label_2578a0:
    // 0x2578a0: 0x0  nop
    ctx->pc = 0x2578a0u;
    // NOP
label_2578a4:
    // 0x2578a4: 0x0  nop
    ctx->pc = 0x2578a4u;
    // NOP
label_2578a8:
    // 0x2578a8: 0x0  nop
    ctx->pc = 0x2578a8u;
    // NOP
label_2578ac:
    // 0x2578ac: 0x0  nop
    ctx->pc = 0x2578acu;
    // NOP
label_2578b0:
    // 0x2578b0: 0x0  nop
    ctx->pc = 0x2578b0u;
    // NOP
label_2578b4:
    // 0x2578b4: 0x0  nop
    ctx->pc = 0x2578b4u;
    // NOP
label_2578b8:
    // 0x2578b8: 0x0  nop
    ctx->pc = 0x2578b8u;
    // NOP
label_2578bc:
    // 0x2578bc: 0x0  nop
    ctx->pc = 0x2578bcu;
    // NOP
label_2578c0:
    // 0x2578c0: 0x0  nop
    ctx->pc = 0x2578c0u;
    // NOP
label_2578c4:
    // 0x2578c4: 0x0  nop
    ctx->pc = 0x2578c4u;
    // NOP
label_2578c8:
    // 0x2578c8: 0x0  nop
    ctx->pc = 0x2578c8u;
    // NOP
label_2578cc:
    // 0x2578cc: 0x0  nop
    ctx->pc = 0x2578ccu;
    // NOP
label_2578d0:
    // 0x2578d0: 0x0  nop
    ctx->pc = 0x2578d0u;
    // NOP
label_2578d4:
    // 0x2578d4: 0x0  nop
    ctx->pc = 0x2578d4u;
    // NOP
label_2578d8:
    // 0x2578d8: 0x0  nop
    ctx->pc = 0x2578d8u;
    // NOP
label_2578dc:
    // 0x2578dc: 0x0  nop
    ctx->pc = 0x2578dcu;
    // NOP
label_2578e0:
    // 0x2578e0: 0x0  nop
    ctx->pc = 0x2578e0u;
    // NOP
label_2578e4:
    // 0x2578e4: 0x0  nop
    ctx->pc = 0x2578e4u;
    // NOP
label_2578e8:
    // 0x2578e8: 0x0  nop
    ctx->pc = 0x2578e8u;
    // NOP
label_2578ec:
    // 0x2578ec: 0x0  nop
    ctx->pc = 0x2578ecu;
    // NOP
label_2578f0:
    // 0x2578f0: 0x0  nop
    ctx->pc = 0x2578f0u;
    // NOP
label_2578f4:
    // 0x2578f4: 0x0  nop
    ctx->pc = 0x2578f4u;
    // NOP
label_2578f8:
    // 0x2578f8: 0x0  nop
    ctx->pc = 0x2578f8u;
    // NOP
label_2578fc:
    // 0x2578fc: 0x0  nop
    ctx->pc = 0x2578fcu;
    // NOP
label_257900:
    // 0x257900: 0x0  nop
    ctx->pc = 0x257900u;
    // NOP
label_257904:
    // 0x257904: 0x0  nop
    ctx->pc = 0x257904u;
    // NOP
label_257908:
    // 0x257908: 0x0  nop
    ctx->pc = 0x257908u;
    // NOP
label_25790c:
    // 0x25790c: 0x0  nop
    ctx->pc = 0x25790cu;
    // NOP
label_257910:
    // 0x257910: 0x0  nop
    ctx->pc = 0x257910u;
    // NOP
label_257914:
    // 0x257914: 0x0  nop
    ctx->pc = 0x257914u;
    // NOP
label_257918:
    // 0x257918: 0x0  nop
    ctx->pc = 0x257918u;
    // NOP
label_25791c:
    // 0x25791c: 0x0  nop
    ctx->pc = 0x25791cu;
    // NOP
label_257920:
    // 0x257920: 0x0  nop
    ctx->pc = 0x257920u;
    // NOP
label_257924:
    // 0x257924: 0x0  nop
    ctx->pc = 0x257924u;
    // NOP
label_257928:
    // 0x257928: 0x0  nop
    ctx->pc = 0x257928u;
    // NOP
label_25792c:
    // 0x25792c: 0x0  nop
    ctx->pc = 0x25792cu;
    // NOP
label_257930:
    // 0x257930: 0x0  nop
    ctx->pc = 0x257930u;
    // NOP
label_257934:
    // 0x257934: 0x0  nop
    ctx->pc = 0x257934u;
    // NOP
label_257938:
    // 0x257938: 0x0  nop
    ctx->pc = 0x257938u;
    // NOP
label_25793c:
    // 0x25793c: 0x0  nop
    ctx->pc = 0x25793cu;
    // NOP
label_257940:
    // 0x257940: 0x0  nop
    ctx->pc = 0x257940u;
    // NOP
label_257944:
    // 0x257944: 0x0  nop
    ctx->pc = 0x257944u;
    // NOP
label_257948:
    // 0x257948: 0x0  nop
    ctx->pc = 0x257948u;
    // NOP
label_25794c:
    // 0x25794c: 0x0  nop
    ctx->pc = 0x25794cu;
    // NOP
label_257950:
    // 0x257950: 0x0  nop
    ctx->pc = 0x257950u;
    // NOP
label_257954:
    // 0x257954: 0x0  nop
    ctx->pc = 0x257954u;
    // NOP
label_257958:
    // 0x257958: 0x0  nop
    ctx->pc = 0x257958u;
    // NOP
label_25795c:
    // 0x25795c: 0x0  nop
    ctx->pc = 0x25795cu;
    // NOP
label_257960:
    // 0x257960: 0x0  nop
    ctx->pc = 0x257960u;
    // NOP
label_257964:
    // 0x257964: 0x0  nop
    ctx->pc = 0x257964u;
    // NOP
label_257968:
    // 0x257968: 0x0  nop
    ctx->pc = 0x257968u;
    // NOP
label_25796c:
    // 0x25796c: 0x0  nop
    ctx->pc = 0x25796cu;
    // NOP
label_257970:
    // 0x257970: 0x0  nop
    ctx->pc = 0x257970u;
    // NOP
label_257974:
    // 0x257974: 0x0  nop
    ctx->pc = 0x257974u;
    // NOP
label_257978:
    // 0x257978: 0x0  nop
    ctx->pc = 0x257978u;
    // NOP
label_25797c:
    // 0x25797c: 0x0  nop
    ctx->pc = 0x25797cu;
    // NOP
label_257980:
    // 0x257980: 0x0  nop
    ctx->pc = 0x257980u;
    // NOP
label_257984:
    // 0x257984: 0x0  nop
    ctx->pc = 0x257984u;
    // NOP
label_257988:
    // 0x257988: 0x0  nop
    ctx->pc = 0x257988u;
    // NOP
label_25798c:
    // 0x25798c: 0x0  nop
    ctx->pc = 0x25798cu;
    // NOP
label_257990:
    // 0x257990: 0x0  nop
    ctx->pc = 0x257990u;
    // NOP
label_257994:
    // 0x257994: 0x0  nop
    ctx->pc = 0x257994u;
    // NOP
label_257998:
    // 0x257998: 0x0  nop
    ctx->pc = 0x257998u;
    // NOP
label_25799c:
    // 0x25799c: 0x0  nop
    ctx->pc = 0x25799cu;
    // NOP
label_2579a0:
    // 0x2579a0: 0x0  nop
    ctx->pc = 0x2579a0u;
    // NOP
label_2579a4:
    // 0x2579a4: 0x0  nop
    ctx->pc = 0x2579a4u;
    // NOP
label_2579a8:
    // 0x2579a8: 0x0  nop
    ctx->pc = 0x2579a8u;
    // NOP
label_2579ac:
    // 0x2579ac: 0x0  nop
    ctx->pc = 0x2579acu;
    // NOP
label_2579b0:
    // 0x2579b0: 0x0  nop
    ctx->pc = 0x2579b0u;
    // NOP
label_2579b4:
    // 0x2579b4: 0x0  nop
    ctx->pc = 0x2579b4u;
    // NOP
label_2579b8:
    // 0x2579b8: 0x0  nop
    ctx->pc = 0x2579b8u;
    // NOP
label_2579bc:
    // 0x2579bc: 0x0  nop
    ctx->pc = 0x2579bcu;
    // NOP
label_2579c0:
    // 0x2579c0: 0x0  nop
    ctx->pc = 0x2579c0u;
    // NOP
label_2579c4:
    // 0x2579c4: 0x0  nop
    ctx->pc = 0x2579c4u;
    // NOP
label_2579c8:
    // 0x2579c8: 0x0  nop
    ctx->pc = 0x2579c8u;
    // NOP
label_2579cc:
    // 0x2579cc: 0x0  nop
    ctx->pc = 0x2579ccu;
    // NOP
label_2579d0:
    // 0x2579d0: 0x0  nop
    ctx->pc = 0x2579d0u;
    // NOP
label_2579d4:
    // 0x2579d4: 0x0  nop
    ctx->pc = 0x2579d4u;
    // NOP
label_2579d8:
    // 0x2579d8: 0x0  nop
    ctx->pc = 0x2579d8u;
    // NOP
label_2579dc:
    // 0x2579dc: 0x0  nop
    ctx->pc = 0x2579dcu;
    // NOP
label_2579e0:
    // 0x2579e0: 0x0  nop
    ctx->pc = 0x2579e0u;
    // NOP
label_2579e4:
    // 0x2579e4: 0x0  nop
    ctx->pc = 0x2579e4u;
    // NOP
label_2579e8:
    // 0x2579e8: 0x0  nop
    ctx->pc = 0x2579e8u;
    // NOP
label_2579ec:
    // 0x2579ec: 0x0  nop
    ctx->pc = 0x2579ecu;
    // NOP
label_2579f0:
    // 0x2579f0: 0x0  nop
    ctx->pc = 0x2579f0u;
    // NOP
label_2579f4:
    // 0x2579f4: 0x0  nop
    ctx->pc = 0x2579f4u;
    // NOP
label_2579f8:
    // 0x2579f8: 0x0  nop
    ctx->pc = 0x2579f8u;
    // NOP
label_2579fc:
    // 0x2579fc: 0x0  nop
    ctx->pc = 0x2579fcu;
    // NOP
label_257a00:
    // 0x257a00: 0x0  nop
    ctx->pc = 0x257a00u;
    // NOP
label_257a04:
    // 0x257a04: 0x0  nop
    ctx->pc = 0x257a04u;
    // NOP
label_257a08:
    // 0x257a08: 0x0  nop
    ctx->pc = 0x257a08u;
    // NOP
label_257a0c:
    // 0x257a0c: 0x0  nop
    ctx->pc = 0x257a0cu;
    // NOP
label_257a10:
    // 0x257a10: 0x0  nop
    ctx->pc = 0x257a10u;
    // NOP
label_257a14:
    // 0x257a14: 0x0  nop
    ctx->pc = 0x257a14u;
    // NOP
label_257a18:
    // 0x257a18: 0x0  nop
    ctx->pc = 0x257a18u;
    // NOP
label_257a1c:
    // 0x257a1c: 0x0  nop
    ctx->pc = 0x257a1cu;
    // NOP
label_257a20:
    // 0x257a20: 0x0  nop
    ctx->pc = 0x257a20u;
    // NOP
label_257a24:
    // 0x257a24: 0x0  nop
    ctx->pc = 0x257a24u;
    // NOP
label_257a28:
    // 0x257a28: 0x0  nop
    ctx->pc = 0x257a28u;
    // NOP
label_257a2c:
    // 0x257a2c: 0x0  nop
    ctx->pc = 0x257a2cu;
    // NOP
label_257a30:
    // 0x257a30: 0x0  nop
    ctx->pc = 0x257a30u;
    // NOP
label_257a34:
    // 0x257a34: 0x0  nop
    ctx->pc = 0x257a34u;
    // NOP
label_257a38:
    // 0x257a38: 0x0  nop
    ctx->pc = 0x257a38u;
    // NOP
label_257a3c:
    // 0x257a3c: 0x0  nop
    ctx->pc = 0x257a3cu;
    // NOP
label_257a40:
    // 0x257a40: 0x0  nop
    ctx->pc = 0x257a40u;
    // NOP
label_257a44:
    // 0x257a44: 0x0  nop
    ctx->pc = 0x257a44u;
    // NOP
label_257a48:
    // 0x257a48: 0x0  nop
    ctx->pc = 0x257a48u;
    // NOP
label_257a4c:
    // 0x257a4c: 0x0  nop
    ctx->pc = 0x257a4cu;
    // NOP
label_257a50:
    // 0x257a50: 0x0  nop
    ctx->pc = 0x257a50u;
    // NOP
label_257a54:
    // 0x257a54: 0x0  nop
    ctx->pc = 0x257a54u;
    // NOP
label_257a58:
    // 0x257a58: 0x0  nop
    ctx->pc = 0x257a58u;
    // NOP
label_257a5c:
    // 0x257a5c: 0x0  nop
    ctx->pc = 0x257a5cu;
    // NOP
label_257a60:
    // 0x257a60: 0x0  nop
    ctx->pc = 0x257a60u;
    // NOP
label_257a64:
    // 0x257a64: 0x0  nop
    ctx->pc = 0x257a64u;
    // NOP
label_257a68:
    // 0x257a68: 0x0  nop
    ctx->pc = 0x257a68u;
    // NOP
label_257a6c:
    // 0x257a6c: 0x0  nop
    ctx->pc = 0x257a6cu;
    // NOP
label_257a70:
    // 0x257a70: 0x0  nop
    ctx->pc = 0x257a70u;
    // NOP
label_257a74:
    // 0x257a74: 0x0  nop
    ctx->pc = 0x257a74u;
    // NOP
label_257a78:
    // 0x257a78: 0x0  nop
    ctx->pc = 0x257a78u;
    // NOP
label_257a7c:
    // 0x257a7c: 0x0  nop
    ctx->pc = 0x257a7cu;
    // NOP
label_257a80:
    // 0x257a80: 0x0  nop
    ctx->pc = 0x257a80u;
    // NOP
label_257a84:
    // 0x257a84: 0x0  nop
    ctx->pc = 0x257a84u;
    // NOP
label_257a88:
    // 0x257a88: 0x0  nop
    ctx->pc = 0x257a88u;
    // NOP
label_257a8c:
    // 0x257a8c: 0x0  nop
    ctx->pc = 0x257a8cu;
    // NOP
label_257a90:
    // 0x257a90: 0x0  nop
    ctx->pc = 0x257a90u;
    // NOP
label_257a94:
    // 0x257a94: 0x0  nop
    ctx->pc = 0x257a94u;
    // NOP
label_257a98:
    // 0x257a98: 0x0  nop
    ctx->pc = 0x257a98u;
    // NOP
label_257a9c:
    // 0x257a9c: 0x0  nop
    ctx->pc = 0x257a9cu;
    // NOP
label_257aa0:
    // 0x257aa0: 0x0  nop
    ctx->pc = 0x257aa0u;
    // NOP
label_257aa4:
    // 0x257aa4: 0x0  nop
    ctx->pc = 0x257aa4u;
    // NOP
label_257aa8:
    // 0x257aa8: 0x0  nop
    ctx->pc = 0x257aa8u;
    // NOP
label_257aac:
    // 0x257aac: 0x0  nop
    ctx->pc = 0x257aacu;
    // NOP
label_257ab0:
    // 0x257ab0: 0x0  nop
    ctx->pc = 0x257ab0u;
    // NOP
label_257ab4:
    // 0x257ab4: 0x0  nop
    ctx->pc = 0x257ab4u;
    // NOP
label_257ab8:
    // 0x257ab8: 0x0  nop
    ctx->pc = 0x257ab8u;
    // NOP
label_257abc:
    // 0x257abc: 0x0  nop
    ctx->pc = 0x257abcu;
    // NOP
label_257ac0:
    // 0x257ac0: 0x0  nop
    ctx->pc = 0x257ac0u;
    // NOP
label_257ac4:
    // 0x257ac4: 0x0  nop
    ctx->pc = 0x257ac4u;
    // NOP
label_257ac8:
    // 0x257ac8: 0x0  nop
    ctx->pc = 0x257ac8u;
    // NOP
label_257acc:
    // 0x257acc: 0x0  nop
    ctx->pc = 0x257accu;
    // NOP
label_257ad0:
    // 0x257ad0: 0x0  nop
    ctx->pc = 0x257ad0u;
    // NOP
label_257ad4:
    // 0x257ad4: 0x0  nop
    ctx->pc = 0x257ad4u;
    // NOP
label_257ad8:
    // 0x257ad8: 0x0  nop
    ctx->pc = 0x257ad8u;
    // NOP
label_257adc:
    // 0x257adc: 0x0  nop
    ctx->pc = 0x257adcu;
    // NOP
label_257ae0:
    // 0x257ae0: 0x0  nop
    ctx->pc = 0x257ae0u;
    // NOP
label_257ae4:
    // 0x257ae4: 0x0  nop
    ctx->pc = 0x257ae4u;
    // NOP
label_257ae8:
    // 0x257ae8: 0x0  nop
    ctx->pc = 0x257ae8u;
    // NOP
label_257aec:
    // 0x257aec: 0x0  nop
    ctx->pc = 0x257aecu;
    // NOP
label_257af0:
    // 0x257af0: 0x0  nop
    ctx->pc = 0x257af0u;
    // NOP
label_257af4:
    // 0x257af4: 0x0  nop
    ctx->pc = 0x257af4u;
    // NOP
label_257af8:
    // 0x257af8: 0x0  nop
    ctx->pc = 0x257af8u;
    // NOP
label_257afc:
    // 0x257afc: 0x0  nop
    ctx->pc = 0x257afcu;
    // NOP
label_257b00:
    // 0x257b00: 0x0  nop
    ctx->pc = 0x257b00u;
    // NOP
label_257b04:
    // 0x257b04: 0x0  nop
    ctx->pc = 0x257b04u;
    // NOP
label_257b08:
    // 0x257b08: 0x0  nop
    ctx->pc = 0x257b08u;
    // NOP
label_257b0c:
    // 0x257b0c: 0x0  nop
    ctx->pc = 0x257b0cu;
    // NOP
label_257b10:
    // 0x257b10: 0x0  nop
    ctx->pc = 0x257b10u;
    // NOP
label_257b14:
    // 0x257b14: 0x0  nop
    ctx->pc = 0x257b14u;
    // NOP
label_257b18:
    // 0x257b18: 0x0  nop
    ctx->pc = 0x257b18u;
    // NOP
label_257b1c:
    // 0x257b1c: 0x0  nop
    ctx->pc = 0x257b1cu;
    // NOP
label_257b20:
    // 0x257b20: 0x0  nop
    ctx->pc = 0x257b20u;
    // NOP
label_257b24:
    // 0x257b24: 0x0  nop
    ctx->pc = 0x257b24u;
    // NOP
label_257b28:
    // 0x257b28: 0x0  nop
    ctx->pc = 0x257b28u;
    // NOP
label_257b2c:
    // 0x257b2c: 0x0  nop
    ctx->pc = 0x257b2cu;
    // NOP
label_257b30:
    // 0x257b30: 0x0  nop
    ctx->pc = 0x257b30u;
    // NOP
label_257b34:
    // 0x257b34: 0x0  nop
    ctx->pc = 0x257b34u;
    // NOP
label_257b38:
    // 0x257b38: 0x0  nop
    ctx->pc = 0x257b38u;
    // NOP
label_257b3c:
    // 0x257b3c: 0x0  nop
    ctx->pc = 0x257b3cu;
    // NOP
label_257b40:
    // 0x257b40: 0x0  nop
    ctx->pc = 0x257b40u;
    // NOP
label_257b44:
    // 0x257b44: 0x0  nop
    ctx->pc = 0x257b44u;
    // NOP
label_257b48:
    // 0x257b48: 0x0  nop
    ctx->pc = 0x257b48u;
    // NOP
label_257b4c:
    // 0x257b4c: 0x0  nop
    ctx->pc = 0x257b4cu;
    // NOP
label_257b50:
    // 0x257b50: 0x0  nop
    ctx->pc = 0x257b50u;
    // NOP
label_257b54:
    // 0x257b54: 0x0  nop
    ctx->pc = 0x257b54u;
    // NOP
label_257b58:
    // 0x257b58: 0x0  nop
    ctx->pc = 0x257b58u;
    // NOP
label_257b5c:
    // 0x257b5c: 0x0  nop
    ctx->pc = 0x257b5cu;
    // NOP
label_257b60:
    // 0x257b60: 0x0  nop
    ctx->pc = 0x257b60u;
    // NOP
label_257b64:
    // 0x257b64: 0x0  nop
    ctx->pc = 0x257b64u;
    // NOP
label_257b68:
    // 0x257b68: 0x0  nop
    ctx->pc = 0x257b68u;
    // NOP
label_257b6c:
    // 0x257b6c: 0x0  nop
    ctx->pc = 0x257b6cu;
    // NOP
label_257b70:
    // 0x257b70: 0x0  nop
    ctx->pc = 0x257b70u;
    // NOP
label_257b74:
    // 0x257b74: 0x0  nop
    ctx->pc = 0x257b74u;
    // NOP
label_257b78:
    // 0x257b78: 0x0  nop
    ctx->pc = 0x257b78u;
    // NOP
label_257b7c:
    // 0x257b7c: 0x0  nop
    ctx->pc = 0x257b7cu;
    // NOP
label_257b80:
    // 0x257b80: 0x0  nop
    ctx->pc = 0x257b80u;
    // NOP
label_257b84:
    // 0x257b84: 0x0  nop
    ctx->pc = 0x257b84u;
    // NOP
label_257b88:
    // 0x257b88: 0x0  nop
    ctx->pc = 0x257b88u;
    // NOP
label_257b8c:
    // 0x257b8c: 0x0  nop
    ctx->pc = 0x257b8cu;
    // NOP
label_257b90:
    // 0x257b90: 0x0  nop
    ctx->pc = 0x257b90u;
    // NOP
label_257b94:
    // 0x257b94: 0x0  nop
    ctx->pc = 0x257b94u;
    // NOP
label_257b98:
    // 0x257b98: 0x0  nop
    ctx->pc = 0x257b98u;
    // NOP
label_257b9c:
    // 0x257b9c: 0x0  nop
    ctx->pc = 0x257b9cu;
    // NOP
label_257ba0:
    // 0x257ba0: 0x0  nop
    ctx->pc = 0x257ba0u;
    // NOP
label_257ba4:
    // 0x257ba4: 0x0  nop
    ctx->pc = 0x257ba4u;
    // NOP
label_257ba8:
    // 0x257ba8: 0x0  nop
    ctx->pc = 0x257ba8u;
    // NOP
label_257bac:
    // 0x257bac: 0x0  nop
    ctx->pc = 0x257bacu;
    // NOP
label_257bb0:
    // 0x257bb0: 0x0  nop
    ctx->pc = 0x257bb0u;
    // NOP
label_257bb4:
    // 0x257bb4: 0x0  nop
    ctx->pc = 0x257bb4u;
    // NOP
label_257bb8:
    // 0x257bb8: 0x0  nop
    ctx->pc = 0x257bb8u;
    // NOP
label_257bbc:
    // 0x257bbc: 0x0  nop
    ctx->pc = 0x257bbcu;
    // NOP
label_257bc0:
    // 0x257bc0: 0x0  nop
    ctx->pc = 0x257bc0u;
    // NOP
label_257bc4:
    // 0x257bc4: 0x0  nop
    ctx->pc = 0x257bc4u;
    // NOP
label_257bc8:
    // 0x257bc8: 0x0  nop
    ctx->pc = 0x257bc8u;
    // NOP
label_257bcc:
    // 0x257bcc: 0x0  nop
    ctx->pc = 0x257bccu;
    // NOP
label_257bd0:
    // 0x257bd0: 0x0  nop
    ctx->pc = 0x257bd0u;
    // NOP
label_257bd4:
    // 0x257bd4: 0x0  nop
    ctx->pc = 0x257bd4u;
    // NOP
label_257bd8:
    // 0x257bd8: 0x0  nop
    ctx->pc = 0x257bd8u;
    // NOP
label_257bdc:
    // 0x257bdc: 0x0  nop
    ctx->pc = 0x257bdcu;
    // NOP
label_257be0:
    // 0x257be0: 0x0  nop
    ctx->pc = 0x257be0u;
    // NOP
label_257be4:
    // 0x257be4: 0x0  nop
    ctx->pc = 0x257be4u;
    // NOP
label_257be8:
    // 0x257be8: 0x0  nop
    ctx->pc = 0x257be8u;
    // NOP
label_257bec:
    // 0x257bec: 0x0  nop
    ctx->pc = 0x257becu;
    // NOP
label_257bf0:
    // 0x257bf0: 0x0  nop
    ctx->pc = 0x257bf0u;
    // NOP
label_257bf4:
    // 0x257bf4: 0x0  nop
    ctx->pc = 0x257bf4u;
    // NOP
label_257bf8:
    // 0x257bf8: 0x0  nop
    ctx->pc = 0x257bf8u;
    // NOP
label_257bfc:
    // 0x257bfc: 0x0  nop
    ctx->pc = 0x257bfcu;
    // NOP
label_257c00:
    // 0x257c00: 0x0  nop
    ctx->pc = 0x257c00u;
    // NOP
label_257c04:
    // 0x257c04: 0x0  nop
    ctx->pc = 0x257c04u;
    // NOP
label_257c08:
    // 0x257c08: 0x0  nop
    ctx->pc = 0x257c08u;
    // NOP
label_257c0c:
    // 0x257c0c: 0x0  nop
    ctx->pc = 0x257c0cu;
    // NOP
label_257c10:
    // 0x257c10: 0x0  nop
    ctx->pc = 0x257c10u;
    // NOP
label_257c14:
    // 0x257c14: 0x0  nop
    ctx->pc = 0x257c14u;
    // NOP
label_257c18:
    // 0x257c18: 0x0  nop
    ctx->pc = 0x257c18u;
    // NOP
label_257c1c:
    // 0x257c1c: 0x0  nop
    ctx->pc = 0x257c1cu;
    // NOP
label_257c20:
    // 0x257c20: 0x0  nop
    ctx->pc = 0x257c20u;
    // NOP
label_257c24:
    // 0x257c24: 0x0  nop
    ctx->pc = 0x257c24u;
    // NOP
label_257c28:
    // 0x257c28: 0x0  nop
    ctx->pc = 0x257c28u;
    // NOP
label_257c2c:
    // 0x257c2c: 0x0  nop
    ctx->pc = 0x257c2cu;
    // NOP
label_257c30:
    // 0x257c30: 0x0  nop
    ctx->pc = 0x257c30u;
    // NOP
label_257c34:
    // 0x257c34: 0x0  nop
    ctx->pc = 0x257c34u;
    // NOP
label_257c38:
    // 0x257c38: 0x0  nop
    ctx->pc = 0x257c38u;
    // NOP
label_257c3c:
    // 0x257c3c: 0x0  nop
    ctx->pc = 0x257c3cu;
    // NOP
label_257c40:
    // 0x257c40: 0x0  nop
    ctx->pc = 0x257c40u;
    // NOP
label_257c44:
    // 0x257c44: 0x0  nop
    ctx->pc = 0x257c44u;
    // NOP
label_257c48:
    // 0x257c48: 0x0  nop
    ctx->pc = 0x257c48u;
    // NOP
label_257c4c:
    // 0x257c4c: 0x0  nop
    ctx->pc = 0x257c4cu;
    // NOP
label_257c50:
    // 0x257c50: 0x0  nop
    ctx->pc = 0x257c50u;
    // NOP
label_257c54:
    // 0x257c54: 0x0  nop
    ctx->pc = 0x257c54u;
    // NOP
label_257c58:
    // 0x257c58: 0x0  nop
    ctx->pc = 0x257c58u;
    // NOP
label_257c5c:
    // 0x257c5c: 0x0  nop
    ctx->pc = 0x257c5cu;
    // NOP
label_257c60:
    // 0x257c60: 0x0  nop
    ctx->pc = 0x257c60u;
    // NOP
label_257c64:
    // 0x257c64: 0x0  nop
    ctx->pc = 0x257c64u;
    // NOP
label_257c68:
    // 0x257c68: 0x0  nop
    ctx->pc = 0x257c68u;
    // NOP
label_257c6c:
    // 0x257c6c: 0x0  nop
    ctx->pc = 0x257c6cu;
    // NOP
label_257c70:
    // 0x257c70: 0x0  nop
    ctx->pc = 0x257c70u;
    // NOP
label_257c74:
    // 0x257c74: 0x0  nop
    ctx->pc = 0x257c74u;
    // NOP
label_257c78:
    // 0x257c78: 0x0  nop
    ctx->pc = 0x257c78u;
    // NOP
label_257c7c:
    // 0x257c7c: 0x0  nop
    ctx->pc = 0x257c7cu;
    // NOP
label_257c80:
    // 0x257c80: 0x0  nop
    ctx->pc = 0x257c80u;
    // NOP
label_257c84:
    // 0x257c84: 0x0  nop
    ctx->pc = 0x257c84u;
    // NOP
label_257c88:
    // 0x257c88: 0x0  nop
    ctx->pc = 0x257c88u;
    // NOP
label_257c8c:
    // 0x257c8c: 0x0  nop
    ctx->pc = 0x257c8cu;
    // NOP
label_257c90:
    // 0x257c90: 0x0  nop
    ctx->pc = 0x257c90u;
    // NOP
label_257c94:
    // 0x257c94: 0x0  nop
    ctx->pc = 0x257c94u;
    // NOP
label_257c98:
    // 0x257c98: 0x0  nop
    ctx->pc = 0x257c98u;
    // NOP
label_257c9c:
    // 0x257c9c: 0x0  nop
    ctx->pc = 0x257c9cu;
    // NOP
label_257ca0:
    // 0x257ca0: 0x0  nop
    ctx->pc = 0x257ca0u;
    // NOP
label_257ca4:
    // 0x257ca4: 0x0  nop
    ctx->pc = 0x257ca4u;
    // NOP
label_257ca8:
    // 0x257ca8: 0x0  nop
    ctx->pc = 0x257ca8u;
    // NOP
label_257cac:
    // 0x257cac: 0x0  nop
    ctx->pc = 0x257cacu;
    // NOP
label_257cb0:
    // 0x257cb0: 0x0  nop
    ctx->pc = 0x257cb0u;
    // NOP
label_257cb4:
    // 0x257cb4: 0x0  nop
    ctx->pc = 0x257cb4u;
    // NOP
label_257cb8:
    // 0x257cb8: 0x0  nop
    ctx->pc = 0x257cb8u;
    // NOP
label_257cbc:
    // 0x257cbc: 0x0  nop
    ctx->pc = 0x257cbcu;
    // NOP
label_257cc0:
    // 0x257cc0: 0x0  nop
    ctx->pc = 0x257cc0u;
    // NOP
label_257cc4:
    // 0x257cc4: 0x0  nop
    ctx->pc = 0x257cc4u;
    // NOP
label_257cc8:
    // 0x257cc8: 0x0  nop
    ctx->pc = 0x257cc8u;
    // NOP
label_257ccc:
    // 0x257ccc: 0x0  nop
    ctx->pc = 0x257cccu;
    // NOP
label_257cd0:
    // 0x257cd0: 0x0  nop
    ctx->pc = 0x257cd0u;
    // NOP
label_257cd4:
    // 0x257cd4: 0x0  nop
    ctx->pc = 0x257cd4u;
    // NOP
label_257cd8:
    // 0x257cd8: 0x0  nop
    ctx->pc = 0x257cd8u;
    // NOP
label_257cdc:
    // 0x257cdc: 0x0  nop
    ctx->pc = 0x257cdcu;
    // NOP
label_257ce0:
    // 0x257ce0: 0x0  nop
    ctx->pc = 0x257ce0u;
    // NOP
label_257ce4:
    // 0x257ce4: 0x0  nop
    ctx->pc = 0x257ce4u;
    // NOP
label_257ce8:
    // 0x257ce8: 0x0  nop
    ctx->pc = 0x257ce8u;
    // NOP
label_257cec:
    // 0x257cec: 0x0  nop
    ctx->pc = 0x257cecu;
    // NOP
label_257cf0:
    // 0x257cf0: 0x0  nop
    ctx->pc = 0x257cf0u;
    // NOP
label_257cf4:
    // 0x257cf4: 0x0  nop
    ctx->pc = 0x257cf4u;
    // NOP
label_257cf8:
    // 0x257cf8: 0x0  nop
    ctx->pc = 0x257cf8u;
    // NOP
label_257cfc:
    // 0x257cfc: 0x0  nop
    ctx->pc = 0x257cfcu;
    // NOP
label_257d00:
    // 0x257d00: 0x0  nop
    ctx->pc = 0x257d00u;
    // NOP
label_257d04:
    // 0x257d04: 0x0  nop
    ctx->pc = 0x257d04u;
    // NOP
label_257d08:
    // 0x257d08: 0x0  nop
    ctx->pc = 0x257d08u;
    // NOP
label_257d0c:
    // 0x257d0c: 0x0  nop
    ctx->pc = 0x257d0cu;
    // NOP
label_257d10:
    // 0x257d10: 0x0  nop
    ctx->pc = 0x257d10u;
    // NOP
label_257d14:
    // 0x257d14: 0x0  nop
    ctx->pc = 0x257d14u;
    // NOP
label_257d18:
    // 0x257d18: 0x0  nop
    ctx->pc = 0x257d18u;
    // NOP
label_257d1c:
    // 0x257d1c: 0x0  nop
    ctx->pc = 0x257d1cu;
    // NOP
label_257d20:
    // 0x257d20: 0x0  nop
    ctx->pc = 0x257d20u;
    // NOP
label_257d24:
    // 0x257d24: 0x0  nop
    ctx->pc = 0x257d24u;
    // NOP
label_257d28:
    // 0x257d28: 0x0  nop
    ctx->pc = 0x257d28u;
    // NOP
label_257d2c:
    // 0x257d2c: 0x0  nop
    ctx->pc = 0x257d2cu;
    // NOP
label_257d30:
    // 0x257d30: 0x0  nop
    ctx->pc = 0x257d30u;
    // NOP
label_257d34:
    // 0x257d34: 0x0  nop
    ctx->pc = 0x257d34u;
    // NOP
label_257d38:
    // 0x257d38: 0x0  nop
    ctx->pc = 0x257d38u;
    // NOP
label_257d3c:
    // 0x257d3c: 0x0  nop
    ctx->pc = 0x257d3cu;
    // NOP
label_257d40:
    // 0x257d40: 0x0  nop
    ctx->pc = 0x257d40u;
    // NOP
label_257d44:
    // 0x257d44: 0x0  nop
    ctx->pc = 0x257d44u;
    // NOP
label_257d48:
    // 0x257d48: 0x0  nop
    ctx->pc = 0x257d48u;
    // NOP
label_257d4c:
    // 0x257d4c: 0x0  nop
    ctx->pc = 0x257d4cu;
    // NOP
label_257d50:
    // 0x257d50: 0x0  nop
    ctx->pc = 0x257d50u;
    // NOP
label_257d54:
    // 0x257d54: 0x0  nop
    ctx->pc = 0x257d54u;
    // NOP
label_257d58:
    // 0x257d58: 0x0  nop
    ctx->pc = 0x257d58u;
    // NOP
label_257d5c:
    // 0x257d5c: 0x0  nop
    ctx->pc = 0x257d5cu;
    // NOP
label_257d60:
    // 0x257d60: 0x0  nop
    ctx->pc = 0x257d60u;
    // NOP
label_257d64:
    // 0x257d64: 0x0  nop
    ctx->pc = 0x257d64u;
    // NOP
label_257d68:
    // 0x257d68: 0x0  nop
    ctx->pc = 0x257d68u;
    // NOP
label_257d6c:
    // 0x257d6c: 0x0  nop
    ctx->pc = 0x257d6cu;
    // NOP
label_257d70:
    // 0x257d70: 0x0  nop
    ctx->pc = 0x257d70u;
    // NOP
label_257d74:
    // 0x257d74: 0x0  nop
    ctx->pc = 0x257d74u;
    // NOP
label_257d78:
    // 0x257d78: 0x0  nop
    ctx->pc = 0x257d78u;
    // NOP
label_257d7c:
    // 0x257d7c: 0x0  nop
    ctx->pc = 0x257d7cu;
    // NOP
label_257d80:
    // 0x257d80: 0x0  nop
    ctx->pc = 0x257d80u;
    // NOP
label_257d84:
    // 0x257d84: 0x0  nop
    ctx->pc = 0x257d84u;
    // NOP
label_257d88:
    // 0x257d88: 0x0  nop
    ctx->pc = 0x257d88u;
    // NOP
label_257d8c:
    // 0x257d8c: 0x0  nop
    ctx->pc = 0x257d8cu;
    // NOP
label_257d90:
    // 0x257d90: 0x0  nop
    ctx->pc = 0x257d90u;
    // NOP
label_257d94:
    // 0x257d94: 0x0  nop
    ctx->pc = 0x257d94u;
    // NOP
label_257d98:
    // 0x257d98: 0x0  nop
    ctx->pc = 0x257d98u;
    // NOP
label_257d9c:
    // 0x257d9c: 0x0  nop
    ctx->pc = 0x257d9cu;
    // NOP
label_257da0:
    // 0x257da0: 0x0  nop
    ctx->pc = 0x257da0u;
    // NOP
label_257da4:
    // 0x257da4: 0x0  nop
    ctx->pc = 0x257da4u;
    // NOP
label_257da8:
    // 0x257da8: 0x0  nop
    ctx->pc = 0x257da8u;
    // NOP
label_257dac:
    // 0x257dac: 0x0  nop
    ctx->pc = 0x257dacu;
    // NOP
label_257db0:
    // 0x257db0: 0x0  nop
    ctx->pc = 0x257db0u;
    // NOP
label_257db4:
    // 0x257db4: 0x0  nop
    ctx->pc = 0x257db4u;
    // NOP
label_257db8:
    // 0x257db8: 0x0  nop
    ctx->pc = 0x257db8u;
    // NOP
label_257dbc:
    // 0x257dbc: 0x0  nop
    ctx->pc = 0x257dbcu;
    // NOP
label_257dc0:
    // 0x257dc0: 0x0  nop
    ctx->pc = 0x257dc0u;
    // NOP
label_257dc4:
    // 0x257dc4: 0x0  nop
    ctx->pc = 0x257dc4u;
    // NOP
label_257dc8:
    // 0x257dc8: 0x0  nop
    ctx->pc = 0x257dc8u;
    // NOP
label_257dcc:
    // 0x257dcc: 0x0  nop
    ctx->pc = 0x257dccu;
    // NOP
label_257dd0:
    // 0x257dd0: 0x0  nop
    ctx->pc = 0x257dd0u;
    // NOP
label_257dd4:
    // 0x257dd4: 0x0  nop
    ctx->pc = 0x257dd4u;
    // NOP
label_257dd8:
    // 0x257dd8: 0x0  nop
    ctx->pc = 0x257dd8u;
    // NOP
label_257ddc:
    // 0x257ddc: 0x0  nop
    ctx->pc = 0x257ddcu;
    // NOP
label_257de0:
    // 0x257de0: 0x0  nop
    ctx->pc = 0x257de0u;
    // NOP
label_257de4:
    // 0x257de4: 0x0  nop
    ctx->pc = 0x257de4u;
    // NOP
label_257de8:
    // 0x257de8: 0x0  nop
    ctx->pc = 0x257de8u;
    // NOP
label_257dec:
    // 0x257dec: 0x0  nop
    ctx->pc = 0x257decu;
    // NOP
label_257df0:
    // 0x257df0: 0x0  nop
    ctx->pc = 0x257df0u;
    // NOP
label_257df4:
    // 0x257df4: 0x0  nop
    ctx->pc = 0x257df4u;
    // NOP
label_257df8:
    // 0x257df8: 0x0  nop
    ctx->pc = 0x257df8u;
    // NOP
label_257dfc:
    // 0x257dfc: 0x0  nop
    ctx->pc = 0x257dfcu;
    // NOP
label_257e00:
    // 0x257e00: 0x0  nop
    ctx->pc = 0x257e00u;
    // NOP
label_257e04:
    // 0x257e04: 0x0  nop
    ctx->pc = 0x257e04u;
    // NOP
label_257e08:
    // 0x257e08: 0x0  nop
    ctx->pc = 0x257e08u;
    // NOP
label_257e0c:
    // 0x257e0c: 0x0  nop
    ctx->pc = 0x257e0cu;
    // NOP
label_257e10:
    // 0x257e10: 0x0  nop
    ctx->pc = 0x257e10u;
    // NOP
label_257e14:
    // 0x257e14: 0x0  nop
    ctx->pc = 0x257e14u;
    // NOP
label_257e18:
    // 0x257e18: 0x0  nop
    ctx->pc = 0x257e18u;
    // NOP
label_257e1c:
    // 0x257e1c: 0x0  nop
    ctx->pc = 0x257e1cu;
    // NOP
label_257e20:
    // 0x257e20: 0x0  nop
    ctx->pc = 0x257e20u;
    // NOP
label_257e24:
    // 0x257e24: 0x0  nop
    ctx->pc = 0x257e24u;
    // NOP
label_257e28:
    // 0x257e28: 0x0  nop
    ctx->pc = 0x257e28u;
    // NOP
label_257e2c:
    // 0x257e2c: 0x0  nop
    ctx->pc = 0x257e2cu;
    // NOP
label_257e30:
    // 0x257e30: 0x0  nop
    ctx->pc = 0x257e30u;
    // NOP
label_257e34:
    // 0x257e34: 0x0  nop
    ctx->pc = 0x257e34u;
    // NOP
label_257e38:
    // 0x257e38: 0x0  nop
    ctx->pc = 0x257e38u;
    // NOP
label_257e3c:
    // 0x257e3c: 0x0  nop
    ctx->pc = 0x257e3cu;
    // NOP
label_257e40:
    // 0x257e40: 0x0  nop
    ctx->pc = 0x257e40u;
    // NOP
label_257e44:
    // 0x257e44: 0x0  nop
    ctx->pc = 0x257e44u;
    // NOP
label_257e48:
    // 0x257e48: 0x0  nop
    ctx->pc = 0x257e48u;
    // NOP
label_257e4c:
    // 0x257e4c: 0x0  nop
    ctx->pc = 0x257e4cu;
    // NOP
label_257e50:
    // 0x257e50: 0x0  nop
    ctx->pc = 0x257e50u;
    // NOP
label_257e54:
    // 0x257e54: 0x0  nop
    ctx->pc = 0x257e54u;
    // NOP
label_257e58:
    // 0x257e58: 0x0  nop
    ctx->pc = 0x257e58u;
    // NOP
label_257e5c:
    // 0x257e5c: 0x0  nop
    ctx->pc = 0x257e5cu;
    // NOP
label_257e60:
    // 0x257e60: 0x0  nop
    ctx->pc = 0x257e60u;
    // NOP
label_257e64:
    // 0x257e64: 0x0  nop
    ctx->pc = 0x257e64u;
    // NOP
label_257e68:
    // 0x257e68: 0x0  nop
    ctx->pc = 0x257e68u;
    // NOP
label_257e6c:
    // 0x257e6c: 0x0  nop
    ctx->pc = 0x257e6cu;
    // NOP
label_257e70:
    // 0x257e70: 0x0  nop
    ctx->pc = 0x257e70u;
    // NOP
label_257e74:
    // 0x257e74: 0x0  nop
    ctx->pc = 0x257e74u;
    // NOP
label_257e78:
    // 0x257e78: 0x0  nop
    ctx->pc = 0x257e78u;
    // NOP
label_257e7c:
    // 0x257e7c: 0x0  nop
    ctx->pc = 0x257e7cu;
    // NOP
label_257e80:
    // 0x257e80: 0x0  nop
    ctx->pc = 0x257e80u;
    // NOP
label_257e84:
    // 0x257e84: 0x0  nop
    ctx->pc = 0x257e84u;
    // NOP
label_257e88:
    // 0x257e88: 0x0  nop
    ctx->pc = 0x257e88u;
    // NOP
label_257e8c:
    // 0x257e8c: 0x0  nop
    ctx->pc = 0x257e8cu;
    // NOP
label_257e90:
    // 0x257e90: 0x0  nop
    ctx->pc = 0x257e90u;
    // NOP
label_257e94:
    // 0x257e94: 0x0  nop
    ctx->pc = 0x257e94u;
    // NOP
label_257e98:
    // 0x257e98: 0x0  nop
    ctx->pc = 0x257e98u;
    // NOP
label_257e9c:
    // 0x257e9c: 0x0  nop
    ctx->pc = 0x257e9cu;
    // NOP
label_257ea0:
    // 0x257ea0: 0x0  nop
    ctx->pc = 0x257ea0u;
    // NOP
label_257ea4:
    // 0x257ea4: 0x0  nop
    ctx->pc = 0x257ea4u;
    // NOP
label_257ea8:
    // 0x257ea8: 0x0  nop
    ctx->pc = 0x257ea8u;
    // NOP
label_257eac:
    // 0x257eac: 0x0  nop
    ctx->pc = 0x257eacu;
    // NOP
label_257eb0:
    // 0x257eb0: 0x0  nop
    ctx->pc = 0x257eb0u;
    // NOP
label_257eb4:
    // 0x257eb4: 0x0  nop
    ctx->pc = 0x257eb4u;
    // NOP
label_257eb8:
    // 0x257eb8: 0x0  nop
    ctx->pc = 0x257eb8u;
    // NOP
label_257ebc:
    // 0x257ebc: 0x0  nop
    ctx->pc = 0x257ebcu;
    // NOP
label_257ec0:
    // 0x257ec0: 0x0  nop
    ctx->pc = 0x257ec0u;
    // NOP
label_257ec4:
    // 0x257ec4: 0x0  nop
    ctx->pc = 0x257ec4u;
    // NOP
label_257ec8:
    // 0x257ec8: 0x0  nop
    ctx->pc = 0x257ec8u;
    // NOP
label_257ecc:
    // 0x257ecc: 0x0  nop
    ctx->pc = 0x257eccu;
    // NOP
label_257ed0:
    // 0x257ed0: 0x0  nop
    ctx->pc = 0x257ed0u;
    // NOP
label_257ed4:
    // 0x257ed4: 0x0  nop
    ctx->pc = 0x257ed4u;
    // NOP
label_257ed8:
    // 0x257ed8: 0x0  nop
    ctx->pc = 0x257ed8u;
    // NOP
label_257edc:
    // 0x257edc: 0x0  nop
    ctx->pc = 0x257edcu;
    // NOP
label_257ee0:
    // 0x257ee0: 0x0  nop
    ctx->pc = 0x257ee0u;
    // NOP
label_257ee4:
    // 0x257ee4: 0x0  nop
    ctx->pc = 0x257ee4u;
    // NOP
label_257ee8:
    // 0x257ee8: 0x0  nop
    ctx->pc = 0x257ee8u;
    // NOP
label_257eec:
    // 0x257eec: 0x0  nop
    ctx->pc = 0x257eecu;
    // NOP
label_257ef0:
    // 0x257ef0: 0x0  nop
    ctx->pc = 0x257ef0u;
    // NOP
label_257ef4:
    // 0x257ef4: 0x0  nop
    ctx->pc = 0x257ef4u;
    // NOP
label_257ef8:
    // 0x257ef8: 0x0  nop
    ctx->pc = 0x257ef8u;
    // NOP
label_257efc:
    // 0x257efc: 0x0  nop
    ctx->pc = 0x257efcu;
    // NOP
label_257f00:
    // 0x257f00: 0x0  nop
    ctx->pc = 0x257f00u;
    // NOP
label_257f04:
    // 0x257f04: 0x0  nop
    ctx->pc = 0x257f04u;
    // NOP
label_257f08:
    // 0x257f08: 0x0  nop
    ctx->pc = 0x257f08u;
    // NOP
label_257f0c:
    // 0x257f0c: 0x0  nop
    ctx->pc = 0x257f0cu;
    // NOP
label_257f10:
    // 0x257f10: 0x0  nop
    ctx->pc = 0x257f10u;
    // NOP
label_257f14:
    // 0x257f14: 0x0  nop
    ctx->pc = 0x257f14u;
    // NOP
label_257f18:
    // 0x257f18: 0x0  nop
    ctx->pc = 0x257f18u;
    // NOP
label_257f1c:
    // 0x257f1c: 0x0  nop
    ctx->pc = 0x257f1cu;
    // NOP
label_257f20:
    // 0x257f20: 0x0  nop
    ctx->pc = 0x257f20u;
    // NOP
label_257f24:
    // 0x257f24: 0x0  nop
    ctx->pc = 0x257f24u;
    // NOP
label_257f28:
    // 0x257f28: 0x0  nop
    ctx->pc = 0x257f28u;
    // NOP
label_257f2c:
    // 0x257f2c: 0x0  nop
    ctx->pc = 0x257f2cu;
    // NOP
label_257f30:
    // 0x257f30: 0x0  nop
    ctx->pc = 0x257f30u;
    // NOP
label_257f34:
    // 0x257f34: 0x0  nop
    ctx->pc = 0x257f34u;
    // NOP
label_257f38:
    // 0x257f38: 0x0  nop
    ctx->pc = 0x257f38u;
    // NOP
label_257f3c:
    // 0x257f3c: 0x0  nop
    ctx->pc = 0x257f3cu;
    // NOP
label_257f40:
    // 0x257f40: 0x0  nop
    ctx->pc = 0x257f40u;
    // NOP
label_257f44:
    // 0x257f44: 0x0  nop
    ctx->pc = 0x257f44u;
    // NOP
label_257f48:
    // 0x257f48: 0x0  nop
    ctx->pc = 0x257f48u;
    // NOP
label_257f4c:
    // 0x257f4c: 0x0  nop
    ctx->pc = 0x257f4cu;
    // NOP
label_257f50:
    // 0x257f50: 0x0  nop
    ctx->pc = 0x257f50u;
    // NOP
label_257f54:
    // 0x257f54: 0x0  nop
    ctx->pc = 0x257f54u;
    // NOP
label_257f58:
    // 0x257f58: 0x0  nop
    ctx->pc = 0x257f58u;
    // NOP
label_257f5c:
    // 0x257f5c: 0x0  nop
    ctx->pc = 0x257f5cu;
    // NOP
label_257f60:
    // 0x257f60: 0x0  nop
    ctx->pc = 0x257f60u;
    // NOP
label_257f64:
    // 0x257f64: 0x0  nop
    ctx->pc = 0x257f64u;
    // NOP
label_257f68:
    // 0x257f68: 0x0  nop
    ctx->pc = 0x257f68u;
    // NOP
label_257f6c:
    // 0x257f6c: 0x0  nop
    ctx->pc = 0x257f6cu;
    // NOP
label_257f70:
    // 0x257f70: 0x0  nop
    ctx->pc = 0x257f70u;
    // NOP
label_257f74:
    // 0x257f74: 0x0  nop
    ctx->pc = 0x257f74u;
    // NOP
label_257f78:
    // 0x257f78: 0x0  nop
    ctx->pc = 0x257f78u;
    // NOP
label_257f7c:
    // 0x257f7c: 0x0  nop
    ctx->pc = 0x257f7cu;
    // NOP
label_257f80:
    // 0x257f80: 0x0  nop
    ctx->pc = 0x257f80u;
    // NOP
label_257f84:
    // 0x257f84: 0x0  nop
    ctx->pc = 0x257f84u;
    // NOP
label_257f88:
    // 0x257f88: 0x0  nop
    ctx->pc = 0x257f88u;
    // NOP
label_257f8c:
    // 0x257f8c: 0x0  nop
    ctx->pc = 0x257f8cu;
    // NOP
label_257f90:
    // 0x257f90: 0x0  nop
    ctx->pc = 0x257f90u;
    // NOP
label_257f94:
    // 0x257f94: 0x0  nop
    ctx->pc = 0x257f94u;
    // NOP
label_257f98:
    // 0x257f98: 0x0  nop
    ctx->pc = 0x257f98u;
    // NOP
label_257f9c:
    // 0x257f9c: 0x0  nop
    ctx->pc = 0x257f9cu;
    // NOP
label_257fa0:
    // 0x257fa0: 0x0  nop
    ctx->pc = 0x257fa0u;
    // NOP
label_257fa4:
    // 0x257fa4: 0x0  nop
    ctx->pc = 0x257fa4u;
    // NOP
label_257fa8:
    // 0x257fa8: 0x0  nop
    ctx->pc = 0x257fa8u;
    // NOP
label_257fac:
    // 0x257fac: 0x0  nop
    ctx->pc = 0x257facu;
    // NOP
label_257fb0:
    // 0x257fb0: 0x0  nop
    ctx->pc = 0x257fb0u;
    // NOP
label_257fb4:
    // 0x257fb4: 0x0  nop
    ctx->pc = 0x257fb4u;
    // NOP
label_257fb8:
    // 0x257fb8: 0x0  nop
    ctx->pc = 0x257fb8u;
    // NOP
label_257fbc:
    // 0x257fbc: 0x0  nop
    ctx->pc = 0x257fbcu;
    // NOP
label_257fc0:
    // 0x257fc0: 0x0  nop
    ctx->pc = 0x257fc0u;
    // NOP
label_257fc4:
    // 0x257fc4: 0x0  nop
    ctx->pc = 0x257fc4u;
    // NOP
label_257fc8:
    // 0x257fc8: 0x0  nop
    ctx->pc = 0x257fc8u;
    // NOP
label_257fcc:
    // 0x257fcc: 0x0  nop
    ctx->pc = 0x257fccu;
    // NOP
label_257fd0:
    // 0x257fd0: 0x0  nop
    ctx->pc = 0x257fd0u;
    // NOP
label_257fd4:
    // 0x257fd4: 0x0  nop
    ctx->pc = 0x257fd4u;
    // NOP
label_257fd8:
    // 0x257fd8: 0x0  nop
    ctx->pc = 0x257fd8u;
    // NOP
label_257fdc:
    // 0x257fdc: 0x0  nop
    ctx->pc = 0x257fdcu;
    // NOP
label_257fe0:
    // 0x257fe0: 0x0  nop
    ctx->pc = 0x257fe0u;
    // NOP
label_257fe4:
    // 0x257fe4: 0x0  nop
    ctx->pc = 0x257fe4u;
    // NOP
label_257fe8:
    // 0x257fe8: 0x0  nop
    ctx->pc = 0x257fe8u;
    // NOP
label_257fec:
    // 0x257fec: 0x0  nop
    ctx->pc = 0x257fecu;
    // NOP
label_257ff0:
    // 0x257ff0: 0x0  nop
    ctx->pc = 0x257ff0u;
    // NOP
label_257ff4:
    // 0x257ff4: 0x0  nop
    ctx->pc = 0x257ff4u;
    // NOP
label_257ff8:
    // 0x257ff8: 0x0  nop
    ctx->pc = 0x257ff8u;
    // NOP
label_257ffc:
    // 0x257ffc: 0x0  nop
    ctx->pc = 0x257ffcu;
    // NOP
label_258000:
    // 0x258000: 0x0  nop
    ctx->pc = 0x258000u;
    // NOP
label_258004:
    // 0x258004: 0x0  nop
    ctx->pc = 0x258004u;
    // NOP
label_258008:
    // 0x258008: 0x0  nop
    ctx->pc = 0x258008u;
    // NOP
label_25800c:
    // 0x25800c: 0x0  nop
    ctx->pc = 0x25800cu;
    // NOP
label_258010:
    // 0x258010: 0x0  nop
    ctx->pc = 0x258010u;
    // NOP
label_258014:
    // 0x258014: 0x0  nop
    ctx->pc = 0x258014u;
    // NOP
label_258018:
    // 0x258018: 0x0  nop
    ctx->pc = 0x258018u;
    // NOP
label_25801c:
    // 0x25801c: 0x0  nop
    ctx->pc = 0x25801cu;
    // NOP
label_258020:
    // 0x258020: 0x0  nop
    ctx->pc = 0x258020u;
    // NOP
label_258024:
    // 0x258024: 0x0  nop
    ctx->pc = 0x258024u;
    // NOP
label_258028:
    // 0x258028: 0x0  nop
    ctx->pc = 0x258028u;
    // NOP
label_25802c:
    // 0x25802c: 0x0  nop
    ctx->pc = 0x25802cu;
    // NOP
label_258030:
    // 0x258030: 0x0  nop
    ctx->pc = 0x258030u;
    // NOP
label_258034:
    // 0x258034: 0x0  nop
    ctx->pc = 0x258034u;
    // NOP
label_258038:
    // 0x258038: 0x0  nop
    ctx->pc = 0x258038u;
    // NOP
label_25803c:
    // 0x25803c: 0x0  nop
    ctx->pc = 0x25803cu;
    // NOP
label_258040:
    // 0x258040: 0x0  nop
    ctx->pc = 0x258040u;
    // NOP
label_258044:
    // 0x258044: 0x0  nop
    ctx->pc = 0x258044u;
    // NOP
label_258048:
    // 0x258048: 0x0  nop
    ctx->pc = 0x258048u;
    // NOP
label_25804c:
    // 0x25804c: 0x0  nop
    ctx->pc = 0x25804cu;
    // NOP
label_258050:
    // 0x258050: 0x0  nop
    ctx->pc = 0x258050u;
    // NOP
label_258054:
    // 0x258054: 0x0  nop
    ctx->pc = 0x258054u;
    // NOP
label_258058:
    // 0x258058: 0x0  nop
    ctx->pc = 0x258058u;
    // NOP
label_25805c:
    // 0x25805c: 0x0  nop
    ctx->pc = 0x25805cu;
    // NOP
label_258060:
    // 0x258060: 0x0  nop
    ctx->pc = 0x258060u;
    // NOP
label_258064:
    // 0x258064: 0x0  nop
    ctx->pc = 0x258064u;
    // NOP
label_258068:
    // 0x258068: 0x0  nop
    ctx->pc = 0x258068u;
    // NOP
label_25806c:
    // 0x25806c: 0x0  nop
    ctx->pc = 0x25806cu;
    // NOP
label_258070:
    // 0x258070: 0x0  nop
    ctx->pc = 0x258070u;
    // NOP
label_258074:
    // 0x258074: 0x0  nop
    ctx->pc = 0x258074u;
    // NOP
label_258078:
    // 0x258078: 0x0  nop
    ctx->pc = 0x258078u;
    // NOP
label_25807c:
    // 0x25807c: 0x0  nop
    ctx->pc = 0x25807cu;
    // NOP
label_258080:
    // 0x258080: 0x0  nop
    ctx->pc = 0x258080u;
    // NOP
label_258084:
    // 0x258084: 0x0  nop
    ctx->pc = 0x258084u;
    // NOP
label_258088:
    // 0x258088: 0x0  nop
    ctx->pc = 0x258088u;
    // NOP
label_25808c:
    // 0x25808c: 0x0  nop
    ctx->pc = 0x25808cu;
    // NOP
label_258090:
    // 0x258090: 0x0  nop
    ctx->pc = 0x258090u;
    // NOP
label_258094:
    // 0x258094: 0x0  nop
    ctx->pc = 0x258094u;
    // NOP
label_258098:
    // 0x258098: 0x0  nop
    ctx->pc = 0x258098u;
    // NOP
label_25809c:
    // 0x25809c: 0x0  nop
    ctx->pc = 0x25809cu;
    // NOP
label_2580a0:
    // 0x2580a0: 0x0  nop
    ctx->pc = 0x2580a0u;
    // NOP
label_2580a4:
    // 0x2580a4: 0x0  nop
    ctx->pc = 0x2580a4u;
    // NOP
label_2580a8:
    // 0x2580a8: 0x0  nop
    ctx->pc = 0x2580a8u;
    // NOP
label_2580ac:
    // 0x2580ac: 0x0  nop
    ctx->pc = 0x2580acu;
    // NOP
label_2580b0:
    // 0x2580b0: 0x0  nop
    ctx->pc = 0x2580b0u;
    // NOP
label_2580b4:
    // 0x2580b4: 0x0  nop
    ctx->pc = 0x2580b4u;
    // NOP
label_2580b8:
    // 0x2580b8: 0x0  nop
    ctx->pc = 0x2580b8u;
    // NOP
label_2580bc:
    // 0x2580bc: 0x0  nop
    ctx->pc = 0x2580bcu;
    // NOP
label_2580c0:
    // 0x2580c0: 0x0  nop
    ctx->pc = 0x2580c0u;
    // NOP
label_2580c4:
    // 0x2580c4: 0x0  nop
    ctx->pc = 0x2580c4u;
    // NOP
label_2580c8:
    // 0x2580c8: 0x0  nop
    ctx->pc = 0x2580c8u;
    // NOP
label_2580cc:
    // 0x2580cc: 0x0  nop
    ctx->pc = 0x2580ccu;
    // NOP
label_2580d0:
    // 0x2580d0: 0x0  nop
    ctx->pc = 0x2580d0u;
    // NOP
label_2580d4:
    // 0x2580d4: 0x0  nop
    ctx->pc = 0x2580d4u;
    // NOP
label_2580d8:
    // 0x2580d8: 0x0  nop
    ctx->pc = 0x2580d8u;
    // NOP
label_2580dc:
    // 0x2580dc: 0x0  nop
    ctx->pc = 0x2580dcu;
    // NOP
label_2580e0:
    // 0x2580e0: 0x0  nop
    ctx->pc = 0x2580e0u;
    // NOP
label_2580e4:
    // 0x2580e4: 0x0  nop
    ctx->pc = 0x2580e4u;
    // NOP
label_2580e8:
    // 0x2580e8: 0x0  nop
    ctx->pc = 0x2580e8u;
    // NOP
label_2580ec:
    // 0x2580ec: 0x0  nop
    ctx->pc = 0x2580ecu;
    // NOP
label_2580f0:
    // 0x2580f0: 0x0  nop
    ctx->pc = 0x2580f0u;
    // NOP
label_2580f4:
    // 0x2580f4: 0x0  nop
    ctx->pc = 0x2580f4u;
    // NOP
label_2580f8:
    // 0x2580f8: 0x0  nop
    ctx->pc = 0x2580f8u;
    // NOP
label_2580fc:
    // 0x2580fc: 0x0  nop
    ctx->pc = 0x2580fcu;
    // NOP
label_258100:
    // 0x258100: 0x0  nop
    ctx->pc = 0x258100u;
    // NOP
label_258104:
    // 0x258104: 0x0  nop
    ctx->pc = 0x258104u;
    // NOP
label_258108:
    // 0x258108: 0x0  nop
    ctx->pc = 0x258108u;
    // NOP
label_25810c:
    // 0x25810c: 0x0  nop
    ctx->pc = 0x25810cu;
    // NOP
label_258110:
    // 0x258110: 0x0  nop
    ctx->pc = 0x258110u;
    // NOP
label_258114:
    // 0x258114: 0x0  nop
    ctx->pc = 0x258114u;
    // NOP
label_258118:
    // 0x258118: 0x0  nop
    ctx->pc = 0x258118u;
    // NOP
label_25811c:
    // 0x25811c: 0x0  nop
    ctx->pc = 0x25811cu;
    // NOP
label_258120:
    // 0x258120: 0x0  nop
    ctx->pc = 0x258120u;
    // NOP
label_258124:
    // 0x258124: 0x0  nop
    ctx->pc = 0x258124u;
    // NOP
label_258128:
    // 0x258128: 0x0  nop
    ctx->pc = 0x258128u;
    // NOP
label_25812c:
    // 0x25812c: 0x0  nop
    ctx->pc = 0x25812cu;
    // NOP
label_258130:
    // 0x258130: 0x0  nop
    ctx->pc = 0x258130u;
    // NOP
label_258134:
    // 0x258134: 0x0  nop
    ctx->pc = 0x258134u;
    // NOP
label_258138:
    // 0x258138: 0x0  nop
    ctx->pc = 0x258138u;
    // NOP
label_25813c:
    // 0x25813c: 0x0  nop
    ctx->pc = 0x25813cu;
    // NOP
label_258140:
    // 0x258140: 0x0  nop
    ctx->pc = 0x258140u;
    // NOP
label_258144:
    // 0x258144: 0x0  nop
    ctx->pc = 0x258144u;
    // NOP
label_258148:
    // 0x258148: 0x0  nop
    ctx->pc = 0x258148u;
    // NOP
label_25814c:
    // 0x25814c: 0x0  nop
    ctx->pc = 0x25814cu;
    // NOP
label_258150:
    // 0x258150: 0x0  nop
    ctx->pc = 0x258150u;
    // NOP
label_258154:
    // 0x258154: 0x0  nop
    ctx->pc = 0x258154u;
    // NOP
label_258158:
    // 0x258158: 0x0  nop
    ctx->pc = 0x258158u;
    // NOP
label_25815c:
    // 0x25815c: 0x0  nop
    ctx->pc = 0x25815cu;
    // NOP
label_258160:
    // 0x258160: 0x0  nop
    ctx->pc = 0x258160u;
    // NOP
label_258164:
    // 0x258164: 0x0  nop
    ctx->pc = 0x258164u;
    // NOP
label_258168:
    // 0x258168: 0x0  nop
    ctx->pc = 0x258168u;
    // NOP
label_25816c:
    // 0x25816c: 0x0  nop
    ctx->pc = 0x25816cu;
    // NOP
label_258170:
    // 0x258170: 0x0  nop
    ctx->pc = 0x258170u;
    // NOP
label_258174:
    // 0x258174: 0x0  nop
    ctx->pc = 0x258174u;
    // NOP
label_258178:
    // 0x258178: 0x0  nop
    ctx->pc = 0x258178u;
    // NOP
label_25817c:
    // 0x25817c: 0x0  nop
    ctx->pc = 0x25817cu;
    // NOP
label_258180:
    // 0x258180: 0x0  nop
    ctx->pc = 0x258180u;
    // NOP
label_258184:
    // 0x258184: 0x0  nop
    ctx->pc = 0x258184u;
    // NOP
label_258188:
    // 0x258188: 0x0  nop
    ctx->pc = 0x258188u;
    // NOP
label_25818c:
    // 0x25818c: 0x0  nop
    ctx->pc = 0x25818cu;
    // NOP
label_258190:
    // 0x258190: 0x0  nop
    ctx->pc = 0x258190u;
    // NOP
label_258194:
    // 0x258194: 0x0  nop
    ctx->pc = 0x258194u;
    // NOP
label_258198:
    // 0x258198: 0x0  nop
    ctx->pc = 0x258198u;
    // NOP
label_25819c:
    // 0x25819c: 0x0  nop
    ctx->pc = 0x25819cu;
    // NOP
label_2581a0:
    // 0x2581a0: 0x0  nop
    ctx->pc = 0x2581a0u;
    // NOP
label_2581a4:
    // 0x2581a4: 0x0  nop
    ctx->pc = 0x2581a4u;
    // NOP
label_2581a8:
    // 0x2581a8: 0x0  nop
    ctx->pc = 0x2581a8u;
    // NOP
label_2581ac:
    // 0x2581ac: 0x0  nop
    ctx->pc = 0x2581acu;
    // NOP
label_2581b0:
    // 0x2581b0: 0x0  nop
    ctx->pc = 0x2581b0u;
    // NOP
label_2581b4:
    // 0x2581b4: 0x0  nop
    ctx->pc = 0x2581b4u;
    // NOP
label_2581b8:
    // 0x2581b8: 0x0  nop
    ctx->pc = 0x2581b8u;
    // NOP
label_2581bc:
    // 0x2581bc: 0x0  nop
    ctx->pc = 0x2581bcu;
    // NOP
label_2581c0:
    // 0x2581c0: 0x0  nop
    ctx->pc = 0x2581c0u;
    // NOP
label_2581c4:
    // 0x2581c4: 0x0  nop
    ctx->pc = 0x2581c4u;
    // NOP
label_2581c8:
    // 0x2581c8: 0x0  nop
    ctx->pc = 0x2581c8u;
    // NOP
label_2581cc:
    // 0x2581cc: 0x0  nop
    ctx->pc = 0x2581ccu;
    // NOP
label_2581d0:
    // 0x2581d0: 0x0  nop
    ctx->pc = 0x2581d0u;
    // NOP
label_2581d4:
    // 0x2581d4: 0x0  nop
    ctx->pc = 0x2581d4u;
    // NOP
label_2581d8:
    // 0x2581d8: 0x0  nop
    ctx->pc = 0x2581d8u;
    // NOP
label_2581dc:
    // 0x2581dc: 0x0  nop
    ctx->pc = 0x2581dcu;
    // NOP
label_2581e0:
    // 0x2581e0: 0x0  nop
    ctx->pc = 0x2581e0u;
    // NOP
label_2581e4:
    // 0x2581e4: 0x0  nop
    ctx->pc = 0x2581e4u;
    // NOP
label_2581e8:
    // 0x2581e8: 0x0  nop
    ctx->pc = 0x2581e8u;
    // NOP
label_2581ec:
    // 0x2581ec: 0x0  nop
    ctx->pc = 0x2581ecu;
    // NOP
label_2581f0:
    // 0x2581f0: 0x0  nop
    ctx->pc = 0x2581f0u;
    // NOP
label_2581f4:
    // 0x2581f4: 0x0  nop
    ctx->pc = 0x2581f4u;
    // NOP
label_2581f8:
    // 0x2581f8: 0x0  nop
    ctx->pc = 0x2581f8u;
    // NOP
label_2581fc:
    // 0x2581fc: 0x0  nop
    ctx->pc = 0x2581fcu;
    // NOP
label_258200:
    // 0x258200: 0x0  nop
    ctx->pc = 0x258200u;
    // NOP
label_258204:
    // 0x258204: 0x0  nop
    ctx->pc = 0x258204u;
    // NOP
label_258208:
    // 0x258208: 0x0  nop
    ctx->pc = 0x258208u;
    // NOP
label_25820c:
    // 0x25820c: 0x0  nop
    ctx->pc = 0x25820cu;
    // NOP
label_258210:
    // 0x258210: 0x0  nop
    ctx->pc = 0x258210u;
    // NOP
label_258214:
    // 0x258214: 0x0  nop
    ctx->pc = 0x258214u;
    // NOP
label_258218:
    // 0x258218: 0x0  nop
    ctx->pc = 0x258218u;
    // NOP
label_25821c:
    // 0x25821c: 0x0  nop
    ctx->pc = 0x25821cu;
    // NOP
label_258220:
    // 0x258220: 0x0  nop
    ctx->pc = 0x258220u;
    // NOP
label_258224:
    // 0x258224: 0x0  nop
    ctx->pc = 0x258224u;
    // NOP
label_258228:
    // 0x258228: 0x0  nop
    ctx->pc = 0x258228u;
    // NOP
label_25822c:
    // 0x25822c: 0x0  nop
    ctx->pc = 0x25822cu;
    // NOP
label_258230:
    // 0x258230: 0x0  nop
    ctx->pc = 0x258230u;
    // NOP
label_258234:
    // 0x258234: 0x0  nop
    ctx->pc = 0x258234u;
    // NOP
label_258238:
    // 0x258238: 0x0  nop
    ctx->pc = 0x258238u;
    // NOP
label_25823c:
    // 0x25823c: 0x0  nop
    ctx->pc = 0x25823cu;
    // NOP
label_258240:
    // 0x258240: 0x0  nop
    ctx->pc = 0x258240u;
    // NOP
label_258244:
    // 0x258244: 0x0  nop
    ctx->pc = 0x258244u;
    // NOP
label_258248:
    // 0x258248: 0x0  nop
    ctx->pc = 0x258248u;
    // NOP
label_25824c:
    // 0x25824c: 0x0  nop
    ctx->pc = 0x25824cu;
    // NOP
label_258250:
    // 0x258250: 0x0  nop
    ctx->pc = 0x258250u;
    // NOP
label_258254:
    // 0x258254: 0x0  nop
    ctx->pc = 0x258254u;
    // NOP
label_258258:
    // 0x258258: 0x0  nop
    ctx->pc = 0x258258u;
    // NOP
label_25825c:
    // 0x25825c: 0x0  nop
    ctx->pc = 0x25825cu;
    // NOP
label_258260:
    // 0x258260: 0x0  nop
    ctx->pc = 0x258260u;
    // NOP
label_258264:
    // 0x258264: 0x0  nop
    ctx->pc = 0x258264u;
    // NOP
label_258268:
    // 0x258268: 0x0  nop
    ctx->pc = 0x258268u;
    // NOP
label_25826c:
    // 0x25826c: 0x0  nop
    ctx->pc = 0x25826cu;
    // NOP
label_258270:
    // 0x258270: 0x0  nop
    ctx->pc = 0x258270u;
    // NOP
label_258274:
    // 0x258274: 0x0  nop
    ctx->pc = 0x258274u;
    // NOP
label_258278:
    // 0x258278: 0x0  nop
    ctx->pc = 0x258278u;
    // NOP
label_25827c:
    // 0x25827c: 0x0  nop
    ctx->pc = 0x25827cu;
    // NOP
label_258280:
    // 0x258280: 0x0  nop
    ctx->pc = 0x258280u;
    // NOP
label_258284:
    // 0x258284: 0x0  nop
    ctx->pc = 0x258284u;
    // NOP
label_258288:
    // 0x258288: 0x0  nop
    ctx->pc = 0x258288u;
    // NOP
label_25828c:
    // 0x25828c: 0x0  nop
    ctx->pc = 0x25828cu;
    // NOP
label_258290:
    // 0x258290: 0x0  nop
    ctx->pc = 0x258290u;
    // NOP
label_258294:
    // 0x258294: 0x0  nop
    ctx->pc = 0x258294u;
    // NOP
label_258298:
    // 0x258298: 0x0  nop
    ctx->pc = 0x258298u;
    // NOP
label_25829c:
    // 0x25829c: 0x0  nop
    ctx->pc = 0x25829cu;
    // NOP
label_2582a0:
    // 0x2582a0: 0x0  nop
    ctx->pc = 0x2582a0u;
    // NOP
label_2582a4:
    // 0x2582a4: 0x0  nop
    ctx->pc = 0x2582a4u;
    // NOP
label_2582a8:
    // 0x2582a8: 0x0  nop
    ctx->pc = 0x2582a8u;
    // NOP
label_2582ac:
    // 0x2582ac: 0x0  nop
    ctx->pc = 0x2582acu;
    // NOP
label_2582b0:
    // 0x2582b0: 0x0  nop
    ctx->pc = 0x2582b0u;
    // NOP
label_2582b4:
    // 0x2582b4: 0x0  nop
    ctx->pc = 0x2582b4u;
    // NOP
label_2582b8:
    // 0x2582b8: 0x0  nop
    ctx->pc = 0x2582b8u;
    // NOP
label_2582bc:
    // 0x2582bc: 0x0  nop
    ctx->pc = 0x2582bcu;
    // NOP
label_2582c0:
    // 0x2582c0: 0x0  nop
    ctx->pc = 0x2582c0u;
    // NOP
label_2582c4:
    // 0x2582c4: 0x0  nop
    ctx->pc = 0x2582c4u;
    // NOP
label_2582c8:
    // 0x2582c8: 0x0  nop
    ctx->pc = 0x2582c8u;
    // NOP
label_2582cc:
    // 0x2582cc: 0x0  nop
    ctx->pc = 0x2582ccu;
    // NOP
label_2582d0:
    // 0x2582d0: 0x0  nop
    ctx->pc = 0x2582d0u;
    // NOP
label_2582d4:
    // 0x2582d4: 0x0  nop
    ctx->pc = 0x2582d4u;
    // NOP
label_2582d8:
    // 0x2582d8: 0x0  nop
    ctx->pc = 0x2582d8u;
    // NOP
label_2582dc:
    // 0x2582dc: 0x0  nop
    ctx->pc = 0x2582dcu;
    // NOP
label_2582e0:
    // 0x2582e0: 0x0  nop
    ctx->pc = 0x2582e0u;
    // NOP
label_2582e4:
    // 0x2582e4: 0x0  nop
    ctx->pc = 0x2582e4u;
    // NOP
label_2582e8:
    // 0x2582e8: 0x0  nop
    ctx->pc = 0x2582e8u;
    // NOP
label_2582ec:
    // 0x2582ec: 0x0  nop
    ctx->pc = 0x2582ecu;
    // NOP
label_2582f0:
    // 0x2582f0: 0x0  nop
    ctx->pc = 0x2582f0u;
    // NOP
label_2582f4:
    // 0x2582f4: 0x0  nop
    ctx->pc = 0x2582f4u;
    // NOP
label_2582f8:
    // 0x2582f8: 0x0  nop
    ctx->pc = 0x2582f8u;
    // NOP
label_2582fc:
    // 0x2582fc: 0x0  nop
    ctx->pc = 0x2582fcu;
    // NOP
label_258300:
    // 0x258300: 0x0  nop
    ctx->pc = 0x258300u;
    // NOP
label_258304:
    // 0x258304: 0x0  nop
    ctx->pc = 0x258304u;
    // NOP
label_258308:
    // 0x258308: 0x0  nop
    ctx->pc = 0x258308u;
    // NOP
label_25830c:
    // 0x25830c: 0x0  nop
    ctx->pc = 0x25830cu;
    // NOP
label_258310:
    // 0x258310: 0x0  nop
    ctx->pc = 0x258310u;
    // NOP
label_258314:
    // 0x258314: 0x0  nop
    ctx->pc = 0x258314u;
    // NOP
label_258318:
    // 0x258318: 0x0  nop
    ctx->pc = 0x258318u;
    // NOP
label_25831c:
    // 0x25831c: 0x0  nop
    ctx->pc = 0x25831cu;
    // NOP
label_258320:
    // 0x258320: 0x0  nop
    ctx->pc = 0x258320u;
    // NOP
label_258324:
    // 0x258324: 0x0  nop
    ctx->pc = 0x258324u;
    // NOP
label_258328:
    // 0x258328: 0x0  nop
    ctx->pc = 0x258328u;
    // NOP
label_25832c:
    // 0x25832c: 0x0  nop
    ctx->pc = 0x25832cu;
    // NOP
label_258330:
    // 0x258330: 0x0  nop
    ctx->pc = 0x258330u;
    // NOP
label_258334:
    // 0x258334: 0x0  nop
    ctx->pc = 0x258334u;
    // NOP
label_258338:
    // 0x258338: 0x0  nop
    ctx->pc = 0x258338u;
    // NOP
label_25833c:
    // 0x25833c: 0x0  nop
    ctx->pc = 0x25833cu;
    // NOP
label_258340:
    // 0x258340: 0x0  nop
    ctx->pc = 0x258340u;
    // NOP
label_258344:
    // 0x258344: 0x0  nop
    ctx->pc = 0x258344u;
    // NOP
label_258348:
    // 0x258348: 0x0  nop
    ctx->pc = 0x258348u;
    // NOP
label_25834c:
    // 0x25834c: 0x0  nop
    ctx->pc = 0x25834cu;
    // NOP
label_258350:
    // 0x258350: 0x0  nop
    ctx->pc = 0x258350u;
    // NOP
label_258354:
    // 0x258354: 0x0  nop
    ctx->pc = 0x258354u;
    // NOP
label_258358:
    // 0x258358: 0x0  nop
    ctx->pc = 0x258358u;
    // NOP
label_25835c:
    // 0x25835c: 0x0  nop
    ctx->pc = 0x25835cu;
    // NOP
label_258360:
    // 0x258360: 0x0  nop
    ctx->pc = 0x258360u;
    // NOP
label_258364:
    // 0x258364: 0x0  nop
    ctx->pc = 0x258364u;
    // NOP
label_258368:
    // 0x258368: 0x0  nop
    ctx->pc = 0x258368u;
    // NOP
label_25836c:
    // 0x25836c: 0x0  nop
    ctx->pc = 0x25836cu;
    // NOP
label_258370:
    // 0x258370: 0x0  nop
    ctx->pc = 0x258370u;
    // NOP
label_258374:
    // 0x258374: 0x0  nop
    ctx->pc = 0x258374u;
    // NOP
label_258378:
    // 0x258378: 0x0  nop
    ctx->pc = 0x258378u;
    // NOP
label_25837c:
    // 0x25837c: 0x0  nop
    ctx->pc = 0x25837cu;
    // NOP
label_258380:
    // 0x258380: 0x0  nop
    ctx->pc = 0x258380u;
    // NOP
label_258384:
    // 0x258384: 0x0  nop
    ctx->pc = 0x258384u;
    // NOP
label_258388:
    // 0x258388: 0x0  nop
    ctx->pc = 0x258388u;
    // NOP
label_25838c:
    // 0x25838c: 0x0  nop
    ctx->pc = 0x25838cu;
    // NOP
label_258390:
    // 0x258390: 0x0  nop
    ctx->pc = 0x258390u;
    // NOP
label_258394:
    // 0x258394: 0x0  nop
    ctx->pc = 0x258394u;
    // NOP
label_258398:
    // 0x258398: 0x0  nop
    ctx->pc = 0x258398u;
    // NOP
label_25839c:
    // 0x25839c: 0x0  nop
    ctx->pc = 0x25839cu;
    // NOP
label_2583a0:
    // 0x2583a0: 0x0  nop
    ctx->pc = 0x2583a0u;
    // NOP
label_2583a4:
    // 0x2583a4: 0x0  nop
    ctx->pc = 0x2583a4u;
    // NOP
label_2583a8:
    // 0x2583a8: 0x0  nop
    ctx->pc = 0x2583a8u;
    // NOP
label_2583ac:
    // 0x2583ac: 0x0  nop
    ctx->pc = 0x2583acu;
    // NOP
label_2583b0:
    // 0x2583b0: 0x0  nop
    ctx->pc = 0x2583b0u;
    // NOP
label_2583b4:
    // 0x2583b4: 0x0  nop
    ctx->pc = 0x2583b4u;
    // NOP
label_2583b8:
    // 0x2583b8: 0x0  nop
    ctx->pc = 0x2583b8u;
    // NOP
label_2583bc:
    // 0x2583bc: 0x0  nop
    ctx->pc = 0x2583bcu;
    // NOP
label_2583c0:
    // 0x2583c0: 0x0  nop
    ctx->pc = 0x2583c0u;
    // NOP
label_2583c4:
    // 0x2583c4: 0x0  nop
    ctx->pc = 0x2583c4u;
    // NOP
label_2583c8:
    // 0x2583c8: 0x0  nop
    ctx->pc = 0x2583c8u;
    // NOP
label_2583cc:
    // 0x2583cc: 0x0  nop
    ctx->pc = 0x2583ccu;
    // NOP
label_2583d0:
    // 0x2583d0: 0x0  nop
    ctx->pc = 0x2583d0u;
    // NOP
label_2583d4:
    // 0x2583d4: 0x0  nop
    ctx->pc = 0x2583d4u;
    // NOP
label_2583d8:
    // 0x2583d8: 0x0  nop
    ctx->pc = 0x2583d8u;
    // NOP
label_2583dc:
    // 0x2583dc: 0x0  nop
    ctx->pc = 0x2583dcu;
    // NOP
label_2583e0:
    // 0x2583e0: 0x0  nop
    ctx->pc = 0x2583e0u;
    // NOP
label_2583e4:
    // 0x2583e4: 0x0  nop
    ctx->pc = 0x2583e4u;
    // NOP
label_2583e8:
    // 0x2583e8: 0x0  nop
    ctx->pc = 0x2583e8u;
    // NOP
label_2583ec:
    // 0x2583ec: 0x0  nop
    ctx->pc = 0x2583ecu;
    // NOP
label_2583f0:
    // 0x2583f0: 0x0  nop
    ctx->pc = 0x2583f0u;
    // NOP
label_2583f4:
    // 0x2583f4: 0x0  nop
    ctx->pc = 0x2583f4u;
    // NOP
label_2583f8:
    // 0x2583f8: 0x0  nop
    ctx->pc = 0x2583f8u;
    // NOP
label_2583fc:
    // 0x2583fc: 0x0  nop
    ctx->pc = 0x2583fcu;
    // NOP
label_258400:
    // 0x258400: 0x0  nop
    ctx->pc = 0x258400u;
    // NOP
label_258404:
    // 0x258404: 0x0  nop
    ctx->pc = 0x258404u;
    // NOP
label_258408:
    // 0x258408: 0x0  nop
    ctx->pc = 0x258408u;
    // NOP
label_25840c:
    // 0x25840c: 0x0  nop
    ctx->pc = 0x25840cu;
    // NOP
label_258410:
    // 0x258410: 0x0  nop
    ctx->pc = 0x258410u;
    // NOP
label_258414:
    // 0x258414: 0x0  nop
    ctx->pc = 0x258414u;
    // NOP
label_258418:
    // 0x258418: 0x0  nop
    ctx->pc = 0x258418u;
    // NOP
label_25841c:
    // 0x25841c: 0x0  nop
    ctx->pc = 0x25841cu;
    // NOP
label_258420:
    // 0x258420: 0x0  nop
    ctx->pc = 0x258420u;
    // NOP
label_258424:
    // 0x258424: 0x0  nop
    ctx->pc = 0x258424u;
    // NOP
label_258428:
    // 0x258428: 0x0  nop
    ctx->pc = 0x258428u;
    // NOP
label_25842c:
    // 0x25842c: 0x0  nop
    ctx->pc = 0x25842cu;
    // NOP
label_258430:
    // 0x258430: 0x0  nop
    ctx->pc = 0x258430u;
    // NOP
label_258434:
    // 0x258434: 0x0  nop
    ctx->pc = 0x258434u;
    // NOP
label_258438:
    // 0x258438: 0x0  nop
    ctx->pc = 0x258438u;
    // NOP
label_25843c:
    // 0x25843c: 0x0  nop
    ctx->pc = 0x25843cu;
    // NOP
label_258440:
    // 0x258440: 0x0  nop
    ctx->pc = 0x258440u;
    // NOP
label_258444:
    // 0x258444: 0x0  nop
    ctx->pc = 0x258444u;
    // NOP
label_258448:
    // 0x258448: 0x0  nop
    ctx->pc = 0x258448u;
    // NOP
label_25844c:
    // 0x25844c: 0x0  nop
    ctx->pc = 0x25844cu;
    // NOP
label_258450:
    // 0x258450: 0x0  nop
    ctx->pc = 0x258450u;
    // NOP
label_258454:
    // 0x258454: 0x0  nop
    ctx->pc = 0x258454u;
    // NOP
label_258458:
    // 0x258458: 0x0  nop
    ctx->pc = 0x258458u;
    // NOP
label_25845c:
    // 0x25845c: 0x0  nop
    ctx->pc = 0x25845cu;
    // NOP
label_258460:
    // 0x258460: 0x0  nop
    ctx->pc = 0x258460u;
    // NOP
label_258464:
    // 0x258464: 0x0  nop
    ctx->pc = 0x258464u;
    // NOP
label_258468:
    // 0x258468: 0x0  nop
    ctx->pc = 0x258468u;
    // NOP
label_25846c:
    // 0x25846c: 0x0  nop
    ctx->pc = 0x25846cu;
    // NOP
label_258470:
    // 0x258470: 0x0  nop
    ctx->pc = 0x258470u;
    // NOP
label_258474:
    // 0x258474: 0x0  nop
    ctx->pc = 0x258474u;
    // NOP
label_258478:
    // 0x258478: 0x0  nop
    ctx->pc = 0x258478u;
    // NOP
label_25847c:
    // 0x25847c: 0x0  nop
    ctx->pc = 0x25847cu;
    // NOP
label_258480:
    // 0x258480: 0x0  nop
    ctx->pc = 0x258480u;
    // NOP
label_258484:
    // 0x258484: 0x0  nop
    ctx->pc = 0x258484u;
    // NOP
label_258488:
    // 0x258488: 0x0  nop
    ctx->pc = 0x258488u;
    // NOP
label_25848c:
    // 0x25848c: 0x0  nop
    ctx->pc = 0x25848cu;
    // NOP
label_258490:
    // 0x258490: 0x0  nop
    ctx->pc = 0x258490u;
    // NOP
label_258494:
    // 0x258494: 0x0  nop
    ctx->pc = 0x258494u;
    // NOP
label_258498:
    // 0x258498: 0x0  nop
    ctx->pc = 0x258498u;
    // NOP
label_25849c:
    // 0x25849c: 0x0  nop
    ctx->pc = 0x25849cu;
    // NOP
label_2584a0:
    // 0x2584a0: 0x0  nop
    ctx->pc = 0x2584a0u;
    // NOP
label_2584a4:
    // 0x2584a4: 0x0  nop
    ctx->pc = 0x2584a4u;
    // NOP
label_2584a8:
    // 0x2584a8: 0x0  nop
    ctx->pc = 0x2584a8u;
    // NOP
label_2584ac:
    // 0x2584ac: 0x0  nop
    ctx->pc = 0x2584acu;
    // NOP
label_2584b0:
    // 0x2584b0: 0x0  nop
    ctx->pc = 0x2584b0u;
    // NOP
label_2584b4:
    // 0x2584b4: 0x0  nop
    ctx->pc = 0x2584b4u;
    // NOP
label_2584b8:
    // 0x2584b8: 0x0  nop
    ctx->pc = 0x2584b8u;
    // NOP
label_2584bc:
    // 0x2584bc: 0x0  nop
    ctx->pc = 0x2584bcu;
    // NOP
label_2584c0:
    // 0x2584c0: 0x0  nop
    ctx->pc = 0x2584c0u;
    // NOP
label_2584c4:
    // 0x2584c4: 0x0  nop
    ctx->pc = 0x2584c4u;
    // NOP
label_2584c8:
    // 0x2584c8: 0x0  nop
    ctx->pc = 0x2584c8u;
    // NOP
label_2584cc:
    // 0x2584cc: 0x0  nop
    ctx->pc = 0x2584ccu;
    // NOP
label_2584d0:
    // 0x2584d0: 0x0  nop
    ctx->pc = 0x2584d0u;
    // NOP
label_2584d4:
    // 0x2584d4: 0x0  nop
    ctx->pc = 0x2584d4u;
    // NOP
label_2584d8:
    // 0x2584d8: 0x0  nop
    ctx->pc = 0x2584d8u;
    // NOP
label_2584dc:
    // 0x2584dc: 0x0  nop
    ctx->pc = 0x2584dcu;
    // NOP
label_2584e0:
    // 0x2584e0: 0x0  nop
    ctx->pc = 0x2584e0u;
    // NOP
label_2584e4:
    // 0x2584e4: 0x0  nop
    ctx->pc = 0x2584e4u;
    // NOP
label_2584e8:
    // 0x2584e8: 0x0  nop
    ctx->pc = 0x2584e8u;
    // NOP
label_2584ec:
    // 0x2584ec: 0x0  nop
    ctx->pc = 0x2584ecu;
    // NOP
label_2584f0:
    // 0x2584f0: 0x0  nop
    ctx->pc = 0x2584f0u;
    // NOP
label_2584f4:
    // 0x2584f4: 0x0  nop
    ctx->pc = 0x2584f4u;
    // NOP
label_2584f8:
    // 0x2584f8: 0x0  nop
    ctx->pc = 0x2584f8u;
    // NOP
label_2584fc:
    // 0x2584fc: 0x0  nop
    ctx->pc = 0x2584fcu;
    // NOP
label_258500:
    // 0x258500: 0x0  nop
    ctx->pc = 0x258500u;
    // NOP
label_258504:
    // 0x258504: 0x0  nop
    ctx->pc = 0x258504u;
    // NOP
label_258508:
    // 0x258508: 0x0  nop
    ctx->pc = 0x258508u;
    // NOP
label_25850c:
    // 0x25850c: 0x0  nop
    ctx->pc = 0x25850cu;
    // NOP
label_258510:
    // 0x258510: 0x0  nop
    ctx->pc = 0x258510u;
    // NOP
label_258514:
    // 0x258514: 0x0  nop
    ctx->pc = 0x258514u;
    // NOP
label_258518:
    // 0x258518: 0x0  nop
    ctx->pc = 0x258518u;
    // NOP
label_25851c:
    // 0x25851c: 0x0  nop
    ctx->pc = 0x25851cu;
    // NOP
label_258520:
    // 0x258520: 0x0  nop
    ctx->pc = 0x258520u;
    // NOP
label_258524:
    // 0x258524: 0x0  nop
    ctx->pc = 0x258524u;
    // NOP
label_258528:
    // 0x258528: 0x0  nop
    ctx->pc = 0x258528u;
    // NOP
label_25852c:
    // 0x25852c: 0x0  nop
    ctx->pc = 0x25852cu;
    // NOP
label_258530:
    // 0x258530: 0x0  nop
    ctx->pc = 0x258530u;
    // NOP
label_258534:
    // 0x258534: 0x0  nop
    ctx->pc = 0x258534u;
    // NOP
label_258538:
    // 0x258538: 0x0  nop
    ctx->pc = 0x258538u;
    // NOP
label_25853c:
    // 0x25853c: 0x0  nop
    ctx->pc = 0x25853cu;
    // NOP
label_258540:
    // 0x258540: 0x0  nop
    ctx->pc = 0x258540u;
    // NOP
label_258544:
    // 0x258544: 0x0  nop
    ctx->pc = 0x258544u;
    // NOP
label_258548:
    // 0x258548: 0x0  nop
    ctx->pc = 0x258548u;
    // NOP
label_25854c:
    // 0x25854c: 0x0  nop
    ctx->pc = 0x25854cu;
    // NOP
label_258550:
    // 0x258550: 0x0  nop
    ctx->pc = 0x258550u;
    // NOP
label_258554:
    // 0x258554: 0x0  nop
    ctx->pc = 0x258554u;
    // NOP
label_258558:
    // 0x258558: 0x0  nop
    ctx->pc = 0x258558u;
    // NOP
label_25855c:
    // 0x25855c: 0x0  nop
    ctx->pc = 0x25855cu;
    // NOP
label_258560:
    // 0x258560: 0x0  nop
    ctx->pc = 0x258560u;
    // NOP
label_258564:
    // 0x258564: 0x0  nop
    ctx->pc = 0x258564u;
    // NOP
label_258568:
    // 0x258568: 0x0  nop
    ctx->pc = 0x258568u;
    // NOP
label_25856c:
    // 0x25856c: 0x0  nop
    ctx->pc = 0x25856cu;
    // NOP
label_258570:
    // 0x258570: 0x0  nop
    ctx->pc = 0x258570u;
    // NOP
label_258574:
    // 0x258574: 0x0  nop
    ctx->pc = 0x258574u;
    // NOP
label_258578:
    // 0x258578: 0x0  nop
    ctx->pc = 0x258578u;
    // NOP
label_25857c:
    // 0x25857c: 0x0  nop
    ctx->pc = 0x25857cu;
    // NOP
label_258580:
    // 0x258580: 0x0  nop
    ctx->pc = 0x258580u;
    // NOP
label_258584:
    // 0x258584: 0x0  nop
    ctx->pc = 0x258584u;
    // NOP
label_258588:
    // 0x258588: 0x0  nop
    ctx->pc = 0x258588u;
    // NOP
label_25858c:
    // 0x25858c: 0x0  nop
    ctx->pc = 0x25858cu;
    // NOP
label_258590:
    // 0x258590: 0x0  nop
    ctx->pc = 0x258590u;
    // NOP
label_258594:
    // 0x258594: 0x0  nop
    ctx->pc = 0x258594u;
    // NOP
label_258598:
    // 0x258598: 0x0  nop
    ctx->pc = 0x258598u;
    // NOP
label_25859c:
    // 0x25859c: 0x0  nop
    ctx->pc = 0x25859cu;
    // NOP
label_2585a0:
    // 0x2585a0: 0x0  nop
    ctx->pc = 0x2585a0u;
    // NOP
label_2585a4:
    // 0x2585a4: 0x0  nop
    ctx->pc = 0x2585a4u;
    // NOP
label_2585a8:
    // 0x2585a8: 0x0  nop
    ctx->pc = 0x2585a8u;
    // NOP
label_2585ac:
    // 0x2585ac: 0x0  nop
    ctx->pc = 0x2585acu;
    // NOP
label_2585b0:
    // 0x2585b0: 0x0  nop
    ctx->pc = 0x2585b0u;
    // NOP
label_2585b4:
    // 0x2585b4: 0x0  nop
    ctx->pc = 0x2585b4u;
    // NOP
label_2585b8:
    // 0x2585b8: 0x0  nop
    ctx->pc = 0x2585b8u;
    // NOP
label_2585bc:
    // 0x2585bc: 0x0  nop
    ctx->pc = 0x2585bcu;
    // NOP
label_2585c0:
    // 0x2585c0: 0x0  nop
    ctx->pc = 0x2585c0u;
    // NOP
label_2585c4:
    // 0x2585c4: 0x0  nop
    ctx->pc = 0x2585c4u;
    // NOP
label_2585c8:
    // 0x2585c8: 0x0  nop
    ctx->pc = 0x2585c8u;
    // NOP
label_2585cc:
    // 0x2585cc: 0x0  nop
    ctx->pc = 0x2585ccu;
    // NOP
label_2585d0:
    // 0x2585d0: 0x0  nop
    ctx->pc = 0x2585d0u;
    // NOP
label_2585d4:
    // 0x2585d4: 0x0  nop
    ctx->pc = 0x2585d4u;
    // NOP
label_2585d8:
    // 0x2585d8: 0x0  nop
    ctx->pc = 0x2585d8u;
    // NOP
label_2585dc:
    // 0x2585dc: 0x0  nop
    ctx->pc = 0x2585dcu;
    // NOP
label_2585e0:
    // 0x2585e0: 0x0  nop
    ctx->pc = 0x2585e0u;
    // NOP
label_2585e4:
    // 0x2585e4: 0x0  nop
    ctx->pc = 0x2585e4u;
    // NOP
label_2585e8:
    // 0x2585e8: 0x0  nop
    ctx->pc = 0x2585e8u;
    // NOP
label_2585ec:
    // 0x2585ec: 0x0  nop
    ctx->pc = 0x2585ecu;
    // NOP
label_2585f0:
    // 0x2585f0: 0x0  nop
    ctx->pc = 0x2585f0u;
    // NOP
label_2585f4:
    // 0x2585f4: 0x0  nop
    ctx->pc = 0x2585f4u;
    // NOP
label_2585f8:
    // 0x2585f8: 0x0  nop
    ctx->pc = 0x2585f8u;
    // NOP
label_2585fc:
    // 0x2585fc: 0x0  nop
    ctx->pc = 0x2585fcu;
    // NOP
label_258600:
    // 0x258600: 0x0  nop
    ctx->pc = 0x258600u;
    // NOP
label_258604:
    // 0x258604: 0x0  nop
    ctx->pc = 0x258604u;
    // NOP
label_258608:
    // 0x258608: 0x0  nop
    ctx->pc = 0x258608u;
    // NOP
label_25860c:
    // 0x25860c: 0x0  nop
    ctx->pc = 0x25860cu;
    // NOP
label_258610:
    // 0x258610: 0x0  nop
    ctx->pc = 0x258610u;
    // NOP
label_258614:
    // 0x258614: 0x0  nop
    ctx->pc = 0x258614u;
    // NOP
label_258618:
    // 0x258618: 0x0  nop
    ctx->pc = 0x258618u;
    // NOP
label_25861c:
    // 0x25861c: 0x0  nop
    ctx->pc = 0x25861cu;
    // NOP
label_258620:
    // 0x258620: 0x0  nop
    ctx->pc = 0x258620u;
    // NOP
label_258624:
    // 0x258624: 0x0  nop
    ctx->pc = 0x258624u;
    // NOP
label_258628:
    // 0x258628: 0x0  nop
    ctx->pc = 0x258628u;
    // NOP
label_25862c:
    // 0x25862c: 0x0  nop
    ctx->pc = 0x25862cu;
    // NOP
label_258630:
    // 0x258630: 0x0  nop
    ctx->pc = 0x258630u;
    // NOP
label_258634:
    // 0x258634: 0x0  nop
    ctx->pc = 0x258634u;
    // NOP
label_258638:
    // 0x258638: 0x0  nop
    ctx->pc = 0x258638u;
    // NOP
label_25863c:
    // 0x25863c: 0x0  nop
    ctx->pc = 0x25863cu;
    // NOP
label_258640:
    // 0x258640: 0x0  nop
    ctx->pc = 0x258640u;
    // NOP
label_258644:
    // 0x258644: 0x0  nop
    ctx->pc = 0x258644u;
    // NOP
label_258648:
    // 0x258648: 0x0  nop
    ctx->pc = 0x258648u;
    // NOP
label_25864c:
    // 0x25864c: 0x0  nop
    ctx->pc = 0x25864cu;
    // NOP
label_258650:
    // 0x258650: 0x0  nop
    ctx->pc = 0x258650u;
    // NOP
label_258654:
    // 0x258654: 0x0  nop
    ctx->pc = 0x258654u;
    // NOP
label_258658:
    // 0x258658: 0x0  nop
    ctx->pc = 0x258658u;
    // NOP
label_25865c:
    // 0x25865c: 0x0  nop
    ctx->pc = 0x25865cu;
    // NOP
label_258660:
    // 0x258660: 0x0  nop
    ctx->pc = 0x258660u;
    // NOP
label_258664:
    // 0x258664: 0x0  nop
    ctx->pc = 0x258664u;
    // NOP
label_258668:
    // 0x258668: 0x0  nop
    ctx->pc = 0x258668u;
    // NOP
label_25866c:
    // 0x25866c: 0x0  nop
    ctx->pc = 0x25866cu;
    // NOP
label_258670:
    // 0x258670: 0x0  nop
    ctx->pc = 0x258670u;
    // NOP
label_258674:
    // 0x258674: 0x0  nop
    ctx->pc = 0x258674u;
    // NOP
label_258678:
    // 0x258678: 0x0  nop
    ctx->pc = 0x258678u;
    // NOP
label_25867c:
    // 0x25867c: 0x0  nop
    ctx->pc = 0x25867cu;
    // NOP
label_258680:
    // 0x258680: 0x0  nop
    ctx->pc = 0x258680u;
    // NOP
label_258684:
    // 0x258684: 0x0  nop
    ctx->pc = 0x258684u;
    // NOP
label_258688:
    // 0x258688: 0x0  nop
    ctx->pc = 0x258688u;
    // NOP
label_25868c:
    // 0x25868c: 0x0  nop
    ctx->pc = 0x25868cu;
    // NOP
label_258690:
    // 0x258690: 0x0  nop
    ctx->pc = 0x258690u;
    // NOP
label_258694:
    // 0x258694: 0x0  nop
    ctx->pc = 0x258694u;
    // NOP
label_258698:
    // 0x258698: 0x0  nop
    ctx->pc = 0x258698u;
    // NOP
label_25869c:
    // 0x25869c: 0x0  nop
    ctx->pc = 0x25869cu;
    // NOP
label_2586a0:
    // 0x2586a0: 0x0  nop
    ctx->pc = 0x2586a0u;
    // NOP
label_2586a4:
    // 0x2586a4: 0x0  nop
    ctx->pc = 0x2586a4u;
    // NOP
label_2586a8:
    // 0x2586a8: 0x0  nop
    ctx->pc = 0x2586a8u;
    // NOP
label_2586ac:
    // 0x2586ac: 0x0  nop
    ctx->pc = 0x2586acu;
    // NOP
label_2586b0:
    // 0x2586b0: 0x0  nop
    ctx->pc = 0x2586b0u;
    // NOP
label_2586b4:
    // 0x2586b4: 0x0  nop
    ctx->pc = 0x2586b4u;
    // NOP
label_2586b8:
    // 0x2586b8: 0x0  nop
    ctx->pc = 0x2586b8u;
    // NOP
label_2586bc:
    // 0x2586bc: 0x0  nop
    ctx->pc = 0x2586bcu;
    // NOP
label_2586c0:
    // 0x2586c0: 0x0  nop
    ctx->pc = 0x2586c0u;
    // NOP
label_2586c4:
    // 0x2586c4: 0x0  nop
    ctx->pc = 0x2586c4u;
    // NOP
label_2586c8:
    // 0x2586c8: 0x0  nop
    ctx->pc = 0x2586c8u;
    // NOP
label_2586cc:
    // 0x2586cc: 0x0  nop
    ctx->pc = 0x2586ccu;
    // NOP
label_2586d0:
    // 0x2586d0: 0x0  nop
    ctx->pc = 0x2586d0u;
    // NOP
label_2586d4:
    // 0x2586d4: 0x0  nop
    ctx->pc = 0x2586d4u;
    // NOP
label_2586d8:
    // 0x2586d8: 0x0  nop
    ctx->pc = 0x2586d8u;
    // NOP
label_2586dc:
    // 0x2586dc: 0x0  nop
    ctx->pc = 0x2586dcu;
    // NOP
label_2586e0:
    // 0x2586e0: 0x0  nop
    ctx->pc = 0x2586e0u;
    // NOP
label_2586e4:
    // 0x2586e4: 0x0  nop
    ctx->pc = 0x2586e4u;
    // NOP
label_2586e8:
    // 0x2586e8: 0x0  nop
    ctx->pc = 0x2586e8u;
    // NOP
label_2586ec:
    // 0x2586ec: 0x0  nop
    ctx->pc = 0x2586ecu;
    // NOP
label_2586f0:
    // 0x2586f0: 0x0  nop
    ctx->pc = 0x2586f0u;
    // NOP
label_2586f4:
    // 0x2586f4: 0x0  nop
    ctx->pc = 0x2586f4u;
    // NOP
label_2586f8:
    // 0x2586f8: 0x0  nop
    ctx->pc = 0x2586f8u;
    // NOP
label_2586fc:
    // 0x2586fc: 0x0  nop
    ctx->pc = 0x2586fcu;
    // NOP
label_258700:
    // 0x258700: 0x0  nop
    ctx->pc = 0x258700u;
    // NOP
label_258704:
    // 0x258704: 0x0  nop
    ctx->pc = 0x258704u;
    // NOP
label_258708:
    // 0x258708: 0x0  nop
    ctx->pc = 0x258708u;
    // NOP
label_25870c:
    // 0x25870c: 0x0  nop
    ctx->pc = 0x25870cu;
    // NOP
label_258710:
    // 0x258710: 0x0  nop
    ctx->pc = 0x258710u;
    // NOP
label_258714:
    // 0x258714: 0x0  nop
    ctx->pc = 0x258714u;
    // NOP
label_258718:
    // 0x258718: 0x0  nop
    ctx->pc = 0x258718u;
    // NOP
label_25871c:
    // 0x25871c: 0x0  nop
    ctx->pc = 0x25871cu;
    // NOP
label_258720:
    // 0x258720: 0x0  nop
    ctx->pc = 0x258720u;
    // NOP
label_258724:
    // 0x258724: 0x0  nop
    ctx->pc = 0x258724u;
    // NOP
label_258728:
    // 0x258728: 0x0  nop
    ctx->pc = 0x258728u;
    // NOP
label_25872c:
    // 0x25872c: 0x0  nop
    ctx->pc = 0x25872cu;
    // NOP
label_258730:
    // 0x258730: 0x0  nop
    ctx->pc = 0x258730u;
    // NOP
label_258734:
    // 0x258734: 0x0  nop
    ctx->pc = 0x258734u;
    // NOP
label_258738:
    // 0x258738: 0x0  nop
    ctx->pc = 0x258738u;
    // NOP
label_25873c:
    // 0x25873c: 0x0  nop
    ctx->pc = 0x25873cu;
    // NOP
label_258740:
    // 0x258740: 0x0  nop
    ctx->pc = 0x258740u;
    // NOP
label_258744:
    // 0x258744: 0x0  nop
    ctx->pc = 0x258744u;
    // NOP
label_258748:
    // 0x258748: 0x0  nop
    ctx->pc = 0x258748u;
    // NOP
label_25874c:
    // 0x25874c: 0x0  nop
    ctx->pc = 0x25874cu;
    // NOP
label_258750:
    // 0x258750: 0x0  nop
    ctx->pc = 0x258750u;
    // NOP
label_258754:
    // 0x258754: 0x0  nop
    ctx->pc = 0x258754u;
    // NOP
label_258758:
    // 0x258758: 0x0  nop
    ctx->pc = 0x258758u;
    // NOP
label_25875c:
    // 0x25875c: 0x0  nop
    ctx->pc = 0x25875cu;
    // NOP
label_258760:
    // 0x258760: 0x0  nop
    ctx->pc = 0x258760u;
    // NOP
label_258764:
    // 0x258764: 0x0  nop
    ctx->pc = 0x258764u;
    // NOP
label_258768:
    // 0x258768: 0x0  nop
    ctx->pc = 0x258768u;
    // NOP
label_25876c:
    // 0x25876c: 0x0  nop
    ctx->pc = 0x25876cu;
    // NOP
label_258770:
    // 0x258770: 0x0  nop
    ctx->pc = 0x258770u;
    // NOP
label_258774:
    // 0x258774: 0x0  nop
    ctx->pc = 0x258774u;
    // NOP
label_258778:
    // 0x258778: 0x0  nop
    ctx->pc = 0x258778u;
    // NOP
label_25877c:
    // 0x25877c: 0x0  nop
    ctx->pc = 0x25877cu;
    // NOP
label_258780:
    // 0x258780: 0x0  nop
    ctx->pc = 0x258780u;
    // NOP
label_258784:
    // 0x258784: 0x0  nop
    ctx->pc = 0x258784u;
    // NOP
label_258788:
    // 0x258788: 0x0  nop
    ctx->pc = 0x258788u;
    // NOP
label_25878c:
    // 0x25878c: 0x0  nop
    ctx->pc = 0x25878cu;
    // NOP
label_258790:
    // 0x258790: 0x0  nop
    ctx->pc = 0x258790u;
    // NOP
label_258794:
    // 0x258794: 0x0  nop
    ctx->pc = 0x258794u;
    // NOP
label_258798:
    // 0x258798: 0x0  nop
    ctx->pc = 0x258798u;
    // NOP
label_25879c:
    // 0x25879c: 0x0  nop
    ctx->pc = 0x25879cu;
    // NOP
label_2587a0:
    // 0x2587a0: 0x0  nop
    ctx->pc = 0x2587a0u;
    // NOP
label_2587a4:
    // 0x2587a4: 0x0  nop
    ctx->pc = 0x2587a4u;
    // NOP
label_2587a8:
    // 0x2587a8: 0x0  nop
    ctx->pc = 0x2587a8u;
    // NOP
label_2587ac:
    // 0x2587ac: 0x0  nop
    ctx->pc = 0x2587acu;
    // NOP
label_2587b0:
    // 0x2587b0: 0x0  nop
    ctx->pc = 0x2587b0u;
    // NOP
label_2587b4:
    // 0x2587b4: 0x0  nop
    ctx->pc = 0x2587b4u;
    // NOP
label_2587b8:
    // 0x2587b8: 0x0  nop
    ctx->pc = 0x2587b8u;
    // NOP
label_2587bc:
    // 0x2587bc: 0x0  nop
    ctx->pc = 0x2587bcu;
    // NOP
label_2587c0:
    // 0x2587c0: 0x0  nop
    ctx->pc = 0x2587c0u;
    // NOP
label_2587c4:
    // 0x2587c4: 0x0  nop
    ctx->pc = 0x2587c4u;
    // NOP
label_2587c8:
    // 0x2587c8: 0x0  nop
    ctx->pc = 0x2587c8u;
    // NOP
label_2587cc:
    // 0x2587cc: 0x0  nop
    ctx->pc = 0x2587ccu;
    // NOP
label_2587d0:
    // 0x2587d0: 0x0  nop
    ctx->pc = 0x2587d0u;
    // NOP
label_2587d4:
    // 0x2587d4: 0x0  nop
    ctx->pc = 0x2587d4u;
    // NOP
label_2587d8:
    // 0x2587d8: 0x0  nop
    ctx->pc = 0x2587d8u;
    // NOP
label_2587dc:
    // 0x2587dc: 0x0  nop
    ctx->pc = 0x2587dcu;
    // NOP
label_2587e0:
    // 0x2587e0: 0x0  nop
    ctx->pc = 0x2587e0u;
    // NOP
label_2587e4:
    // 0x2587e4: 0x0  nop
    ctx->pc = 0x2587e4u;
    // NOP
label_2587e8:
    // 0x2587e8: 0x0  nop
    ctx->pc = 0x2587e8u;
    // NOP
label_2587ec:
    // 0x2587ec: 0x0  nop
    ctx->pc = 0x2587ecu;
    // NOP
label_2587f0:
    // 0x2587f0: 0x0  nop
    ctx->pc = 0x2587f0u;
    // NOP
label_2587f4:
    // 0x2587f4: 0x0  nop
    ctx->pc = 0x2587f4u;
    // NOP
label_2587f8:
    // 0x2587f8: 0x0  nop
    ctx->pc = 0x2587f8u;
    // NOP
label_2587fc:
    // 0x2587fc: 0x0  nop
    ctx->pc = 0x2587fcu;
    // NOP
label_258800:
    // 0x258800: 0x0  nop
    ctx->pc = 0x258800u;
    // NOP
label_258804:
    // 0x258804: 0x0  nop
    ctx->pc = 0x258804u;
    // NOP
label_258808:
    // 0x258808: 0x0  nop
    ctx->pc = 0x258808u;
    // NOP
label_25880c:
    // 0x25880c: 0x0  nop
    ctx->pc = 0x25880cu;
    // NOP
label_258810:
    // 0x258810: 0x0  nop
    ctx->pc = 0x258810u;
    // NOP
label_258814:
    // 0x258814: 0x0  nop
    ctx->pc = 0x258814u;
    // NOP
label_258818:
    // 0x258818: 0x0  nop
    ctx->pc = 0x258818u;
    // NOP
label_25881c:
    // 0x25881c: 0x0  nop
    ctx->pc = 0x25881cu;
    // NOP
label_258820:
    // 0x258820: 0x0  nop
    ctx->pc = 0x258820u;
    // NOP
label_258824:
    // 0x258824: 0x0  nop
    ctx->pc = 0x258824u;
    // NOP
label_258828:
    // 0x258828: 0x0  nop
    ctx->pc = 0x258828u;
    // NOP
label_25882c:
    // 0x25882c: 0x0  nop
    ctx->pc = 0x25882cu;
    // NOP
label_258830:
    // 0x258830: 0x0  nop
    ctx->pc = 0x258830u;
    // NOP
label_258834:
    // 0x258834: 0x0  nop
    ctx->pc = 0x258834u;
    // NOP
label_258838:
    // 0x258838: 0x0  nop
    ctx->pc = 0x258838u;
    // NOP
label_25883c:
    // 0x25883c: 0x0  nop
    ctx->pc = 0x25883cu;
    // NOP
label_258840:
    // 0x258840: 0x0  nop
    ctx->pc = 0x258840u;
    // NOP
label_258844:
    // 0x258844: 0x0  nop
    ctx->pc = 0x258844u;
    // NOP
label_258848:
    // 0x258848: 0x0  nop
    ctx->pc = 0x258848u;
    // NOP
label_25884c:
    // 0x25884c: 0x0  nop
    ctx->pc = 0x25884cu;
    // NOP
label_258850:
    // 0x258850: 0x0  nop
    ctx->pc = 0x258850u;
    // NOP
label_258854:
    // 0x258854: 0x0  nop
    ctx->pc = 0x258854u;
    // NOP
label_258858:
    // 0x258858: 0x0  nop
    ctx->pc = 0x258858u;
    // NOP
label_25885c:
    // 0x25885c: 0x0  nop
    ctx->pc = 0x25885cu;
    // NOP
label_258860:
    // 0x258860: 0x0  nop
    ctx->pc = 0x258860u;
    // NOP
label_258864:
    // 0x258864: 0x0  nop
    ctx->pc = 0x258864u;
    // NOP
label_258868:
    // 0x258868: 0x0  nop
    ctx->pc = 0x258868u;
    // NOP
label_25886c:
    // 0x25886c: 0x0  nop
    ctx->pc = 0x25886cu;
    // NOP
label_258870:
    // 0x258870: 0x0  nop
    ctx->pc = 0x258870u;
    // NOP
label_258874:
    // 0x258874: 0x0  nop
    ctx->pc = 0x258874u;
    // NOP
label_258878:
    // 0x258878: 0x0  nop
    ctx->pc = 0x258878u;
    // NOP
label_25887c:
    // 0x25887c: 0x0  nop
    ctx->pc = 0x25887cu;
    // NOP
label_258880:
    // 0x258880: 0x0  nop
    ctx->pc = 0x258880u;
    // NOP
label_258884:
    // 0x258884: 0x0  nop
    ctx->pc = 0x258884u;
    // NOP
label_258888:
    // 0x258888: 0x0  nop
    ctx->pc = 0x258888u;
    // NOP
label_25888c:
    // 0x25888c: 0x0  nop
    ctx->pc = 0x25888cu;
    // NOP
label_258890:
    // 0x258890: 0x0  nop
    ctx->pc = 0x258890u;
    // NOP
label_258894:
    // 0x258894: 0x0  nop
    ctx->pc = 0x258894u;
    // NOP
label_258898:
    // 0x258898: 0x0  nop
    ctx->pc = 0x258898u;
    // NOP
label_25889c:
    // 0x25889c: 0x0  nop
    ctx->pc = 0x25889cu;
    // NOP
label_2588a0:
    // 0x2588a0: 0x0  nop
    ctx->pc = 0x2588a0u;
    // NOP
label_2588a4:
    // 0x2588a4: 0x0  nop
    ctx->pc = 0x2588a4u;
    // NOP
label_2588a8:
    // 0x2588a8: 0x0  nop
    ctx->pc = 0x2588a8u;
    // NOP
label_2588ac:
    // 0x2588ac: 0x0  nop
    ctx->pc = 0x2588acu;
    // NOP
label_2588b0:
    // 0x2588b0: 0x0  nop
    ctx->pc = 0x2588b0u;
    // NOP
label_2588b4:
    // 0x2588b4: 0x0  nop
    ctx->pc = 0x2588b4u;
    // NOP
label_2588b8:
    // 0x2588b8: 0x0  nop
    ctx->pc = 0x2588b8u;
    // NOP
label_2588bc:
    // 0x2588bc: 0x0  nop
    ctx->pc = 0x2588bcu;
    // NOP
label_2588c0:
    // 0x2588c0: 0x0  nop
    ctx->pc = 0x2588c0u;
    // NOP
label_2588c4:
    // 0x2588c4: 0x0  nop
    ctx->pc = 0x2588c4u;
    // NOP
label_2588c8:
    // 0x2588c8: 0x0  nop
    ctx->pc = 0x2588c8u;
    // NOP
label_2588cc:
    // 0x2588cc: 0x0  nop
    ctx->pc = 0x2588ccu;
    // NOP
label_2588d0:
    // 0x2588d0: 0x0  nop
    ctx->pc = 0x2588d0u;
    // NOP
label_2588d4:
    // 0x2588d4: 0x0  nop
    ctx->pc = 0x2588d4u;
    // NOP
label_2588d8:
    // 0x2588d8: 0x0  nop
    ctx->pc = 0x2588d8u;
    // NOP
label_2588dc:
    // 0x2588dc: 0x0  nop
    ctx->pc = 0x2588dcu;
    // NOP
label_2588e0:
    // 0x2588e0: 0x0  nop
    ctx->pc = 0x2588e0u;
    // NOP
label_2588e4:
    // 0x2588e4: 0x0  nop
    ctx->pc = 0x2588e4u;
    // NOP
label_2588e8:
    // 0x2588e8: 0x0  nop
    ctx->pc = 0x2588e8u;
    // NOP
label_2588ec:
    // 0x2588ec: 0x0  nop
    ctx->pc = 0x2588ecu;
    // NOP
label_2588f0:
    // 0x2588f0: 0x0  nop
    ctx->pc = 0x2588f0u;
    // NOP
label_2588f4:
    // 0x2588f4: 0x0  nop
    ctx->pc = 0x2588f4u;
    // NOP
label_2588f8:
    // 0x2588f8: 0x0  nop
    ctx->pc = 0x2588f8u;
    // NOP
label_2588fc:
    // 0x2588fc: 0x0  nop
    ctx->pc = 0x2588fcu;
    // NOP
label_258900:
    // 0x258900: 0x0  nop
    ctx->pc = 0x258900u;
    // NOP
label_258904:
    // 0x258904: 0x0  nop
    ctx->pc = 0x258904u;
    // NOP
label_258908:
    // 0x258908: 0x0  nop
    ctx->pc = 0x258908u;
    // NOP
label_25890c:
    // 0x25890c: 0x0  nop
    ctx->pc = 0x25890cu;
    // NOP
label_258910:
    // 0x258910: 0x0  nop
    ctx->pc = 0x258910u;
    // NOP
label_258914:
    // 0x258914: 0x0  nop
    ctx->pc = 0x258914u;
    // NOP
label_258918:
    // 0x258918: 0x0  nop
    ctx->pc = 0x258918u;
    // NOP
label_25891c:
    // 0x25891c: 0x0  nop
    ctx->pc = 0x25891cu;
    // NOP
label_258920:
    // 0x258920: 0x0  nop
    ctx->pc = 0x258920u;
    // NOP
label_258924:
    // 0x258924: 0x0  nop
    ctx->pc = 0x258924u;
    // NOP
label_258928:
    // 0x258928: 0x0  nop
    ctx->pc = 0x258928u;
    // NOP
label_25892c:
    // 0x25892c: 0x0  nop
    ctx->pc = 0x25892cu;
    // NOP
label_258930:
    // 0x258930: 0x0  nop
    ctx->pc = 0x258930u;
    // NOP
label_258934:
    // 0x258934: 0x0  nop
    ctx->pc = 0x258934u;
    // NOP
label_258938:
    // 0x258938: 0x0  nop
    ctx->pc = 0x258938u;
    // NOP
label_25893c:
    // 0x25893c: 0x0  nop
    ctx->pc = 0x25893cu;
    // NOP
label_258940:
    // 0x258940: 0x0  nop
    ctx->pc = 0x258940u;
    // NOP
label_258944:
    // 0x258944: 0x0  nop
    ctx->pc = 0x258944u;
    // NOP
label_258948:
    // 0x258948: 0x0  nop
    ctx->pc = 0x258948u;
    // NOP
label_25894c:
    // 0x25894c: 0x0  nop
    ctx->pc = 0x25894cu;
    // NOP
label_258950:
    // 0x258950: 0x0  nop
    ctx->pc = 0x258950u;
    // NOP
label_258954:
    // 0x258954: 0x0  nop
    ctx->pc = 0x258954u;
    // NOP
label_258958:
    // 0x258958: 0x0  nop
    ctx->pc = 0x258958u;
    // NOP
label_25895c:
    // 0x25895c: 0x0  nop
    ctx->pc = 0x25895cu;
    // NOP
label_258960:
    // 0x258960: 0x0  nop
    ctx->pc = 0x258960u;
    // NOP
label_258964:
    // 0x258964: 0x0  nop
    ctx->pc = 0x258964u;
    // NOP
label_258968:
    // 0x258968: 0x0  nop
    ctx->pc = 0x258968u;
    // NOP
label_25896c:
    // 0x25896c: 0x0  nop
    ctx->pc = 0x25896cu;
    // NOP
label_258970:
    // 0x258970: 0x0  nop
    ctx->pc = 0x258970u;
    // NOP
label_258974:
    // 0x258974: 0x0  nop
    ctx->pc = 0x258974u;
    // NOP
label_258978:
    // 0x258978: 0x0  nop
    ctx->pc = 0x258978u;
    // NOP
label_25897c:
    // 0x25897c: 0x0  nop
    ctx->pc = 0x25897cu;
    // NOP
label_258980:
    // 0x258980: 0x0  nop
    ctx->pc = 0x258980u;
    // NOP
label_258984:
    // 0x258984: 0x0  nop
    ctx->pc = 0x258984u;
    // NOP
label_258988:
    // 0x258988: 0x0  nop
    ctx->pc = 0x258988u;
    // NOP
label_25898c:
    // 0x25898c: 0x0  nop
    ctx->pc = 0x25898cu;
    // NOP
label_258990:
    // 0x258990: 0x0  nop
    ctx->pc = 0x258990u;
    // NOP
label_258994:
    // 0x258994: 0x0  nop
    ctx->pc = 0x258994u;
    // NOP
label_258998:
    // 0x258998: 0x0  nop
    ctx->pc = 0x258998u;
    // NOP
label_25899c:
    // 0x25899c: 0x0  nop
    ctx->pc = 0x25899cu;
    // NOP
label_2589a0:
    // 0x2589a0: 0x0  nop
    ctx->pc = 0x2589a0u;
    // NOP
label_2589a4:
    // 0x2589a4: 0x0  nop
    ctx->pc = 0x2589a4u;
    // NOP
label_2589a8:
    // 0x2589a8: 0x0  nop
    ctx->pc = 0x2589a8u;
    // NOP
label_2589ac:
    // 0x2589ac: 0x0  nop
    ctx->pc = 0x2589acu;
    // NOP
label_2589b0:
    // 0x2589b0: 0x0  nop
    ctx->pc = 0x2589b0u;
    // NOP
label_2589b4:
    // 0x2589b4: 0x0  nop
    ctx->pc = 0x2589b4u;
    // NOP
label_2589b8:
    // 0x2589b8: 0x0  nop
    ctx->pc = 0x2589b8u;
    // NOP
label_2589bc:
    // 0x2589bc: 0x0  nop
    ctx->pc = 0x2589bcu;
    // NOP
label_2589c0:
    // 0x2589c0: 0x0  nop
    ctx->pc = 0x2589c0u;
    // NOP
label_2589c4:
    // 0x2589c4: 0x0  nop
    ctx->pc = 0x2589c4u;
    // NOP
label_2589c8:
    // 0x2589c8: 0x0  nop
    ctx->pc = 0x2589c8u;
    // NOP
label_2589cc:
    // 0x2589cc: 0x0  nop
    ctx->pc = 0x2589ccu;
    // NOP
label_2589d0:
    // 0x2589d0: 0x0  nop
    ctx->pc = 0x2589d0u;
    // NOP
label_2589d4:
    // 0x2589d4: 0x0  nop
    ctx->pc = 0x2589d4u;
    // NOP
label_2589d8:
    // 0x2589d8: 0x0  nop
    ctx->pc = 0x2589d8u;
    // NOP
label_2589dc:
    // 0x2589dc: 0x0  nop
    ctx->pc = 0x2589dcu;
    // NOP
label_2589e0:
    // 0x2589e0: 0x0  nop
    ctx->pc = 0x2589e0u;
    // NOP
label_2589e4:
    // 0x2589e4: 0x0  nop
    ctx->pc = 0x2589e4u;
    // NOP
label_2589e8:
    // 0x2589e8: 0x0  nop
    ctx->pc = 0x2589e8u;
    // NOP
label_2589ec:
    // 0x2589ec: 0x0  nop
    ctx->pc = 0x2589ecu;
    // NOP
label_2589f0:
    // 0x2589f0: 0x0  nop
    ctx->pc = 0x2589f0u;
    // NOP
label_2589f4:
    // 0x2589f4: 0x0  nop
    ctx->pc = 0x2589f4u;
    // NOP
label_2589f8:
    // 0x2589f8: 0x0  nop
    ctx->pc = 0x2589f8u;
    // NOP
label_2589fc:
    // 0x2589fc: 0x0  nop
    ctx->pc = 0x2589fcu;
    // NOP
label_258a00:
    // 0x258a00: 0x0  nop
    ctx->pc = 0x258a00u;
    // NOP
label_258a04:
    // 0x258a04: 0x0  nop
    ctx->pc = 0x258a04u;
    // NOP
label_258a08:
    // 0x258a08: 0x0  nop
    ctx->pc = 0x258a08u;
    // NOP
label_258a0c:
    // 0x258a0c: 0x0  nop
    ctx->pc = 0x258a0cu;
    // NOP
label_258a10:
    // 0x258a10: 0x0  nop
    ctx->pc = 0x258a10u;
    // NOP
label_258a14:
    // 0x258a14: 0x0  nop
    ctx->pc = 0x258a14u;
    // NOP
label_258a18:
    // 0x258a18: 0x0  nop
    ctx->pc = 0x258a18u;
    // NOP
label_258a1c:
    // 0x258a1c: 0x0  nop
    ctx->pc = 0x258a1cu;
    // NOP
label_258a20:
    // 0x258a20: 0x0  nop
    ctx->pc = 0x258a20u;
    // NOP
label_258a24:
    // 0x258a24: 0x0  nop
    ctx->pc = 0x258a24u;
    // NOP
label_258a28:
    // 0x258a28: 0x0  nop
    ctx->pc = 0x258a28u;
    // NOP
label_258a2c:
    // 0x258a2c: 0x0  nop
    ctx->pc = 0x258a2cu;
    // NOP
label_258a30:
    // 0x258a30: 0x0  nop
    ctx->pc = 0x258a30u;
    // NOP
label_258a34:
    // 0x258a34: 0x0  nop
    ctx->pc = 0x258a34u;
    // NOP
label_258a38:
    // 0x258a38: 0x0  nop
    ctx->pc = 0x258a38u;
    // NOP
label_258a3c:
    // 0x258a3c: 0x0  nop
    ctx->pc = 0x258a3cu;
    // NOP
label_258a40:
    // 0x258a40: 0x0  nop
    ctx->pc = 0x258a40u;
    // NOP
label_258a44:
    // 0x258a44: 0x0  nop
    ctx->pc = 0x258a44u;
    // NOP
label_258a48:
    // 0x258a48: 0x0  nop
    ctx->pc = 0x258a48u;
    // NOP
label_258a4c:
    // 0x258a4c: 0x0  nop
    ctx->pc = 0x258a4cu;
    // NOP
label_258a50:
    // 0x258a50: 0x0  nop
    ctx->pc = 0x258a50u;
    // NOP
label_258a54:
    // 0x258a54: 0x0  nop
    ctx->pc = 0x258a54u;
    // NOP
label_258a58:
    // 0x258a58: 0x0  nop
    ctx->pc = 0x258a58u;
    // NOP
label_258a5c:
    // 0x258a5c: 0x0  nop
    ctx->pc = 0x258a5cu;
    // NOP
label_258a60:
    // 0x258a60: 0x0  nop
    ctx->pc = 0x258a60u;
    // NOP
label_258a64:
    // 0x258a64: 0x0  nop
    ctx->pc = 0x258a64u;
    // NOP
label_258a68:
    // 0x258a68: 0x0  nop
    ctx->pc = 0x258a68u;
    // NOP
label_258a6c:
    // 0x258a6c: 0x0  nop
    ctx->pc = 0x258a6cu;
    // NOP
label_258a70:
    // 0x258a70: 0x0  nop
    ctx->pc = 0x258a70u;
    // NOP
label_258a74:
    // 0x258a74: 0x0  nop
    ctx->pc = 0x258a74u;
    // NOP
label_258a78:
    // 0x258a78: 0x0  nop
    ctx->pc = 0x258a78u;
    // NOP
label_258a7c:
    // 0x258a7c: 0x0  nop
    ctx->pc = 0x258a7cu;
    // NOP
label_258a80:
    // 0x258a80: 0x0  nop
    ctx->pc = 0x258a80u;
    // NOP
label_258a84:
    // 0x258a84: 0x0  nop
    ctx->pc = 0x258a84u;
    // NOP
label_258a88:
    // 0x258a88: 0x0  nop
    ctx->pc = 0x258a88u;
    // NOP
label_258a8c:
    // 0x258a8c: 0x0  nop
    ctx->pc = 0x258a8cu;
    // NOP
label_258a90:
    // 0x258a90: 0x0  nop
    ctx->pc = 0x258a90u;
    // NOP
label_258a94:
    // 0x258a94: 0x0  nop
    ctx->pc = 0x258a94u;
    // NOP
label_258a98:
    // 0x258a98: 0x0  nop
    ctx->pc = 0x258a98u;
    // NOP
label_258a9c:
    // 0x258a9c: 0x0  nop
    ctx->pc = 0x258a9cu;
    // NOP
label_258aa0:
    // 0x258aa0: 0x0  nop
    ctx->pc = 0x258aa0u;
    // NOP
label_258aa4:
    // 0x258aa4: 0x0  nop
    ctx->pc = 0x258aa4u;
    // NOP
label_258aa8:
    // 0x258aa8: 0x0  nop
    ctx->pc = 0x258aa8u;
    // NOP
label_258aac:
    // 0x258aac: 0x0  nop
    ctx->pc = 0x258aacu;
    // NOP
label_258ab0:
    // 0x258ab0: 0x0  nop
    ctx->pc = 0x258ab0u;
    // NOP
label_258ab4:
    // 0x258ab4: 0x0  nop
    ctx->pc = 0x258ab4u;
    // NOP
label_258ab8:
    // 0x258ab8: 0x0  nop
    ctx->pc = 0x258ab8u;
    // NOP
label_258abc:
    // 0x258abc: 0x0  nop
    ctx->pc = 0x258abcu;
    // NOP
label_258ac0:
    // 0x258ac0: 0x0  nop
    ctx->pc = 0x258ac0u;
    // NOP
label_258ac4:
    // 0x258ac4: 0x0  nop
    ctx->pc = 0x258ac4u;
    // NOP
label_258ac8:
    // 0x258ac8: 0x0  nop
    ctx->pc = 0x258ac8u;
    // NOP
label_258acc:
    // 0x258acc: 0x0  nop
    ctx->pc = 0x258accu;
    // NOP
label_258ad0:
    // 0x258ad0: 0x0  nop
    ctx->pc = 0x258ad0u;
    // NOP
label_258ad4:
    // 0x258ad4: 0x0  nop
    ctx->pc = 0x258ad4u;
    // NOP
label_258ad8:
    // 0x258ad8: 0x0  nop
    ctx->pc = 0x258ad8u;
    // NOP
label_258adc:
    // 0x258adc: 0x0  nop
    ctx->pc = 0x258adcu;
    // NOP
label_258ae0:
    // 0x258ae0: 0x0  nop
    ctx->pc = 0x258ae0u;
    // NOP
label_258ae4:
    // 0x258ae4: 0x0  nop
    ctx->pc = 0x258ae4u;
    // NOP
label_258ae8:
    // 0x258ae8: 0x0  nop
    ctx->pc = 0x258ae8u;
    // NOP
label_258aec:
    // 0x258aec: 0x0  nop
    ctx->pc = 0x258aecu;
    // NOP
label_258af0:
    // 0x258af0: 0x0  nop
    ctx->pc = 0x258af0u;
    // NOP
label_258af4:
    // 0x258af4: 0x0  nop
    ctx->pc = 0x258af4u;
    // NOP
label_258af8:
    // 0x258af8: 0x0  nop
    ctx->pc = 0x258af8u;
    // NOP
label_258afc:
    // 0x258afc: 0x0  nop
    ctx->pc = 0x258afcu;
    // NOP
label_258b00:
    // 0x258b00: 0x0  nop
    ctx->pc = 0x258b00u;
    // NOP
label_258b04:
    // 0x258b04: 0x0  nop
    ctx->pc = 0x258b04u;
    // NOP
label_258b08:
    // 0x258b08: 0x0  nop
    ctx->pc = 0x258b08u;
    // NOP
label_258b0c:
    // 0x258b0c: 0x0  nop
    ctx->pc = 0x258b0cu;
    // NOP
label_258b10:
    // 0x258b10: 0x0  nop
    ctx->pc = 0x258b10u;
    // NOP
label_258b14:
    // 0x258b14: 0x0  nop
    ctx->pc = 0x258b14u;
    // NOP
label_258b18:
    // 0x258b18: 0x0  nop
    ctx->pc = 0x258b18u;
    // NOP
label_258b1c:
    // 0x258b1c: 0x0  nop
    ctx->pc = 0x258b1cu;
    // NOP
label_258b20:
    // 0x258b20: 0x0  nop
    ctx->pc = 0x258b20u;
    // NOP
label_258b24:
    // 0x258b24: 0x0  nop
    ctx->pc = 0x258b24u;
    // NOP
label_258b28:
    // 0x258b28: 0x0  nop
    ctx->pc = 0x258b28u;
    // NOP
label_258b2c:
    // 0x258b2c: 0x0  nop
    ctx->pc = 0x258b2cu;
    // NOP
label_258b30:
    // 0x258b30: 0x0  nop
    ctx->pc = 0x258b30u;
    // NOP
label_258b34:
    // 0x258b34: 0x0  nop
    ctx->pc = 0x258b34u;
    // NOP
label_258b38:
    // 0x258b38: 0x0  nop
    ctx->pc = 0x258b38u;
    // NOP
label_258b3c:
    // 0x258b3c: 0x0  nop
    ctx->pc = 0x258b3cu;
    // NOP
label_258b40:
    // 0x258b40: 0x0  nop
    ctx->pc = 0x258b40u;
    // NOP
label_258b44:
    // 0x258b44: 0x0  nop
    ctx->pc = 0x258b44u;
    // NOP
label_258b48:
    // 0x258b48: 0x0  nop
    ctx->pc = 0x258b48u;
    // NOP
label_258b4c:
    // 0x258b4c: 0x0  nop
    ctx->pc = 0x258b4cu;
    // NOP
label_258b50:
    // 0x258b50: 0x0  nop
    ctx->pc = 0x258b50u;
    // NOP
label_258b54:
    // 0x258b54: 0x0  nop
    ctx->pc = 0x258b54u;
    // NOP
label_258b58:
    // 0x258b58: 0x0  nop
    ctx->pc = 0x258b58u;
    // NOP
label_258b5c:
    // 0x258b5c: 0x0  nop
    ctx->pc = 0x258b5cu;
    // NOP
label_258b60:
    // 0x258b60: 0x0  nop
    ctx->pc = 0x258b60u;
    // NOP
label_258b64:
    // 0x258b64: 0x0  nop
    ctx->pc = 0x258b64u;
    // NOP
label_258b68:
    // 0x258b68: 0x0  nop
    ctx->pc = 0x258b68u;
    // NOP
label_258b6c:
    // 0x258b6c: 0x0  nop
    ctx->pc = 0x258b6cu;
    // NOP
label_258b70:
    // 0x258b70: 0x0  nop
    ctx->pc = 0x258b70u;
    // NOP
label_258b74:
    // 0x258b74: 0x0  nop
    ctx->pc = 0x258b74u;
    // NOP
label_258b78:
    // 0x258b78: 0x0  nop
    ctx->pc = 0x258b78u;
    // NOP
label_258b7c:
    // 0x258b7c: 0x0  nop
    ctx->pc = 0x258b7cu;
    // NOP
label_258b80:
    // 0x258b80: 0x0  nop
    ctx->pc = 0x258b80u;
    // NOP
label_258b84:
    // 0x258b84: 0x0  nop
    ctx->pc = 0x258b84u;
    // NOP
label_258b88:
    // 0x258b88: 0x0  nop
    ctx->pc = 0x258b88u;
    // NOP
label_258b8c:
    // 0x258b8c: 0x0  nop
    ctx->pc = 0x258b8cu;
    // NOP
label_258b90:
    // 0x258b90: 0x0  nop
    ctx->pc = 0x258b90u;
    // NOP
label_258b94:
    // 0x258b94: 0x0  nop
    ctx->pc = 0x258b94u;
    // NOP
label_258b98:
    // 0x258b98: 0x0  nop
    ctx->pc = 0x258b98u;
    // NOP
label_258b9c:
    // 0x258b9c: 0x0  nop
    ctx->pc = 0x258b9cu;
    // NOP
label_258ba0:
    // 0x258ba0: 0x0  nop
    ctx->pc = 0x258ba0u;
    // NOP
label_258ba4:
    // 0x258ba4: 0x0  nop
    ctx->pc = 0x258ba4u;
    // NOP
label_258ba8:
    // 0x258ba8: 0x0  nop
    ctx->pc = 0x258ba8u;
    // NOP
label_258bac:
    // 0x258bac: 0x0  nop
    ctx->pc = 0x258bacu;
    // NOP
label_258bb0:
    // 0x258bb0: 0x0  nop
    ctx->pc = 0x258bb0u;
    // NOP
label_258bb4:
    // 0x258bb4: 0x0  nop
    ctx->pc = 0x258bb4u;
    // NOP
label_258bb8:
    // 0x258bb8: 0x0  nop
    ctx->pc = 0x258bb8u;
    // NOP
label_258bbc:
    // 0x258bbc: 0x0  nop
    ctx->pc = 0x258bbcu;
    // NOP
label_258bc0:
    // 0x258bc0: 0x0  nop
    ctx->pc = 0x258bc0u;
    // NOP
label_258bc4:
    // 0x258bc4: 0x0  nop
    ctx->pc = 0x258bc4u;
    // NOP
label_258bc8:
    // 0x258bc8: 0x0  nop
    ctx->pc = 0x258bc8u;
    // NOP
label_258bcc:
    // 0x258bcc: 0x0  nop
    ctx->pc = 0x258bccu;
    // NOP
label_258bd0:
    // 0x258bd0: 0x0  nop
    ctx->pc = 0x258bd0u;
    // NOP
label_258bd4:
    // 0x258bd4: 0x0  nop
    ctx->pc = 0x258bd4u;
    // NOP
label_258bd8:
    // 0x258bd8: 0x0  nop
    ctx->pc = 0x258bd8u;
    // NOP
label_258bdc:
    // 0x258bdc: 0x0  nop
    ctx->pc = 0x258bdcu;
    // NOP
label_258be0:
    // 0x258be0: 0x0  nop
    ctx->pc = 0x258be0u;
    // NOP
label_258be4:
    // 0x258be4: 0x0  nop
    ctx->pc = 0x258be4u;
    // NOP
label_258be8:
    // 0x258be8: 0x0  nop
    ctx->pc = 0x258be8u;
    // NOP
label_258bec:
    // 0x258bec: 0x0  nop
    ctx->pc = 0x258becu;
    // NOP
label_258bf0:
    // 0x258bf0: 0x0  nop
    ctx->pc = 0x258bf0u;
    // NOP
label_258bf4:
    // 0x258bf4: 0x0  nop
    ctx->pc = 0x258bf4u;
    // NOP
label_258bf8:
    // 0x258bf8: 0x0  nop
    ctx->pc = 0x258bf8u;
    // NOP
label_258bfc:
    // 0x258bfc: 0x0  nop
    ctx->pc = 0x258bfcu;
    // NOP
label_258c00:
    // 0x258c00: 0x0  nop
    ctx->pc = 0x258c00u;
    // NOP
label_258c04:
    // 0x258c04: 0x0  nop
    ctx->pc = 0x258c04u;
    // NOP
label_258c08:
    // 0x258c08: 0x0  nop
    ctx->pc = 0x258c08u;
    // NOP
label_258c0c:
    // 0x258c0c: 0x0  nop
    ctx->pc = 0x258c0cu;
    // NOP
label_258c10:
    // 0x258c10: 0x0  nop
    ctx->pc = 0x258c10u;
    // NOP
label_258c14:
    // 0x258c14: 0x0  nop
    ctx->pc = 0x258c14u;
    // NOP
label_258c18:
    // 0x258c18: 0x0  nop
    ctx->pc = 0x258c18u;
    // NOP
label_258c1c:
    // 0x258c1c: 0x0  nop
    ctx->pc = 0x258c1cu;
    // NOP
label_258c20:
    // 0x258c20: 0x0  nop
    ctx->pc = 0x258c20u;
    // NOP
label_258c24:
    // 0x258c24: 0x0  nop
    ctx->pc = 0x258c24u;
    // NOP
label_258c28:
    // 0x258c28: 0x0  nop
    ctx->pc = 0x258c28u;
    // NOP
label_258c2c:
    // 0x258c2c: 0x0  nop
    ctx->pc = 0x258c2cu;
    // NOP
label_258c30:
    // 0x258c30: 0x0  nop
    ctx->pc = 0x258c30u;
    // NOP
label_258c34:
    // 0x258c34: 0x0  nop
    ctx->pc = 0x258c34u;
    // NOP
label_258c38:
    // 0x258c38: 0x0  nop
    ctx->pc = 0x258c38u;
    // NOP
label_258c3c:
    // 0x258c3c: 0x0  nop
    ctx->pc = 0x258c3cu;
    // NOP
label_258c40:
    // 0x258c40: 0x0  nop
    ctx->pc = 0x258c40u;
    // NOP
label_258c44:
    // 0x258c44: 0x0  nop
    ctx->pc = 0x258c44u;
    // NOP
label_258c48:
    // 0x258c48: 0x0  nop
    ctx->pc = 0x258c48u;
    // NOP
label_258c4c:
    // 0x258c4c: 0x0  nop
    ctx->pc = 0x258c4cu;
    // NOP
label_258c50:
    // 0x258c50: 0x0  nop
    ctx->pc = 0x258c50u;
    // NOP
label_258c54:
    // 0x258c54: 0x0  nop
    ctx->pc = 0x258c54u;
    // NOP
label_258c58:
    // 0x258c58: 0x0  nop
    ctx->pc = 0x258c58u;
    // NOP
label_258c5c:
    // 0x258c5c: 0x0  nop
    ctx->pc = 0x258c5cu;
    // NOP
label_258c60:
    // 0x258c60: 0x0  nop
    ctx->pc = 0x258c60u;
    // NOP
label_258c64:
    // 0x258c64: 0x0  nop
    ctx->pc = 0x258c64u;
    // NOP
label_258c68:
    // 0x258c68: 0x0  nop
    ctx->pc = 0x258c68u;
    // NOP
label_258c6c:
    // 0x258c6c: 0x0  nop
    ctx->pc = 0x258c6cu;
    // NOP
label_258c70:
    // 0x258c70: 0x0  nop
    ctx->pc = 0x258c70u;
    // NOP
label_258c74:
    // 0x258c74: 0x0  nop
    ctx->pc = 0x258c74u;
    // NOP
label_258c78:
    // 0x258c78: 0x0  nop
    ctx->pc = 0x258c78u;
    // NOP
label_258c7c:
    // 0x258c7c: 0x0  nop
    ctx->pc = 0x258c7cu;
    // NOP
label_258c80:
    // 0x258c80: 0x0  nop
    ctx->pc = 0x258c80u;
    // NOP
label_258c84:
    // 0x258c84: 0x0  nop
    ctx->pc = 0x258c84u;
    // NOP
label_258c88:
    // 0x258c88: 0x0  nop
    ctx->pc = 0x258c88u;
    // NOP
label_258c8c:
    // 0x258c8c: 0x0  nop
    ctx->pc = 0x258c8cu;
    // NOP
label_258c90:
    // 0x258c90: 0x0  nop
    ctx->pc = 0x258c90u;
    // NOP
label_258c94:
    // 0x258c94: 0x0  nop
    ctx->pc = 0x258c94u;
    // NOP
label_258c98:
    // 0x258c98: 0x0  nop
    ctx->pc = 0x258c98u;
    // NOP
label_258c9c:
    // 0x258c9c: 0x0  nop
    ctx->pc = 0x258c9cu;
    // NOP
label_258ca0:
    // 0x258ca0: 0x0  nop
    ctx->pc = 0x258ca0u;
    // NOP
label_258ca4:
    // 0x258ca4: 0x0  nop
    ctx->pc = 0x258ca4u;
    // NOP
label_258ca8:
    // 0x258ca8: 0x0  nop
    ctx->pc = 0x258ca8u;
    // NOP
label_258cac:
    // 0x258cac: 0x0  nop
    ctx->pc = 0x258cacu;
    // NOP
label_258cb0:
    // 0x258cb0: 0x0  nop
    ctx->pc = 0x258cb0u;
    // NOP
label_258cb4:
    // 0x258cb4: 0x0  nop
    ctx->pc = 0x258cb4u;
    // NOP
label_258cb8:
    // 0x258cb8: 0x0  nop
    ctx->pc = 0x258cb8u;
    // NOP
label_258cbc:
    // 0x258cbc: 0x0  nop
    ctx->pc = 0x258cbcu;
    // NOP
label_258cc0:
    // 0x258cc0: 0x0  nop
    ctx->pc = 0x258cc0u;
    // NOP
label_258cc4:
    // 0x258cc4: 0x0  nop
    ctx->pc = 0x258cc4u;
    // NOP
label_258cc8:
    // 0x258cc8: 0x0  nop
    ctx->pc = 0x258cc8u;
    // NOP
label_258ccc:
    // 0x258ccc: 0x0  nop
    ctx->pc = 0x258cccu;
    // NOP
label_258cd0:
    // 0x258cd0: 0x0  nop
    ctx->pc = 0x258cd0u;
    // NOP
label_258cd4:
    // 0x258cd4: 0x0  nop
    ctx->pc = 0x258cd4u;
    // NOP
label_258cd8:
    // 0x258cd8: 0x0  nop
    ctx->pc = 0x258cd8u;
    // NOP
label_258cdc:
    // 0x258cdc: 0x0  nop
    ctx->pc = 0x258cdcu;
    // NOP
label_258ce0:
    // 0x258ce0: 0x0  nop
    ctx->pc = 0x258ce0u;
    // NOP
label_258ce4:
    // 0x258ce4: 0x0  nop
    ctx->pc = 0x258ce4u;
    // NOP
label_258ce8:
    // 0x258ce8: 0x0  nop
    ctx->pc = 0x258ce8u;
    // NOP
label_258cec:
    // 0x258cec: 0x0  nop
    ctx->pc = 0x258cecu;
    // NOP
label_258cf0:
    // 0x258cf0: 0x0  nop
    ctx->pc = 0x258cf0u;
    // NOP
label_258cf4:
    // 0x258cf4: 0x0  nop
    ctx->pc = 0x258cf4u;
    // NOP
label_258cf8:
    // 0x258cf8: 0x0  nop
    ctx->pc = 0x258cf8u;
    // NOP
label_258cfc:
    // 0x258cfc: 0x0  nop
    ctx->pc = 0x258cfcu;
    // NOP
label_258d00:
    // 0x258d00: 0x0  nop
    ctx->pc = 0x258d00u;
    // NOP
label_258d04:
    // 0x258d04: 0x0  nop
    ctx->pc = 0x258d04u;
    // NOP
label_258d08:
    // 0x258d08: 0x0  nop
    ctx->pc = 0x258d08u;
    // NOP
label_258d0c:
    // 0x258d0c: 0x0  nop
    ctx->pc = 0x258d0cu;
    // NOP
label_258d10:
    // 0x258d10: 0x0  nop
    ctx->pc = 0x258d10u;
    // NOP
label_258d14:
    // 0x258d14: 0x0  nop
    ctx->pc = 0x258d14u;
    // NOP
label_258d18:
    // 0x258d18: 0x0  nop
    ctx->pc = 0x258d18u;
    // NOP
label_258d1c:
    // 0x258d1c: 0x0  nop
    ctx->pc = 0x258d1cu;
    // NOP
label_258d20:
    // 0x258d20: 0x0  nop
    ctx->pc = 0x258d20u;
    // NOP
label_258d24:
    // 0x258d24: 0x0  nop
    ctx->pc = 0x258d24u;
    // NOP
label_258d28:
    // 0x258d28: 0x0  nop
    ctx->pc = 0x258d28u;
    // NOP
label_258d2c:
    // 0x258d2c: 0x0  nop
    ctx->pc = 0x258d2cu;
    // NOP
label_258d30:
    // 0x258d30: 0x0  nop
    ctx->pc = 0x258d30u;
    // NOP
label_258d34:
    // 0x258d34: 0x0  nop
    ctx->pc = 0x258d34u;
    // NOP
label_258d38:
    // 0x258d38: 0x0  nop
    ctx->pc = 0x258d38u;
    // NOP
label_258d3c:
    // 0x258d3c: 0x0  nop
    ctx->pc = 0x258d3cu;
    // NOP
label_258d40:
    // 0x258d40: 0x0  nop
    ctx->pc = 0x258d40u;
    // NOP
label_258d44:
    // 0x258d44: 0x0  nop
    ctx->pc = 0x258d44u;
    // NOP
label_258d48:
    // 0x258d48: 0x0  nop
    ctx->pc = 0x258d48u;
    // NOP
label_258d4c:
    // 0x258d4c: 0x0  nop
    ctx->pc = 0x258d4cu;
    // NOP
label_258d50:
    // 0x258d50: 0x0  nop
    ctx->pc = 0x258d50u;
    // NOP
label_258d54:
    // 0x258d54: 0x0  nop
    ctx->pc = 0x258d54u;
    // NOP
label_258d58:
    // 0x258d58: 0x0  nop
    ctx->pc = 0x258d58u;
    // NOP
label_258d5c:
    // 0x258d5c: 0x0  nop
    ctx->pc = 0x258d5cu;
    // NOP
label_258d60:
    // 0x258d60: 0x0  nop
    ctx->pc = 0x258d60u;
    // NOP
label_258d64:
    // 0x258d64: 0x0  nop
    ctx->pc = 0x258d64u;
    // NOP
label_258d68:
    // 0x258d68: 0x0  nop
    ctx->pc = 0x258d68u;
    // NOP
label_258d6c:
    // 0x258d6c: 0x0  nop
    ctx->pc = 0x258d6cu;
    // NOP
label_258d70:
    // 0x258d70: 0x0  nop
    ctx->pc = 0x258d70u;
    // NOP
label_258d74:
    // 0x258d74: 0x0  nop
    ctx->pc = 0x258d74u;
    // NOP
label_258d78:
    // 0x258d78: 0x0  nop
    ctx->pc = 0x258d78u;
    // NOP
label_258d7c:
    // 0x258d7c: 0x0  nop
    ctx->pc = 0x258d7cu;
    // NOP
label_258d80:
    // 0x258d80: 0x0  nop
    ctx->pc = 0x258d80u;
    // NOP
label_258d84:
    // 0x258d84: 0x0  nop
    ctx->pc = 0x258d84u;
    // NOP
label_258d88:
    // 0x258d88: 0x0  nop
    ctx->pc = 0x258d88u;
    // NOP
label_258d8c:
    // 0x258d8c: 0x0  nop
    ctx->pc = 0x258d8cu;
    // NOP
label_258d90:
    // 0x258d90: 0x0  nop
    ctx->pc = 0x258d90u;
    // NOP
label_258d94:
    // 0x258d94: 0x0  nop
    ctx->pc = 0x258d94u;
    // NOP
label_258d98:
    // 0x258d98: 0x0  nop
    ctx->pc = 0x258d98u;
    // NOP
label_258d9c:
    // 0x258d9c: 0x0  nop
    ctx->pc = 0x258d9cu;
    // NOP
label_258da0:
    // 0x258da0: 0x0  nop
    ctx->pc = 0x258da0u;
    // NOP
label_258da4:
    // 0x258da4: 0x0  nop
    ctx->pc = 0x258da4u;
    // NOP
label_258da8:
    // 0x258da8: 0x0  nop
    ctx->pc = 0x258da8u;
    // NOP
label_258dac:
    // 0x258dac: 0x0  nop
    ctx->pc = 0x258dacu;
    // NOP
label_258db0:
    // 0x258db0: 0x0  nop
    ctx->pc = 0x258db0u;
    // NOP
label_258db4:
    // 0x258db4: 0x0  nop
    ctx->pc = 0x258db4u;
    // NOP
label_258db8:
    // 0x258db8: 0x0  nop
    ctx->pc = 0x258db8u;
    // NOP
label_258dbc:
    // 0x258dbc: 0x0  nop
    ctx->pc = 0x258dbcu;
    // NOP
label_258dc0:
    // 0x258dc0: 0x0  nop
    ctx->pc = 0x258dc0u;
    // NOP
label_258dc4:
    // 0x258dc4: 0x0  nop
    ctx->pc = 0x258dc4u;
    // NOP
label_258dc8:
    // 0x258dc8: 0x0  nop
    ctx->pc = 0x258dc8u;
    // NOP
label_258dcc:
    // 0x258dcc: 0x0  nop
    ctx->pc = 0x258dccu;
    // NOP
label_258dd0:
    // 0x258dd0: 0x0  nop
    ctx->pc = 0x258dd0u;
    // NOP
label_258dd4:
    // 0x258dd4: 0x0  nop
    ctx->pc = 0x258dd4u;
    // NOP
label_258dd8:
    // 0x258dd8: 0x0  nop
    ctx->pc = 0x258dd8u;
    // NOP
label_258ddc:
    // 0x258ddc: 0x0  nop
    ctx->pc = 0x258ddcu;
    // NOP
label_258de0:
    // 0x258de0: 0x0  nop
    ctx->pc = 0x258de0u;
    // NOP
label_258de4:
    // 0x258de4: 0x0  nop
    ctx->pc = 0x258de4u;
    // NOP
label_258de8:
    // 0x258de8: 0x0  nop
    ctx->pc = 0x258de8u;
    // NOP
label_258dec:
    // 0x258dec: 0x0  nop
    ctx->pc = 0x258decu;
    // NOP
label_258df0:
    // 0x258df0: 0x0  nop
    ctx->pc = 0x258df0u;
    // NOP
label_258df4:
    // 0x258df4: 0x0  nop
    ctx->pc = 0x258df4u;
    // NOP
label_258df8:
    // 0x258df8: 0x0  nop
    ctx->pc = 0x258df8u;
    // NOP
label_258dfc:
    // 0x258dfc: 0x0  nop
    ctx->pc = 0x258dfcu;
    // NOP
label_258e00:
    // 0x258e00: 0x0  nop
    ctx->pc = 0x258e00u;
    // NOP
label_258e04:
    // 0x258e04: 0x0  nop
    ctx->pc = 0x258e04u;
    // NOP
label_258e08:
    // 0x258e08: 0x0  nop
    ctx->pc = 0x258e08u;
    // NOP
label_258e0c:
    // 0x258e0c: 0x0  nop
    ctx->pc = 0x258e0cu;
    // NOP
label_258e10:
    // 0x258e10: 0x0  nop
    ctx->pc = 0x258e10u;
    // NOP
label_258e14:
    // 0x258e14: 0x0  nop
    ctx->pc = 0x258e14u;
    // NOP
label_258e18:
    // 0x258e18: 0x0  nop
    ctx->pc = 0x258e18u;
    // NOP
label_258e1c:
    // 0x258e1c: 0x0  nop
    ctx->pc = 0x258e1cu;
    // NOP
label_258e20:
    // 0x258e20: 0x0  nop
    ctx->pc = 0x258e20u;
    // NOP
label_258e24:
    // 0x258e24: 0x0  nop
    ctx->pc = 0x258e24u;
    // NOP
label_258e28:
    // 0x258e28: 0x0  nop
    ctx->pc = 0x258e28u;
    // NOP
label_258e2c:
    // 0x258e2c: 0x0  nop
    ctx->pc = 0x258e2cu;
    // NOP
label_258e30:
    // 0x258e30: 0x0  nop
    ctx->pc = 0x258e30u;
    // NOP
label_258e34:
    // 0x258e34: 0x0  nop
    ctx->pc = 0x258e34u;
    // NOP
label_258e38:
    // 0x258e38: 0x0  nop
    ctx->pc = 0x258e38u;
    // NOP
label_258e3c:
    // 0x258e3c: 0x0  nop
    ctx->pc = 0x258e3cu;
    // NOP
label_258e40:
    // 0x258e40: 0x0  nop
    ctx->pc = 0x258e40u;
    // NOP
label_258e44:
    // 0x258e44: 0x0  nop
    ctx->pc = 0x258e44u;
    // NOP
label_258e48:
    // 0x258e48: 0x0  nop
    ctx->pc = 0x258e48u;
    // NOP
label_258e4c:
    // 0x258e4c: 0x0  nop
    ctx->pc = 0x258e4cu;
    // NOP
label_258e50:
    // 0x258e50: 0x0  nop
    ctx->pc = 0x258e50u;
    // NOP
label_258e54:
    // 0x258e54: 0x0  nop
    ctx->pc = 0x258e54u;
    // NOP
label_258e58:
    // 0x258e58: 0x0  nop
    ctx->pc = 0x258e58u;
    // NOP
label_258e5c:
    // 0x258e5c: 0x0  nop
    ctx->pc = 0x258e5cu;
    // NOP
label_258e60:
    // 0x258e60: 0x0  nop
    ctx->pc = 0x258e60u;
    // NOP
label_258e64:
    // 0x258e64: 0x0  nop
    ctx->pc = 0x258e64u;
    // NOP
label_258e68:
    // 0x258e68: 0x0  nop
    ctx->pc = 0x258e68u;
    // NOP
label_258e6c:
    // 0x258e6c: 0x0  nop
    ctx->pc = 0x258e6cu;
    // NOP
label_258e70:
    // 0x258e70: 0x0  nop
    ctx->pc = 0x258e70u;
    // NOP
label_258e74:
    // 0x258e74: 0x0  nop
    ctx->pc = 0x258e74u;
    // NOP
label_258e78:
    // 0x258e78: 0x0  nop
    ctx->pc = 0x258e78u;
    // NOP
label_258e7c:
    // 0x258e7c: 0x0  nop
    ctx->pc = 0x258e7cu;
    // NOP
label_258e80:
    // 0x258e80: 0x0  nop
    ctx->pc = 0x258e80u;
    // NOP
label_258e84:
    // 0x258e84: 0x0  nop
    ctx->pc = 0x258e84u;
    // NOP
label_258e88:
    // 0x258e88: 0x0  nop
    ctx->pc = 0x258e88u;
    // NOP
label_258e8c:
    // 0x258e8c: 0x0  nop
    ctx->pc = 0x258e8cu;
    // NOP
label_258e90:
    // 0x258e90: 0x0  nop
    ctx->pc = 0x258e90u;
    // NOP
label_258e94:
    // 0x258e94: 0x0  nop
    ctx->pc = 0x258e94u;
    // NOP
label_258e98:
    // 0x258e98: 0x0  nop
    ctx->pc = 0x258e98u;
    // NOP
label_258e9c:
    // 0x258e9c: 0x0  nop
    ctx->pc = 0x258e9cu;
    // NOP
label_258ea0:
    // 0x258ea0: 0x0  nop
    ctx->pc = 0x258ea0u;
    // NOP
label_258ea4:
    // 0x258ea4: 0x0  nop
    ctx->pc = 0x258ea4u;
    // NOP
label_258ea8:
    // 0x258ea8: 0x0  nop
    ctx->pc = 0x258ea8u;
    // NOP
label_258eac:
    // 0x258eac: 0x0  nop
    ctx->pc = 0x258eacu;
    // NOP
label_258eb0:
    // 0x258eb0: 0x0  nop
    ctx->pc = 0x258eb0u;
    // NOP
label_258eb4:
    // 0x258eb4: 0x0  nop
    ctx->pc = 0x258eb4u;
    // NOP
label_258eb8:
    // 0x258eb8: 0x0  nop
    ctx->pc = 0x258eb8u;
    // NOP
label_258ebc:
    // 0x258ebc: 0x0  nop
    ctx->pc = 0x258ebcu;
    // NOP
label_258ec0:
    // 0x258ec0: 0x0  nop
    ctx->pc = 0x258ec0u;
    // NOP
label_258ec4:
    // 0x258ec4: 0x0  nop
    ctx->pc = 0x258ec4u;
    // NOP
label_258ec8:
    // 0x258ec8: 0x0  nop
    ctx->pc = 0x258ec8u;
    // NOP
label_258ecc:
    // 0x258ecc: 0x0  nop
    ctx->pc = 0x258eccu;
    // NOP
label_258ed0:
    // 0x258ed0: 0x0  nop
    ctx->pc = 0x258ed0u;
    // NOP
label_258ed4:
    // 0x258ed4: 0x0  nop
    ctx->pc = 0x258ed4u;
    // NOP
label_258ed8:
    // 0x258ed8: 0x0  nop
    ctx->pc = 0x258ed8u;
    // NOP
label_258edc:
    // 0x258edc: 0x0  nop
    ctx->pc = 0x258edcu;
    // NOP
label_258ee0:
    // 0x258ee0: 0x0  nop
    ctx->pc = 0x258ee0u;
    // NOP
label_258ee4:
    // 0x258ee4: 0x0  nop
    ctx->pc = 0x258ee4u;
    // NOP
label_258ee8:
    // 0x258ee8: 0x0  nop
    ctx->pc = 0x258ee8u;
    // NOP
label_258eec:
    // 0x258eec: 0x0  nop
    ctx->pc = 0x258eecu;
    // NOP
label_258ef0:
    // 0x258ef0: 0x0  nop
    ctx->pc = 0x258ef0u;
    // NOP
label_258ef4:
    // 0x258ef4: 0x0  nop
    ctx->pc = 0x258ef4u;
    // NOP
label_258ef8:
    // 0x258ef8: 0x0  nop
    ctx->pc = 0x258ef8u;
    // NOP
label_258efc:
    // 0x258efc: 0x0  nop
    ctx->pc = 0x258efcu;
    // NOP
label_258f00:
    // 0x258f00: 0x0  nop
    ctx->pc = 0x258f00u;
    // NOP
label_258f04:
    // 0x258f04: 0x0  nop
    ctx->pc = 0x258f04u;
    // NOP
label_258f08:
    // 0x258f08: 0x0  nop
    ctx->pc = 0x258f08u;
    // NOP
label_258f0c:
    // 0x258f0c: 0x0  nop
    ctx->pc = 0x258f0cu;
    // NOP
label_258f10:
    // 0x258f10: 0x0  nop
    ctx->pc = 0x258f10u;
    // NOP
label_258f14:
    // 0x258f14: 0x0  nop
    ctx->pc = 0x258f14u;
    // NOP
label_258f18:
    // 0x258f18: 0x0  nop
    ctx->pc = 0x258f18u;
    // NOP
label_258f1c:
    // 0x258f1c: 0x0  nop
    ctx->pc = 0x258f1cu;
    // NOP
label_258f20:
    // 0x258f20: 0x0  nop
    ctx->pc = 0x258f20u;
    // NOP
label_258f24:
    // 0x258f24: 0x0  nop
    ctx->pc = 0x258f24u;
    // NOP
label_258f28:
    // 0x258f28: 0x0  nop
    ctx->pc = 0x258f28u;
    // NOP
label_258f2c:
    // 0x258f2c: 0x0  nop
    ctx->pc = 0x258f2cu;
    // NOP
label_258f30:
    // 0x258f30: 0x0  nop
    ctx->pc = 0x258f30u;
    // NOP
label_258f34:
    // 0x258f34: 0x0  nop
    ctx->pc = 0x258f34u;
    // NOP
label_258f38:
    // 0x258f38: 0x0  nop
    ctx->pc = 0x258f38u;
    // NOP
label_258f3c:
    // 0x258f3c: 0x0  nop
    ctx->pc = 0x258f3cu;
    // NOP
label_258f40:
    // 0x258f40: 0x0  nop
    ctx->pc = 0x258f40u;
    // NOP
label_258f44:
    // 0x258f44: 0x0  nop
    ctx->pc = 0x258f44u;
    // NOP
label_258f48:
    // 0x258f48: 0x0  nop
    ctx->pc = 0x258f48u;
    // NOP
label_258f4c:
    // 0x258f4c: 0x0  nop
    ctx->pc = 0x258f4cu;
    // NOP
label_258f50:
    // 0x258f50: 0x0  nop
    ctx->pc = 0x258f50u;
    // NOP
label_258f54:
    // 0x258f54: 0x0  nop
    ctx->pc = 0x258f54u;
    // NOP
label_258f58:
    // 0x258f58: 0x0  nop
    ctx->pc = 0x258f58u;
    // NOP
label_258f5c:
    // 0x258f5c: 0x0  nop
    ctx->pc = 0x258f5cu;
    // NOP
label_258f60:
    // 0x258f60: 0x0  nop
    ctx->pc = 0x258f60u;
    // NOP
label_258f64:
    // 0x258f64: 0x0  nop
    ctx->pc = 0x258f64u;
    // NOP
label_258f68:
    // 0x258f68: 0x0  nop
    ctx->pc = 0x258f68u;
    // NOP
label_258f6c:
    // 0x258f6c: 0x0  nop
    ctx->pc = 0x258f6cu;
    // NOP
label_258f70:
    // 0x258f70: 0x0  nop
    ctx->pc = 0x258f70u;
    // NOP
label_258f74:
    // 0x258f74: 0x0  nop
    ctx->pc = 0x258f74u;
    // NOP
label_258f78:
    // 0x258f78: 0x0  nop
    ctx->pc = 0x258f78u;
    // NOP
label_258f7c:
    // 0x258f7c: 0x0  nop
    ctx->pc = 0x258f7cu;
    // NOP
label_258f80:
    // 0x258f80: 0x0  nop
    ctx->pc = 0x258f80u;
    // NOP
label_258f84:
    // 0x258f84: 0x0  nop
    ctx->pc = 0x258f84u;
    // NOP
label_258f88:
    // 0x258f88: 0x0  nop
    ctx->pc = 0x258f88u;
    // NOP
label_258f8c:
    // 0x258f8c: 0x0  nop
    ctx->pc = 0x258f8cu;
    // NOP
label_258f90:
    // 0x258f90: 0x0  nop
    ctx->pc = 0x258f90u;
    // NOP
label_258f94:
    // 0x258f94: 0x0  nop
    ctx->pc = 0x258f94u;
    // NOP
label_258f98:
    // 0x258f98: 0x0  nop
    ctx->pc = 0x258f98u;
    // NOP
label_258f9c:
    // 0x258f9c: 0x0  nop
    ctx->pc = 0x258f9cu;
    // NOP
label_258fa0:
    // 0x258fa0: 0x0  nop
    ctx->pc = 0x258fa0u;
    // NOP
label_258fa4:
    // 0x258fa4: 0x0  nop
    ctx->pc = 0x258fa4u;
    // NOP
label_258fa8:
    // 0x258fa8: 0x0  nop
    ctx->pc = 0x258fa8u;
    // NOP
label_258fac:
    // 0x258fac: 0x0  nop
    ctx->pc = 0x258facu;
    // NOP
label_258fb0:
    // 0x258fb0: 0x0  nop
    ctx->pc = 0x258fb0u;
    // NOP
label_258fb4:
    // 0x258fb4: 0x0  nop
    ctx->pc = 0x258fb4u;
    // NOP
label_258fb8:
    // 0x258fb8: 0x0  nop
    ctx->pc = 0x258fb8u;
    // NOP
label_258fbc:
    // 0x258fbc: 0x0  nop
    ctx->pc = 0x258fbcu;
    // NOP
label_258fc0:
    // 0x258fc0: 0x0  nop
    ctx->pc = 0x258fc0u;
    // NOP
label_258fc4:
    // 0x258fc4: 0x0  nop
    ctx->pc = 0x258fc4u;
    // NOP
label_258fc8:
    // 0x258fc8: 0x0  nop
    ctx->pc = 0x258fc8u;
    // NOP
label_258fcc:
    // 0x258fcc: 0x0  nop
    ctx->pc = 0x258fccu;
    // NOP
label_258fd0:
    // 0x258fd0: 0x0  nop
    ctx->pc = 0x258fd0u;
    // NOP
label_258fd4:
    // 0x258fd4: 0x0  nop
    ctx->pc = 0x258fd4u;
    // NOP
label_258fd8:
    // 0x258fd8: 0x0  nop
    ctx->pc = 0x258fd8u;
    // NOP
label_258fdc:
    // 0x258fdc: 0x0  nop
    ctx->pc = 0x258fdcu;
    // NOP
label_258fe0:
    // 0x258fe0: 0x0  nop
    ctx->pc = 0x258fe0u;
    // NOP
label_258fe4:
    // 0x258fe4: 0x0  nop
    ctx->pc = 0x258fe4u;
    // NOP
label_258fe8:
    // 0x258fe8: 0x0  nop
    ctx->pc = 0x258fe8u;
    // NOP
label_258fec:
    // 0x258fec: 0x0  nop
    ctx->pc = 0x258fecu;
    // NOP
label_258ff0:
    // 0x258ff0: 0x0  nop
    ctx->pc = 0x258ff0u;
    // NOP
label_258ff4:
    // 0x258ff4: 0x0  nop
    ctx->pc = 0x258ff4u;
    // NOP
label_258ff8:
    // 0x258ff8: 0x0  nop
    ctx->pc = 0x258ff8u;
    // NOP
label_258ffc:
    // 0x258ffc: 0x0  nop
    ctx->pc = 0x258ffcu;
    // NOP
label_259000:
    // 0x259000: 0x0  nop
    ctx->pc = 0x259000u;
    // NOP
label_259004:
    // 0x259004: 0x0  nop
    ctx->pc = 0x259004u;
    // NOP
label_259008:
    // 0x259008: 0x0  nop
    ctx->pc = 0x259008u;
    // NOP
label_25900c:
    // 0x25900c: 0x0  nop
    ctx->pc = 0x25900cu;
    // NOP
label_259010:
    // 0x259010: 0x0  nop
    ctx->pc = 0x259010u;
    // NOP
label_259014:
    // 0x259014: 0x0  nop
    ctx->pc = 0x259014u;
    // NOP
label_259018:
    // 0x259018: 0x0  nop
    ctx->pc = 0x259018u;
    // NOP
label_25901c:
    // 0x25901c: 0x0  nop
    ctx->pc = 0x25901cu;
    // NOP
label_259020:
    // 0x259020: 0x0  nop
    ctx->pc = 0x259020u;
    // NOP
label_259024:
    // 0x259024: 0x0  nop
    ctx->pc = 0x259024u;
    // NOP
label_259028:
    // 0x259028: 0x0  nop
    ctx->pc = 0x259028u;
    // NOP
label_25902c:
    // 0x25902c: 0x0  nop
    ctx->pc = 0x25902cu;
    // NOP
label_259030:
    // 0x259030: 0x0  nop
    ctx->pc = 0x259030u;
    // NOP
label_259034:
    // 0x259034: 0x0  nop
    ctx->pc = 0x259034u;
    // NOP
label_259038:
    // 0x259038: 0x0  nop
    ctx->pc = 0x259038u;
    // NOP
label_25903c:
    // 0x25903c: 0x0  nop
    ctx->pc = 0x25903cu;
    // NOP
label_259040:
    // 0x259040: 0x0  nop
    ctx->pc = 0x259040u;
    // NOP
label_259044:
    // 0x259044: 0x0  nop
    ctx->pc = 0x259044u;
    // NOP
label_259048:
    // 0x259048: 0x0  nop
    ctx->pc = 0x259048u;
    // NOP
label_25904c:
    // 0x25904c: 0x0  nop
    ctx->pc = 0x25904cu;
    // NOP
label_259050:
    // 0x259050: 0x0  nop
    ctx->pc = 0x259050u;
    // NOP
label_259054:
    // 0x259054: 0x0  nop
    ctx->pc = 0x259054u;
    // NOP
label_259058:
    // 0x259058: 0x0  nop
    ctx->pc = 0x259058u;
    // NOP
label_25905c:
    // 0x25905c: 0x0  nop
    ctx->pc = 0x25905cu;
    // NOP
label_259060:
    // 0x259060: 0x0  nop
    ctx->pc = 0x259060u;
    // NOP
label_259064:
    // 0x259064: 0x0  nop
    ctx->pc = 0x259064u;
    // NOP
label_259068:
    // 0x259068: 0x0  nop
    ctx->pc = 0x259068u;
    // NOP
label_25906c:
    // 0x25906c: 0x0  nop
    ctx->pc = 0x25906cu;
    // NOP
label_259070:
    // 0x259070: 0x0  nop
    ctx->pc = 0x259070u;
    // NOP
label_259074:
    // 0x259074: 0x0  nop
    ctx->pc = 0x259074u;
    // NOP
label_259078:
    // 0x259078: 0x0  nop
    ctx->pc = 0x259078u;
    // NOP
label_25907c:
    // 0x25907c: 0x0  nop
    ctx->pc = 0x25907cu;
    // NOP
label_259080:
    // 0x259080: 0x0  nop
    ctx->pc = 0x259080u;
    // NOP
label_259084:
    // 0x259084: 0x0  nop
    ctx->pc = 0x259084u;
    // NOP
label_259088:
    // 0x259088: 0x0  nop
    ctx->pc = 0x259088u;
    // NOP
label_25908c:
    // 0x25908c: 0x0  nop
    ctx->pc = 0x25908cu;
    // NOP
label_259090:
    // 0x259090: 0x0  nop
    ctx->pc = 0x259090u;
    // NOP
label_259094:
    // 0x259094: 0x0  nop
    ctx->pc = 0x259094u;
    // NOP
label_259098:
    // 0x259098: 0x0  nop
    ctx->pc = 0x259098u;
    // NOP
label_25909c:
    // 0x25909c: 0x0  nop
    ctx->pc = 0x25909cu;
    // NOP
label_2590a0:
    // 0x2590a0: 0x0  nop
    ctx->pc = 0x2590a0u;
    // NOP
label_2590a4:
    // 0x2590a4: 0x0  nop
    ctx->pc = 0x2590a4u;
    // NOP
label_2590a8:
    // 0x2590a8: 0x0  nop
    ctx->pc = 0x2590a8u;
    // NOP
label_2590ac:
    // 0x2590ac: 0x0  nop
    ctx->pc = 0x2590acu;
    // NOP
label_2590b0:
    // 0x2590b0: 0x0  nop
    ctx->pc = 0x2590b0u;
    // NOP
label_2590b4:
    // 0x2590b4: 0x0  nop
    ctx->pc = 0x2590b4u;
    // NOP
label_2590b8:
    // 0x2590b8: 0x0  nop
    ctx->pc = 0x2590b8u;
    // NOP
label_2590bc:
    // 0x2590bc: 0x0  nop
    ctx->pc = 0x2590bcu;
    // NOP
label_2590c0:
    // 0x2590c0: 0x0  nop
    ctx->pc = 0x2590c0u;
    // NOP
label_2590c4:
    // 0x2590c4: 0x0  nop
    ctx->pc = 0x2590c4u;
    // NOP
label_2590c8:
    // 0x2590c8: 0x0  nop
    ctx->pc = 0x2590c8u;
    // NOP
label_2590cc:
    // 0x2590cc: 0x0  nop
    ctx->pc = 0x2590ccu;
    // NOP
label_2590d0:
    // 0x2590d0: 0x0  nop
    ctx->pc = 0x2590d0u;
    // NOP
label_2590d4:
    // 0x2590d4: 0x0  nop
    ctx->pc = 0x2590d4u;
    // NOP
label_2590d8:
    // 0x2590d8: 0x0  nop
    ctx->pc = 0x2590d8u;
    // NOP
label_2590dc:
    // 0x2590dc: 0x0  nop
    ctx->pc = 0x2590dcu;
    // NOP
label_2590e0:
    // 0x2590e0: 0x0  nop
    ctx->pc = 0x2590e0u;
    // NOP
label_2590e4:
    // 0x2590e4: 0x0  nop
    ctx->pc = 0x2590e4u;
    // NOP
label_2590e8:
    // 0x2590e8: 0x0  nop
    ctx->pc = 0x2590e8u;
    // NOP
label_2590ec:
    // 0x2590ec: 0x0  nop
    ctx->pc = 0x2590ecu;
    // NOP
label_2590f0:
    // 0x2590f0: 0x0  nop
    ctx->pc = 0x2590f0u;
    // NOP
label_2590f4:
    // 0x2590f4: 0x0  nop
    ctx->pc = 0x2590f4u;
    // NOP
label_2590f8:
    // 0x2590f8: 0x0  nop
    ctx->pc = 0x2590f8u;
    // NOP
label_2590fc:
    // 0x2590fc: 0x0  nop
    ctx->pc = 0x2590fcu;
    // NOP
label_259100:
    // 0x259100: 0x0  nop
    ctx->pc = 0x259100u;
    // NOP
label_259104:
    // 0x259104: 0x0  nop
    ctx->pc = 0x259104u;
    // NOP
label_259108:
    // 0x259108: 0x0  nop
    ctx->pc = 0x259108u;
    // NOP
label_25910c:
    // 0x25910c: 0x0  nop
    ctx->pc = 0x25910cu;
    // NOP
label_259110:
    // 0x259110: 0x0  nop
    ctx->pc = 0x259110u;
    // NOP
label_259114:
    // 0x259114: 0x0  nop
    ctx->pc = 0x259114u;
    // NOP
label_259118:
    // 0x259118: 0x0  nop
    ctx->pc = 0x259118u;
    // NOP
label_25911c:
    // 0x25911c: 0x0  nop
    ctx->pc = 0x25911cu;
    // NOP
label_259120:
    // 0x259120: 0x0  nop
    ctx->pc = 0x259120u;
    // NOP
label_259124:
    // 0x259124: 0x0  nop
    ctx->pc = 0x259124u;
    // NOP
label_259128:
    // 0x259128: 0x0  nop
    ctx->pc = 0x259128u;
    // NOP
label_25912c:
    // 0x25912c: 0x0  nop
    ctx->pc = 0x25912cu;
    // NOP
label_259130:
    // 0x259130: 0x0  nop
    ctx->pc = 0x259130u;
    // NOP
label_259134:
    // 0x259134: 0x0  nop
    ctx->pc = 0x259134u;
    // NOP
label_259138:
    // 0x259138: 0x0  nop
    ctx->pc = 0x259138u;
    // NOP
label_25913c:
    // 0x25913c: 0x0  nop
    ctx->pc = 0x25913cu;
    // NOP
label_259140:
    // 0x259140: 0x0  nop
    ctx->pc = 0x259140u;
    // NOP
label_259144:
    // 0x259144: 0x0  nop
    ctx->pc = 0x259144u;
    // NOP
label_259148:
    // 0x259148: 0x0  nop
    ctx->pc = 0x259148u;
    // NOP
label_25914c:
    // 0x25914c: 0x0  nop
    ctx->pc = 0x25914cu;
    // NOP
label_259150:
    // 0x259150: 0x0  nop
    ctx->pc = 0x259150u;
    // NOP
label_259154:
    // 0x259154: 0x0  nop
    ctx->pc = 0x259154u;
    // NOP
label_259158:
    // 0x259158: 0x0  nop
    ctx->pc = 0x259158u;
    // NOP
label_25915c:
    // 0x25915c: 0x0  nop
    ctx->pc = 0x25915cu;
    // NOP
label_259160:
    // 0x259160: 0x0  nop
    ctx->pc = 0x259160u;
    // NOP
label_259164:
    // 0x259164: 0x0  nop
    ctx->pc = 0x259164u;
    // NOP
label_259168:
    // 0x259168: 0x0  nop
    ctx->pc = 0x259168u;
    // NOP
label_25916c:
    // 0x25916c: 0x0  nop
    ctx->pc = 0x25916cu;
    // NOP
label_259170:
    // 0x259170: 0x0  nop
    ctx->pc = 0x259170u;
    // NOP
label_259174:
    // 0x259174: 0x0  nop
    ctx->pc = 0x259174u;
    // NOP
label_259178:
    // 0x259178: 0x0  nop
    ctx->pc = 0x259178u;
    // NOP
label_25917c:
    // 0x25917c: 0x0  nop
    ctx->pc = 0x25917cu;
    // NOP
label_259180:
    // 0x259180: 0x0  nop
    ctx->pc = 0x259180u;
    // NOP
label_259184:
    // 0x259184: 0x0  nop
    ctx->pc = 0x259184u;
    // NOP
label_259188:
    // 0x259188: 0x0  nop
    ctx->pc = 0x259188u;
    // NOP
label_25918c:
    // 0x25918c: 0x0  nop
    ctx->pc = 0x25918cu;
    // NOP
label_259190:
    // 0x259190: 0x0  nop
    ctx->pc = 0x259190u;
    // NOP
label_259194:
    // 0x259194: 0x0  nop
    ctx->pc = 0x259194u;
    // NOP
label_259198:
    // 0x259198: 0x0  nop
    ctx->pc = 0x259198u;
    // NOP
label_25919c:
    // 0x25919c: 0x0  nop
    ctx->pc = 0x25919cu;
    // NOP
label_2591a0:
    // 0x2591a0: 0x0  nop
    ctx->pc = 0x2591a0u;
    // NOP
label_2591a4:
    // 0x2591a4: 0x0  nop
    ctx->pc = 0x2591a4u;
    // NOP
label_2591a8:
    // 0x2591a8: 0x0  nop
    ctx->pc = 0x2591a8u;
    // NOP
label_2591ac:
    // 0x2591ac: 0x0  nop
    ctx->pc = 0x2591acu;
    // NOP
label_2591b0:
    // 0x2591b0: 0x0  nop
    ctx->pc = 0x2591b0u;
    // NOP
label_2591b4:
    // 0x2591b4: 0x20001  .word       0x00020001                   # INVALID     $zero, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2591b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2591B4 raw=0x00020001");
label_2591b8:
    // 0x2591b8: 0x40003  sra         $zero, $a0, 0
    ctx->pc = 0x2591b8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 0));
label_2591bc:
    // 0x2591bc: 0x50004  sllv        $zero, $a1, $zero
    ctx->pc = 0x2591bcu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 0) & 0x1F));
label_2591c0:
    // 0x2591c0: 0x70006  srlv        $zero, $a3, $zero
    ctx->pc = 0x2591c0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 0) & 0x1F));
label_2591c4:
    // 0x2591c4: 0x80008  .word       0x00080008                   # jr          $zero # 00080000 <InstrIdType: CPU_SPECIAL>
label_2591c8:
    if (ctx->pc == 0x2591C8u) {
        ctx->pc = 0x2591C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2591C4u;
        // 0x2591c8: 0xa0009  .word       0x000A0009                   # jalr        $zero, $zero # 000A0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2591CCu;
        goto label_2591cc;
    }
    ctx->pc = 0x2591C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2591C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2591C4u;
        // 0x2591c8: 0xa0009  .word       0x000A0009                   # jalr        $zero, $zero # 000A0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2591C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2591CCu;
label_2591cc:
    // 0x2591cc: 0xc000b  movn        $zero, $zero, $t4
    ctx->pc = 0x2591ccu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_2591d0:
    // 0x2591d0: 0xd000d  break       13
    ctx->pc = 0x2591d0u;
    runtime->handleBreak(rdram, ctx);
label_2591d4:
    // 0x2591d4: 0xf000e  .word       0x000F000E                   # INVALID     $zero, $t7, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2591d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2591D4 raw=0x000F000E");
label_2591d8:
    // 0x2591d8: 0x110010  .word       0x00110010                   # mfhi        $zero # 00110000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2591d8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2591dc:
    // 0x2591dc: 0x120011  .word       0x00120011                   # mthi        $zero # 00120000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2591dcu;
    ctx->hi = GPR_U64(ctx, 0);
label_2591e0:
    // 0x2591e0: 0x140013  .word       0x00140013                   # mtlo        $zero # 00140000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2591e0u;
    ctx->lo = GPR_U64(ctx, 0);
label_2591e4:
    // 0x2591e4: 0x150015  .word       0x00150015                   # INVALID     $zero, $s5, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2591e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2591E4 raw=0x00150015");
label_2591e8:
    // 0x2591e8: 0x170016  dsrlv       $zero, $s7, $zero
    ctx->pc = 0x2591e8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> (GPR_U32(ctx, 0) & 0x3F));
label_2591ec:
    // 0x2591ec: 0x190018  mult        $zero, $zero, $t9
    ctx->pc = 0x2591ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2591f0:
    // 0x2591f0: 0x1a001a  div         $zero, $zero, $k0
    ctx->pc = 0x2591f0u;
    { int32_t divisor = GPR_S32(ctx, 26);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2591f4:
    // 0x2591f4: 0x1c001b  divu        $zero, $zero, $gp
    ctx->pc = 0x2591f4u;
    { uint32_t divisor = GPR_U32(ctx, 28); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_2591f8:
    // 0x2591f8: 0x1e001d  dmultu      $zero, $fp
    ctx->pc = 0x2591f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x2591F8 raw=0x001E001D");
label_2591fc:
    // 0x2591fc: 0x1f001e  ddiv        $zero, $zero, $ra
    ctx->pc = 0x2591fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2591FC raw=0x001F001E");
label_259200:
    // 0x259200: 0x210020  add         $zero, $at, $at
    ctx->pc = 0x259200u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_259204:
    // 0x259204: 0x230022  sub         $zero, $at, $v1
    ctx->pc = 0x259204u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 1), GPR_U32(ctx, 3), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_259208:
    // 0x259208: 0x240023  subu        $zero, $at, $a0
    ctx->pc = 0x259208u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 1), GPR_U32(ctx, 4)));
label_25920c:
    // 0x25920c: 0x260025  or          $zero, $at, $a2
    ctx->pc = 0x25920cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) | GPR_U64(ctx, 6));
label_259210:
    // 0x259210: 0x270027  nor         $zero, $at, $a3
    ctx->pc = 0x259210u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 1) | GPR_U64(ctx, 7)));
label_259214:
    // 0x259214: 0x290028  .word       0x00290028                   # mfsa        $zero # 00290000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259214u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_259218:
    // 0x259218: 0x2b002a  slt         $zero, $at, $t3
    ctx->pc = 0x259218u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 1) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_25921c:
    // 0x25921c: 0x2c002b  sltu        $zero, $at, $t4
    ctx->pc = 0x25921cu;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 1) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_259220:
    // 0x259220: 0x2e002d  daddu       $zero, $at, $t6
    ctx->pc = 0x259220u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 14));
label_259224:
    // 0x259224: 0x2f002f  dsubu       $zero, $at, $t7
    ctx->pc = 0x259224u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) - GPR_U64(ctx, 15));
label_259228:
    // 0x259228: 0x310030  tge         $at, $s1, 0
    ctx->pc = 0x259228u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_25922c:
    // 0x25922c: 0x330032  tlt         $at, $s3, 0
    ctx->pc = 0x25922cu;
    if (GPR_S64(ctx, 1) < GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_259230:
    // 0x259230: 0x340034  teq         $at, $s4, 0
    ctx->pc = 0x259230u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_259234:
    // 0x259234: 0x360035  .word       0x00360035                   # INVALID     $at, $s6, 0x35 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259234u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x259234 raw=0x00360035");
label_259238:
    // 0x259238: 0x380037  .word       0x00380037                   # INVALID     $at, $t8, 0x37 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259238u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x259238 raw=0x00380037");
label_25923c:
    // 0x25923c: 0x390038  .word       0x00390038                   # dsll        $zero, $t9, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25923cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 25) << 0);
label_259240:
    // 0x259240: 0x3b003a  .word       0x003B003A                   # dsrl        $zero, $k1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259240u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 27) >> 0);
label_259244:
    // 0x259244: 0x3c003c  .word       0x003C003C                   # dsll32      $zero, $gp, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259244u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 28) << (32 + 0));
label_259248:
    // 0x259248: 0x3e003d  .word       0x003E003D                   # INVALID     $at, $fp, 0x3D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259248u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x259248 raw=0x003E003D");
label_25924c:
    // 0x25924c: 0x40003f  .word       0x0040003F                   # dsra32      $zero, $zero, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25924cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 0));
label_259250:
    // 0x259250: 0x410040  .word       0x00410040                   # sll         $zero, $at, 1 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259250u;
    
label_259254:
    // 0x259254: 0x430042  .word       0x00430042                   # srl         $zero, $v1, 1 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259254u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_259258:
    // 0x259258: 0x450044  .word       0x00450044                   # sllv        $zero, $a1, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259258u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
label_25925c:
    // 0x25925c: 0x460045  .word       0x00460045                   # INVALID     $v0, $a2, 0x45 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25925cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25925C raw=0x00460045");
label_259260:
    // 0x259260: 0x480047  .word       0x00480047                   # srav        $zero, $t0, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259260u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), GPR_U32(ctx, 2) & 0x1F));
label_259264:
    // 0x259264: 0x490049  .word       0x00490049                   # jalr        $zero, $v0 # 00090040 <InstrIdType: CPU_SPECIAL>
label_259268:
    if (ctx->pc == 0x259268u) {
        ctx->pc = 0x259268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259264u;
        // 0x259268: 0x4b004a  .word       0x004B004A                   # movz        $zero, $v0, $t3 # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25926Cu;
        goto label_25926c;
    }
    ctx->pc = 0x259264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = 0x259268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259264u;
        // 0x259268: 0x4b004a  .word       0x004B004A                   # movz        $zero, $v0, $t3 # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259264u, 0x25926Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25926Cu;
label_25926c:
    // 0x25926c: 0x4d004c  .word       0x004D004C                   # syscall     1 # 004D0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25926cu;
    ctx->pc = 0x259270u;
runtime->handleSyscall(rdram, ctx, 0x13401u);
label_259270:
    // 0x259270: 0x4e004d  break       78, 1
    ctx->pc = 0x259270u;
    runtime->handleBreak(rdram, ctx);
label_259274:
    // 0x259274: 0x50004f  .word       0x0050004F                   # sync # 00500000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259274u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_259278:
    // 0x259278: 0x510051  .word       0x00510051                   # mthi        $v0 # 00110040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259278u;
    ctx->hi = GPR_U64(ctx, 2);
label_25927c:
    // 0x25927c: 0x530052  .word       0x00530052                   # mflo        $zero # 00530040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25927cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_259280:
    // 0x259280: 0x550054  .word       0x00550054                   # dsllv       $zero, $s5, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259280u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 21) << (GPR_U32(ctx, 2) & 0x3F));
label_259284:
    // 0x259284: 0x560055  .word       0x00560055                   # INVALID     $v0, $s6, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259284u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x259284 raw=0x00560055");
label_259288:
    // 0x259288: 0x580057  .word       0x00580057                   # dsrav       $zero, $t8, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259288u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 2) & 0x3F));
label_25928c:
    // 0x25928c: 0x590059  .word       0x00590059                   # multu       $v0, $t9 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25928cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_259290:
    // 0x259290: 0x5b005a  .word       0x005B005A                   # div         $zero, $v0, $k1 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259290u;
    { int32_t divisor = GPR_S32(ctx, 27);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_259294:
    // 0x259294: 0x5d005c  .word       0x005D005C                   # dmult       $v0, $sp # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259294u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x259294 raw=0x005D005C");
label_259298:
    // 0x259298: 0x5e005d  .word       0x005E005D                   # dmultu      $v0, $fp # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259298u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x259298 raw=0x005E005D");
label_25929c:
    // 0x25929c: 0x60005f  .word       0x0060005F                   # ddivu       $zero, $v1, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25929cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25929C raw=0x0060005F");
label_2592a0:
    // 0x2592a0: 0x610061  .word       0x00610061                   # addu        $zero, $v1, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592a0u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
label_2592a4:
    // 0x2592a4: 0x630062  .word       0x00630062                   # sub         $zero, $v1, $v1 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592a4u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 3), GPR_U32(ctx, 3), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_2592a8:
    // 0x2592a8: 0x650064  .word       0x00650064                   # and         $zero, $v1, $a1 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592a8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2592ac:
    // 0x2592ac: 0x660065  .word       0x00660065                   # or          $zero, $v1, $a2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592acu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
label_2592b0:
    // 0x2592b0: 0x680067  .word       0x00680067                   # nor         $zero, $v1, $t0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592b0u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 8)));
label_2592b4:
    // 0x2592b4: 0x690069  .word       0x00690069                   # mtsa        $v1 # 00090040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2592b4u;
    ctx->sa = GPR_U32(ctx, 3) & 0x7F;
label_2592b8:
    // 0x2592b8: 0x6b006a  .word       0x006B006A                   # slt         $zero, $v1, $t3 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592b8u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_2592bc:
    // 0x2592bc: 0x6c006c  .word       0x006C006C                   # dadd        $zero, $v1, $t4 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592bcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 3); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2592c0:
    // 0x2592c0: 0x6e006d  .word       0x006E006D                   # daddu       $zero, $v1, $t6 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592c0u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 14));
label_2592c4:
    // 0x2592c4: 0x70006f  .word       0x0070006F                   # dsubu       $zero, $v1, $s0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592c4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) - GPR_U64(ctx, 16));
label_2592c8:
    // 0x2592c8: 0x710070  tge         $v1, $s1, 1
    ctx->pc = 0x2592c8u;
    if (GPR_S64(ctx, 3) >= GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_2592cc:
    // 0x2592cc: 0x730072  tlt         $v1, $s3, 1
    ctx->pc = 0x2592ccu;
    if (GPR_S64(ctx, 3) < GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_2592d0:
    // 0x2592d0: 0x740074  teq         $v1, $s4, 1
    ctx->pc = 0x2592d0u;
    if (GPR_U64(ctx, 3) == GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_2592d4:
    // 0x2592d4: 0x760075  .word       0x00760075                   # INVALID     $v1, $s6, 0x75 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x2592D4 raw=0x00760075");
label_2592d8:
    // 0x2592d8: 0x780077  .word       0x00780077                   # INVALID     $v1, $t8, 0x77 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x2592D8 raw=0x00780077");
label_2592dc:
    // 0x2592dc: 0x790078  .word       0x00790078                   # dsll        $zero, $t9, 1 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592dcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 25) << 1);
label_2592e0:
    // 0x2592e0: 0x7b007a  .word       0x007B007A                   # dsrl        $zero, $k1, 1 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592e0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 27) >> 1);
label_2592e4:
    // 0x2592e4: 0x7c007b  .word       0x007C007B                   # dsra        $zero, $gp, 1 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 28) >> 1);
label_2592e8:
    // 0x2592e8: 0x7e007d  .word       0x007E007D                   # INVALID     $v1, $fp, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2592E8 raw=0x007E007D");
label_2592ec:
    // 0x2592ec: 0x7f007f  .word       0x007F007F                   # dsra32      $zero, $ra, 1 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 1));
label_2592f0:
    // 0x2592f0: 0x810080  .word       0x00810080                   # sll         $zero, $at, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592f0u;
    
label_2592f4:
    // 0x2592f4: 0x830082  .word       0x00830082                   # srl         $zero, $v1, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592f4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_2592f8:
    // 0x2592f8: 0x840083  .word       0x00840083                   # sra         $zero, $a0, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592f8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 2));
label_2592fc:
    // 0x2592fc: 0x860085  .word       0x00860085                   # INVALID     $a0, $a2, 0x85 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2592fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2592FC raw=0x00860085");
label_259300:
    // 0x259300: 0x870086  .word       0x00870086                   # srlv        $zero, $a3, $a0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259300u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
label_259304:
    // 0x259304: 0x890088  .word       0x00890088                   # jr          $a0 # 00090080 <InstrIdType: CPU_SPECIAL>
label_259308:
    if (ctx->pc == 0x259308u) {
        ctx->pc = 0x259308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259304u;
        // 0x259308: 0x8a008a  .word       0x008A008A                   # movz        $zero, $a0, $t2 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25930Cu;
        goto label_25930c;
    }
    ctx->pc = 0x259304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x259308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259304u;
        // 0x259308: 0x8a008a  .word       0x008A008A                   # movz        $zero, $a0, $t2 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259304u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25930Cu;
label_25930c:
    // 0x25930c: 0x8c008b  .word       0x008C008B                   # movn        $zero, $a0, $t4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25930cu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 4));
label_259310:
    // 0x259310: 0x8d008d  break       141, 2
    ctx->pc = 0x259310u;
    runtime->handleBreak(rdram, ctx);
label_259314:
    // 0x259314: 0x8f008e  .word       0x008F008E                   # INVALID     $a0, $t7, 0x8E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259314u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x259314 raw=0x008F008E");
label_259318:
    // 0x259318: 0x910090  .word       0x00910090                   # mfhi        $zero # 00910080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259318u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25931c:
    // 0x25931c: 0x920091  .word       0x00920091                   # mthi        $a0 # 00120080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25931cu;
    ctx->hi = GPR_U64(ctx, 4);
label_259320:
    // 0x259320: 0x940093  .word       0x00940093                   # mtlo        $a0 # 00140080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259320u;
    ctx->lo = GPR_U64(ctx, 4);
label_259324:
    // 0x259324: 0x950094  .word       0x00950094                   # dsllv       $zero, $s5, $a0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259324u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 21) << (GPR_U32(ctx, 4) & 0x3F));
label_259328:
    // 0x259328: 0x970096  .word       0x00970096                   # dsrlv       $zero, $s7, $a0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259328u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> (GPR_U32(ctx, 4) & 0x3F));
label_25932c:
    // 0x25932c: 0x980098  .word       0x00980098                   # mult        $zero, $a0, $t8 # 00000080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25932cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_259330:
    // 0x259330: 0x9a0099  .word       0x009A0099                   # multu       $a0, $k0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259330u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 26); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_259334:
    // 0x259334: 0x9b009b  .word       0x009B009B                   # divu        $zero, $a0, $k1 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259334u;
    { uint32_t divisor = GPR_U32(ctx, 27); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_259338:
    // 0x259338: 0x9d009c  .word       0x009D009C                   # dmult       $a0, $sp # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259338u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x259338 raw=0x009D009C");
label_25933c:
    // 0x25933c: 0x9e009e  .word       0x009E009E                   # ddiv        $zero, $a0, $fp # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25933cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x25933C raw=0x009E009E");
label_259340:
    // 0x259340: 0xa0009f  .word       0x00A0009F                   # ddivu       $zero, $a1, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259340u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x259340 raw=0x00A0009F");
label_259344:
    // 0x259344: 0xa200a1  .word       0x00A200A1                   # addu        $zero, $a1, $v0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259344u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_259348:
    // 0x259348: 0xa300a2  .word       0x00A300A2                   # sub         $zero, $a1, $v1 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259348u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 5), GPR_U32(ctx, 3), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_25934c:
    // 0x25934c: 0xa500a4  .word       0x00A500A4                   # and         $zero, $a1, $a1 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25934cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 5) & GPR_U64(ctx, 5));
label_259350:
    // 0x259350: 0xa600a5  .word       0x00A600A5                   # or          $zero, $a1, $a2 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259350u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
label_259354:
    // 0x259354: 0xa800a7  .word       0x00A800A7                   # nor         $zero, $a1, $t0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259354u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 8)));
label_259358:
    // 0x259358: 0xa900a8  .word       0x00A900A8                   # mfsa        $zero # 00A90080 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259358u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25935c:
    // 0x25935c: 0xab00aa  .word       0x00AB00AA                   # slt         $zero, $a1, $t3 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25935cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_259360:
    // 0x259360: 0xac00ab  .word       0x00AC00AB                   # sltu        $zero, $a1, $t4 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259360u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_259364:
    // 0x259364: 0xae00ad  .word       0x00AE00AD                   # daddu       $zero, $a1, $t6 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259364u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 14));
label_259368:
    // 0x259368: 0xaf00ae  .word       0x00AF00AE                   # dsub        $zero, $a1, $t7 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259368u;
    { int64_t a = (int64_t)GPR_S64(ctx, 5); int64_t b = (int64_t)GPR_S64(ctx, 15); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25936c:
    // 0x25936c: 0xb100b0  tge         $a1, $s1, 2
    ctx->pc = 0x25936cu;
    if (GPR_S64(ctx, 5) >= GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_259370:
    // 0x259370: 0xb200b1  tgeu        $a1, $s2, 2
    ctx->pc = 0x259370u;
    if (GPR_U64(ctx, 5) >= GPR_U64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_259374:
    // 0x259374: 0xb400b3  tltu        $a1, $s4, 2
    ctx->pc = 0x259374u;
    if (GPR_U64(ctx, 5) < GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_259378:
    // 0x259378: 0xb500b4  teq         $a1, $s5, 2
    ctx->pc = 0x259378u;
    if (GPR_U64(ctx, 5) == GPR_U64(ctx, 21)) { runtime->handleTrap(rdram, ctx); }
label_25937c:
    // 0x25937c: 0xb700b6  tne         $a1, $s7, 2
    ctx->pc = 0x25937cu;
    if (GPR_U64(ctx, 5) != GPR_U64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_259380:
    // 0x259380: 0xb800b8  .word       0x00B800B8                   # dsll        $zero, $t8, 2 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259380u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24) << 2);
label_259384:
    // 0x259384: 0xba00b9  .word       0x00BA00B9                   # INVALID     $a1, $k0, 0xB9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259384u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x259384 raw=0x00BA00B9");
label_259388:
    // 0x259388: 0xbb00bb  .word       0x00BB00BB                   # dsra        $zero, $k1, 2 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259388u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 27) >> 2);
label_25938c:
    // 0x25938c: 0xbd00bc  .word       0x00BD00BC                   # dsll32      $zero, $sp, 2 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25938cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 29) << (32 + 2));
label_259390:
    // 0x259390: 0xbe00be  .word       0x00BE00BE                   # dsrl32      $zero, $fp, 2 # 00A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259390u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 30) >> (32 + 2));
label_259394:
    // 0x259394: 0xc000bf  .word       0x00C000BF                   # dsra32      $zero, $zero, 2 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259394u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 2));
label_259398:
    // 0x259398: 0xc100c0  .word       0x00C100C0                   # sll         $zero, $at, 3 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259398u;
    
label_25939c:
    // 0x25939c: 0xc300c2  .word       0x00C300C2                   # srl         $zero, $v1, 3 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25939cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_2593a0:
    // 0x2593a0: 0xc400c3  .word       0x00C400C3                   # sra         $zero, $a0, 3 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 3));
label_2593a4:
    // 0x2593a4: 0xc600c5  .word       0x00C600C5                   # INVALID     $a2, $a2, 0xC5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2593A4 raw=0x00C600C5");
label_2593a8:
    // 0x2593a8: 0xc700c6  .word       0x00C700C6                   # srlv        $zero, $a3, $a2 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
label_2593ac:
    // 0x2593ac: 0xc900c8  .word       0x00C900C8                   # jr          $a2 # 000900C0 <InstrIdType: CPU_SPECIAL>
label_2593b0:
    if (ctx->pc == 0x2593B0u) {
        ctx->pc = 0x2593B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593ACu;
        // 0x2593b0: 0xca00c9  .word       0x00CA00C9                   # jalr        $zero, $a2 # 000A00C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $6 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2593B4u;
        goto label_2593b4;
    }
    ctx->pc = 0x2593ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        ctx->pc = 0x2593B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593ACu;
        // 0x2593b0: 0xca00c9  .word       0x00CA00C9                   # jalr        $zero, $a2 # 000A00C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $6 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2593ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2593B4u;
label_2593b4:
    // 0x2593b4: 0xcc00cb  .word       0x00CC00CB                   # movn        $zero, $a2, $t4 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593b4u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 6));
label_2593b8:
    // 0x2593b8: 0xcd00cc  .word       0x00CD00CC                   # syscall     3 # 00CD0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593b8u;
    ctx->pc = 0x2593BCu;
runtime->handleSyscall(rdram, ctx, 0x33403u);
label_2593bc:
    // 0x2593bc: 0xcf00ce  .word       0x00CF00CE                   # INVALID     $a2, $t7, 0xCE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2593BC raw=0x00CF00CE");
label_2593c0:
    // 0x2593c0: 0xd000cf  .word       0x00D000CF                   # sync # 00D00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593c0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2593c4:
    // 0x2593c4: 0xd100d1  .word       0x00D100D1                   # mthi        $a2 # 001100C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593c4u;
    ctx->hi = GPR_U64(ctx, 6);
label_2593c8:
    // 0x2593c8: 0xd300d2  .word       0x00D300D2                   # mflo        $zero # 00D300C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593c8u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_2593cc:
    // 0x2593cc: 0xd400d4  .word       0x00D400D4                   # dsllv       $zero, $s4, $a2 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593ccu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 6) & 0x3F));
label_2593d0:
    // 0x2593d0: 0xd600d5  .word       0x00D600D5                   # INVALID     $a2, $s6, 0xD5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2593D0 raw=0x00D600D5");
label_2593d4:
    // 0x2593d4: 0xd700d7  .word       0x00D700D7                   # dsrav       $zero, $s7, $a2 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593d4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 23) >> (GPR_U32(ctx, 6) & 0x3F));
label_2593d8:
    // 0x2593d8: 0xd900d8  .word       0x00D900D8                   # mult        $zero, $a2, $t9 # 000000C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2593d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2593dc:
    // 0x2593dc: 0xda00da  .word       0x00DA00DA                   # div         $zero, $a2, $k0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593dcu;
    { int32_t divisor = GPR_S32(ctx, 26);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2593e0:
    // 0x2593e0: 0xdc00db  .word       0x00DC00DB                   # divu        $zero, $a2, $gp # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593e0u;
    { uint32_t divisor = GPR_U32(ctx, 28); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
label_2593e4:
    // 0x2593e4: 0xdd00dc  .word       0x00DD00DC                   # dmult       $a2, $sp # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2593E4 raw=0x00DD00DC");
label_2593e8:
    // 0x2593e8: 0xdf00de  .word       0x00DF00DE                   # ddiv        $zero, $a2, $ra # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2593E8 raw=0x00DF00DE");
label_2593ec:
    // 0x2593ec: 0xe000df  .word       0x00E000DF                   # ddivu       $zero, $a3, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2593EC raw=0x00E000DF");
label_2593f0:
    // 0x2593f0: 0xe100e1  .word       0x00E100E1                   # addu        $zero, $a3, $at # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593f0u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 1)));
label_2593f4:
    // 0x2593f4: 0xe300e2  .word       0x00E300E2                   # sub         $zero, $a3, $v1 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593f4u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 7), GPR_U32(ctx, 3), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_2593f8:
    // 0x2593f8: 0xe400e4  .word       0x00E400E4                   # and         $zero, $a3, $a0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593f8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
label_2593fc:
    // 0x2593fc: 0xe600e5  .word       0x00E600E5                   # or          $zero, $a3, $a2 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2593fcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
label_259400:
    // 0x259400: 0xe700e7  .word       0x00E700E7                   # nor         $zero, $a3, $a3 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259400u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 7) | GPR_U64(ctx, 7)));
label_259404:
    // 0x259404: 0xe900e8  .word       0x00E900E8                   # mfsa        $zero # 00E900C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259404u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_259408:
    // 0x259408: 0xea00e9  .word       0x00EA00E9                   # mtsa        $a3 # 000A00C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259408u;
    ctx->sa = GPR_U32(ctx, 7) & 0x7F;
label_25940c:
    // 0x25940c: 0xec00eb  .word       0x00EC00EB                   # sltu        $zero, $a3, $t4 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25940cu;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_259410:
    // 0x259410: 0xed00ec  .word       0x00ED00EC                   # dadd        $zero, $a3, $t5 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259410u;
    { int64_t a = (int64_t)GPR_S64(ctx, 7); int64_t b = (int64_t)GPR_S64(ctx, 13); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259414:
    // 0x259414: 0xee00ee  .word       0x00EE00EE                   # dsub        $zero, $a3, $t6 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259414u;
    { int64_t a = (int64_t)GPR_S64(ctx, 7); int64_t b = (int64_t)GPR_S64(ctx, 14); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259418:
    // 0x259418: 0xf000ef  .word       0x00F000EF                   # dsubu       $zero, $a3, $s0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259418u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 7) - GPR_U64(ctx, 16));
label_25941c:
    // 0x25941c: 0xf100f0  tge         $a3, $s1, 3
    ctx->pc = 0x25941cu;
    if (GPR_S64(ctx, 7) >= GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_259420:
    // 0x259420: 0xf300f2  tlt         $a3, $s3, 3
    ctx->pc = 0x259420u;
    if (GPR_S64(ctx, 7) < GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_259424:
    // 0x259424: 0xf400f3  tltu        $a3, $s4, 3
    ctx->pc = 0x259424u;
    if (GPR_U64(ctx, 7) < GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_259428:
    // 0x259428: 0xf500f5  .word       0x00F500F5                   # INVALID     $a3, $s5, 0xF5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259428u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x259428 raw=0x00F500F5");
label_25942c:
    // 0x25942c: 0xf700f6  tne         $a3, $s7, 3
    ctx->pc = 0x25942cu;
    if (GPR_U64(ctx, 7) != GPR_U64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_259430:
    // 0x259430: 0xf800f8  .word       0x00F800F8                   # dsll        $zero, $t8, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259430u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24) << 3);
label_259434:
    // 0x259434: 0xfa00f9  .word       0x00FA00F9                   # INVALID     $a3, $k0, 0xF9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259434u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x259434 raw=0x00FA00F9");
label_259438:
    // 0x259438: 0xfb00fa  .word       0x00FB00FA                   # dsrl        $zero, $k1, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259438u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 27) >> 3);
label_25943c:
    // 0x25943c: 0xfc00fc  .word       0x00FC00FC                   # dsll32      $zero, $gp, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25943cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 28) << (32 + 3));
label_259440:
    // 0x259440: 0xfe00fd  .word       0x00FE00FD                   # INVALID     $a3, $fp, 0xFD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259440u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x259440 raw=0x00FE00FD");
label_259444:
    // 0x259444: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259444u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
label_259448:
    // 0x259448: 0x1010100  .word       0x01010100                   # sll         $zero, $at, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259448u;
    
label_25944c:
    // 0x25944c: 0x1020101  .word       0x01020101                   # INVALID     $t0, $v0, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25944cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25944C raw=0x01020101");
label_259450:
    // 0x259450: 0x1030103  .word       0x01030103                   # sra         $zero, $v1, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259450u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 4));
label_259454:
    // 0x259454: 0x1050104  .word       0x01050104                   # sllv        $zero, $a1, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259454u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 8) & 0x1F));
label_259458:
    // 0x259458: 0x1060105  .word       0x01060105                   # INVALID     $t0, $a2, 0x105 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259458u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x259458 raw=0x01060105");
label_25945c:
    // 0x25945c: 0x1080107  .word       0x01080107                   # srav        $zero, $t0, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25945cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), GPR_U32(ctx, 8) & 0x1F));
label_259460:
    // 0x259460: 0x1090108  .word       0x01090108                   # jr          $t0 # 00090100 <InstrIdType: CPU_SPECIAL>
label_259464:
    if (ctx->pc == 0x259464u) {
        ctx->pc = 0x259464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259460u;
        // 0x259464: 0x10a010a  .word       0x010A010A                   # movz        $zero, $t0, $t2 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259468u;
        goto label_259468;
    }
    ctx->pc = 0x259460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        ctx->pc = 0x259464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259460u;
        // 0x259464: 0x10a010a  .word       0x010A010A                   # movz        $zero, $t0, $t2 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259460u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x259468u;
label_259468:
    // 0x259468: 0x10c010b  .word       0x010C010B                   # movn        $zero, $t0, $t4 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259468u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 8));
label_25946c:
    // 0x25946c: 0x10d010c  .word       0x010D010C                   # syscall     4 # 010D0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25946cu;
    ctx->pc = 0x259470u;
runtime->handleSyscall(rdram, ctx, 0x43404u);
label_259470:
    // 0x259470: 0x10e010e  .word       0x010E010E                   # INVALID     $t0, $t6, 0x10E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259470u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x259470 raw=0x010E010E");
label_259474:
    // 0x259474: 0x110010f  .word       0x0110010F                   # sync # 01100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259474u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_259478:
    // 0x259478: 0x1110110  .word       0x01110110                   # mfhi        $zero # 01110100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259478u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25947c:
    // 0x25947c: 0x1120112  .word       0x01120112                   # mflo        $zero # 01120100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25947cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_259480:
    // 0x259480: 0x1140113  .word       0x01140113                   # mtlo        $t0 # 00140100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259480u;
    ctx->lo = GPR_U64(ctx, 8);
label_259484:
    // 0x259484: 0x1150115  .word       0x01150115                   # INVALID     $t0, $s5, 0x115 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259484u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x259484 raw=0x01150115");
label_259488:
    // 0x259488: 0x1170116  .word       0x01170116                   # dsrlv       $zero, $s7, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259488u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> (GPR_U32(ctx, 8) & 0x3F));
label_25948c:
    // 0x25948c: 0x1180117  .word       0x01180117                   # dsrav       $zero, $t8, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25948cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 8) & 0x3F));
label_259490:
    // 0x259490: 0x1190119  .word       0x01190119                   # multu       $t0, $t9 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259490u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 8) * (uint64_t)GPR_U32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_259494:
    // 0x259494: 0x11b011a  .word       0x011B011A                   # div         $zero, $t0, $k1 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259494u;
    { int32_t divisor = GPR_S32(ctx, 27);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_259498:
    // 0x259498: 0x11c011b  .word       0x011C011B                   # divu        $zero, $t0, $gp # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259498u;
    { uint32_t divisor = GPR_U32(ctx, 28); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
label_25949c:
    // 0x25949c: 0x11d011d  .word       0x011D011D                   # dmultu      $t0, $sp # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25949cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x25949C raw=0x011D011D");
label_2594a0:
    // 0x2594a0: 0x11f011e  .word       0x011F011E                   # ddiv        $zero, $t0, $ra # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2594A0 raw=0x011F011E");
label_2594a4:
    // 0x2594a4: 0x120011f  .word       0x0120011F                   # ddivu       $zero, $t1, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2594A4 raw=0x0120011F");
label_2594a8:
    // 0x2594a8: 0x1210121  .word       0x01210121                   # addu        $zero, $t1, $at # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594a8u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 1)));
label_2594ac:
    // 0x2594ac: 0x1230122  .word       0x01230122                   # sub         $zero, $t1, $v1 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594acu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 9), GPR_U32(ctx, 3), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_2594b0:
    // 0x2594b0: 0x1240123  .word       0x01240123                   # subu        $zero, $t1, $a0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_2594b4:
    // 0x2594b4: 0x1250125  .word       0x01250125                   # or          $zero, $t1, $a1 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594b4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 9) | GPR_U64(ctx, 5));
label_2594b8:
    // 0x2594b8: 0x1270126  .word       0x01270126                   # xor         $zero, $t1, $a3 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594b8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 9) ^ GPR_U64(ctx, 7));
label_2594bc:
    // 0x2594bc: 0x1280127  .word       0x01280127                   # nor         $zero, $t1, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594bcu;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 9) | GPR_U64(ctx, 8)));
label_2594c0:
    // 0x2594c0: 0x1290129  .word       0x01290129                   # mtsa        $t1 # 00090100 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2594c0u;
    ctx->sa = GPR_U32(ctx, 9) & 0x7F;
label_2594c4:
    // 0x2594c4: 0x12a012a  .word       0x012A012A                   # slt         $zero, $t1, $t2 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594c4u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
label_2594c8:
    // 0x2594c8: 0x12c012b  .word       0x012C012B                   # sltu        $zero, $t1, $t4 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594c8u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_2594cc:
    // 0x2594cc: 0x12d012c  .word       0x012D012C                   # dadd        $zero, $t1, $t5 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594ccu;
    { int64_t a = (int64_t)GPR_S64(ctx, 9); int64_t b = (int64_t)GPR_S64(ctx, 13); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2594d0:
    // 0x2594d0: 0x12e012e  .word       0x012E012E                   # dsub        $zero, $t1, $t6 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594d0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 9); int64_t b = (int64_t)GPR_S64(ctx, 14); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2594d4:
    // 0x2594d4: 0x130012f  .word       0x0130012F                   # dsubu       $zero, $t1, $s0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594d4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 9) - GPR_U64(ctx, 16));
label_2594d8:
    // 0x2594d8: 0x1310130  tge         $t1, $s1, 4
    ctx->pc = 0x2594d8u;
    if (GPR_S64(ctx, 9) >= GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_2594dc:
    // 0x2594dc: 0x1320132  tlt         $t1, $s2, 4
    ctx->pc = 0x2594dcu;
    if (GPR_S64(ctx, 9) < GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_2594e0:
    // 0x2594e0: 0x1340133  tltu        $t1, $s4, 4
    ctx->pc = 0x2594e0u;
    if (GPR_U64(ctx, 9) < GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_2594e4:
    // 0x2594e4: 0x1350134  teq         $t1, $s5, 4
    ctx->pc = 0x2594e4u;
    if (GPR_U64(ctx, 9) == GPR_U64(ctx, 21)) { runtime->handleTrap(rdram, ctx); }
label_2594e8:
    // 0x2594e8: 0x1360136  tne         $t1, $s6, 4
    ctx->pc = 0x2594e8u;
    if (GPR_U64(ctx, 9) != GPR_U64(ctx, 22)) { runtime->handleTrap(rdram, ctx); }
label_2594ec:
    // 0x2594ec: 0x1370137  .word       0x01370137                   # INVALID     $t1, $s7, 0x137 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x2594EC raw=0x01370137");
label_2594f0:
    // 0x2594f0: 0x1390138  .word       0x01390138                   # dsll        $zero, $t9, 4 # 01200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594f0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 25) << 4);
label_2594f4:
    // 0x2594f4: 0x13a0139  .word       0x013A0139                   # INVALID     $t1, $k0, 0x139 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x2594F4 raw=0x013A0139");
label_2594f8:
    // 0x2594f8: 0x13b013b  .word       0x013B013B                   # dsra        $zero, $k1, 4 # 01200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594f8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 27) >> 4);
label_2594fc:
    // 0x2594fc: 0x13d013c  .word       0x013D013C                   # dsll32      $zero, $sp, 4 # 01200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2594fcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 29) << (32 + 4));
label_259500:
    // 0x259500: 0x13e013d  .word       0x013E013D                   # INVALID     $t1, $fp, 0x13D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259500u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x259500 raw=0x013E013D");
label_259504:
    // 0x259504: 0x13f013e  .word       0x013F013E                   # dsrl32      $zero, $ra, 4 # 01200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259504u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 31) >> (32 + 4));
label_259508:
    // 0x259508: 0x1400140  .word       0x01400140                   # sll         $zero, $zero, 5 # 01400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259508u;
    
label_25950c:
    // 0x25950c: 0x1420141  .word       0x01420141                   # INVALID     $t2, $v0, 0x141 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25950cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25950C raw=0x01420141");
label_259510:
    // 0x259510: 0x1430142  .word       0x01430142                   # srl         $zero, $v1, 5 # 01400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259510u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
label_259514:
    // 0x259514: 0x1440144  .word       0x01440144                   # sllv        $zero, $a0, $t2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259514u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 10) & 0x1F));
label_259518:
    // 0x259518: 0x1450145  .word       0x01450145                   # INVALID     $t2, $a1, 0x145 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259518u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x259518 raw=0x01450145");
label_25951c:
    // 0x25951c: 0x1470146  .word       0x01470146                   # srlv        $zero, $a3, $t2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25951cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 10) & 0x1F));
label_259520:
    // 0x259520: 0x1480147  .word       0x01480147                   # srav        $zero, $t0, $t2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259520u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), GPR_U32(ctx, 10) & 0x1F));
label_259524:
    // 0x259524: 0x1490149  .word       0x01490149                   # jalr        $zero, $t2 # 00090140 <InstrIdType: CPU_SPECIAL>
label_259528:
    if (ctx->pc == 0x259528u) {
        ctx->pc = 0x259528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259524u;
        // 0x259528: 0x14a014a  .word       0x014A014A                   # movz        $zero, $t2, $t2 # 00000140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25952Cu;
        goto label_25952c;
    }
    ctx->pc = 0x259524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 10);
        ctx->pc = 0x259528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259524u;
        // 0x259528: 0x14a014a  .word       0x014A014A                   # movz        $zero, $t2, $t2 # 00000140 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259524u, 0x25952Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25952Cu;
label_25952c:
    // 0x25952c: 0x14c014b  .word       0x014C014B                   # movn        $zero, $t2, $t4 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25952cu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 10));
label_259530:
    // 0x259530: 0x14d014c  .word       0x014D014C                   # syscall     5 # 014D0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259530u;
    ctx->pc = 0x259534u;
runtime->handleSyscall(rdram, ctx, 0x53405u);
label_259534:
    // 0x259534: 0x14e014e  .word       0x014E014E                   # INVALID     $t2, $t6, 0x14E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259534u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x259534 raw=0x014E014E");
label_259538:
    // 0x259538: 0x14f014f  .word       0x014F014F                   # sync # 014F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259538u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25953c:
    // 0x25953c: 0x1510150  .word       0x01510150                   # mfhi        $zero # 01510140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25953cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_259540:
    // 0x259540: 0x1520151  .word       0x01520151                   # mthi        $t2 # 00120140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259540u;
    ctx->hi = GPR_U64(ctx, 10);
label_259544:
    // 0x259544: 0x1530152  .word       0x01530152                   # mflo        $zero # 01530140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259544u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_259548:
    // 0x259548: 0x1540154  .word       0x01540154                   # dsllv       $zero, $s4, $t2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259548u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 10) & 0x3F));
label_25954c:
    // 0x25954c: 0x1560155  .word       0x01560155                   # INVALID     $t2, $s6, 0x155 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25954cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25954C raw=0x01560155");
label_259550:
    // 0x259550: 0x1570156  .word       0x01570156                   # dsrlv       $zero, $s7, $t2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259550u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> (GPR_U32(ctx, 10) & 0x3F));
label_259554:
    // 0x259554: 0x1580157  .word       0x01580157                   # dsrav       $zero, $t8, $t2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259554u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 10) & 0x3F));
label_259558:
    // 0x259558: 0x1590159  .word       0x01590159                   # multu       $t2, $t9 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259558u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 10) * (uint64_t)GPR_U32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25955c:
    // 0x25955c: 0x15a015a  .word       0x015A015A                   # div         $zero, $t2, $k0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25955cu;
    { int32_t divisor = GPR_S32(ctx, 26);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_259560:
    // 0x259560: 0x15c015b  .word       0x015C015B                   # divu        $zero, $t2, $gp # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259560u;
    { uint32_t divisor = GPR_U32(ctx, 28); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
label_259564:
    // 0x259564: 0x15d015c  .word       0x015D015C                   # dmult       $t2, $sp # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259564u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x259564 raw=0x015D015C");
label_259568:
    // 0x259568: 0x15e015d  .word       0x015E015D                   # dmultu      $t2, $fp # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259568u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x259568 raw=0x015E015D");
label_25956c:
    // 0x25956c: 0x15f015f  .word       0x015F015F                   # ddivu       $zero, $t2, $ra # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25956cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25956C raw=0x015F015F");
label_259570:
    // 0x259570: 0x1600160  .word       0x01600160                   # add         $zero, $t3, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259570u;
    {     int32_t rs_val = GPR_S32(ctx, 11);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_259574:
    // 0x259574: 0x1620161  .word       0x01620161                   # addu        $zero, $t3, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259574u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
label_259578:
    // 0x259578: 0x1630162  .word       0x01630162                   # sub         $zero, $t3, $v1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259578u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 11), GPR_U32(ctx, 3), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_25957c:
    // 0x25957c: 0x1640163  .word       0x01640163                   # subu        $zero, $t3, $a0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25957cu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
label_259580:
    // 0x259580: 0x1650165  .word       0x01650165                   # or          $zero, $t3, $a1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259580u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
label_259584:
    // 0x259584: 0x1660166  .word       0x01660166                   # xor         $zero, $t3, $a2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259584u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 6));
label_259588:
    // 0x259588: 0x1680167  .word       0x01680167                   # nor         $zero, $t3, $t0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259588u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 11) | GPR_U64(ctx, 8)));
label_25958c:
    // 0x25958c: 0x1690168  .word       0x01690168                   # mfsa        $zero # 01690140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25958cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_259590:
    // 0x259590: 0x16a0169  .word       0x016A0169                   # mtsa        $t3 # 000A0140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259590u;
    ctx->sa = GPR_U32(ctx, 11) & 0x7F;
label_259594:
    // 0x259594: 0x16b016a  .word       0x016B016A                   # slt         $zero, $t3, $t3 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259594u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_259598:
    // 0x259598: 0x16c016c  .word       0x016C016C                   # dadd        $zero, $t3, $t4 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259598u;
    { int64_t a = (int64_t)GPR_S64(ctx, 11); int64_t b = (int64_t)GPR_S64(ctx, 12); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25959c:
    // 0x25959c: 0x16d016d  .word       0x016D016D                   # daddu       $zero, $t3, $t5 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25959cu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 13));
label_2595a0:
    // 0x2595a0: 0x16f016e  .word       0x016F016E                   # dsub        $zero, $t3, $t7 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595a0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 11); int64_t b = (int64_t)GPR_S64(ctx, 15); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2595a4:
    // 0x2595a4: 0x170016f  .word       0x0170016F                   # dsubu       $zero, $t3, $s0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595a4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 11) - GPR_U64(ctx, 16));
label_2595a8:
    // 0x2595a8: 0x1710170  tge         $t3, $s1, 5
    ctx->pc = 0x2595a8u;
    if (GPR_S64(ctx, 11) >= GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_2595ac:
    // 0x2595ac: 0x1720171  tgeu        $t3, $s2, 5
    ctx->pc = 0x2595acu;
    if (GPR_U64(ctx, 11) >= GPR_U64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_2595b0:
    // 0x2595b0: 0x1730173  tltu        $t3, $s3, 5
    ctx->pc = 0x2595b0u;
    if (GPR_U64(ctx, 11) < GPR_U64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_2595b4:
    // 0x2595b4: 0x1740174  teq         $t3, $s4, 5
    ctx->pc = 0x2595b4u;
    if (GPR_U64(ctx, 11) == GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_2595b8:
    // 0x2595b8: 0x1760175  .word       0x01760175                   # INVALID     $t3, $s6, 0x175 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x2595B8 raw=0x01760175");
label_2595bc:
    // 0x2595bc: 0x1770176  tne         $t3, $s7, 5
    ctx->pc = 0x2595bcu;
    if (GPR_U64(ctx, 11) != GPR_U64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_2595c0:
    // 0x2595c0: 0x1780177  .word       0x01780177                   # INVALID     $t3, $t8, 0x177 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x2595C0 raw=0x01780177");
label_2595c4:
    // 0x2595c4: 0x1790178  .word       0x01790178                   # dsll        $zero, $t9, 5 # 01600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595c4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 25) << 5);
label_2595c8:
    // 0x2595c8: 0x17a017a  .word       0x017A017A                   # dsrl        $zero, $k0, 5 # 01600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595c8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 26) >> 5);
label_2595cc:
    // 0x2595cc: 0x17b017b  .word       0x017B017B                   # dsra        $zero, $k1, 5 # 01600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595ccu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 27) >> 5);
label_2595d0:
    // 0x2595d0: 0x17c017c  .word       0x017C017C                   # dsll32      $zero, $gp, 5 # 01600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595d0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 28) << (32 + 5));
label_2595d4:
    // 0x2595d4: 0x17d017d  .word       0x017D017D                   # INVALID     $t3, $sp, 0x17D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2595D4 raw=0x017D017D");
label_2595d8:
    // 0x2595d8: 0x17f017e  .word       0x017F017E                   # dsrl32      $zero, $ra, 5 # 01600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595d8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 31) >> (32 + 5));
label_2595dc:
    // 0x2595dc: 0x180017f  .word       0x0180017F                   # dsra32      $zero, $zero, 5 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 5));
label_2595e0:
    // 0x2595e0: 0x1810180  .word       0x01810180                   # sll         $zero, $at, 6 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595e0u;
    
label_2595e4:
    // 0x2595e4: 0x1820181  .word       0x01820181                   # INVALID     $t4, $v0, 0x181 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2595E4 raw=0x01820181");
label_2595e8:
    // 0x2595e8: 0x1830183  .word       0x01830183                   # sra         $zero, $v1, 6 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 6));
label_2595ec:
    // 0x2595ec: 0x1840184  .word       0x01840184                   # sllv        $zero, $a0, $t4 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595ecu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 12) & 0x1F));
label_2595f0:
    // 0x2595f0: 0x1850185  .word       0x01850185                   # INVALID     $t4, $a1, 0x185 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2595F0 raw=0x01850185");
label_2595f4:
    // 0x2595f4: 0x1860186  .word       0x01860186                   # srlv        $zero, $a2, $t4 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595f4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 12) & 0x1F));
label_2595f8:
    // 0x2595f8: 0x1880187  .word       0x01880187                   # srav        $zero, $t0, $t4 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2595f8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), GPR_U32(ctx, 12) & 0x1F));
label_2595fc:
    // 0x2595fc: 0x1890188  .word       0x01890188                   # jr          $t4 # 00090180 <InstrIdType: CPU_SPECIAL>
label_259600:
    if (ctx->pc == 0x259600u) {
        ctx->pc = 0x259600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595FCu;
        // 0x259600: 0x18a0189  .word       0x018A0189                   # jalr        $zero, $t4 # 000A0180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $12 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259604u;
        goto label_259604;
    }
    ctx->pc = 0x2595FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        ctx->pc = 0x259600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2595FCu;
        // 0x259600: 0x18a0189  .word       0x018A0189                   # jalr        $zero, $t4 # 000A0180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $12 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2595FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x259604u;
label_259604:
    // 0x259604: 0x18b018a  .word       0x018B018A                   # movz        $zero, $t4, $t3 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259604u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 12));
label_259608:
    // 0x259608: 0x18c018b  .word       0x018C018B                   # movn        $zero, $t4, $t4 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259608u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 12));
label_25960c:
    // 0x25960c: 0x18d018d  break       397, 6
    ctx->pc = 0x25960cu;
    runtime->handleBreak(rdram, ctx);
label_259610:
    // 0x259610: 0x18e018e  .word       0x018E018E                   # INVALID     $t4, $t6, 0x18E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259610u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x259610 raw=0x018E018E");
label_259614:
    // 0x259614: 0x18f018f  .word       0x018F018F                   # sync # 018F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259614u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_259618:
    // 0x259618: 0x1900190  .word       0x01900190                   # mfhi        $zero # 01900180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259618u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25961c:
    // 0x25961c: 0x1910191  .word       0x01910191                   # mthi        $t4 # 00110180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25961cu;
    ctx->hi = GPR_U64(ctx, 12);
label_259620:
    // 0x259620: 0x1930192  .word       0x01930192                   # mflo        $zero # 01930180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259620u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_259624:
    // 0x259624: 0x1940193  .word       0x01940193                   # mtlo        $t4 # 00140180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259624u;
    ctx->lo = GPR_U64(ctx, 12);
label_259628:
    // 0x259628: 0x1950194  .word       0x01950194                   # dsllv       $zero, $s5, $t4 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259628u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 21) << (GPR_U32(ctx, 12) & 0x3F));
label_25962c:
    // 0x25962c: 0x1960195  .word       0x01960195                   # INVALID     $t4, $s6, 0x195 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25962cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25962C raw=0x01960195");
label_259630:
    // 0x259630: 0x1970196  .word       0x01970196                   # dsrlv       $zero, $s7, $t4 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259630u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> (GPR_U32(ctx, 12) & 0x3F));
label_259634:
    // 0x259634: 0x1980197  .word       0x01980197                   # dsrav       $zero, $t8, $t4 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259634u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 12) & 0x3F));
label_259638:
    // 0x259638: 0x1990198  .word       0x01990198                   # mult        $zero, $t4, $t9 # 00000180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259638u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25963c:
    // 0x25963c: 0x19a019a  .word       0x019A019A                   # div         $zero, $t4, $k0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25963cu;
    { int32_t divisor = GPR_S32(ctx, 26);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_259640:
    // 0x259640: 0x19b019b  .word       0x019B019B                   # divu        $zero, $t4, $k1 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259640u;
    { uint32_t divisor = GPR_U32(ctx, 27); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
label_259644:
    // 0x259644: 0x19c019c  .word       0x019C019C                   # dmult       $t4, $gp # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259644u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x259644 raw=0x019C019C");
label_259648:
    // 0x259648: 0x19d019d  .word       0x019D019D                   # dmultu      $t4, $sp # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259648u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x259648 raw=0x019D019D");
label_25964c:
    // 0x25964c: 0x19e019e  .word       0x019E019E                   # ddiv        $zero, $t4, $fp # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25964cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x25964C raw=0x019E019E");
label_259650:
    // 0x259650: 0x19f019f  .word       0x019F019F                   # ddivu       $zero, $t4, $ra # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259650u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x259650 raw=0x019F019F");
label_259654:
    // 0x259654: 0x1a001a0  .word       0x01A001A0                   # add         $zero, $t5, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259654u;
    {     int32_t rs_val = GPR_S32(ctx, 13);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_259658:
    // 0x259658: 0x1a101a1  .word       0x01A101A1                   # addu        $zero, $t5, $at # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259658u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 1)));
label_25965c:
    // 0x25965c: 0x1a201a2  .word       0x01A201A2                   # sub         $zero, $t5, $v0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25965cu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 13), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_259660:
    // 0x259660: 0x1a401a3  .word       0x01A401A3                   # subu        $zero, $t5, $a0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259660u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
label_259664:
    // 0x259664: 0x1a501a4  .word       0x01A501A4                   # and         $zero, $t5, $a1 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259664u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 13) & GPR_U64(ctx, 5));
label_259668:
    // 0x259668: 0x1a601a5  .word       0x01A601A5                   # or          $zero, $t5, $a2 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259668u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 13) | GPR_U64(ctx, 6));
label_25966c:
    // 0x25966c: 0x1a701a6  .word       0x01A701A6                   # xor         $zero, $t5, $a3 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25966cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 7));
label_259670:
    // 0x259670: 0x1a801a7  .word       0x01A801A7                   # nor         $zero, $t5, $t0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259670u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 13) | GPR_U64(ctx, 8)));
label_259674:
    // 0x259674: 0x1a901a8  .word       0x01A901A8                   # mfsa        $zero # 01A90180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259674u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_259678:
    // 0x259678: 0x1aa01a9  .word       0x01AA01A9                   # mtsa        $t5 # 000A0180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259678u;
    ctx->sa = GPR_U32(ctx, 13) & 0x7F;
label_25967c:
    // 0x25967c: 0x1ab01aa  .word       0x01AB01AA                   # slt         $zero, $t5, $t3 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25967cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_259680:
    // 0x259680: 0x1ac01ab  .word       0x01AC01AB                   # sltu        $zero, $t5, $t4 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259680u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_259684:
    // 0x259684: 0x1ad01ac  .word       0x01AD01AC                   # dadd        $zero, $t5, $t5 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259684u;
    { int64_t a = (int64_t)GPR_S64(ctx, 13); int64_t b = (int64_t)GPR_S64(ctx, 13); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259688:
    // 0x259688: 0x1ae01ad  .word       0x01AE01AD                   # daddu       $zero, $t5, $t6 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259688u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 14));
label_25968c:
    // 0x25968c: 0x1af01ae  .word       0x01AF01AE                   # dsub        $zero, $t5, $t7 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25968cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 13); int64_t b = (int64_t)GPR_S64(ctx, 15); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259690:
    // 0x259690: 0x1b001af  .word       0x01B001AF                   # dsubu       $zero, $t5, $s0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259690u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 13) - GPR_U64(ctx, 16));
label_259694:
    // 0x259694: 0x1b101b0  tge         $t5, $s1, 6
    ctx->pc = 0x259694u;
    if (GPR_S64(ctx, 13) >= GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_259698:
    // 0x259698: 0x1b201b1  tgeu        $t5, $s2, 6
    ctx->pc = 0x259698u;
    if (GPR_U64(ctx, 13) >= GPR_U64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_25969c:
    // 0x25969c: 0x1b301b2  tlt         $t5, $s3, 6
    ctx->pc = 0x25969cu;
    if (GPR_S64(ctx, 13) < GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_2596a0:
    // 0x2596a0: 0x1b401b3  tltu        $t5, $s4, 6
    ctx->pc = 0x2596a0u;
    if (GPR_U64(ctx, 13) < GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_2596a4:
    // 0x2596a4: 0x1b501b4  teq         $t5, $s5, 6
    ctx->pc = 0x2596a4u;
    if (GPR_U64(ctx, 13) == GPR_U64(ctx, 21)) { runtime->handleTrap(rdram, ctx); }
label_2596a8:
    // 0x2596a8: 0x1b601b5  .word       0x01B601B5                   # INVALID     $t5, $s6, 0x1B5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x2596A8 raw=0x01B601B5");
label_2596ac:
    // 0x2596ac: 0x1b701b6  tne         $t5, $s7, 6
    ctx->pc = 0x2596acu;
    if (GPR_U64(ctx, 13) != GPR_U64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_2596b0:
    // 0x2596b0: 0x1b801b7  .word       0x01B801B7                   # INVALID     $t5, $t8, 0x1B7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x2596B0 raw=0x01B801B7");
label_2596b4:
    // 0x2596b4: 0x1b901b8  .word       0x01B901B8                   # dsll        $zero, $t9, 6 # 01A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596b4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 25) << 6);
label_2596b8:
    // 0x2596b8: 0x1ba01b9  .word       0x01BA01B9                   # INVALID     $t5, $k0, 0x1B9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x2596B8 raw=0x01BA01B9");
label_2596bc:
    // 0x2596bc: 0x1bb01ba  .word       0x01BB01BA                   # dsrl        $zero, $k1, 6 # 01A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596bcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 27) >> 6);
label_2596c0:
    // 0x2596c0: 0x1bc01bb  .word       0x01BC01BB                   # dsra        $zero, $gp, 6 # 01A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596c0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 28) >> 6);
label_2596c4:
    // 0x2596c4: 0x1bd01bc  .word       0x01BD01BC                   # dsll32      $zero, $sp, 6 # 01A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596c4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 29) << (32 + 6));
label_2596c8:
    // 0x2596c8: 0x1be01bd  .word       0x01BE01BD                   # INVALID     $t5, $fp, 0x1BD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2596C8 raw=0x01BE01BD");
label_2596cc:
    // 0x2596cc: 0x1bf01be  .word       0x01BF01BE                   # dsrl32      $zero, $ra, 6 # 01A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596ccu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 31) >> (32 + 6));
label_2596d0:
    // 0x2596d0: 0x1c001bf  .word       0x01C001BF                   # dsra32      $zero, $zero, 6 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596d0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 6));
label_2596d4:
    // 0x2596d4: 0x1c101c0  .word       0x01C101C0                   # sll         $zero, $at, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596d4u;
    
label_2596d8:
    // 0x2596d8: 0x1c201c1  .word       0x01C201C1                   # INVALID     $t6, $v0, 0x1C1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2596D8 raw=0x01C201C1");
label_2596dc:
    // 0x2596dc: 0x1c301c2  .word       0x01C301C2                   # srl         $zero, $v1, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
label_2596e0:
    // 0x2596e0: 0x1c401c3  .word       0x01C401C3                   # sra         $zero, $a0, 7 # 01C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596e0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 7));
label_2596e4:
    // 0x2596e4: 0x1c501c4  .word       0x01C501C4                   # sllv        $zero, $a1, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 14) & 0x1F));
label_2596e8:
    // 0x2596e8: 0x1c601c5  .word       0x01C601C5                   # INVALID     $t6, $a2, 0x1C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2596E8 raw=0x01C601C5");
label_2596ec:
    // 0x2596ec: 0x1c601c6  .word       0x01C601C6                   # srlv        $zero, $a2, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596ecu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 14) & 0x1F));
label_2596f0:
    // 0x2596f0: 0x1c701c7  .word       0x01C701C7                   # srav        $zero, $a3, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596f0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 14) & 0x1F));
label_2596f4:
    // 0x2596f4: 0x1c801c8  .word       0x01C801C8                   # jr          $t6 # 000801C0 <InstrIdType: CPU_SPECIAL>
label_2596f8:
    if (ctx->pc == 0x2596F8u) {
        ctx->pc = 0x2596F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596F4u;
        // 0x2596f8: 0x1c901c9  .word       0x01C901C9                   # jalr        $zero, $t6 # 000901C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $14 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2596FCu;
        goto label_2596fc;
    }
    ctx->pc = 0x2596F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = 0x2596F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596F4u;
        // 0x2596f8: 0x1c901c9  .word       0x01C901C9                   # jalr        $zero, $t6 # 000901C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $14 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2596F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2596FCu;
label_2596fc:
    // 0x2596fc: 0x1ca01ca  .word       0x01CA01CA                   # movz        $zero, $t6, $t2 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2596fcu;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 14));
label_259700:
    // 0x259700: 0x1cb01cb  .word       0x01CB01CB                   # movn        $zero, $t6, $t3 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259700u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 14));
label_259704:
    // 0x259704: 0x1cc01cc  .word       0x01CC01CC                   # syscall     7 # 01CC0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259704u;
    ctx->pc = 0x259708u;
runtime->handleSyscall(rdram, ctx, 0x73007u);
label_259708:
    // 0x259708: 0x1cd01cd  break       461, 7
    ctx->pc = 0x259708u;
    runtime->handleBreak(rdram, ctx);
label_25970c:
    // 0x25970c: 0x1ce01ce  .word       0x01CE01CE                   # INVALID     $t6, $t6, 0x1CE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25970cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25970C raw=0x01CE01CE");
label_259710:
    // 0x259710: 0x1cf01cf  .word       0x01CF01CF                   # sync # 01CF0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259710u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_259714:
    // 0x259714: 0x1d001cf  .word       0x01D001CF                   # sync # 01D00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259714u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_259718:
    // 0x259718: 0x1d101d0  .word       0x01D101D0                   # mfhi        $zero # 01D101C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259718u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25971c:
    // 0x25971c: 0x1d201d1  .word       0x01D201D1                   # mthi        $t6 # 001201C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25971cu;
    ctx->hi = GPR_U64(ctx, 14);
label_259720:
    // 0x259720: 0x1d301d2  .word       0x01D301D2                   # mflo        $zero # 01D301C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259720u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_259724:
    // 0x259724: 0x1d401d3  .word       0x01D401D3                   # mtlo        $t6 # 001401C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259724u;
    ctx->lo = GPR_U64(ctx, 14);
label_259728:
    // 0x259728: 0x1d501d4  .word       0x01D501D4                   # dsllv       $zero, $s5, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259728u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 21) << (GPR_U32(ctx, 14) & 0x3F));
label_25972c:
    // 0x25972c: 0x1d501d5  .word       0x01D501D5                   # INVALID     $t6, $s5, 0x1D5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25972cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25972C raw=0x01D501D5");
label_259730:
    // 0x259730: 0x1d601d6  .word       0x01D601D6                   # dsrlv       $zero, $s6, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259730u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 22) >> (GPR_U32(ctx, 14) & 0x3F));
label_259734:
    // 0x259734: 0x1d701d7  .word       0x01D701D7                   # dsrav       $zero, $s7, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259734u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 23) >> (GPR_U32(ctx, 14) & 0x3F));
label_259738:
    // 0x259738: 0x1d801d8  .word       0x01D801D8                   # mult        $zero, $t6, $t8 # 000001C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25973c:
    // 0x25973c: 0x1d901d9  .word       0x01D901D9                   # multu       $t6, $t9 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25973cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 14) * (uint64_t)GPR_U32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_259740:
    // 0x259740: 0x1da01da  .word       0x01DA01DA                   # div         $zero, $t6, $k0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259740u;
    { int32_t divisor = GPR_S32(ctx, 26);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_259744:
    // 0x259744: 0x1db01db  .word       0x01DB01DB                   # divu        $zero, $t6, $k1 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259744u;
    { uint32_t divisor = GPR_U32(ctx, 27); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_259748:
    // 0x259748: 0x1dc01db  .word       0x01DC01DB                   # divu        $zero, $t6, $gp # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259748u;
    { uint32_t divisor = GPR_U32(ctx, 28); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_25974c:
    // 0x25974c: 0x1dd01dc  .word       0x01DD01DC                   # dmult       $t6, $sp # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25974cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25974C raw=0x01DD01DC");
label_259750:
    // 0x259750: 0x1de01dd  .word       0x01DE01DD                   # dmultu      $t6, $fp # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259750u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x259750 raw=0x01DE01DD");
label_259754:
    // 0x259754: 0x1df01de  .word       0x01DF01DE                   # ddiv        $zero, $t6, $ra # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259754u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x259754 raw=0x01DF01DE");
label_259758:
    // 0x259758: 0x1df01df  .word       0x01DF01DF                   # ddivu       $zero, $t6, $ra # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259758u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x259758 raw=0x01DF01DF");
label_25975c:
    // 0x25975c: 0x1e001e0  .word       0x01E001E0                   # add         $zero, $t7, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25975cu;
    {     int32_t rs_val = GPR_S32(ctx, 15);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_259760:
    // 0x259760: 0x1e101e1  .word       0x01E101E1                   # addu        $zero, $t7, $at # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259760u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 1)));
label_259764:
    // 0x259764: 0x1e201e2  .word       0x01E201E2                   # sub         $zero, $t7, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259764u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 15), GPR_U32(ctx, 2), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_259768:
    // 0x259768: 0x1e301e3  .word       0x01E301E3                   # subu        $zero, $t7, $v1 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259768u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
label_25976c:
    // 0x25976c: 0x1e401e3  .word       0x01E401E3                   # subu        $zero, $t7, $a0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25976cu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_259770:
    // 0x259770: 0x1e501e4  .word       0x01E501E4                   # and         $zero, $t7, $a1 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259770u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 15) & GPR_U64(ctx, 5));
label_259774:
    // 0x259774: 0x1e601e5  .word       0x01E601E5                   # or          $zero, $t7, $a2 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259774u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
label_259778:
    // 0x259778: 0x1e701e6  .word       0x01E701E6                   # xor         $zero, $t7, $a3 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259778u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 7));
label_25977c:
    // 0x25977c: 0x1e701e7  .word       0x01E701E7                   # nor         $zero, $t7, $a3 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25977cu;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 15) | GPR_U64(ctx, 7)));
label_259780:
    // 0x259780: 0x1e801e8  .word       0x01E801E8                   # mfsa        $zero # 01E801C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259780u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_259784:
    // 0x259784: 0x1e901e9  .word       0x01E901E9                   # mtsa        $t7 # 000901C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259784u;
    ctx->sa = GPR_U32(ctx, 15) & 0x7F;
label_259788:
    // 0x259788: 0x1ea01ea  .word       0x01EA01EA                   # slt         $zero, $t7, $t2 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259788u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
label_25978c:
    // 0x25978c: 0x1eb01ea  .word       0x01EB01EA                   # slt         $zero, $t7, $t3 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25978cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_259790:
    // 0x259790: 0x1ec01eb  .word       0x01EC01EB                   # sltu        $zero, $t7, $t4 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259790u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_259794:
    // 0x259794: 0x1ed01ec  .word       0x01ED01EC                   # dadd        $zero, $t7, $t5 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259794u;
    { int64_t a = (int64_t)GPR_S64(ctx, 15); int64_t b = (int64_t)GPR_S64(ctx, 13); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259798:
    // 0x259798: 0x1ee01ed  .word       0x01EE01ED                   # daddu       $zero, $t7, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259798u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
label_25979c:
    // 0x25979c: 0x1ee01ee  .word       0x01EE01EE                   # dsub        $zero, $t7, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25979cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 15); int64_t b = (int64_t)GPR_S64(ctx, 14); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2597a0:
    // 0x2597a0: 0x1ef01ef  .word       0x01EF01EF                   # dsubu       $zero, $t7, $t7 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597a0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 15) - GPR_U64(ctx, 15));
label_2597a4:
    // 0x2597a4: 0x1f001f0  tge         $t7, $s0, 7
    ctx->pc = 0x2597a4u;
    if (GPR_S64(ctx, 15) >= GPR_S64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_2597a8:
    // 0x2597a8: 0x1f101f0  tge         $t7, $s1, 7
    ctx->pc = 0x2597a8u;
    if (GPR_S64(ctx, 15) >= GPR_S64(ctx, 17)) { runtime->handleTrap(rdram, ctx); }
label_2597ac:
    // 0x2597ac: 0x1f201f1  tgeu        $t7, $s2, 7
    ctx->pc = 0x2597acu;
    if (GPR_U64(ctx, 15) >= GPR_U64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_2597b0:
    // 0x2597b0: 0x1f301f2  tlt         $t7, $s3, 7
    ctx->pc = 0x2597b0u;
    if (GPR_S64(ctx, 15) < GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_2597b4:
    // 0x2597b4: 0x1f301f3  tltu        $t7, $s3, 7
    ctx->pc = 0x2597b4u;
    if (GPR_U64(ctx, 15) < GPR_U64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_2597b8:
    // 0x2597b8: 0x1f401f4  teq         $t7, $s4, 7
    ctx->pc = 0x2597b8u;
    if (GPR_U64(ctx, 15) == GPR_U64(ctx, 20)) { runtime->handleTrap(rdram, ctx); }
label_2597bc:
    // 0x2597bc: 0x1f501f5  .word       0x01F501F5                   # INVALID     $t7, $s5, 0x1F5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x2597BC raw=0x01F501F5");
label_2597c0:
    // 0x2597c0: 0x1f601f6  tne         $t7, $s6, 7
    ctx->pc = 0x2597c0u;
    if (GPR_U64(ctx, 15) != GPR_U64(ctx, 22)) { runtime->handleTrap(rdram, ctx); }
label_2597c4:
    // 0x2597c4: 0x1f701f6  tne         $t7, $s7, 7
    ctx->pc = 0x2597c4u;
    if (GPR_U64(ctx, 15) != GPR_U64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_2597c8:
    // 0x2597c8: 0x1f801f7  .word       0x01F801F7                   # INVALID     $t7, $t8, 0x1F7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x2597C8 raw=0x01F801F7");
label_2597cc:
    // 0x2597cc: 0x1f801f8  .word       0x01F801F8                   # dsll        $zero, $t8, 7 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597ccu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24) << 7);
label_2597d0:
    // 0x2597d0: 0x1f901f9  .word       0x01F901F9                   # INVALID     $t7, $t9, 0x1F9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x2597D0 raw=0x01F901F9");
label_2597d4:
    // 0x2597d4: 0x1fa01fa  .word       0x01FA01FA                   # dsrl        $zero, $k0, 7 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597d4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 26) >> 7);
label_2597d8:
    // 0x2597d8: 0x1fb01fb  .word       0x01FB01FB                   # dsra        $zero, $k1, 7 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597d8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 27) >> 7);
label_2597dc:
    // 0x2597dc: 0x1fc01fb  .word       0x01FC01FB                   # dsra        $zero, $gp, 7 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 28) >> 7);
label_2597e0:
    // 0x2597e0: 0x1fd01fc  .word       0x01FD01FC                   # dsll32      $zero, $sp, 7 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597e0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 29) << (32 + 7));
label_2597e4:
    // 0x2597e4: 0x1fd01fd  .word       0x01FD01FD                   # INVALID     $t7, $sp, 0x1FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2597E4 raw=0x01FD01FD");
label_2597e8:
    // 0x2597e8: 0x1fe01fe  .word       0x01FE01FE                   # dsrl32      $zero, $fp, 7 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597e8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 30) >> (32 + 7));
label_2597ec:
    // 0x2597ec: 0x1ff01ff  .word       0x01FF01FF                   # dsra32      $zero, $ra, 7 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 7));
label_2597f0:
    // 0x2597f0: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x2597f0u;
    
label_2597f4:
    // 0x2597f4: 0x180010  .word       0x00180010                   # mfhi        $zero # 00180000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2597f4u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2597f8:
    // 0x2597f8: 0x280020  add         $zero, $at, $t0
    ctx->pc = 0x2597f8u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 8);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2597fc:
    // 0x2597fc: 0x380030  tge         $at, $t8, 0
    ctx->pc = 0x2597fcu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_259800:
    // 0x259800: 0x480040  .word       0x00480040                   # sll         $zero, $t0, 1 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259800u;
    
label_259804:
    // 0x259804: 0x580050  .word       0x00580050                   # mfhi        $zero # 00580040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259804u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_259808:
    // 0x259808: 0x680060  .word       0x00680060                   # add         $zero, $v1, $t0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259808u;
    {     int32_t rs_val = GPR_S32(ctx, 3);     int32_t rt_val = GPR_S32(ctx, 8);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25980c:
    // 0x25980c: 0x780070  tge         $v1, $t8, 1
    ctx->pc = 0x25980cu;
    if (GPR_S64(ctx, 3) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_259810:
    // 0x259810: 0x880080  .word       0x00880080                   # sll         $zero, $t0, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259810u;
    
label_259814:
    // 0x259814: 0x980090  .word       0x00980090                   # mfhi        $zero # 00980080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259814u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_259818:
    // 0x259818: 0xa800a0  .word       0x00A800A0                   # add         $zero, $a1, $t0 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259818u;
    {     int32_t rs_val = GPR_S32(ctx, 5);     int32_t rt_val = GPR_S32(ctx, 8);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25981c:
    // 0x25981c: 0xb800b0  tge         $a1, $t8, 2
    ctx->pc = 0x25981cu;
    if (GPR_S64(ctx, 5) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_259820:
    // 0x259820: 0xc800c0  .word       0x00C800C0                   # sll         $zero, $t0, 3 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259820u;
    
label_259824:
    // 0x259824: 0xd900d1  .word       0x00D900D1                   # mthi        $a2 # 001900C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259824u;
    ctx->hi = GPR_U64(ctx, 6);
label_259828:
    // 0x259828: 0xe900e1  .word       0x00E900E1                   # addu        $zero, $a3, $t1 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259828u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_25982c:
    // 0x25982c: 0xf900f1  tgeu        $a3, $t9, 3
    ctx->pc = 0x25982cu;
    if (GPR_U64(ctx, 7) >= GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_259830:
    // 0x259830: 0x1090101  .word       0x01090101                   # INVALID     $t0, $t1, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259830u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x259830 raw=0x01090101");
label_259834:
    // 0x259834: 0x1190111  .word       0x01190111                   # mthi        $t0 # 00190100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259834u;
    ctx->hi = GPR_U64(ctx, 8);
label_259838:
    // 0x259838: 0x1290121  .word       0x01290121                   # addu        $zero, $t1, $t1 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259838u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 9)));
label_25983c:
    // 0x25983c: 0x1390131  tgeu        $t1, $t9, 4
    ctx->pc = 0x25983cu;
    if (GPR_U64(ctx, 9) >= GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_259840:
    // 0x259840: 0x1490141  .word       0x01490141                   # INVALID     $t2, $t1, 0x141 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259840u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x259840 raw=0x01490141");
label_259844:
    // 0x259844: 0x1590151  .word       0x01590151                   # mthi        $t2 # 00190140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259844u;
    ctx->hi = GPR_U64(ctx, 10);
label_259848:
    // 0x259848: 0x1690161  .word       0x01690161                   # addu        $zero, $t3, $t1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259848u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
label_25984c:
    // 0x25984c: 0x1790171  tgeu        $t3, $t9, 5
    ctx->pc = 0x25984cu;
    if (GPR_U64(ctx, 11) >= GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_259850:
    // 0x259850: 0x1890181  .word       0x01890181                   # INVALID     $t4, $t1, 0x181 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259850u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x259850 raw=0x01890181");
label_259854:
    // 0x259854: 0x1990191  .word       0x01990191                   # mthi        $t4 # 00190180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259854u;
    ctx->hi = GPR_U64(ctx, 12);
label_259858:
    // 0x259858: 0x1a901a1  .word       0x01A901A1                   # addu        $zero, $t5, $t1 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259858u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
label_25985c:
    // 0x25985c: 0x1b901b1  tgeu        $t5, $t9, 6
    ctx->pc = 0x25985cu;
    if (GPR_U64(ctx, 13) >= GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_259860:
    // 0x259860: 0x1c901c1  .word       0x01C901C1                   # INVALID     $t6, $t1, 0x1C1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259860u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x259860 raw=0x01C901C1");
label_259864:
    // 0x259864: 0x1d901d1  .word       0x01D901D1                   # mthi        $t6 # 001901C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259864u;
    ctx->hi = GPR_U64(ctx, 14);
label_259868:
    // 0x259868: 0x1e901e1  .word       0x01E901E1                   # addu        $zero, $t7, $t1 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259868u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
label_25986c:
    // 0x25986c: 0x1f901f1  tgeu        $t7, $t9, 7
    ctx->pc = 0x25986cu;
    if (GPR_U64(ctx, 15) >= GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_259870:
    // 0x259870: 0x2090201  .word       0x02090201                   # INVALID     $s0, $t1, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259870u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x259870 raw=0x02090201");
label_259874:
    // 0x259874: 0x2190211  .word       0x02190211                   # mthi        $s0 # 00190200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259874u;
    ctx->hi = GPR_U64(ctx, 16);
label_259878:
    // 0x259878: 0x2290221  .word       0x02290221                   # addu        $zero, $s1, $t1 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259878u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 9)));
label_25987c:
    // 0x25987c: 0x2390231  tgeu        $s1, $t9, 8
    ctx->pc = 0x25987cu;
    if (GPR_U64(ctx, 17) >= GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_259880:
    // 0x259880: 0x2490241  .word       0x02490241                   # INVALID     $s2, $t1, 0x241 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259880u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x259880 raw=0x02490241");
label_259884:
    // 0x259884: 0x2590251  .word       0x02590251                   # mthi        $s2 # 00190240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259884u;
    ctx->hi = GPR_U64(ctx, 18);
label_259888:
    // 0x259888: 0x2680260  .word       0x02680260                   # add         $zero, $s3, $t0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259888u;
    {     int32_t rs_val = GPR_S32(ctx, 19);     int32_t rt_val = GPR_S32(ctx, 8);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25988c:
    // 0x25988c: 0x2780270  tge         $s3, $t8, 9
    ctx->pc = 0x25988cu;
    if (GPR_S64(ctx, 19) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_259890:
    // 0x259890: 0x2880280  .word       0x02880280                   # sll         $zero, $t0, 10 # 02800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259890u;
    
label_259894:
    // 0x259894: 0x2980290  .word       0x02980290                   # mfhi        $zero # 02980280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259894u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_259898:
    // 0x259898: 0x2a802a0  .word       0x02A802A0                   # add         $zero, $s5, $t0 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259898u;
    {     int32_t rs_val = GPR_S32(ctx, 21);     int32_t rt_val = GPR_S32(ctx, 8);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25989c:
    // 0x25989c: 0x2b802b0  tge         $s5, $t8, 10
    ctx->pc = 0x25989cu;
    if (GPR_S64(ctx, 21) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_2598a0:
    // 0x2598a0: 0x2c802c0  .word       0x02C802C0                   # sll         $zero, $t0, 11 # 02C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598a0u;
    
label_2598a4:
    // 0x2598a4: 0x2d702d0  .word       0x02D702D0                   # mfhi        $zero # 02D702C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598a4u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2598a8:
    // 0x2598a8: 0x2e702df  .word       0x02E702DF                   # ddivu       $zero, $s7, $a3 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2598A8 raw=0x02E702DF");
label_2598ac:
    // 0x2598ac: 0x2f702ef  .word       0x02F702EF                   # dsubu       $zero, $s7, $s7 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598acu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) - GPR_U64(ctx, 23));
label_2598b0:
    // 0x2598b0: 0x30702ff  .word       0x030702FF                   # dsra32      $zero, $a3, 11 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598b0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 7) >> (32 + 11));
label_2598b4:
    // 0x2598b4: 0x317030f  .word       0x0317030F                   # sync # 03170000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598b4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2598b8:
    // 0x2598b8: 0x326031f  .word       0x0326031F                   # ddivu       $zero, $t9, $a2 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2598B8 raw=0x0326031F");
label_2598bc:
    // 0x2598bc: 0x336032e  .word       0x0336032E                   # dsub        $zero, $t9, $s6 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598bcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 25); int64_t b = (int64_t)GPR_S64(ctx, 22); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2598c0:
    // 0x2598c0: 0x346033e  .word       0x0346033E                   # dsrl32      $zero, $a2, 12 # 03400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598c0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 6) >> (32 + 12));
label_2598c4:
    // 0x2598c4: 0x356034e  .word       0x0356034E                   # INVALID     $k0, $s6, 0x34E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2598C4 raw=0x0356034E");
label_2598c8:
    // 0x2598c8: 0x365035e  .word       0x0365035E                   # ddiv        $zero, $k1, $a1 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2598C8 raw=0x0365035E");
label_2598cc:
    // 0x2598cc: 0x375036d  .word       0x0375036D                   # daddu       $zero, $k1, $s5 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598ccu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 27) + (uint64_t)GPR_U64(ctx, 21));
label_2598d0:
    // 0x2598d0: 0x385037d  .word       0x0385037D                   # INVALID     $gp, $a1, 0x37D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x2598D0 raw=0x0385037D");
label_2598d4:
    // 0x2598d4: 0x395038d  break       917, 14
    ctx->pc = 0x2598d4u;
    runtime->handleBreak(rdram, ctx);
label_2598d8:
    // 0x2598d8: 0x3a4039c  .word       0x03A4039C                   # dmult       $sp, $a0 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2598D8 raw=0x03A4039C");
label_2598dc:
    // 0x2598dc: 0x3b403ac  .word       0x03B403AC                   # dadd        $zero, $sp, $s4 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598dcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 29); int64_t b = (int64_t)GPR_S64(ctx, 20); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_2598e0:
    // 0x2598e0: 0x3c403bc  .word       0x03C403BC                   # dsll32      $zero, $a0, 14 # 03C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598e0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 4) << (32 + 14));
label_2598e4:
    // 0x2598e4: 0x3d303cb  .word       0x03D303CB                   # movn        $zero, $fp, $s3 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598e4u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 30));
label_2598e8:
    // 0x2598e8: 0x3e303db  .word       0x03E303DB                   # divu        $zero, $ra, $v1 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598e8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 31) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 31) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,31); } }
label_2598ec:
    // 0x2598ec: 0x3f203eb  .word       0x03F203EB                   # sltu        $zero, $ra, $s2 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2598ecu;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2598f0:
    // 0x2598f0: 0x40203fa  bltzl       $zero, . + 4 + (0x3FA << 2)
label_2598f4:
    if (ctx->pc == 0x2598F4u) {
        ctx->pc = 0x2598F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598F0u;
        // 0x2598f4: 0x411040a  bal         . + 4 + (0x40A << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25A920 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2598F8u;
        goto label_2598f8;
    }
    ctx->pc = 0x2598F0u;
    {
        const bool branch_taken_0x2598f0 = (GPR_S64(ctx, 0) < 0);
        if (branch_taken_0x2598f0) {
            ctx->pc = 0x2598F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2598F0u;
            // 0x2598f4: 0x411040a  bal         . + 4 + (0x40A << 2) (Delay Slot)
            // REGIMM branch instruction to 0x25A920 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A8DCu;
            return;
        }
    }
    ctx->pc = 0x2598F8u;
label_2598f8:
    // 0x2598f8: 0x4210419  bgez        $at, . + 4 + (0x419 << 2)
label_2598fc:
    if (ctx->pc == 0x2598FCu) {
        ctx->pc = 0x2598FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598F8u;
        // 0x2598fc: 0x4310429  bgezal      $at, . + 4 + (0x429 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25A9A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259900u;
        goto label_259900;
    }
    ctx->pc = 0x2598F8u;
    {
        const bool branch_taken_0x2598f8 = (GPR_S64(ctx, 1) >= 0);
        ctx->pc = 0x2598FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598F8u;
        // 0x2598fc: 0x4310429  bgezal      $at, . + 4 + (0x429 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25A9A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2598f8) {
            ctx->pc = 0x25A960u;
            return;
        }
    }
    ctx->pc = 0x259900u;
label_259900:
    // 0x259900: 0x4400438  bltz        $v0, . + 4 + (0x438 << 2)
label_259904:
    if (ctx->pc == 0x259904u) {
        ctx->pc = 0x259904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259900u;
        // 0x259904: 0x4500448  bltzal      $v0, . + 4 + (0x448 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25AA28 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259908u;
        goto label_259908;
    }
    ctx->pc = 0x259900u;
    {
        const bool branch_taken_0x259900 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x259904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259900u;
        // 0x259904: 0x4500448  bltzal      $v0, . + 4 + (0x448 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25AA28 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x259900) {
            ctx->pc = 0x25A9E4u;
            return;
        }
    }
    ctx->pc = 0x259908u;
label_259908:
    // 0x259908: 0x45f0457  .word       0x045F0457                   # INVALID     $v0, $ra, 0x457 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259908u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x259908 raw=0x045F0457");
label_25990c:
    // 0x25990c: 0x46f0467  .word       0x046F0467                   # INVALID     $v1, $t7, 0x467 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25990cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0xF at 0x25990C raw=0x046F0467");
label_259910:
    // 0x259910: 0x47e0476  .word       0x047E0476                   # INVALID     $v1, $fp, 0x476 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259910u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x259910 raw=0x047E0476");
label_259914:
    // 0x259914: 0x48d0486  .word       0x048D0486                   # INVALID     $a0, $t5, 0x486 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259914u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0xD at 0x259914 raw=0x048D0486");
label_259918:
    // 0x259918: 0x49d0495  .word       0x049D0495                   # INVALID     $a0, $sp, 0x495 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259918u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x259918 raw=0x049D0495");
label_25991c:
    // 0x25991c: 0x4ac04a5  teqi        $a1, 0x4A5
    ctx->pc = 0x25991cu;
    if (GPR_S64(ctx, 5) == (int64_t)(int32_t)1189) { runtime->handleTrap(rdram, ctx); }
label_259920:
    // 0x259920: 0x4bc04b4  .word       0x04BC04B4                   # INVALID     $a1, $gp, 0x4B4 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259920u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1C at 0x259920 raw=0x04BC04B4");
label_259924:
    // 0x259924: 0x4cb04c3  tltiu       $a2, 0x4C3
    ctx->pc = 0x259924u;
    if (GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1219) { runtime->handleTrap(rdram, ctx); }
label_259928:
    // 0x259928: 0x4da04d3  .word       0x04DA04D3                   # INVALID     $a2, $k0, 0x4D3 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259928u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1A at 0x259928 raw=0x04DA04D3");
label_25992c:
    // 0x25992c: 0x4ea04e2  tlti        $a3, 0x4E2
    ctx->pc = 0x25992cu;
    if (GPR_S64(ctx, 7) < (int64_t)(int32_t)1250) { runtime->handleTrap(rdram, ctx); }
label_259930:
    // 0x259930: 0x4f904f1  mtsah       $a3, 0x4F1
    ctx->pc = 0x259930u;
    ctx->sa = ((GPR_U32(ctx, 7) ^ (uint32_t)1265) & 0x7) << 4;
label_259934:
    // 0x259934: 0x5080501  tgei        $t0, 0x501
    ctx->pc = 0x259934u;
    if (GPR_S64(ctx, 8) >= (int64_t)(int32_t)1281) { runtime->handleTrap(rdram, ctx); }
label_259938:
    // 0x259938: 0x5170510  .word       0x05170510                   # INVALID     $t0, $s7, 0x510 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259938u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x17 at 0x259938 raw=0x05170510");
label_25993c:
    // 0x25993c: 0x527051f  .word       0x0527051F                   # INVALID     $t1, $a3, 0x51F # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25993cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x25993C raw=0x0527051F");
label_259940:
    // 0x259940: 0x536052e  .word       0x0536052E                   # INVALID     $t1, $s6, 0x52E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259940u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x16 at 0x259940 raw=0x0536052E");
label_259944:
    // 0x259944: 0x545053d  .word       0x0545053D                   # INVALID     $t2, $a1, 0x53D # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259944u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x259944 raw=0x0545053D");
label_259948:
    // 0x259948: 0x554054d  .word       0x0554054D                   # INVALID     $t2, $s4, 0x54D # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259948u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x259948 raw=0x0554054D");
label_25994c:
    // 0x25994c: 0x563055c  bgezl       $t3, . + 4 + (0x55C << 2)
label_259950:
    if (ctx->pc == 0x259950u) {
        ctx->pc = 0x259950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25994Cu;
        // 0x259950: 0x573056b  bgezall     $t3, . + 4 + (0x56B << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25AF00 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259954u;
        goto label_259954;
    }
    ctx->pc = 0x25994Cu;
    {
        const bool branch_taken_0x25994c = (GPR_S64(ctx, 11) >= 0);
        if (branch_taken_0x25994c) {
            ctx->pc = 0x259950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25994Cu;
            // 0x259950: 0x573056b  bgezall     $t3, . + 4 + (0x56B << 2) (Delay Slot)
            // REGIMM branch instruction to 0x25AF00 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AEC0u;
            return;
        }
    }
    ctx->pc = 0x259954u;
label_259954:
    // 0x259954: 0x582057a  bltzl       $t4, . + 4 + (0x57A << 2)
label_259958:
    if (ctx->pc == 0x259958u) {
        ctx->pc = 0x259958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259954u;
        // 0x259958: 0x5910589  bgezal      $t4, . + 4 + (0x589 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25AF80 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25995Cu;
        goto label_25995c;
    }
    ctx->pc = 0x259954u;
    {
        const bool branch_taken_0x259954 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x259954) {
            ctx->pc = 0x259958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259954u;
            // 0x259958: 0x5910589  bgezal      $t4, . + 4 + (0x589 << 2) (Delay Slot)
            // REGIMM branch instruction to 0x25AF80 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AF40u;
            return;
        }
    }
    ctx->pc = 0x25995Cu;
label_25995c:
    // 0x25995c: 0x5a00598  bltz        $t5, . + 4 + (0x598 << 2)
label_259960:
    if (ctx->pc == 0x259960u) {
        ctx->pc = 0x259960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25995Cu;
        // 0x259960: 0x5af05a7  .word       0x05AF05A7                   # INVALID     $t5, $t7, 0x5A7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0xF at 0x259960 raw=0x05AF05A7");
        ctx->in_delay_slot = false;
        ctx->pc = 0x259964u;
        goto label_259964;
    }
    ctx->pc = 0x25995Cu;
    {
        const bool branch_taken_0x25995c = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x259960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25995Cu;
        // 0x259960: 0x5af05a7  .word       0x05AF05A7                   # INVALID     $t5, $t7, 0x5A7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0xF at 0x259960 raw=0x05AF05A7");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25995c) {
            ctx->pc = 0x25AFC0u;
            return;
        }
    }
    ctx->pc = 0x259964u;
label_259964:
    // 0x259964: 0x5be05b6  .word       0x05BE05B6                   # INVALID     $t5, $fp, 0x5B6 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259964u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x259964 raw=0x05BE05B6");
label_259968:
    // 0x259968: 0x5cd05c5  .word       0x05CD05C5                   # INVALID     $t6, $t5, 0x5C5 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259968u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0xD at 0x259968 raw=0x05CD05C5");
label_25996c:
    // 0x25996c: 0x5dc05d4  .word       0x05DC05D4                   # INVALID     $t6, $gp, 0x5D4 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25996cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1C at 0x25996C raw=0x05DC05D4");
label_259970:
    // 0x259970: 0x5eb05e3  tltiu       $t7, 0x5E3
    ctx->pc = 0x259970u;
    if (GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1507) { runtime->handleTrap(rdram, ctx); }
label_259974:
    // 0x259974: 0x5fa05f2  .word       0x05FA05F2                   # INVALID     $t7, $k0, 0x5F2 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259974u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1A at 0x259974 raw=0x05FA05F2");
label_259978:
    // 0x259978: 0x6090601  tgeiu       $s0, 0x601
    ctx->pc = 0x259978u;
    if (GPR_U64(ctx, 16) >= (uint64_t)(int64_t)(int32_t)1537) { runtime->handleTrap(rdram, ctx); }
label_25997c:
    // 0x25997c: 0x6180610  mtsab       $s0, 0x610
    ctx->pc = 0x25997cu;
    ctx->sa = ((GPR_U32(ctx, 16) ^ (uint32_t)1552) & 0xF) << 3;
label_259980:
    // 0x259980: 0x626061f  .word       0x0626061F                   # INVALID     $s1, $a2, 0x61F # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259980u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x259980 raw=0x0626061F");
label_259984:
    // 0x259984: 0x635062e  .word       0x0635062E                   # INVALID     $s1, $s5, 0x62E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259984u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x15 at 0x259984 raw=0x0635062E");
label_259988:
    // 0x259988: 0x644063d  .word       0x0644063D                   # INVALID     $s2, $a0, 0x63D # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259988u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x259988 raw=0x0644063D");
label_25998c:
    // 0x25998c: 0x653064b  bgezall     $s2, . + 4 + (0x64B << 2)
label_259990:
    if (ctx->pc == 0x259990u) {
        ctx->pc = 0x259990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25998Cu;
        // 0x259990: 0x662065a  bltzl       $s3, . + 4 + (0x65A << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25B2FC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259994u;
        goto label_259994;
    }
    ctx->pc = 0x25998Cu;
    {
        const bool branch_taken_0x25998c = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x25998c) {
            SET_GPR_U32(ctx, 31, 0x259994u);
            ctx->pc = 0x259990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25998Cu;
            // 0x259990: 0x662065a  bltzl       $s3, . + 4 + (0x65A << 2) (Delay Slot)
            // REGIMM branch instruction to 0x25B2FC - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B2BCu;
            return;
        }
    }
    ctx->pc = 0x259994u;
label_259994:
    // 0x259994: 0x6700669  bltzal      $s3, . + 4 + (0x669 << 2)
label_259998:
    if (ctx->pc == 0x259998u) {
        ctx->pc = 0x259998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259994u;
        // 0x259998: 0x67f0678  .word       0x067F0678                   # INVALID     $s3, $ra, 0x678 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x259998 raw=0x067F0678");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25999Cu;
        goto label_25999c;
    }
    ctx->pc = 0x259994u;
    {
        const bool branch_taken_0x259994 = (GPR_S64(ctx, 19) < 0);
        SET_GPR_U32(ctx, 31, 0x25999Cu);
        ctx->pc = 0x259998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259994u;
        // 0x259998: 0x67f0678  .word       0x067F0678                   # INVALID     $s3, $ra, 0x678 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x259998 raw=0x067F0678");
        ctx->in_delay_slot = false;
        if (branch_taken_0x259994) {
            ctx->pc = 0x25B33Cu;
            return;
        }
    }
    ctx->pc = 0x25999Cu;
label_25999c:
    // 0x25999c: 0x68e0686  tnei        $s4, 0x686
    ctx->pc = 0x25999cu;
    if (GPR_S64(ctx, 20) != (int64_t)(int32_t)1670) { runtime->handleTrap(rdram, ctx); }
label_2599a0:
    // 0x2599a0: 0x69c0695  .word       0x069C0695                   # INVALID     $s4, $gp, 0x695 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599a0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1C at 0x2599A0 raw=0x069C0695");
label_2599a4:
    // 0x2599a4: 0x6ab06a4  tltiu       $s5, 0x6A4
    ctx->pc = 0x2599a4u;
    if (GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1700) { runtime->handleTrap(rdram, ctx); }
label_2599a8:
    // 0x2599a8: 0x6ba06b2  .word       0x06BA06B2                   # INVALID     $s5, $k0, 0x6B2 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599a8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1A at 0x2599A8 raw=0x06BA06B2");
label_2599ac:
    // 0x2599ac: 0x6c806c1  tgei        $s6, 0x6C1
    ctx->pc = 0x2599acu;
    if (GPR_S64(ctx, 22) >= (int64_t)(int32_t)1729) { runtime->handleTrap(rdram, ctx); }
label_2599b0:
    // 0x2599b0: 0x6d706cf  .word       0x06D706CF                   # INVALID     $s6, $s7, 0x6CF # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599b0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x17 at 0x2599B0 raw=0x06D706CF");
label_2599b4:
    // 0x2599b4: 0x6e506de  .word       0x06E506DE                   # INVALID     $s7, $a1, 0x6DE # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599b4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x2599B4 raw=0x06E506DE");
label_2599b8:
    // 0x2599b8: 0x6f406ed  .word       0x06F406ED                   # INVALID     $s7, $s4, 0x6ED # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599b8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x2599B8 raw=0x06F406ED");
label_2599bc:
    // 0x2599bc: 0x70206fb  bltzl       $t8, . + 4 + (0x6FB << 2)
label_2599c0:
    if (ctx->pc == 0x2599C0u) {
        ctx->pc = 0x2599C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599BCu;
        // 0x2599c0: 0x7110709  bgezal      $t8, . + 4 + (0x709 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25B5E8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2599C4u;
        goto label_2599c4;
    }
    ctx->pc = 0x2599BCu;
    {
        const bool branch_taken_0x2599bc = (GPR_S64(ctx, 24) < 0);
        if (branch_taken_0x2599bc) {
            ctx->pc = 0x2599C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2599BCu;
            // 0x2599c0: 0x7110709  bgezal      $t8, . + 4 + (0x709 << 2) (Delay Slot)
            // REGIMM branch instruction to 0x25B5E8 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B5ACu;
            return;
        }
    }
    ctx->pc = 0x2599C4u;
label_2599c4:
    // 0x2599c4: 0x71f0718  .word       0x071F0718                   # INVALID     $t8, $ra, 0x718 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599c4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x2599C4 raw=0x071F0718");
label_2599c8:
    // 0x2599c8: 0x72e0726  tnei        $t9, 0x726
    ctx->pc = 0x2599c8u;
    if (GPR_S64(ctx, 25) != (int64_t)(int32_t)1830) { runtime->handleTrap(rdram, ctx); }
label_2599cc:
    // 0x2599cc: 0x73c0735  .word       0x073C0735                   # INVALID     $t9, $gp, 0x735 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599ccu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1C at 0x2599CC raw=0x073C0735");
label_2599d0:
    // 0x2599d0: 0x74a0743  tlti        $k0, 0x743
    ctx->pc = 0x2599d0u;
    if (GPR_S64(ctx, 26) < (int64_t)(int32_t)1859) { runtime->handleTrap(rdram, ctx); }
label_2599d4:
    // 0x2599d4: 0x7590751  mtsah       $k0, 0x751
    ctx->pc = 0x2599d4u;
    ctx->sa = ((GPR_U32(ctx, 26) ^ (uint32_t)1873) & 0x7) << 4;
label_2599d8:
    // 0x2599d8: 0x7670760  .word       0x07670760                   # INVALID     $k1, $a3, 0x760 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599d8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x2599D8 raw=0x07670760");
label_2599dc:
    // 0x2599dc: 0x775076e  .word       0x0775076E                   # INVALID     $k1, $s5, 0x76E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599dcu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x15 at 0x2599DC raw=0x0775076E");
label_2599e0:
    // 0x2599e0: 0x783077c  bgezl       $gp, . + 4 + (0x77C << 2)
label_2599e4:
    if (ctx->pc == 0x2599E4u) {
        ctx->pc = 0x2599E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599E0u;
        // 0x2599e4: 0x791078a  bgezal      $gp, . + 4 + (0x78A << 2) (Delay Slot)
        // REGIMM branch instruction to 0x25B810 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2599E8u;
        goto label_2599e8;
    }
    ctx->pc = 0x2599E0u;
    {
        const bool branch_taken_0x2599e0 = (GPR_S64(ctx, 28) >= 0);
        if (branch_taken_0x2599e0) {
            ctx->pc = 0x2599E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2599E0u;
            // 0x2599e4: 0x791078a  bgezal      $gp, . + 4 + (0x78A << 2) (Delay Slot)
            // REGIMM branch instruction to 0x25B810 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B7D4u;
            return;
        }
    }
    ctx->pc = 0x2599E8u;
label_2599e8:
    // 0x2599e8: 0x7a00799  bltz        $sp, . + 4 + (0x799 << 2)
label_2599ec:
    if (ctx->pc == 0x2599ECu) {
        ctx->pc = 0x2599ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599E8u;
        // 0x2599ec: 0x7ae07a7  tnei        $sp, 0x7A7 (Delay Slot)
        if (GPR_S64(ctx, 29) != (int64_t)(int32_t)1959) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2599F0u;
        goto label_2599f0;
    }
    ctx->pc = 0x2599E8u;
    {
        const bool branch_taken_0x2599e8 = (GPR_S64(ctx, 29) < 0);
        ctx->pc = 0x2599ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599E8u;
        // 0x2599ec: 0x7ae07a7  tnei        $sp, 0x7A7 (Delay Slot)
        if (GPR_S64(ctx, 29) != (int64_t)(int32_t)1959) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2599e8) {
            ctx->pc = 0x25B850u;
            return;
        }
    }
    ctx->pc = 0x2599F0u;
label_2599f0:
    // 0x2599f0: 0x7bc07b5  .word       0x07BC07B5                   # INVALID     $sp, $gp, 0x7B5 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599f0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1C at 0x2599F0 raw=0x07BC07B5");
label_2599f4:
    // 0x2599f4: 0x7ca07c3  tlti        $fp, 0x7C3
    ctx->pc = 0x2599f4u;
    if (GPR_S64(ctx, 30) < (int64_t)(int32_t)1987) { runtime->handleTrap(rdram, ctx); }
label_2599f8:
    // 0x2599f8: 0x7d807d1  mtsab       $fp, 0x7D1
    ctx->pc = 0x2599f8u;
    ctx->sa = ((GPR_U32(ctx, 30) ^ (uint32_t)2001) & 0xF) << 3;
label_2599fc:
    // 0x2599fc: 0x7e607df  .word       0x07E607DF                   # INVALID     $ra, $a2, 0x7DF # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2599fcu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x2599FC raw=0x07E607DF");
label_259a00:
    // 0x259a00: 0x7f407ed  .word       0x07F407ED                   # INVALID     $ra, $s4, 0x7ED # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259a00u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x259A00 raw=0x07F407ED");
label_259a04:
    // 0x259a04: 0x80207fb  j           func_081FEC
label_259a08:
    if (ctx->pc == 0x259A08u) {
        ctx->pc = 0x259A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A04u;
        // 0x259a08: 0x8100809  j           func_402024 (Delay Slot)
        // J 0x402024 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A0Cu;
        goto label_259a0c;
    }
    ctx->pc = 0x259A04u;
    ctx->pc = 0x259A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A04u;
    // 0x259a08: 0x8100809  j           func_402024 (Delay Slot)
    // J 0x402024 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FECu, 0x259A04u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A0Cu;
label_259a0c:
    // 0x259a0c: 0x81e0817  j           func_78205C
label_259a10:
    if (ctx->pc == 0x259A10u) {
        ctx->pc = 0x259A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A0Cu;
        // 0x259a10: 0x82b0825  j           func_AC2094 (Delay Slot)
        // J 0xAC2094 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A14u;
        goto label_259a14;
    }
    ctx->pc = 0x259A0Cu;
    ctx->pc = 0x259A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A0Cu;
    // 0x259a10: 0x82b0825  j           func_AC2094 (Delay Slot)
    // J 0xAC2094 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x78205Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78205Cu, 0x259A0Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A14u;
label_259a14:
    // 0x259a14: 0x8390832  j           func_E420C8
label_259a18:
    if (ctx->pc == 0x259A18u) {
        ctx->pc = 0x259A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A14u;
        // 0x259a18: 0x8470840  j           func_11C2100 (Delay Slot)
        // J 0x11C2100 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A1Cu;
        goto label_259a1c;
    }
    ctx->pc = 0x259A14u;
    ctx->pc = 0x259A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A14u;
    // 0x259a18: 0x8470840  j           func_11C2100 (Delay Slot)
    // J 0x11C2100 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE420C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE420C8u, 0x259A14u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A1Cu;
label_259a1c:
    // 0x259a1c: 0x855084e  j           func_1542138
label_259a20:
    if (ctx->pc == 0x259A20u) {
        ctx->pc = 0x259A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A1Cu;
        // 0x259a20: 0x863085c  j           func_18C2170 (Delay Slot)
        // J 0x18C2170 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A24u;
        goto label_259a24;
    }
    ctx->pc = 0x259A1Cu;
    ctx->pc = 0x259A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A1Cu;
    // 0x259a20: 0x863085c  j           func_18C2170 (Delay Slot)
    // J 0x18C2170 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1542138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1542138u, 0x259A1Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A24u;
label_259a24:
    // 0x259a24: 0x8700869  j           func_1C021A4
label_259a28:
    if (ctx->pc == 0x259A28u) {
        ctx->pc = 0x259A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A24u;
        // 0x259a28: 0x87e0877  j           func_1F821DC (Delay Slot)
        // J 0x1F821DC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A2Cu;
        goto label_259a2c;
    }
    ctx->pc = 0x259A24u;
    ctx->pc = 0x259A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A24u;
    // 0x259a28: 0x87e0877  j           func_1F821DC (Delay Slot)
    // J 0x1F821DC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C021A4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C021A4u, 0x259A24u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A2Cu;
label_259a2c:
    // 0x259a2c: 0x88b0885  j           func_22C2214
label_259a30:
    if (ctx->pc == 0x259A30u) {
        ctx->pc = 0x259A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A2Cu;
        // 0x259a30: 0x8990892  j           func_2642248 (Delay Slot)
        // J 0x2642248 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A34u;
        goto label_259a34;
    }
    ctx->pc = 0x259A2Cu;
    ctx->pc = 0x259A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A2Cu;
    // 0x259a30: 0x8990892  j           func_2642248 (Delay Slot)
    // J 0x2642248 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C2214u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C2214u, 0x259A2Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A34u;
label_259a34:
    // 0x259a34: 0x8a708a0  j           func_29C2280
label_259a38:
    if (ctx->pc == 0x259A38u) {
        ctx->pc = 0x259A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A34u;
        // 0x259a38: 0x8b408ad  j           func_2D022B4 (Delay Slot)
        // J 0x2D022B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A3Cu;
        goto label_259a3c;
    }
    ctx->pc = 0x259A34u;
    ctx->pc = 0x259A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A34u;
    // 0x259a38: 0x8b408ad  j           func_2D022B4 (Delay Slot)
    // J 0x2D022B4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C2280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C2280u, 0x259A34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A3Cu;
label_259a3c:
    // 0x259a3c: 0x8c208bb  j           func_30822EC
label_259a40:
    if (ctx->pc == 0x259A40u) {
        ctx->pc = 0x259A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A3Cu;
        // 0x259a40: 0x8cf08c8  j           func_33C2320 (Delay Slot)
        // J 0x33C2320 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A44u;
        goto label_259a44;
    }
    ctx->pc = 0x259A3Cu;
    ctx->pc = 0x259A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A3Cu;
    // 0x259a40: 0x8cf08c8  j           func_33C2320 (Delay Slot)
    // J 0x33C2320 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x30822ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30822ECu, 0x259A3Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A44u;
label_259a44:
    // 0x259a44: 0x8dc08d6  j           func_3702358
label_259a48:
    if (ctx->pc == 0x259A48u) {
        ctx->pc = 0x259A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A44u;
        // 0x259a48: 0x8ea08e3  j           func_3A8238C (Delay Slot)
        // J 0x3A8238C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A4Cu;
        goto label_259a4c;
    }
    ctx->pc = 0x259A44u;
    ctx->pc = 0x259A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A44u;
    // 0x259a48: 0x8ea08e3  j           func_3A8238C (Delay Slot)
    // J 0x3A8238C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3702358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3702358u, 0x259A44u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A4Cu;
label_259a4c:
    // 0x259a4c: 0x8f708f0  j           func_3DC23C0
label_259a50:
    if (ctx->pc == 0x259A50u) {
        ctx->pc = 0x259A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A4Cu;
        // 0x259a50: 0x90408fe  j           func_41023F8 (Delay Slot)
        // J 0x41023F8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A54u;
        goto label_259a54;
    }
    ctx->pc = 0x259A4Cu;
    ctx->pc = 0x259A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A4Cu;
    // 0x259a50: 0x90408fe  j           func_41023F8 (Delay Slot)
    // J 0x41023F8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC23C0u, 0x259A4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A54u;
label_259a54:
    // 0x259a54: 0x912090b  j           func_448242C
label_259a58:
    if (ctx->pc == 0x259A58u) {
        ctx->pc = 0x259A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A54u;
        // 0x259a58: 0x91f0918  j           func_47C2460 (Delay Slot)
        // J 0x47C2460 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A5Cu;
        goto label_259a5c;
    }
    ctx->pc = 0x259A54u;
    ctx->pc = 0x259A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A54u;
    // 0x259a58: 0x91f0918  j           func_47C2460 (Delay Slot)
    // J 0x47C2460 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x448242Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x448242Cu, 0x259A54u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A5Cu;
label_259a5c:
    // 0x259a5c: 0x92c0926  j           func_4B02498
label_259a60:
    if (ctx->pc == 0x259A60u) {
        ctx->pc = 0x259A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A5Cu;
        // 0x259a60: 0x9390933  j           func_4E424CC (Delay Slot)
        // J 0x4E424CC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A64u;
        goto label_259a64;
    }
    ctx->pc = 0x259A5Cu;
    ctx->pc = 0x259A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A5Cu;
    // 0x259a60: 0x9390933  j           func_4E424CC (Delay Slot)
    // J 0x4E424CC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B02498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B02498u, 0x259A5Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A64u;
label_259a64:
    // 0x259a64: 0x9460940  j           func_5182500
label_259a68:
    if (ctx->pc == 0x259A68u) {
        ctx->pc = 0x259A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A64u;
        // 0x259a68: 0x954094d  j           func_5502534 (Delay Slot)
        // J 0x5502534 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A6Cu;
        goto label_259a6c;
    }
    ctx->pc = 0x259A64u;
    ctx->pc = 0x259A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A64u;
    // 0x259a68: 0x954094d  j           func_5502534 (Delay Slot)
    // J 0x5502534 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5182500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5182500u, 0x259A64u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A6Cu;
label_259a6c:
    // 0x259a6c: 0x961095a  j           func_5842568
label_259a70:
    if (ctx->pc == 0x259A70u) {
        ctx->pc = 0x259A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A6Cu;
        // 0x259a70: 0x96e0967  j           func_5B8259C (Delay Slot)
        // J 0x5B8259C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A74u;
        goto label_259a74;
    }
    ctx->pc = 0x259A6Cu;
    ctx->pc = 0x259A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A6Cu;
    // 0x259a70: 0x96e0967  j           func_5B8259C (Delay Slot)
    // J 0x5B8259C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5842568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5842568u, 0x259A6Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A74u;
label_259a74:
    // 0x259a74: 0x97b0974  j           func_5EC25D0
label_259a78:
    if (ctx->pc == 0x259A78u) {
        ctx->pc = 0x259A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A74u;
        // 0x259a78: 0x9870981  j           func_61C2604 (Delay Slot)
        // J 0x61C2604 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A7Cu;
        goto label_259a7c;
    }
    ctx->pc = 0x259A74u;
    ctx->pc = 0x259A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A74u;
    // 0x259a78: 0x9870981  j           func_61C2604 (Delay Slot)
    // J 0x61C2604 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EC25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EC25D0u, 0x259A74u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A7Cu;
label_259a7c:
    // 0x259a7c: 0x994098e  j           func_6502638
label_259a80:
    if (ctx->pc == 0x259A80u) {
        ctx->pc = 0x259A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A7Cu;
        // 0x259a80: 0x9a1099b  j           func_684266C (Delay Slot)
        // J 0x684266C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A84u;
        goto label_259a84;
    }
    ctx->pc = 0x259A7Cu;
    ctx->pc = 0x259A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A7Cu;
    // 0x259a80: 0x9a1099b  j           func_684266C (Delay Slot)
    // J 0x684266C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x6502638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6502638u, 0x259A7Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A84u;
label_259a84:
    // 0x259a84: 0x9ae09a8  j           func_6B826A0
label_259a88:
    if (ctx->pc == 0x259A88u) {
        ctx->pc = 0x259A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A84u;
        // 0x259a88: 0x9bb09b4  j           func_6EC26D0 (Delay Slot)
        // J 0x6EC26D0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A8Cu;
        goto label_259a8c;
    }
    ctx->pc = 0x259A84u;
    ctx->pc = 0x259A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A84u;
    // 0x259a88: 0x9bb09b4  j           func_6EC26D0 (Delay Slot)
    // J 0x6EC26D0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B826A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B826A0u, 0x259A84u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A8Cu;
label_259a8c:
    // 0x259a8c: 0x9c809c1  j           func_7202704
label_259a90:
    if (ctx->pc == 0x259A90u) {
        ctx->pc = 0x259A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A8Cu;
        // 0x259a90: 0x9d409ce  j           func_7502738 (Delay Slot)
        // J 0x7502738 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A94u;
        goto label_259a94;
    }
    ctx->pc = 0x259A8Cu;
    ctx->pc = 0x259A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A8Cu;
    // 0x259a90: 0x9d409ce  j           func_7502738 (Delay Slot)
    // J 0x7502738 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7202704u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7202704u, 0x259A8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A94u;
label_259a94:
    // 0x259a94: 0x9e109db  j           func_784276C
label_259a98:
    if (ctx->pc == 0x259A98u) {
        ctx->pc = 0x259A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A94u;
        // 0x259a98: 0x9ee09e7  j           func_7B8279C (Delay Slot)
        // J 0x7B8279C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259A9Cu;
        goto label_259a9c;
    }
    ctx->pc = 0x259A94u;
    ctx->pc = 0x259A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A94u;
    // 0x259a98: 0x9ee09e7  j           func_7B8279C (Delay Slot)
    // J 0x7B8279C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x784276Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784276Cu, 0x259A94u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259A9Cu;
label_259a9c:
    // 0x259a9c: 0x9fa09f4  j           func_7E827D0
label_259aa0:
    if (ctx->pc == 0x259AA0u) {
        ctx->pc = 0x259AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A9Cu;
        // 0x259aa0: 0xa070a00  j           func_81C2800 (Delay Slot)
        // J 0x81C2800 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AA4u;
        goto label_259aa4;
    }
    ctx->pc = 0x259A9Cu;
    ctx->pc = 0x259AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A9Cu;
    // 0x259aa0: 0xa070a00  j           func_81C2800 (Delay Slot)
    // J 0x81C2800 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E827D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E827D0u, 0x259A9Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AA4u;
label_259aa4:
    // 0x259aa4: 0xa130a0d  j           func_84C2834
label_259aa8:
    if (ctx->pc == 0x259AA8u) {
        ctx->pc = 0x259AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AA4u;
        // 0x259aa8: 0xa200a1a  j           func_8802868 (Delay Slot)
        // J 0x8802868 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AACu;
        goto label_259aac;
    }
    ctx->pc = 0x259AA4u;
    ctx->pc = 0x259AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AA4u;
    // 0x259aa8: 0xa200a1a  j           func_8802868 (Delay Slot)
    // J 0x8802868 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x84C2834u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x84C2834u, 0x259AA4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AACu;
label_259aac:
    // 0x259aac: 0xa2c0a26  j           func_8B02898
label_259ab0:
    if (ctx->pc == 0x259AB0u) {
        ctx->pc = 0x259AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AACu;
        // 0x259ab0: 0xa390a32  j           func_8E428C8 (Delay Slot)
        // J 0x8E428C8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AB4u;
        goto label_259ab4;
    }
    ctx->pc = 0x259AACu;
    ctx->pc = 0x259AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AACu;
    // 0x259ab0: 0xa390a32  j           func_8E428C8 (Delay Slot)
    // J 0x8E428C8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B02898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B02898u, 0x259AACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AB4u;
label_259ab4:
    // 0x259ab4: 0xa450a3f  j           func_91428FC
label_259ab8:
    if (ctx->pc == 0x259AB8u) {
        ctx->pc = 0x259AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AB4u;
        // 0x259ab8: 0xa510a4b  j           func_944292C (Delay Slot)
        // J 0x944292C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259ABCu;
        goto label_259abc;
    }
    ctx->pc = 0x259AB4u;
    ctx->pc = 0x259AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AB4u;
    // 0x259ab8: 0xa510a4b  j           func_944292C (Delay Slot)
    // J 0x944292C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x91428FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x91428FCu, 0x259AB4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259ABCu;
label_259abc:
    // 0x259abc: 0xa5e0a57  j           func_978295C
label_259ac0:
    if (ctx->pc == 0x259AC0u) {
        ctx->pc = 0x259AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259ABCu;
        // 0x259ac0: 0xa6a0a64  j           func_9A82990 (Delay Slot)
        // J 0x9A82990 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AC4u;
        goto label_259ac4;
    }
    ctx->pc = 0x259ABCu;
    ctx->pc = 0x259AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259ABCu;
    // 0x259ac0: 0xa6a0a64  j           func_9A82990 (Delay Slot)
    // J 0x9A82990 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x978295Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x978295Cu, 0x259ABCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AC4u;
label_259ac4:
    // 0x259ac4: 0xa760a70  j           func_9D829C0
label_259ac8:
    if (ctx->pc == 0x259AC8u) {
        ctx->pc = 0x259AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AC4u;
        // 0x259ac8: 0xa820a7c  j           func_A0829F0 (Delay Slot)
        // J 0xA0829F0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259ACCu;
        goto label_259acc;
    }
    ctx->pc = 0x259AC4u;
    ctx->pc = 0x259AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AC4u;
    // 0x259ac8: 0xa820a7c  j           func_A0829F0 (Delay Slot)
    // J 0xA0829F0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x9D829C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9D829C0u, 0x259AC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259ACCu;
label_259acc:
    // 0x259acc: 0xa8e0a88  j           func_A382A20
label_259ad0:
    if (ctx->pc == 0x259AD0u) {
        ctx->pc = 0x259AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259ACCu;
        // 0x259ad0: 0xa9a0a94  j           func_A682A50 (Delay Slot)
        // J 0xA682A50 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AD4u;
        goto label_259ad4;
    }
    ctx->pc = 0x259ACCu;
    ctx->pc = 0x259AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259ACCu;
    // 0x259ad0: 0xa9a0a94  j           func_A682A50 (Delay Slot)
    // J 0xA682A50 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA382A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA382A20u, 0x259ACCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AD4u;
label_259ad4:
    // 0x259ad4: 0xaa60aa0  j           func_A982A80
label_259ad8:
    if (ctx->pc == 0x259AD8u) {
        ctx->pc = 0x259AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AD4u;
        // 0x259ad8: 0xab20aac  j           func_AC82AB0 (Delay Slot)
        // J 0xAC82AB0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259ADCu;
        goto label_259adc;
    }
    ctx->pc = 0x259AD4u;
    ctx->pc = 0x259AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AD4u;
    // 0x259ad8: 0xab20aac  j           func_AC82AB0 (Delay Slot)
    // J 0xAC82AB0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA982A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA982A80u, 0x259AD4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259ADCu;
label_259adc:
    // 0x259adc: 0xabe0ab8  j           func_AF82AE0
label_259ae0:
    if (ctx->pc == 0x259AE0u) {
        ctx->pc = 0x259AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259ADCu;
        // 0x259ae0: 0xaca0ac4  j           func_B282B10 (Delay Slot)
        // J 0xB282B10 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AE4u;
        goto label_259ae4;
    }
    ctx->pc = 0x259ADCu;
    ctx->pc = 0x259AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259ADCu;
    // 0x259ae0: 0xaca0ac4  j           func_B282B10 (Delay Slot)
    // J 0xB282B10 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF82AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF82AE0u, 0x259ADCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AE4u;
label_259ae4:
    // 0x259ae4: 0xad60ad0  j           func_B582B40
label_259ae8:
    if (ctx->pc == 0x259AE8u) {
        ctx->pc = 0x259AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AE4u;
        // 0x259ae8: 0xae20adc  j           func_B882B70 (Delay Slot)
        // J 0xB882B70 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AECu;
        goto label_259aec;
    }
    ctx->pc = 0x259AE4u;
    ctx->pc = 0x259AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AE4u;
    // 0x259ae8: 0xae20adc  j           func_B882B70 (Delay Slot)
    // J 0xB882B70 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB582B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB582B40u, 0x259AE4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AECu;
label_259aec:
    // 0x259aec: 0xaee0ae8  j           func_BB82BA0
label_259af0:
    if (ctx->pc == 0x259AF0u) {
        ctx->pc = 0x259AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AECu;
        // 0x259af0: 0xaf90af3  j           func_BE42BCC (Delay Slot)
        // J 0xBE42BCC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AF4u;
        goto label_259af4;
    }
    ctx->pc = 0x259AECu;
    ctx->pc = 0x259AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AECu;
    // 0x259af0: 0xaf90af3  j           func_BE42BCC (Delay Slot)
    // J 0xBE42BCC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xBB82BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB82BA0u, 0x259AECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AF4u;
label_259af4:
    // 0x259af4: 0xb050aff  j           func_C142BFC
label_259af8:
    if (ctx->pc == 0x259AF8u) {
        ctx->pc = 0x259AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AF4u;
        // 0x259af8: 0xb110b0b  j           func_C442C2C (Delay Slot)
        // J 0xC442C2C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259AFCu;
        goto label_259afc;
    }
    ctx->pc = 0x259AF4u;
    ctx->pc = 0x259AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AF4u;
    // 0x259af8: 0xb110b0b  j           func_C442C2C (Delay Slot)
    // J 0xC442C2C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC142BFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC142BFCu, 0x259AF4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259AFCu;
label_259afc:
    // 0x259afc: 0xb1c0b16  j           func_C702C58
label_259b00:
    if (ctx->pc == 0x259B00u) {
        ctx->pc = 0x259B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AFCu;
        // 0x259b00: 0xb280b22  j           func_CA02C88 (Delay Slot)
        // J 0xCA02C88 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B04u;
        goto label_259b04;
    }
    ctx->pc = 0x259AFCu;
    ctx->pc = 0x259B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AFCu;
    // 0x259b00: 0xb280b22  j           func_CA02C88 (Delay Slot)
    // J 0xCA02C88 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC702C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC702C58u, 0x259AFCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B04u;
label_259b04:
    // 0x259b04: 0xb330b2d  j           func_CCC2CB4
label_259b08:
    if (ctx->pc == 0x259B08u) {
        ctx->pc = 0x259B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B04u;
        // 0x259b08: 0xb3f0b39  j           func_CFC2CE4 (Delay Slot)
        // J 0xCFC2CE4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B0Cu;
        goto label_259b0c;
    }
    ctx->pc = 0x259B04u;
    ctx->pc = 0x259B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B04u;
    // 0x259b08: 0xb3f0b39  j           func_CFC2CE4 (Delay Slot)
    // J 0xCFC2CE4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xCCC2CB4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCCC2CB4u, 0x259B04u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B0Cu;
label_259b0c:
    // 0x259b0c: 0xb4a0b44  j           func_D282D10
label_259b10:
    if (ctx->pc == 0x259B10u) {
        ctx->pc = 0x259B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B0Cu;
        // 0x259b10: 0xb550b50  j           func_D542D40 (Delay Slot)
        // J 0xD542D40 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B14u;
        goto label_259b14;
    }
    ctx->pc = 0x259B0Cu;
    ctx->pc = 0x259B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B0Cu;
    // 0x259b10: 0xb550b50  j           func_D542D40 (Delay Slot)
    // J 0xD542D40 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD282D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD282D10u, 0x259B0Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B14u;
label_259b14:
    // 0x259b14: 0xb610b5b  j           func_D842D6C
label_259b18:
    if (ctx->pc == 0x259B18u) {
        ctx->pc = 0x259B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B14u;
        // 0x259b18: 0xb6c0b66  j           func_DB02D98 (Delay Slot)
        // J 0xDB02D98 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B1Cu;
        goto label_259b1c;
    }
    ctx->pc = 0x259B14u;
    ctx->pc = 0x259B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B14u;
    // 0x259b18: 0xb6c0b66  j           func_DB02D98 (Delay Slot)
    // J 0xDB02D98 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD842D6Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD842D6Cu, 0x259B14u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B1Cu;
label_259b1c:
    // 0x259b1c: 0xb770b72  j           func_DDC2DC8
label_259b20:
    if (ctx->pc == 0x259B20u) {
        ctx->pc = 0x259B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B1Cu;
        // 0x259b20: 0xb830b7d  j           func_E0C2DF4 (Delay Slot)
        // J 0xE0C2DF4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B24u;
        goto label_259b24;
    }
    ctx->pc = 0x259B1Cu;
    ctx->pc = 0x259B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B1Cu;
    // 0x259b20: 0xb830b7d  j           func_E0C2DF4 (Delay Slot)
    // J 0xE0C2DF4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xDDC2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xDDC2DC8u, 0x259B1Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B24u;
label_259b24:
    // 0x259b24: 0xb8e0b88  j           func_E382E20
label_259b28:
    if (ctx->pc == 0x259B28u) {
        ctx->pc = 0x259B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B24u;
        // 0x259b28: 0xb990b93  j           func_E642E4C (Delay Slot)
        // J 0xE642E4C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B2Cu;
        goto label_259b2c;
    }
    ctx->pc = 0x259B24u;
    ctx->pc = 0x259B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B24u;
    // 0x259b28: 0xb990b93  j           func_E642E4C (Delay Slot)
    // J 0xE642E4C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE382E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE382E20u, 0x259B24u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B2Cu;
label_259b2c:
    // 0x259b2c: 0xba40b9e  j           func_E902E78
label_259b30:
    if (ctx->pc == 0x259B30u) {
        ctx->pc = 0x259B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B2Cu;
        // 0x259b30: 0xbaf0ba9  j           func_EBC2EA4 (Delay Slot)
        // J 0xEBC2EA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B34u;
        goto label_259b34;
    }
    ctx->pc = 0x259B2Cu;
    ctx->pc = 0x259B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B2Cu;
    // 0x259b30: 0xbaf0ba9  j           func_EBC2EA4 (Delay Slot)
    // J 0xEBC2EA4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE902E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE902E78u, 0x259B2Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B34u;
label_259b34:
    // 0x259b34: 0xbba0bb4  j           func_EE82ED0
label_259b38:
    if (ctx->pc == 0x259B38u) {
        ctx->pc = 0x259B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B34u;
        // 0x259b38: 0xbc50bbf  j           func_F142EFC (Delay Slot)
        // J 0xF142EFC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B3Cu;
        goto label_259b3c;
    }
    ctx->pc = 0x259B34u;
    ctx->pc = 0x259B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B34u;
    // 0x259b38: 0xbc50bbf  j           func_F142EFC (Delay Slot)
    // J 0xF142EFC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xEE82ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xEE82ED0u, 0x259B34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B3Cu;
label_259b3c:
    // 0x259b3c: 0xbd00bca  j           func_F402F28
label_259b40:
    if (ctx->pc == 0x259B40u) {
        ctx->pc = 0x259B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B3Cu;
        // 0x259b40: 0xbda0bd5  j           func_F682F54 (Delay Slot)
        // J 0xF682F54 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B44u;
        goto label_259b44;
    }
    ctx->pc = 0x259B3Cu;
    ctx->pc = 0x259B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B3Cu;
    // 0x259b40: 0xbda0bd5  j           func_F682F54 (Delay Slot)
    // J 0xF682F54 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF402F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF402F28u, 0x259B3Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B44u;
label_259b44:
    // 0x259b44: 0xbe50be0  j           func_F942F80
label_259b48:
    if (ctx->pc == 0x259B48u) {
        ctx->pc = 0x259B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B44u;
        // 0x259b48: 0xbf00beb  j           func_FC02FAC (Delay Slot)
        // J 0xFC02FAC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B4Cu;
        goto label_259b4c;
    }
    ctx->pc = 0x259B44u;
    ctx->pc = 0x259B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B44u;
    // 0x259b48: 0xbf00beb  j           func_FC02FAC (Delay Slot)
    // J 0xFC02FAC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF942F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF942F80u, 0x259B44u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B4Cu;
label_259b4c:
    // 0x259b4c: 0xbfb0bf5  j           func_FEC2FD4
label_259b50:
    if (ctx->pc == 0x259B50u) {
        ctx->pc = 0x259B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B4Cu;
        // 0x259b50: 0xc050c00  jal         func_143000 (Delay Slot)
        // JAL 0x143000 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B54u;
        goto label_259b54;
    }
    ctx->pc = 0x259B4Cu;
    ctx->pc = 0x259B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B4Cu;
    // 0x259b50: 0xc050c00  jal         func_143000 (Delay Slot)
    // JAL 0x143000 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFEC2FD4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFEC2FD4u, 0x259B4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x259B54u;
label_259b54:
    // 0x259b54: 0xc100c0b  jal         func_40302C
label_259b58:
    if (ctx->pc == 0x259B58u) {
        ctx->pc = 0x259B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B54u;
        // 0x259b58: 0xc1a0c15  jal         func_683054 (Delay Slot)
        // JAL 0x683054 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B5Cu;
        goto label_259b5c;
    }
    ctx->pc = 0x259B54u;
    SET_GPR_U32(ctx, 31, 0x259B5Cu);
    ctx->pc = 0x259B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B54u;
    // 0x259b58: 0xc1a0c15  jal         func_683054 (Delay Slot)
    // JAL 0x683054 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x40302Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40302Cu, 0x259B54u, 0x259B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B5Cu;
label_259b5c:
    // 0x259b5c: 0xc250c20  jal         func_943080
label_259b60:
    if (ctx->pc == 0x259B60u) {
        ctx->pc = 0x259B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B5Cu;
        // 0x259b60: 0xc2f0c2a  jal         func_BC30A8 (Delay Slot)
        // JAL 0xBC30A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B64u;
        goto label_259b64;
    }
    ctx->pc = 0x259B5Cu;
    SET_GPR_U32(ctx, 31, 0x259B64u);
    ctx->pc = 0x259B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B5Cu;
    // 0x259b60: 0xc2f0c2a  jal         func_BC30A8 (Delay Slot)
    // JAL 0xBC30A8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x943080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x943080u, 0x259B5Cu, 0x259B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B64u;
label_259b64:
    // 0x259b64: 0xc3a0c35  jal         func_E830D4
label_259b68:
    if (ctx->pc == 0x259B68u) {
        ctx->pc = 0x259B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B64u;
        // 0x259b68: 0xc440c3f  jal         func_11030FC (Delay Slot)
        // JAL 0x11030FC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B6Cu;
        goto label_259b6c;
    }
    ctx->pc = 0x259B64u;
    SET_GPR_U32(ctx, 31, 0x259B6Cu);
    ctx->pc = 0x259B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B64u;
    // 0x259b68: 0xc440c3f  jal         func_11030FC (Delay Slot)
    // JAL 0x11030FC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE830D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE830D4u, 0x259B64u, 0x259B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B6Cu;
label_259b6c:
    // 0x259b6c: 0xc4e0c49  jal         func_1383124
label_259b70:
    if (ctx->pc == 0x259B70u) {
        ctx->pc = 0x259B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B6Cu;
        // 0x259b70: 0xc590c54  jal         func_1643150 (Delay Slot)
        // JAL 0x1643150 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B74u;
        goto label_259b74;
    }
    ctx->pc = 0x259B6Cu;
    SET_GPR_U32(ctx, 31, 0x259B74u);
    ctx->pc = 0x259B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B6Cu;
    // 0x259b70: 0xc590c54  jal         func_1643150 (Delay Slot)
    // JAL 0x1643150 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1383124u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1383124u, 0x259B6Cu, 0x259B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B74u;
label_259b74:
    // 0x259b74: 0xc630c5e  jal         func_18C3178
label_259b78:
    if (ctx->pc == 0x259B78u) {
        ctx->pc = 0x259B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B74u;
        // 0x259b78: 0xc6d0c68  jal         func_1B431A0 (Delay Slot)
        // JAL 0x1B431A0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B7Cu;
        goto label_259b7c;
    }
    ctx->pc = 0x259B74u;
    SET_GPR_U32(ctx, 31, 0x259B7Cu);
    ctx->pc = 0x259B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B74u;
    // 0x259b78: 0xc6d0c68  jal         func_1B431A0 (Delay Slot)
    // JAL 0x1B431A0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C3178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C3178u, 0x259B74u, 0x259B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B7Cu;
label_259b7c:
    // 0x259b7c: 0xc770c72  jal         func_1DC31C8
label_259b80:
    if (ctx->pc == 0x259B80u) {
        ctx->pc = 0x259B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B7Cu;
        // 0x259b80: 0xc810c7c  jal         func_20431F0 (Delay Slot)
        // JAL 0x20431F0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B84u;
        goto label_259b84;
    }
    ctx->pc = 0x259B7Cu;
    SET_GPR_U32(ctx, 31, 0x259B84u);
    ctx->pc = 0x259B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B7Cu;
    // 0x259b80: 0xc810c7c  jal         func_20431F0 (Delay Slot)
    // JAL 0x20431F0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC31C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC31C8u, 0x259B7Cu, 0x259B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B84u;
label_259b84:
    // 0x259b84: 0xc8b0c86  jal         func_22C3218
label_259b88:
    if (ctx->pc == 0x259B88u) {
        ctx->pc = 0x259B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B84u;
        // 0x259b88: 0xc950c90  jal         func_2543240 (Delay Slot)
        // JAL 0x2543240 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B8Cu;
        goto label_259b8c;
    }
    ctx->pc = 0x259B84u;
    SET_GPR_U32(ctx, 31, 0x259B8Cu);
    ctx->pc = 0x259B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B84u;
    // 0x259b88: 0xc950c90  jal         func_2543240 (Delay Slot)
    // JAL 0x2543240 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C3218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C3218u, 0x259B84u, 0x259B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B8Cu;
label_259b8c:
    // 0x259b8c: 0xc9f0c9a  jal         func_27C3268
label_259b90:
    if (ctx->pc == 0x259B90u) {
        ctx->pc = 0x259B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B8Cu;
        // 0x259b90: 0xca90ca4  jal         func_2A43290 (Delay Slot)
        // JAL 0x2A43290 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B94u;
        goto label_259b94;
    }
    ctx->pc = 0x259B8Cu;
    SET_GPR_U32(ctx, 31, 0x259B94u);
    ctx->pc = 0x259B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B8Cu;
    // 0x259b90: 0xca90ca4  jal         func_2A43290 (Delay Slot)
    // JAL 0x2A43290 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C3268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C3268u, 0x259B8Cu, 0x259B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B94u;
label_259b94:
    // 0x259b94: 0xcb30cae  jal         func_2CC32B8
label_259b98:
    if (ctx->pc == 0x259B98u) {
        ctx->pc = 0x259B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B94u;
        // 0x259b98: 0xcbc0cb8  jal         func_2F032E0 (Delay Slot)
        // JAL 0x2F032E0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259B9Cu;
        goto label_259b9c;
    }
    ctx->pc = 0x259B94u;
    SET_GPR_U32(ctx, 31, 0x259B9Cu);
    ctx->pc = 0x259B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B94u;
    // 0x259b98: 0xcbc0cb8  jal         func_2F032E0 (Delay Slot)
    // JAL 0x2F032E0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC32B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC32B8u, 0x259B94u, 0x259B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B9Cu;
label_259b9c:
    // 0x259b9c: 0xcc60cc1  jal         func_3183304
label_259ba0:
    if (ctx->pc == 0x259BA0u) {
        ctx->pc = 0x259BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B9Cu;
        // 0x259ba0: 0xcd00ccb  jal         func_340332C (Delay Slot)
        // JAL 0x340332C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BA4u;
        goto label_259ba4;
    }
    ctx->pc = 0x259B9Cu;
    SET_GPR_U32(ctx, 31, 0x259BA4u);
    ctx->pc = 0x259BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B9Cu;
    // 0x259ba0: 0xcd00ccb  jal         func_340332C (Delay Slot)
    // JAL 0x340332C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3183304u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3183304u, 0x259B9Cu, 0x259BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BA4u;
label_259ba4:
    // 0x259ba4: 0xcd90cd5  jal         func_3643354
label_259ba8:
    if (ctx->pc == 0x259BA8u) {
        ctx->pc = 0x259BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BA4u;
        // 0x259ba8: 0xce30cde  jal         func_38C3378 (Delay Slot)
        // JAL 0x38C3378 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BACu;
        goto label_259bac;
    }
    ctx->pc = 0x259BA4u;
    SET_GPR_U32(ctx, 31, 0x259BACu);
    ctx->pc = 0x259BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BA4u;
    // 0x259ba8: 0xce30cde  jal         func_38C3378 (Delay Slot)
    // JAL 0x38C3378 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3643354u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3643354u, 0x259BA4u, 0x259BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BACu;
label_259bac:
    // 0x259bac: 0xced0ce8  jal         func_3B433A0
label_259bb0:
    if (ctx->pc == 0x259BB0u) {
        ctx->pc = 0x259BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BACu;
        // 0x259bb0: 0xcf60cf1  jal         func_3D833C4 (Delay Slot)
        // JAL 0x3D833C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BB4u;
        goto label_259bb4;
    }
    ctx->pc = 0x259BACu;
    SET_GPR_U32(ctx, 31, 0x259BB4u);
    ctx->pc = 0x259BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BACu;
    // 0x259bb0: 0xcf60cf1  jal         func_3D833C4 (Delay Slot)
    // JAL 0x3D833C4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B433A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B433A0u, 0x259BACu, 0x259BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BB4u;
label_259bb4:
    // 0x259bb4: 0xcff0cfb  jal         func_3FC33EC
label_259bb8:
    if (ctx->pc == 0x259BB8u) {
        ctx->pc = 0x259BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BB4u;
        // 0x259bb8: 0xd090d04  jal         func_4243410 (Delay Slot)
        // JAL 0x4243410 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BBCu;
        goto label_259bbc;
    }
    ctx->pc = 0x259BB4u;
    SET_GPR_U32(ctx, 31, 0x259BBCu);
    ctx->pc = 0x259BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BB4u;
    // 0x259bb8: 0xd090d04  jal         func_4243410 (Delay Slot)
    // JAL 0x4243410 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC33ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC33ECu, 0x259BB4u, 0x259BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BBCu;
label_259bbc:
    // 0x259bbc: 0xd120d0d  jal         func_4483434
label_259bc0:
    if (ctx->pc == 0x259BC0u) {
        ctx->pc = 0x259BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BBCu;
        // 0x259bc0: 0xd1b0d17  jal         func_46C345C (Delay Slot)
        // JAL 0x46C345C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BC4u;
        goto label_259bc4;
    }
    ctx->pc = 0x259BBCu;
    SET_GPR_U32(ctx, 31, 0x259BC4u);
    ctx->pc = 0x259BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BBCu;
    // 0x259bc0: 0xd1b0d17  jal         func_46C345C (Delay Slot)
    // JAL 0x46C345C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4483434u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4483434u, 0x259BBCu, 0x259BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BC4u;
label_259bc4:
    // 0x259bc4: 0xd240d20  jal         func_4903480
label_259bc8:
    if (ctx->pc == 0x259BC8u) {
        ctx->pc = 0x259BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BC4u;
        // 0x259bc8: 0xd2e0d29  jal         func_4B834A4 (Delay Slot)
        // JAL 0x4B834A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BCCu;
        goto label_259bcc;
    }
    ctx->pc = 0x259BC4u;
    SET_GPR_U32(ctx, 31, 0x259BCCu);
    ctx->pc = 0x259BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BC4u;
    // 0x259bc8: 0xd2e0d29  jal         func_4B834A4 (Delay Slot)
    // JAL 0x4B834A4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4903480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4903480u, 0x259BC4u, 0x259BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BCCu;
label_259bcc:
    // 0x259bcc: 0xd370d32  jal         func_4DC34C8
label_259bd0:
    if (ctx->pc == 0x259BD0u) {
        ctx->pc = 0x259BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BCCu;
        // 0x259bd0: 0xd400d3b  jal         func_50034EC (Delay Slot)
        // JAL 0x50034EC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BD4u;
        goto label_259bd4;
    }
    ctx->pc = 0x259BCCu;
    SET_GPR_U32(ctx, 31, 0x259BD4u);
    ctx->pc = 0x259BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BCCu;
    // 0x259bd0: 0xd400d3b  jal         func_50034EC (Delay Slot)
    // JAL 0x50034EC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DC34C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DC34C8u, 0x259BCCu, 0x259BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BD4u;
label_259bd4:
    // 0x259bd4: 0xd490d44  jal         func_5243510
label_259bd8:
    if (ctx->pc == 0x259BD8u) {
        ctx->pc = 0x259BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BD4u;
        // 0x259bd8: 0xd520d4d  jal         func_5483534 (Delay Slot)
        // JAL 0x5483534 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BDCu;
        goto label_259bdc;
    }
    ctx->pc = 0x259BD4u;
    SET_GPR_U32(ctx, 31, 0x259BDCu);
    ctx->pc = 0x259BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BD4u;
    // 0x259bd8: 0xd520d4d  jal         func_5483534 (Delay Slot)
    // JAL 0x5483534 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5243510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5243510u, 0x259BD4u, 0x259BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BDCu;
label_259bdc:
    // 0x259bdc: 0xd5b0d56  jal         func_56C3558
label_259be0:
    if (ctx->pc == 0x259BE0u) {
        ctx->pc = 0x259BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BDCu;
        // 0x259be0: 0xd630d5f  jal         func_58C357C (Delay Slot)
        // JAL 0x58C357C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BE4u;
        goto label_259be4;
    }
    ctx->pc = 0x259BDCu;
    SET_GPR_U32(ctx, 31, 0x259BE4u);
    ctx->pc = 0x259BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BDCu;
    // 0x259be0: 0xd630d5f  jal         func_58C357C (Delay Slot)
    // JAL 0x58C357C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x56C3558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56C3558u, 0x259BDCu, 0x259BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BE4u;
label_259be4:
    // 0x259be4: 0xd6c0d68  jal         func_5B035A0
label_259be8:
    if (ctx->pc == 0x259BE8u) {
        ctx->pc = 0x259BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BE4u;
        // 0x259be8: 0xd750d71  jal         func_5D435C4 (Delay Slot)
        // JAL 0x5D435C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BECu;
        goto label_259bec;
    }
    ctx->pc = 0x259BE4u;
    SET_GPR_U32(ctx, 31, 0x259BECu);
    ctx->pc = 0x259BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BE4u;
    // 0x259be8: 0xd750d71  jal         func_5D435C4 (Delay Slot)
    // JAL 0x5D435C4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B035A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B035A0u, 0x259BE4u, 0x259BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BECu;
label_259bec:
    // 0x259bec: 0xd7e0d79  jal         func_5F835E4
label_259bf0:
    if (ctx->pc == 0x259BF0u) {
        ctx->pc = 0x259BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BECu;
        // 0x259bf0: 0xd860d82  jal         func_6183608 (Delay Slot)
        // JAL 0x6183608 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BF4u;
        goto label_259bf4;
    }
    ctx->pc = 0x259BECu;
    SET_GPR_U32(ctx, 31, 0x259BF4u);
    ctx->pc = 0x259BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BECu;
    // 0x259bf0: 0xd860d82  jal         func_6183608 (Delay Slot)
    // JAL 0x6183608 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F835E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F835E4u, 0x259BECu, 0x259BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BF4u;
label_259bf4:
    // 0x259bf4: 0xd8f0d8a  jal         func_63C3628
label_259bf8:
    if (ctx->pc == 0x259BF8u) {
        ctx->pc = 0x259BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BF4u;
        // 0x259bf8: 0xd970d93  jal         func_65C364C (Delay Slot)
        // JAL 0x65C364C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259BFCu;
        goto label_259bfc;
    }
    ctx->pc = 0x259BF4u;
    SET_GPR_U32(ctx, 31, 0x259BFCu);
    ctx->pc = 0x259BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BF4u;
    // 0x259bf8: 0xd970d93  jal         func_65C364C (Delay Slot)
    // JAL 0x65C364C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C3628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C3628u, 0x259BF4u, 0x259BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259BFCu;
label_259bfc:
    // 0x259bfc: 0xda00d9b  jal         func_680366C
label_259c00:
    if (ctx->pc == 0x259C00u) {
        ctx->pc = 0x259C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259BFCu;
        // 0x259c00: 0xda80da4  jal         func_6A03690 (Delay Slot)
        // JAL 0x6A03690 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C04u;
        goto label_259c04;
    }
    ctx->pc = 0x259BFCu;
    SET_GPR_U32(ctx, 31, 0x259C04u);
    ctx->pc = 0x259C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259BFCu;
    // 0x259c00: 0xda80da4  jal         func_6A03690 (Delay Slot)
    // JAL 0x6A03690 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x680366Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680366Cu, 0x259BFCu, 0x259C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C04u;
label_259c04:
    // 0x259c04: 0xdb00dac  jal         func_6C036B0
label_259c08:
    if (ctx->pc == 0x259C08u) {
        ctx->pc = 0x259C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C04u;
        // 0x259c08: 0xdb90db5  jal         func_6E436D4 (Delay Slot)
        // JAL 0x6E436D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C0Cu;
        goto label_259c0c;
    }
    ctx->pc = 0x259C04u;
    SET_GPR_U32(ctx, 31, 0x259C0Cu);
    ctx->pc = 0x259C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C04u;
    // 0x259c08: 0xdb90db5  jal         func_6E436D4 (Delay Slot)
    // JAL 0x6E436D4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C036B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C036B0u, 0x259C04u, 0x259C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C0Cu;
label_259c0c:
    // 0x259c0c: 0xdc10dbd  jal         func_70436F4
label_259c10:
    if (ctx->pc == 0x259C10u) {
        ctx->pc = 0x259C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C0Cu;
        // 0x259c10: 0xdc90dc5  jal         func_7243714 (Delay Slot)
        // JAL 0x7243714 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C14u;
        goto label_259c14;
    }
    ctx->pc = 0x259C0Cu;
    SET_GPR_U32(ctx, 31, 0x259C14u);
    ctx->pc = 0x259C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C0Cu;
    // 0x259c10: 0xdc90dc5  jal         func_7243714 (Delay Slot)
    // JAL 0x7243714 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x70436F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70436F4u, 0x259C0Cu, 0x259C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C14u;
label_259c14:
    // 0x259c14: 0xdd10dcd  jal         func_7443734
label_259c18:
    if (ctx->pc == 0x259C18u) {
        ctx->pc = 0x259C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C14u;
        // 0x259c18: 0xdd90dd5  jal         func_7643754 (Delay Slot)
        // JAL 0x7643754 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C1Cu;
        goto label_259c1c;
    }
    ctx->pc = 0x259C14u;
    SET_GPR_U32(ctx, 31, 0x259C1Cu);
    ctx->pc = 0x259C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C14u;
    // 0x259c18: 0xdd90dd5  jal         func_7643754 (Delay Slot)
    // JAL 0x7643754 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7443734u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7443734u, 0x259C14u, 0x259C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C1Cu;
label_259c1c:
    // 0x259c1c: 0xde10ddd  jal         func_7843774
label_259c20:
    if (ctx->pc == 0x259C20u) {
        ctx->pc = 0x259C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C1Cu;
        // 0x259c20: 0xde90de5  jal         func_7A43794 (Delay Slot)
        // JAL 0x7A43794 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C24u;
        goto label_259c24;
    }
    ctx->pc = 0x259C1Cu;
    SET_GPR_U32(ctx, 31, 0x259C24u);
    ctx->pc = 0x259C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C1Cu;
    // 0x259c20: 0xde90de5  jal         func_7A43794 (Delay Slot)
    // JAL 0x7A43794 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7843774u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7843774u, 0x259C1Cu, 0x259C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C24u;
label_259c24:
    // 0x259c24: 0xdf10ded  jal         func_7C437B4
label_259c28:
    if (ctx->pc == 0x259C28u) {
        ctx->pc = 0x259C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C24u;
        // 0x259c28: 0xdf90df5  jal         func_7E437D4 (Delay Slot)
        // JAL 0x7E437D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C2Cu;
        goto label_259c2c;
    }
    ctx->pc = 0x259C24u;
    SET_GPR_U32(ctx, 31, 0x259C2Cu);
    ctx->pc = 0x259C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C24u;
    // 0x259c28: 0xdf90df5  jal         func_7E437D4 (Delay Slot)
    // JAL 0x7E437D4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C437B4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C437B4u, 0x259C24u, 0x259C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C2Cu;
label_259c2c:
    // 0x259c2c: 0xe010dfd  jal         func_80437F4
label_259c30:
    if (ctx->pc == 0x259C30u) {
        ctx->pc = 0x259C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C2Cu;
        // 0x259c30: 0xe090e05  jal         func_8243814 (Delay Slot)
        // JAL 0x8243814 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C34u;
        goto label_259c34;
    }
    ctx->pc = 0x259C2Cu;
    SET_GPR_U32(ctx, 31, 0x259C34u);
    ctx->pc = 0x259C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C2Cu;
    // 0x259c30: 0xe090e05  jal         func_8243814 (Delay Slot)
    // JAL 0x8243814 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x80437F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80437F4u, 0x259C2Cu, 0x259C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C34u;
label_259c34:
    // 0x259c34: 0xe100e0d  jal         func_8403834
label_259c38:
    if (ctx->pc == 0x259C38u) {
        ctx->pc = 0x259C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C34u;
        // 0x259c38: 0xe180e14  jal         func_8603850 (Delay Slot)
        // JAL 0x8603850 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C3Cu;
        goto label_259c3c;
    }
    ctx->pc = 0x259C34u;
    SET_GPR_U32(ctx, 31, 0x259C3Cu);
    ctx->pc = 0x259C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C34u;
    // 0x259c38: 0xe180e14  jal         func_8603850 (Delay Slot)
    // JAL 0x8603850 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8403834u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8403834u, 0x259C34u, 0x259C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C3Cu;
label_259c3c:
    // 0x259c3c: 0xe200e1c  jal         func_8803870
label_259c40:
    if (ctx->pc == 0x259C40u) {
        ctx->pc = 0x259C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C3Cu;
        // 0x259c40: 0xe270e23  jal         func_89C388C (Delay Slot)
        // JAL 0x89C388C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C44u;
        goto label_259c44;
    }
    ctx->pc = 0x259C3Cu;
    SET_GPR_U32(ctx, 31, 0x259C44u);
    ctx->pc = 0x259C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C3Cu;
    // 0x259c40: 0xe270e23  jal         func_89C388C (Delay Slot)
    // JAL 0x89C388C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8803870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8803870u, 0x259C3Cu, 0x259C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C44u;
label_259c44:
    // 0x259c44: 0xe2f0e2b  jal         func_8BC38AC
label_259c48:
    if (ctx->pc == 0x259C48u) {
        ctx->pc = 0x259C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C44u;
        // 0x259c48: 0xe360e32  jal         func_8D838C8 (Delay Slot)
        // JAL 0x8D838C8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C4Cu;
        goto label_259c4c;
    }
    ctx->pc = 0x259C44u;
    SET_GPR_U32(ctx, 31, 0x259C4Cu);
    ctx->pc = 0x259C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C44u;
    // 0x259c48: 0xe360e32  jal         func_8D838C8 (Delay Slot)
    // JAL 0x8D838C8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8BC38ACu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8BC38ACu, 0x259C44u, 0x259C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C4Cu;
label_259c4c:
    // 0x259c4c: 0xe3d0e3a  jal         func_8F438E8
label_259c50:
    if (ctx->pc == 0x259C50u) {
        ctx->pc = 0x259C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C4Cu;
        // 0x259c50: 0xe450e41  jal         func_9143904 (Delay Slot)
        // JAL 0x9143904 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C54u;
        goto label_259c54;
    }
    ctx->pc = 0x259C4Cu;
    SET_GPR_U32(ctx, 31, 0x259C54u);
    ctx->pc = 0x259C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C4Cu;
    // 0x259c50: 0xe450e41  jal         func_9143904 (Delay Slot)
    // JAL 0x9143904 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8F438E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8F438E8u, 0x259C4Cu, 0x259C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C54u;
label_259c54:
    // 0x259c54: 0xe4c0e48  jal         func_9303920
label_259c58:
    if (ctx->pc == 0x259C58u) {
        ctx->pc = 0x259C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C54u;
        // 0x259c58: 0xe530e50  jal         func_94C3940 (Delay Slot)
        // JAL 0x94C3940 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C5Cu;
        goto label_259c5c;
    }
    ctx->pc = 0x259C54u;
    SET_GPR_U32(ctx, 31, 0x259C5Cu);
    ctx->pc = 0x259C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C54u;
    // 0x259c58: 0xe530e50  jal         func_94C3940 (Delay Slot)
    // JAL 0x94C3940 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x9303920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9303920u, 0x259C54u, 0x259C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C5Cu;
label_259c5c:
    // 0x259c5c: 0xe5a0e57  jal         func_968395C
label_259c60:
    if (ctx->pc == 0x259C60u) {
        ctx->pc = 0x259C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C5Cu;
        // 0x259c60: 0xe610e5e  jal         func_9843978 (Delay Slot)
        // JAL 0x9843978 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C64u;
        goto label_259c64;
    }
    ctx->pc = 0x259C5Cu;
    SET_GPR_U32(ctx, 31, 0x259C64u);
    ctx->pc = 0x259C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C5Cu;
    // 0x259c60: 0xe610e5e  jal         func_9843978 (Delay Slot)
    // JAL 0x9843978 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x968395Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x968395Cu, 0x259C5Cu, 0x259C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C64u;
label_259c64:
    // 0x259c64: 0xe680e65  jal         func_9A03994
label_259c68:
    if (ctx->pc == 0x259C68u) {
        ctx->pc = 0x259C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C64u;
        // 0x259c68: 0xe6f0e6c  jal         func_9BC39B0 (Delay Slot)
        // JAL 0x9BC39B0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C6Cu;
        goto label_259c6c;
    }
    ctx->pc = 0x259C64u;
    SET_GPR_U32(ctx, 31, 0x259C6Cu);
    ctx->pc = 0x259C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C64u;
    // 0x259c68: 0xe6f0e6c  jal         func_9BC39B0 (Delay Slot)
    // JAL 0x9BC39B0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x9A03994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9A03994u, 0x259C64u, 0x259C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C6Cu;
label_259c6c:
    // 0x259c6c: 0xe760e73  jal         func_9D839CC
label_259c70:
    if (ctx->pc == 0x259C70u) {
        ctx->pc = 0x259C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C6Cu;
        // 0x259c70: 0xe7d0e7a  jal         func_9F439E8 (Delay Slot)
        // JAL 0x9F439E8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C74u;
        goto label_259c74;
    }
    ctx->pc = 0x259C6Cu;
    SET_GPR_U32(ctx, 31, 0x259C74u);
    ctx->pc = 0x259C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C6Cu;
    // 0x259c70: 0xe7d0e7a  jal         func_9F439E8 (Delay Slot)
    // JAL 0x9F439E8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x9D839CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9D839CCu, 0x259C6Cu, 0x259C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C74u;
label_259c74:
    // 0x259c74: 0xe840e80  jal         func_A103A00
label_259c78:
    if (ctx->pc == 0x259C78u) {
        ctx->pc = 0x259C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C74u;
        // 0x259c78: 0xe8b0e87  jal         func_A2C3A1C (Delay Slot)
        // JAL 0xA2C3A1C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C7Cu;
        goto label_259c7c;
    }
    ctx->pc = 0x259C74u;
    SET_GPR_U32(ctx, 31, 0x259C7Cu);
    ctx->pc = 0x259C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C74u;
    // 0x259c78: 0xe8b0e87  jal         func_A2C3A1C (Delay Slot)
    // JAL 0xA2C3A1C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA103A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA103A00u, 0x259C74u, 0x259C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C7Cu;
label_259c7c:
    // 0x259c7c: 0xe910e8e  jal         func_A443A38
label_259c80:
    if (ctx->pc == 0x259C80u) {
        ctx->pc = 0x259C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C7Cu;
        // 0x259c80: 0xe980e95  jal         func_A603A54 (Delay Slot)
        // JAL 0xA603A54 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C84u;
        goto label_259c84;
    }
    ctx->pc = 0x259C7Cu;
    SET_GPR_U32(ctx, 31, 0x259C84u);
    ctx->pc = 0x259C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C7Cu;
    // 0x259c80: 0xe980e95  jal         func_A603A54 (Delay Slot)
    // JAL 0xA603A54 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA443A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA443A38u, 0x259C7Cu, 0x259C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C84u;
label_259c84:
    // 0x259c84: 0xe9e0e9b  jal         func_A783A6C
label_259c88:
    if (ctx->pc == 0x259C88u) {
        ctx->pc = 0x259C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C84u;
        // 0x259c88: 0xea50ea2  jal         func_A943A88 (Delay Slot)
        // JAL 0xA943A88 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C8Cu;
        goto label_259c8c;
    }
    ctx->pc = 0x259C84u;
    SET_GPR_U32(ctx, 31, 0x259C8Cu);
    ctx->pc = 0x259C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C84u;
    // 0x259c88: 0xea50ea2  jal         func_A943A88 (Delay Slot)
    // JAL 0xA943A88 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA783A6Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA783A6Cu, 0x259C84u, 0x259C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C8Cu;
label_259c8c:
    // 0x259c8c: 0xeab0ea8  jal         func_AAC3AA0
label_259c90:
    if (ctx->pc == 0x259C90u) {
        ctx->pc = 0x259C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C8Cu;
        // 0x259c90: 0xeb20eaf  jal         func_AC83ABC (Delay Slot)
        // JAL 0xAC83ABC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C94u;
        goto label_259c94;
    }
    ctx->pc = 0x259C8Cu;
    SET_GPR_U32(ctx, 31, 0x259C94u);
    ctx->pc = 0x259C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C8Cu;
    // 0x259c90: 0xeb20eaf  jal         func_AC83ABC (Delay Slot)
    // JAL 0xAC83ABC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xAAC3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAAC3AA0u, 0x259C8Cu, 0x259C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C94u;
label_259c94:
    // 0x259c94: 0xeb80eb5  jal         func_AE03AD4
label_259c98:
    if (ctx->pc == 0x259C98u) {
        ctx->pc = 0x259C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C94u;
        // 0x259c98: 0xebe0ebb  jal         func_AF83AEC (Delay Slot)
        // JAL 0xAF83AEC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259C9Cu;
        goto label_259c9c;
    }
    ctx->pc = 0x259C94u;
    SET_GPR_U32(ctx, 31, 0x259C9Cu);
    ctx->pc = 0x259C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C94u;
    // 0x259c98: 0xebe0ebb  jal         func_AF83AEC (Delay Slot)
    // JAL 0xAF83AEC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xAE03AD4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAE03AD4u, 0x259C94u, 0x259C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C9Cu;
label_259c9c:
    // 0x259c9c: 0xec50ec2  jal         func_B143B08
label_259ca0:
    if (ctx->pc == 0x259CA0u) {
        ctx->pc = 0x259CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C9Cu;
        // 0x259ca0: 0xecb0ec8  jal         func_B2C3B20 (Delay Slot)
        // JAL 0xB2C3B20 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CA4u;
        goto label_259ca4;
    }
    ctx->pc = 0x259C9Cu;
    SET_GPR_U32(ctx, 31, 0x259CA4u);
    ctx->pc = 0x259CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C9Cu;
    // 0x259ca0: 0xecb0ec8  jal         func_B2C3B20 (Delay Slot)
    // JAL 0xB2C3B20 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB143B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB143B08u, 0x259C9Cu, 0x259CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CA4u;
label_259ca4:
    // 0x259ca4: 0xed10ece  jal         func_B443B38
label_259ca8:
    if (ctx->pc == 0x259CA8u) {
        ctx->pc = 0x259CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CA4u;
        // 0x259ca8: 0xed70ed4  jal         func_B5C3B50 (Delay Slot)
        // JAL 0xB5C3B50 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CACu;
        goto label_259cac;
    }
    ctx->pc = 0x259CA4u;
    SET_GPR_U32(ctx, 31, 0x259CACu);
    ctx->pc = 0x259CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CA4u;
    // 0x259ca8: 0xed70ed4  jal         func_B5C3B50 (Delay Slot)
    // JAL 0xB5C3B50 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB443B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB443B38u, 0x259CA4u, 0x259CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CACu;
label_259cac:
    // 0x259cac: 0xedd0eda  jal         func_B743B68
label_259cb0:
    if (ctx->pc == 0x259CB0u) {
        ctx->pc = 0x259CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CACu;
        // 0x259cb0: 0xee30ee0  jal         func_B8C3B80 (Delay Slot)
        // JAL 0xB8C3B80 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CB4u;
        goto label_259cb4;
    }
    ctx->pc = 0x259CACu;
    SET_GPR_U32(ctx, 31, 0x259CB4u);
    ctx->pc = 0x259CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CACu;
    // 0x259cb0: 0xee30ee0  jal         func_B8C3B80 (Delay Slot)
    // JAL 0xB8C3B80 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB743B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB743B68u, 0x259CACu, 0x259CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CB4u;
label_259cb4:
    // 0x259cb4: 0xee90ee6  jal         func_BA43B98
label_259cb8:
    if (ctx->pc == 0x259CB8u) {
        ctx->pc = 0x259CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CB4u;
        // 0x259cb8: 0xeee0eec  jal         func_BB83BB0 (Delay Slot)
        // JAL 0xBB83BB0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CBCu;
        goto label_259cbc;
    }
    ctx->pc = 0x259CB4u;
    SET_GPR_U32(ctx, 31, 0x259CBCu);
    ctx->pc = 0x259CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CB4u;
    // 0x259cb8: 0xeee0eec  jal         func_BB83BB0 (Delay Slot)
    // JAL 0xBB83BB0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA43B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA43B98u, 0x259CB4u, 0x259CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CBCu;
label_259cbc:
    // 0x259cbc: 0xef40ef1  jal         func_BD03BC4
label_259cc0:
    if (ctx->pc == 0x259CC0u) {
        ctx->pc = 0x259CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CBCu;
        // 0x259cc0: 0xefa0ef7  jal         func_BE83BDC (Delay Slot)
        // JAL 0xBE83BDC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CC4u;
        goto label_259cc4;
    }
    ctx->pc = 0x259CBCu;
    SET_GPR_U32(ctx, 31, 0x259CC4u);
    ctx->pc = 0x259CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CBCu;
    // 0x259cc0: 0xefa0ef7  jal         func_BE83BDC (Delay Slot)
    // JAL 0xBE83BDC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xBD03BC4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD03BC4u, 0x259CBCu, 0x259CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CC4u;
label_259cc4:
    // 0x259cc4: 0xf000efd  jal         func_C003BF4
label_259cc8:
    if (ctx->pc == 0x259CC8u) {
        ctx->pc = 0x259CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CC4u;
        // 0x259cc8: 0xf050f02  jal         func_C143C08 (Delay Slot)
        // JAL 0xC143C08 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CCCu;
        goto label_259ccc;
    }
    ctx->pc = 0x259CC4u;
    SET_GPR_U32(ctx, 31, 0x259CCCu);
    ctx->pc = 0x259CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CC4u;
    // 0x259cc8: 0xf050f02  jal         func_C143C08 (Delay Slot)
    // JAL 0xC143C08 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC003BF4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC003BF4u, 0x259CC4u, 0x259CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CCCu;
label_259ccc:
    // 0x259ccc: 0xf0b0f08  jal         func_C2C3C20
label_259cd0:
    if (ctx->pc == 0x259CD0u) {
        ctx->pc = 0x259CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CCCu;
        // 0x259cd0: 0xf100f0d  jal         func_C403C34 (Delay Slot)
        // JAL 0xC403C34 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CD4u;
        goto label_259cd4;
    }
    ctx->pc = 0x259CCCu;
    SET_GPR_U32(ctx, 31, 0x259CD4u);
    ctx->pc = 0x259CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CCCu;
    // 0x259cd0: 0xf100f0d  jal         func_C403C34 (Delay Slot)
    // JAL 0xC403C34 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC2C3C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC2C3C20u, 0x259CCCu, 0x259CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CD4u;
label_259cd4:
    // 0x259cd4: 0xf150f13  jal         func_C543C4C
label_259cd8:
    if (ctx->pc == 0x259CD8u) {
        ctx->pc = 0x259CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CD4u;
        // 0x259cd8: 0xf1b0f18  jal         func_C6C3C60 (Delay Slot)
        // JAL 0xC6C3C60 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CDCu;
        goto label_259cdc;
    }
    ctx->pc = 0x259CD4u;
    SET_GPR_U32(ctx, 31, 0x259CDCu);
    ctx->pc = 0x259CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CD4u;
    // 0x259cd8: 0xf1b0f18  jal         func_C6C3C60 (Delay Slot)
    // JAL 0xC6C3C60 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC543C4Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC543C4Cu, 0x259CD4u, 0x259CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CDCu;
label_259cdc:
    // 0x259cdc: 0xf200f1d  jal         func_C803C74
label_259ce0:
    if (ctx->pc == 0x259CE0u) {
        ctx->pc = 0x259CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CDCu;
        // 0x259ce0: 0xf250f23  jal         func_C943C8C (Delay Slot)
        // JAL 0xC943C8C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CE4u;
        goto label_259ce4;
    }
    ctx->pc = 0x259CDCu;
    SET_GPR_U32(ctx, 31, 0x259CE4u);
    ctx->pc = 0x259CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CDCu;
    // 0x259ce0: 0xf250f23  jal         func_C943C8C (Delay Slot)
    // JAL 0xC943C8C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC803C74u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC803C74u, 0x259CDCu, 0x259CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CE4u;
label_259ce4:
    // 0x259ce4: 0xf2a0f28  jal         func_CA83CA0
label_259ce8:
    if (ctx->pc == 0x259CE8u) {
        ctx->pc = 0x259CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CE4u;
        // 0x259ce8: 0xf300f2d  jal         func_CC03CB4 (Delay Slot)
        // JAL 0xCC03CB4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CECu;
        goto label_259cec;
    }
    ctx->pc = 0x259CE4u;
    SET_GPR_U32(ctx, 31, 0x259CECu);
    ctx->pc = 0x259CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CE4u;
    // 0x259ce8: 0xf300f2d  jal         func_CC03CB4 (Delay Slot)
    // JAL 0xCC03CB4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA83CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA83CA0u, 0x259CE4u, 0x259CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CECu;
label_259cec:
    // 0x259cec: 0xf350f32  jal         func_CD43CC8
label_259cf0:
    if (ctx->pc == 0x259CF0u) {
        ctx->pc = 0x259CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CECu;
        // 0x259cf0: 0xf3a0f37  jal         func_CE83CDC (Delay Slot)
        // JAL 0xCE83CDC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CF4u;
        goto label_259cf4;
    }
    ctx->pc = 0x259CECu;
    SET_GPR_U32(ctx, 31, 0x259CF4u);
    ctx->pc = 0x259CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CECu;
    // 0x259cf0: 0xf3a0f37  jal         func_CE83CDC (Delay Slot)
    // JAL 0xCE83CDC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xCD43CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCD43CC8u, 0x259CECu, 0x259CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CF4u;
label_259cf4:
    // 0x259cf4: 0xf3e0f3c  jal         func_CF83CF0
label_259cf8:
    if (ctx->pc == 0x259CF8u) {
        ctx->pc = 0x259CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CF4u;
        // 0x259cf8: 0xf430f41  jal         func_D0C3D04 (Delay Slot)
        // JAL 0xD0C3D04 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259CFCu;
        goto label_259cfc;
    }
    ctx->pc = 0x259CF4u;
    SET_GPR_U32(ctx, 31, 0x259CFCu);
    ctx->pc = 0x259CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CF4u;
    // 0x259cf8: 0xf430f41  jal         func_D0C3D04 (Delay Slot)
    // JAL 0xD0C3D04 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xCF83CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCF83CF0u, 0x259CF4u, 0x259CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CFCu;
label_259cfc:
    // 0x259cfc: 0xf480f46  jal         func_D203D18
label_259d00:
    if (ctx->pc == 0x259D00u) {
        ctx->pc = 0x259D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CFCu;
        // 0x259d00: 0xf4d0f4a  jal         func_D343D28 (Delay Slot)
        // JAL 0xD343D28 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D04u;
        goto label_259d04;
    }
    ctx->pc = 0x259CFCu;
    SET_GPR_U32(ctx, 31, 0x259D04u);
    ctx->pc = 0x259D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CFCu;
    // 0x259d00: 0xf4d0f4a  jal         func_D343D28 (Delay Slot)
    // JAL 0xD343D28 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD203D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD203D18u, 0x259CFCu, 0x259D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D04u;
label_259d04:
    // 0x259d04: 0xf510f4f  jal         func_D443D3C
label_259d08:
    if (ctx->pc == 0x259D08u) {
        ctx->pc = 0x259D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D04u;
        // 0x259d08: 0xf560f54  jal         func_D583D50 (Delay Slot)
        // JAL 0xD583D50 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D0Cu;
        goto label_259d0c;
    }
    ctx->pc = 0x259D04u;
    SET_GPR_U32(ctx, 31, 0x259D0Cu);
    ctx->pc = 0x259D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D04u;
    // 0x259d08: 0xf560f54  jal         func_D583D50 (Delay Slot)
    // JAL 0xD583D50 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD443D3Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD443D3Cu, 0x259D04u, 0x259D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D0Cu;
label_259d0c:
    // 0x259d0c: 0xf5b0f58  jal         func_D6C3D60
label_259d10:
    if (ctx->pc == 0x259D10u) {
        ctx->pc = 0x259D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D0Cu;
        // 0x259d10: 0xf5f0f5d  jal         func_D7C3D74 (Delay Slot)
        // JAL 0xD7C3D74 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D14u;
        goto label_259d14;
    }
    ctx->pc = 0x259D0Cu;
    SET_GPR_U32(ctx, 31, 0x259D14u);
    ctx->pc = 0x259D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D0Cu;
    // 0x259d10: 0xf5f0f5d  jal         func_D7C3D74 (Delay Slot)
    // JAL 0xD7C3D74 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD6C3D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD6C3D60u, 0x259D0Cu, 0x259D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D14u;
label_259d14:
    // 0x259d14: 0xf640f61  jal         func_D903D84
label_259d18:
    if (ctx->pc == 0x259D18u) {
        ctx->pc = 0x259D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D14u;
        // 0x259d18: 0xf680f66  jal         func_DA03D98 (Delay Slot)
        // JAL 0xDA03D98 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D1Cu;
        goto label_259d1c;
    }
    ctx->pc = 0x259D14u;
    SET_GPR_U32(ctx, 31, 0x259D1Cu);
    ctx->pc = 0x259D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D14u;
    // 0x259d18: 0xf680f66  jal         func_DA03D98 (Delay Slot)
    // JAL 0xDA03D98 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD903D84u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD903D84u, 0x259D14u, 0x259D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D1Cu;
label_259d1c:
    // 0x259d1c: 0xf6c0f6a  jal         func_DB03DA8
label_259d20:
    if (ctx->pc == 0x259D20u) {
        ctx->pc = 0x259D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D1Cu;
        // 0x259d20: 0xf700f6e  jal         func_DC03DB8 (Delay Slot)
        // JAL 0xDC03DB8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D24u;
        goto label_259d24;
    }
    ctx->pc = 0x259D1Cu;
    SET_GPR_U32(ctx, 31, 0x259D24u);
    ctx->pc = 0x259D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D1Cu;
    // 0x259d20: 0xf700f6e  jal         func_DC03DB8 (Delay Slot)
    // JAL 0xDC03DB8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xDB03DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xDB03DA8u, 0x259D1Cu, 0x259D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D24u;
label_259d24:
    // 0x259d24: 0xf750f73  jal         func_DD43DCC
label_259d28:
    if (ctx->pc == 0x259D28u) {
        ctx->pc = 0x259D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D24u;
        // 0x259d28: 0xf790f77  jal         func_DE43DDC (Delay Slot)
        // JAL 0xDE43DDC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D2Cu;
        goto label_259d2c;
    }
    ctx->pc = 0x259D24u;
    SET_GPR_U32(ctx, 31, 0x259D2Cu);
    ctx->pc = 0x259D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D24u;
    // 0x259d28: 0xf790f77  jal         func_DE43DDC (Delay Slot)
    // JAL 0xDE43DDC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xDD43DCCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xDD43DCCu, 0x259D24u, 0x259D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D2Cu;
label_259d2c:
    // 0x259d2c: 0xf7d0f7b  jal         func_DF43DEC
label_259d30:
    if (ctx->pc == 0x259D30u) {
        ctx->pc = 0x259D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D2Cu;
        // 0x259d30: 0xf810f7f  jal         func_E043DFC (Delay Slot)
        // JAL 0xE043DFC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D34u;
        goto label_259d34;
    }
    ctx->pc = 0x259D2Cu;
    SET_GPR_U32(ctx, 31, 0x259D34u);
    ctx->pc = 0x259D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D2Cu;
    // 0x259d30: 0xf810f7f  jal         func_E043DFC (Delay Slot)
    // JAL 0xE043DFC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xDF43DECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xDF43DECu, 0x259D2Cu, 0x259D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D34u;
label_259d34:
    // 0x259d34: 0xf850f83  jal         func_E143E0C
label_259d38:
    if (ctx->pc == 0x259D38u) {
        ctx->pc = 0x259D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D34u;
        // 0x259d38: 0xf890f87  jal         func_E243E1C (Delay Slot)
        // JAL 0xE243E1C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D3Cu;
        goto label_259d3c;
    }
    ctx->pc = 0x259D34u;
    SET_GPR_U32(ctx, 31, 0x259D3Cu);
    ctx->pc = 0x259D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D34u;
    // 0x259d38: 0xf890f87  jal         func_E243E1C (Delay Slot)
    // JAL 0xE243E1C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE143E0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE143E0Cu, 0x259D34u, 0x259D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D3Cu;
label_259d3c:
    // 0x259d3c: 0xf8c0f8b  jal         func_E303E2C
label_259d40:
    if (ctx->pc == 0x259D40u) {
        ctx->pc = 0x259D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D3Cu;
        // 0x259d40: 0xf900f8e  jal         func_E403E38 (Delay Slot)
        // JAL 0xE403E38 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D44u;
        goto label_259d44;
    }
    ctx->pc = 0x259D3Cu;
    SET_GPR_U32(ctx, 31, 0x259D44u);
    ctx->pc = 0x259D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D3Cu;
    // 0x259d40: 0xf900f8e  jal         func_E403E38 (Delay Slot)
    // JAL 0xE403E38 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE303E2Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE303E2Cu, 0x259D3Cu, 0x259D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D44u;
label_259d44:
    // 0x259d44: 0xf940f92  jal         func_E503E48
label_259d48:
    if (ctx->pc == 0x259D48u) {
        ctx->pc = 0x259D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D44u;
        // 0x259d48: 0xf980f96  jal         func_E603E58 (Delay Slot)
        // JAL 0xE603E58 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D4Cu;
        goto label_259d4c;
    }
    ctx->pc = 0x259D44u;
    SET_GPR_U32(ctx, 31, 0x259D4Cu);
    ctx->pc = 0x259D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D44u;
    // 0x259d48: 0xf980f96  jal         func_E603E58 (Delay Slot)
    // JAL 0xE603E58 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE503E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE503E48u, 0x259D44u, 0x259D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D4Cu;
label_259d4c:
    // 0x259d4c: 0xf9b0f99  jal         func_E6C3E64
label_259d50:
    if (ctx->pc == 0x259D50u) {
        ctx->pc = 0x259D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D4Cu;
        // 0x259d50: 0xf9f0f9d  jal         func_E7C3E74 (Delay Slot)
        // JAL 0xE7C3E74 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D54u;
        goto label_259d54;
    }
    ctx->pc = 0x259D4Cu;
    SET_GPR_U32(ctx, 31, 0x259D54u);
    ctx->pc = 0x259D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D4Cu;
    // 0x259d50: 0xf9f0f9d  jal         func_E7C3E74 (Delay Slot)
    // JAL 0xE7C3E74 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE6C3E64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE6C3E64u, 0x259D4Cu, 0x259D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D54u;
label_259d54:
    // 0x259d54: 0xfa20fa0  jal         func_E883E80
label_259d58:
    if (ctx->pc == 0x259D58u) {
        ctx->pc = 0x259D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D54u;
        // 0x259d58: 0xfa50fa4  jal         func_E943E90 (Delay Slot)
        // JAL 0xE943E90 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D5Cu;
        goto label_259d5c;
    }
    ctx->pc = 0x259D54u;
    SET_GPR_U32(ctx, 31, 0x259D5Cu);
    ctx->pc = 0x259D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D54u;
    // 0x259d58: 0xfa50fa4  jal         func_E943E90 (Delay Slot)
    // JAL 0xE943E90 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE883E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE883E80u, 0x259D54u, 0x259D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D5Cu;
label_259d5c:
    // 0x259d5c: 0xfa90fa7  jal         func_EA43E9C
label_259d60:
    if (ctx->pc == 0x259D60u) {
        ctx->pc = 0x259D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D5Cu;
        // 0x259d60: 0xfac0faa  jal         func_EB03EA8 (Delay Slot)
        // JAL 0xEB03EA8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D64u;
        goto label_259d64;
    }
    ctx->pc = 0x259D5Cu;
    SET_GPR_U32(ctx, 31, 0x259D64u);
    ctx->pc = 0x259D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D5Cu;
    // 0x259d60: 0xfac0faa  jal         func_EB03EA8 (Delay Slot)
    // JAL 0xEB03EA8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xEA43E9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xEA43E9Cu, 0x259D5Cu, 0x259D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D64u;
label_259d64:
    // 0x259d64: 0xfaf0fae  jal         func_EBC3EB8
label_259d68:
    if (ctx->pc == 0x259D68u) {
        ctx->pc = 0x259D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D64u;
        // 0x259d68: 0xfb20fb1  jal         func_EC83EC4 (Delay Slot)
        // JAL 0xEC83EC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D6Cu;
        goto label_259d6c;
    }
    ctx->pc = 0x259D64u;
    SET_GPR_U32(ctx, 31, 0x259D6Cu);
    ctx->pc = 0x259D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D64u;
    // 0x259d68: 0xfb20fb1  jal         func_EC83EC4 (Delay Slot)
    // JAL 0xEC83EC4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xEBC3EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xEBC3EB8u, 0x259D64u, 0x259D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D6Cu;
label_259d6c:
    // 0x259d6c: 0xfb50fb4  jal         func_ED43ED0
label_259d70:
    if (ctx->pc == 0x259D70u) {
        ctx->pc = 0x259D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D6Cu;
        // 0x259d70: 0xfb80fb7  jal         func_EE03EDC (Delay Slot)
        // JAL 0xEE03EDC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D74u;
        goto label_259d74;
    }
    ctx->pc = 0x259D6Cu;
    SET_GPR_U32(ctx, 31, 0x259D74u);
    ctx->pc = 0x259D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D6Cu;
    // 0x259d70: 0xfb80fb7  jal         func_EE03EDC (Delay Slot)
    // JAL 0xEE03EDC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xED43ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xED43ED0u, 0x259D6Cu, 0x259D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D74u;
label_259d74:
    // 0x259d74: 0xfbb0fba  jal         func_EEC3EE8
label_259d78:
    if (ctx->pc == 0x259D78u) {
        ctx->pc = 0x259D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D74u;
        // 0x259d78: 0xfbe0fbd  jal         func_EF83EF4 (Delay Slot)
        // JAL 0xEF83EF4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D7Cu;
        goto label_259d7c;
    }
    ctx->pc = 0x259D74u;
    SET_GPR_U32(ctx, 31, 0x259D7Cu);
    ctx->pc = 0x259D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D74u;
    // 0x259d78: 0xfbe0fbd  jal         func_EF83EF4 (Delay Slot)
    // JAL 0xEF83EF4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xEEC3EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xEEC3EE8u, 0x259D74u, 0x259D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D7Cu;
label_259d7c:
    // 0x259d7c: 0xfc10fc0  jal         func_F043F00
label_259d80:
    if (ctx->pc == 0x259D80u) {
        ctx->pc = 0x259D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D7Cu;
        // 0x259d80: 0xfc40fc3  jal         func_F103F0C (Delay Slot)
        // JAL 0xF103F0C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D84u;
        goto label_259d84;
    }
    ctx->pc = 0x259D7Cu;
    SET_GPR_U32(ctx, 31, 0x259D84u);
    ctx->pc = 0x259D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D7Cu;
    // 0x259d80: 0xfc40fc3  jal         func_F103F0C (Delay Slot)
    // JAL 0xF103F0C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF043F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF043F00u, 0x259D7Cu, 0x259D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D84u;
label_259d84:
    // 0x259d84: 0xfc70fc5  jal         func_F1C3F14
label_259d88:
    if (ctx->pc == 0x259D88u) {
        ctx->pc = 0x259D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D84u;
        // 0x259d88: 0xfc90fc8  jal         func_F243F20 (Delay Slot)
        // JAL 0xF243F20 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D8Cu;
        goto label_259d8c;
    }
    ctx->pc = 0x259D84u;
    SET_GPR_U32(ctx, 31, 0x259D8Cu);
    ctx->pc = 0x259D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D84u;
    // 0x259d88: 0xfc90fc8  jal         func_F243F20 (Delay Slot)
    // JAL 0xF243F20 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF1C3F14u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF1C3F14u, 0x259D84u, 0x259D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D8Cu;
label_259d8c:
    // 0x259d8c: 0xfcc0fcb  jal         func_F303F2C
label_259d90:
    if (ctx->pc == 0x259D90u) {
        ctx->pc = 0x259D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D8Cu;
        // 0x259d90: 0xfce0fcd  jal         func_F383F34 (Delay Slot)
        // JAL 0xF383F34 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D94u;
        goto label_259d94;
    }
    ctx->pc = 0x259D8Cu;
    SET_GPR_U32(ctx, 31, 0x259D94u);
    ctx->pc = 0x259D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D8Cu;
    // 0x259d90: 0xfce0fcd  jal         func_F383F34 (Delay Slot)
    // JAL 0xF383F34 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF303F2Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF303F2Cu, 0x259D8Cu, 0x259D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D94u;
label_259d94:
    // 0x259d94: 0xfd10fd0  jal         func_F443F40
label_259d98:
    if (ctx->pc == 0x259D98u) {
        ctx->pc = 0x259D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D94u;
        // 0x259d98: 0xfd30fd2  jal         func_F4C3F48 (Delay Slot)
        // JAL 0xF4C3F48 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259D9Cu;
        goto label_259d9c;
    }
    ctx->pc = 0x259D94u;
    SET_GPR_U32(ctx, 31, 0x259D9Cu);
    ctx->pc = 0x259D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D94u;
    // 0x259d98: 0xfd30fd2  jal         func_F4C3F48 (Delay Slot)
    // JAL 0xF4C3F48 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF443F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF443F40u, 0x259D94u, 0x259D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D9Cu;
label_259d9c:
    // 0x259d9c: 0xfd50fd4  jal         func_F543F50
label_259da0:
    if (ctx->pc == 0x259DA0u) {
        ctx->pc = 0x259DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D9Cu;
        // 0x259da0: 0xfd80fd7  jal         func_F603F5C (Delay Slot)
        // JAL 0xF603F5C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DA4u;
        goto label_259da4;
    }
    ctx->pc = 0x259D9Cu;
    SET_GPR_U32(ctx, 31, 0x259DA4u);
    ctx->pc = 0x259DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D9Cu;
    // 0x259da0: 0xfd80fd7  jal         func_F603F5C (Delay Slot)
    // JAL 0xF603F5C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF543F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF543F50u, 0x259D9Cu, 0x259DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DA4u;
label_259da4:
    // 0x259da4: 0xfda0fd9  jal         func_F683F64
label_259da8:
    if (ctx->pc == 0x259DA8u) {
        ctx->pc = 0x259DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DA4u;
        // 0x259da8: 0xfdc0fdb  jal         func_F703F6C (Delay Slot)
        // JAL 0xF703F6C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DACu;
        goto label_259dac;
    }
    ctx->pc = 0x259DA4u;
    SET_GPR_U32(ctx, 31, 0x259DACu);
    ctx->pc = 0x259DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DA4u;
    // 0x259da8: 0xfdc0fdb  jal         func_F703F6C (Delay Slot)
    // JAL 0xF703F6C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF683F64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF683F64u, 0x259DA4u, 0x259DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DACu;
label_259dac:
    // 0x259dac: 0xfde0fdd  jal         func_F783F74
label_259db0:
    if (ctx->pc == 0x259DB0u) {
        ctx->pc = 0x259DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DACu;
        // 0x259db0: 0xfe00fdf  jal         func_F803F7C (Delay Slot)
        // JAL 0xF803F7C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DB4u;
        goto label_259db4;
    }
    ctx->pc = 0x259DACu;
    SET_GPR_U32(ctx, 31, 0x259DB4u);
    ctx->pc = 0x259DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DACu;
    // 0x259db0: 0xfe00fdf  jal         func_F803F7C (Delay Slot)
    // JAL 0xF803F7C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF783F74u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF783F74u, 0x259DACu, 0x259DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DB4u;
label_259db4:
    // 0x259db4: 0xfe20fe1  jal         func_F883F84
label_259db8:
    if (ctx->pc == 0x259DB8u) {
        ctx->pc = 0x259DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DB4u;
        // 0x259db8: 0xfe40fe3  jal         func_F903F8C (Delay Slot)
        // JAL 0xF903F8C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DBCu;
        goto label_259dbc;
    }
    ctx->pc = 0x259DB4u;
    SET_GPR_U32(ctx, 31, 0x259DBCu);
    ctx->pc = 0x259DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DB4u;
    // 0x259db8: 0xfe40fe3  jal         func_F903F8C (Delay Slot)
    // JAL 0xF903F8C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF883F84u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF883F84u, 0x259DB4u, 0x259DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DBCu;
label_259dbc:
    // 0x259dbc: 0xfe60fe5  jal         func_F983F94
label_259dc0:
    if (ctx->pc == 0x259DC0u) {
        ctx->pc = 0x259DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DBCu;
        // 0x259dc0: 0xfe80fe7  jal         func_FA03F9C (Delay Slot)
        // JAL 0xFA03F9C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DC4u;
        goto label_259dc4;
    }
    ctx->pc = 0x259DBCu;
    SET_GPR_U32(ctx, 31, 0x259DC4u);
    ctx->pc = 0x259DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DBCu;
    // 0x259dc0: 0xfe80fe7  jal         func_FA03F9C (Delay Slot)
    // JAL 0xFA03F9C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF983F94u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF983F94u, 0x259DBCu, 0x259DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DC4u;
label_259dc4:
    // 0x259dc4: 0xfe90fe8  jal         func_FA43FA0
label_259dc8:
    if (ctx->pc == 0x259DC8u) {
        ctx->pc = 0x259DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DC4u;
        // 0x259dc8: 0xfeb0fea  jal         func_FAC3FA8 (Delay Slot)
        // JAL 0xFAC3FA8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DCCu;
        goto label_259dcc;
    }
    ctx->pc = 0x259DC4u;
    SET_GPR_U32(ctx, 31, 0x259DCCu);
    ctx->pc = 0x259DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DC4u;
    // 0x259dc8: 0xfeb0fea  jal         func_FAC3FA8 (Delay Slot)
    // JAL 0xFAC3FA8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFA43FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFA43FA0u, 0x259DC4u, 0x259DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DCCu;
label_259dcc:
    // 0x259dcc: 0xfed0fec  jal         func_FB43FB0
label_259dd0:
    if (ctx->pc == 0x259DD0u) {
        ctx->pc = 0x259DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DCCu;
        // 0x259dd0: 0xfee0fed  jal         func_FB83FB4 (Delay Slot)
        // JAL 0xFB83FB4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DD4u;
        goto label_259dd4;
    }
    ctx->pc = 0x259DCCu;
    SET_GPR_U32(ctx, 31, 0x259DD4u);
    ctx->pc = 0x259DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DCCu;
    // 0x259dd0: 0xfee0fed  jal         func_FB83FB4 (Delay Slot)
    // JAL 0xFB83FB4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFB43FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFB43FB0u, 0x259DCCu, 0x259DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DD4u;
label_259dd4:
    // 0x259dd4: 0xff00fef  jal         func_FC03FBC
label_259dd8:
    if (ctx->pc == 0x259DD8u) {
        ctx->pc = 0x259DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DD4u;
        // 0x259dd8: 0xff10ff0  jal         func_FC43FC0 (Delay Slot)
        // JAL 0xFC43FC0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DDCu;
        goto label_259ddc;
    }
    ctx->pc = 0x259DD4u;
    SET_GPR_U32(ctx, 31, 0x259DDCu);
    ctx->pc = 0x259DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DD4u;
    // 0x259dd8: 0xff10ff0  jal         func_FC43FC0 (Delay Slot)
    // JAL 0xFC43FC0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFC03FBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFC03FBCu, 0x259DD4u, 0x259DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DDCu;
label_259ddc:
    // 0x259ddc: 0xff20ff2  jal         func_FC83FC8
label_259de0:
    if (ctx->pc == 0x259DE0u) {
        ctx->pc = 0x259DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DDCu;
        // 0x259de0: 0xff30ff3  jal         func_FCC3FCC (Delay Slot)
        // JAL 0xFCC3FCC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DE4u;
        goto label_259de4;
    }
    ctx->pc = 0x259DDCu;
    SET_GPR_U32(ctx, 31, 0x259DE4u);
    ctx->pc = 0x259DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DDCu;
    // 0x259de0: 0xff30ff3  jal         func_FCC3FCC (Delay Slot)
    // JAL 0xFCC3FCC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFC83FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFC83FC8u, 0x259DDCu, 0x259DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DE4u;
label_259de4:
    // 0x259de4: 0xff50ff4  jal         func_FD43FD0
label_259de8:
    if (ctx->pc == 0x259DE8u) {
        ctx->pc = 0x259DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DE4u;
        // 0x259de8: 0xff60ff5  jal         func_FD83FD4 (Delay Slot)
        // JAL 0xFD83FD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DECu;
        goto label_259dec;
    }
    ctx->pc = 0x259DE4u;
    SET_GPR_U32(ctx, 31, 0x259DECu);
    ctx->pc = 0x259DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DE4u;
    // 0x259de8: 0xff60ff5  jal         func_FD83FD4 (Delay Slot)
    // JAL 0xFD83FD4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFD43FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFD43FD0u, 0x259DE4u, 0x259DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DECu;
label_259dec:
    // 0x259dec: 0xff70ff6  jal         func_FDC3FD8
label_259df0:
    if (ctx->pc == 0x259DF0u) {
        ctx->pc = 0x259DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DECu;
        // 0x259df0: 0xff80ff7  jal         func_FE03FDC (Delay Slot)
        // JAL 0xFE03FDC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DF4u;
        goto label_259df4;
    }
    ctx->pc = 0x259DECu;
    SET_GPR_U32(ctx, 31, 0x259DF4u);
    ctx->pc = 0x259DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DECu;
    // 0x259df0: 0xff80ff7  jal         func_FE03FDC (Delay Slot)
    // JAL 0xFE03FDC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFDC3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFDC3FD8u, 0x259DECu, 0x259DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DF4u;
label_259df4:
    // 0x259df4: 0xff90ff8  jal         func_FE43FE0
label_259df8:
    if (ctx->pc == 0x259DF8u) {
        ctx->pc = 0x259DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DF4u;
        // 0x259df8: 0xffa0ff9  jal         func_FE83FE4 (Delay Slot)
        // JAL 0xFE83FE4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259DFCu;
        goto label_259dfc;
    }
    ctx->pc = 0x259DF4u;
    SET_GPR_U32(ctx, 31, 0x259DFCu);
    ctx->pc = 0x259DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DF4u;
    // 0x259df8: 0xffa0ff9  jal         func_FE83FE4 (Delay Slot)
    // JAL 0xFE83FE4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFE43FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFE43FE0u, 0x259DF4u, 0x259DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DFCu;
label_259dfc:
    // 0x259dfc: 0xffb0ffa  jal         func_FEC3FE8
label_259e00:
    if (ctx->pc == 0x259E00u) {
        ctx->pc = 0x259E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DFCu;
        // 0x259e00: 0xffb0ffb  jal         func_FEC3FEC (Delay Slot)
        // JAL 0xFEC3FEC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E04u;
        goto label_259e04;
    }
    ctx->pc = 0x259DFCu;
    SET_GPR_U32(ctx, 31, 0x259E04u);
    ctx->pc = 0x259E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DFCu;
    // 0x259e00: 0xffb0ffb  jal         func_FEC3FEC (Delay Slot)
    // JAL 0xFEC3FEC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFEC3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFEC3FE8u, 0x259DFCu, 0x259E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E04u;
label_259e04:
    // 0x259e04: 0xffc0ffc  jal         func_FF03FF0
label_259e08:
    if (ctx->pc == 0x259E08u) {
        ctx->pc = 0x259E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E04u;
        // 0x259e08: 0xffd0ffc  jal         func_FF43FF0 (Delay Slot)
        // JAL 0xFF43FF0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E0Cu;
        goto label_259e0c;
    }
    ctx->pc = 0x259E04u;
    SET_GPR_U32(ctx, 31, 0x259E0Cu);
    ctx->pc = 0x259E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E04u;
    // 0x259e08: 0xffd0ffc  jal         func_FF43FF0 (Delay Slot)
    // JAL 0xFF43FF0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFF03FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFF03FF0u, 0x259E04u, 0x259E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E0Cu;
label_259e0c:
    // 0x259e0c: 0xffd0ffd  jal         func_FF43FF4
label_259e10:
    if (ctx->pc == 0x259E10u) {
        ctx->pc = 0x259E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E0Cu;
        // 0x259e10: 0xffe0ffd  jal         func_FF83FF4 (Delay Slot)
        // JAL 0xFF83FF4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E14u;
        goto label_259e14;
    }
    ctx->pc = 0x259E0Cu;
    SET_GPR_U32(ctx, 31, 0x259E14u);
    ctx->pc = 0x259E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E0Cu;
    // 0x259e10: 0xffe0ffd  jal         func_FF83FF4 (Delay Slot)
    // JAL 0xFF83FF4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFF43FF4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFF43FF4u, 0x259E0Cu, 0x259E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E14u;
label_259e14:
    // 0x259e14: 0xffe0ffe  jal         func_FF83FF8
label_259e18:
    if (ctx->pc == 0x259E18u) {
        ctx->pc = 0x259E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E14u;
        // 0x259e18: 0xfff0ffe  jal         func_FFC3FF8 (Delay Slot)
        // JAL 0xFFC3FF8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E1Cu;
        goto label_259e1c;
    }
    ctx->pc = 0x259E14u;
    SET_GPR_U32(ctx, 31, 0x259E1Cu);
    ctx->pc = 0x259E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E14u;
    // 0x259e18: 0xfff0ffe  jal         func_FFC3FF8 (Delay Slot)
    // JAL 0xFFC3FF8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFF83FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFF83FF8u, 0x259E14u, 0x259E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E1Cu;
label_259e1c:
    // 0x259e1c: 0xfff0fff  jal         func_FFC3FFC
label_259e20:
    if (ctx->pc == 0x259E20u) {
        ctx->pc = 0x259E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E1Cu;
        // 0x259e20: 0xfff0fff  jal         func_FFC3FFC (Delay Slot)
        // JAL 0xFFC3FFC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E24u;
        goto label_259e24;
    }
    ctx->pc = 0x259E1Cu;
    SET_GPR_U32(ctx, 31, 0x259E24u);
    ctx->pc = 0x259E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E1Cu;
    // 0x259e20: 0xfff0fff  jal         func_FFC3FFC (Delay Slot)
    // JAL 0xFFC3FFC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFFC3FFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFFC3FFCu, 0x259E1Cu, 0x259E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E24u;
label_259e24:
    // 0x259e24: 0xfff0fff  jal         func_FFC3FFC
label_259e28:
    if (ctx->pc == 0x259E28u) {
        ctx->pc = 0x259E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E24u;
        // 0x259e28: 0xfff0fff  jal         func_FFC3FFC (Delay Slot)
        // JAL 0xFFC3FFC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E2Cu;
        goto label_259e2c;
    }
    ctx->pc = 0x259E24u;
    SET_GPR_U32(ctx, 31, 0x259E2Cu);
    ctx->pc = 0x259E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E24u;
    // 0x259e28: 0xfff0fff  jal         func_FFC3FFC (Delay Slot)
    // JAL 0xFFC3FFC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFFC3FFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFFC3FFCu, 0x259E24u, 0x259E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E2Cu;
label_259e2c:
    // 0x259e2c: 0xfff0fff  jal         func_FFC3FFC
label_259e30:
    if (ctx->pc == 0x259E30u) {
        ctx->pc = 0x259E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E2Cu;
        // 0x259e30: 0x70000  sll         $zero, $a3, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E34u;
        goto label_259e34;
    }
    ctx->pc = 0x259E2Cu;
    SET_GPR_U32(ctx, 31, 0x259E34u);
    ctx->pc = 0x259E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E2Cu;
    // 0x259e30: 0x70000  sll         $zero, $a3, 0 (Delay Slot)
    ctx->in_delay_slot = false;
    ctx->pc = 0xFFC3FFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFFC3FFCu, 0x259E2Cu, 0x259E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E34u;
label_259e34:
    // 0x259e34: 0x16000e  .word       0x0016000E                   # INVALID     $zero, $s6, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x259E34 raw=0x0016000E");
label_259e38:
    // 0x259e38: 0x24001d  dmultu      $at, $a0
    ctx->pc = 0x259e38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x259E38 raw=0x0024001D");
label_259e3c:
    // 0x259e3c: 0x33002c  dadd        $zero, $at, $s3
    ctx->pc = 0x259e3cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 19); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259e40:
    // 0x259e40: 0x42003a  .word       0x0042003A                   # dsrl        $zero, $v0, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e40u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 2) >> 0);
label_259e44:
    // 0x259e44: 0x500049  .word       0x00500049                   # jalr        $zero, $v0 # 00100040 <InstrIdType: CPU_SPECIAL>
label_259e48:
    if (ctx->pc == 0x259E48u) {
        ctx->pc = 0x259E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E44u;
        // 0x259e48: 0x5f0057  .word       0x005F0057                   # dsrav       $zero, $ra, $v0 # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E4Cu;
        goto label_259e4c;
    }
    ctx->pc = 0x259E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = 0x259E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E44u;
        // 0x259e48: 0x5f0057  .word       0x005F0057                   # dsrav       $zero, $ra, $v0 # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259E44u, 0x259E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259E4Cu;
label_259e4c:
    // 0x259e4c: 0x6d0066  .word       0x006D0066                   # xor         $zero, $v1, $t5 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e4cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 13));
label_259e50:
    // 0x259e50: 0x7c0075  .word       0x007C0075                   # INVALID     $v1, $gp, 0x75 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x259E50 raw=0x007C0075");
label_259e54:
    // 0x259e54: 0x8a0083  .word       0x008A0083                   # sra         $zero, $t2, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e54u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 10), 2));
label_259e58:
    // 0x259e58: 0x990091  .word       0x00990091                   # mthi        $a0 # 00190080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e58u;
    ctx->hi = GPR_U64(ctx, 4);
label_259e5c:
    // 0x259e5c: 0xa700a0  .word       0x00A700A0                   # add         $zero, $a1, $a3 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e5cu;
    {     int32_t rs_val = GPR_S32(ctx, 5);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_259e60:
    // 0x259e60: 0xb500ae  .word       0x00B500AE                   # dsub        $zero, $a1, $s5 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e60u;
    { int64_t a = (int64_t)GPR_S64(ctx, 5); int64_t b = (int64_t)GPR_S64(ctx, 21); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259e64:
    // 0x259e64: 0xc400bc  .word       0x00C400BC                   # dsll32      $zero, $a0, 2 # 00C00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e64u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 4) << (32 + 2));
label_259e68:
    // 0x259e68: 0xd200cb  .word       0x00D200CB                   # movn        $zero, $a2, $s2 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e68u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 6));
label_259e6c:
    // 0x259e6c: 0xe000d9  .word       0x00E000D9                   # multu       $a3, $zero # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e6cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 7) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_259e70:
    // 0x259e70: 0xee00e7  .word       0x00EE00E7                   # nor         $zero, $a3, $t6 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e70u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 7) | GPR_U64(ctx, 14)));
label_259e74:
    // 0x259e74: 0xfd00f5  .word       0x00FD00F5                   # INVALID     $a3, $sp, 0xF5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x259E74 raw=0x00FD00F5");
label_259e78:
    // 0x259e78: 0x10b0104  .word       0x010B0104                   # sllv        $zero, $t3, $t0 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e78u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 8) & 0x1F));
label_259e7c:
    // 0x259e7c: 0x1190112  .word       0x01190112                   # mflo        $zero # 01190100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e7cu;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_259e80:
    // 0x259e80: 0x1270120  .word       0x01270120                   # add         $zero, $t1, $a3 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e80u;
    {     int32_t rs_val = GPR_S32(ctx, 9);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_259e84:
    // 0x259e84: 0x135012e  .word       0x0135012E                   # dsub        $zero, $t1, $s5 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e84u;
    { int64_t a = (int64_t)GPR_S64(ctx, 9); int64_t b = (int64_t)GPR_S64(ctx, 21); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259e88:
    // 0x259e88: 0x143013c  .word       0x0143013C                   # dsll32      $zero, $v1, 4 # 01400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e88u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) << (32 + 4));
label_259e8c:
    // 0x259e8c: 0x151014a  .word       0x0151014A                   # movz        $zero, $t2, $s1 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e8cu;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 10));
label_259e90:
    // 0x259e90: 0x15f0158  .word       0x015F0158                   # mult        $zero, $t2, $ra # 00000140 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259e90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_259e94:
    // 0x259e94: 0x16d0166  .word       0x016D0166                   # xor         $zero, $t3, $t5 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e94u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 13));
label_259e98:
    // 0x259e98: 0x17b0174  teq         $t3, $k1, 5
    ctx->pc = 0x259e98u;
    if (GPR_U64(ctx, 11) == GPR_U64(ctx, 27)) { runtime->handleTrap(rdram, ctx); }
label_259e9c:
    // 0x259e9c: 0x1880181  .word       0x01880181                   # INVALID     $t4, $t0, 0x181 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259e9cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x259E9C raw=0x01880181");
label_259ea0:
    // 0x259ea0: 0x196018f  .word       0x0196018F                   # sync # 01960000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ea0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_259ea4:
    // 0x259ea4: 0x1a4019d  .word       0x01A4019D                   # dmultu      $t5, $a0 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ea4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x259EA4 raw=0x01A4019D");
label_259ea8:
    // 0x259ea8: 0x1b201ab  .word       0x01B201AB                   # sltu        $zero, $t5, $s2 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ea8u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_259eac:
    // 0x259eac: 0x1bf01b9  .word       0x01BF01B9                   # INVALID     $t5, $ra, 0x1B9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259eacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x259EAC raw=0x01BF01B9");
label_259eb0:
    // 0x259eb0: 0x1cd01c6  .word       0x01CD01C6                   # srlv        $zero, $t5, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259eb0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 14) & 0x1F));
label_259eb4:
    // 0x259eb4: 0x1db01d4  .word       0x01DB01D4                   # dsllv       $zero, $k1, $t6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259eb4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 27) << (GPR_U32(ctx, 14) & 0x3F));
label_259eb8:
    // 0x259eb8: 0x1e801e2  .word       0x01E801E2                   # sub         $zero, $t7, $t0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259eb8u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 15), GPR_U32(ctx, 8), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_259ebc:
    // 0x259ebc: 0x1f601ef  .word       0x01F601EF                   # dsubu       $zero, $t7, $s6 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ebcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 15) - GPR_U64(ctx, 22));
label_259ec0:
    // 0x259ec0: 0x20401fd  .word       0x020401FD                   # INVALID     $s0, $a0, 0x1FD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ec0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x259EC0 raw=0x020401FD");
label_259ec4:
    // 0x259ec4: 0x211020a  .word       0x0211020A                   # movz        $zero, $s0, $s1 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ec4u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 16));
label_259ec8:
    // 0x259ec8: 0x21f0218  .word       0x021F0218                   # mult        $zero, $s0, $ra # 00000200 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 31); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_259ecc:
    // 0x259ecc: 0x22c0225  .word       0x022C0225                   # or          $zero, $s1, $t4 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259eccu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 17) | GPR_U64(ctx, 12));
label_259ed0:
    // 0x259ed0: 0x2390233  tltu        $s1, $t9, 8
    ctx->pc = 0x259ed0u;
    if (GPR_U64(ctx, 17) < GPR_U64(ctx, 25)) { runtime->handleTrap(rdram, ctx); }
label_259ed4:
    // 0x259ed4: 0x2470240  .word       0x02470240                   # sll         $zero, $a3, 9 # 02400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ed4u;
    
label_259ed8:
    // 0x259ed8: 0x254024e  .word       0x0254024E                   # INVALID     $s2, $s4, 0x24E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ed8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x259ED8 raw=0x0254024E");
label_259edc:
    // 0x259edc: 0x262025b  .word       0x0262025B                   # divu        $zero, $s3, $v0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259edcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
label_259ee0:
    // 0x259ee0: 0x26f0268  .word       0x026F0268                   # mfsa        $zero # 026F0240 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x259ee0u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_259ee4:
    // 0x259ee4: 0x27c0275  .word       0x027C0275                   # INVALID     $s3, $gp, 0x275 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ee4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x259EE4 raw=0x027C0275");
label_259ee8:
    // 0x259ee8: 0x2890283  .word       0x02890283                   # sra         $zero, $t1, 10 # 02800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ee8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 9), 10));
label_259eec:
    // 0x259eec: 0x2970290  .word       0x02970290                   # mfhi        $zero # 02970280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259eecu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_259ef0:
    // 0x259ef0: 0x2a4029d  .word       0x02A4029D                   # dmultu      $s5, $a0 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ef0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x259EF0 raw=0x02A4029D");
label_259ef4:
    // 0x259ef4: 0x2b102aa  .word       0x02B102AA                   # slt         $zero, $s5, $s1 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ef4u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_259ef8:
    // 0x259ef8: 0x2be02b8  .word       0x02BE02B8                   # dsll        $zero, $fp, 10 # 02A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259ef8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 30) << 10);
label_259efc:
    // 0x259efc: 0x2cb02c5  .word       0x02CB02C5                   # INVALID     $s6, $t3, 0x2C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259efcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x259EFC raw=0x02CB02C5");
label_259f00:
    // 0x259f00: 0x2d802d2  .word       0x02D802D2                   # mflo        $zero # 02D802C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f00u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_259f04:
    // 0x259f04: 0x2e502df  .word       0x02E502DF                   # ddivu       $zero, $s7, $a1 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x259F04 raw=0x02E502DF");
label_259f08:
    // 0x259f08: 0x2f202ec  .word       0x02F202EC                   # dadd        $zero, $s7, $s2 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f08u;
    { int64_t a = (int64_t)GPR_S64(ctx, 23); int64_t b = (int64_t)GPR_S64(ctx, 18); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259f0c:
    // 0x259f0c: 0x2ff02f9  .word       0x02FF02F9                   # INVALID     $s7, $ra, 0x2F9 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f0cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x259F0C raw=0x02FF02F9");
label_259f10:
    // 0x259f10: 0x30c0306  .word       0x030C0306                   # srlv        $zero, $t4, $t8 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f10u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 24) & 0x1F));
label_259f14:
    // 0x259f14: 0x3190313  .word       0x03190313                   # mtlo        $t8 # 00190300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f14u;
    ctx->lo = GPR_U64(ctx, 24);
label_259f18:
    // 0x259f18: 0x3260320  .word       0x03260320                   # add         $zero, $t9, $a2 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f18u;
    {     int32_t rs_val = GPR_S32(ctx, 25);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_259f1c:
    // 0x259f1c: 0x333032d  .word       0x0333032D                   # daddu       $zero, $t9, $s3 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f1cu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 19));
label_259f20:
    // 0x259f20: 0x3400339  .word       0x03400339                   # INVALID     $k0, $zero, 0x339 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x259F20 raw=0x03400339");
label_259f24:
    // 0x259f24: 0x34d0346  .word       0x034D0346                   # srlv        $zero, $t5, $k0 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f24u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 26) & 0x1F));
label_259f28:
    // 0x259f28: 0x3590353  .word       0x03590353                   # mtlo        $k0 # 00190340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f28u;
    ctx->lo = GPR_U64(ctx, 26);
label_259f2c:
    // 0x259f2c: 0x3660360  .word       0x03660360                   # add         $zero, $k1, $a2 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f2cu;
    {     int32_t rs_val = GPR_S32(ctx, 27);     int32_t rt_val = GPR_S32(ctx, 6);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_259f30:
    // 0x259f30: 0x373036d  .word       0x0373036D                   # daddu       $zero, $k1, $s3 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f30u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 27) + (uint64_t)GPR_U64(ctx, 19));
label_259f34:
    // 0x259f34: 0x3800379  .word       0x03800379                   # INVALID     $gp, $zero, 0x379 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x259F34 raw=0x03800379");
label_259f38:
    // 0x259f38: 0x38c0386  .word       0x038C0386                   # srlv        $zero, $t4, $gp # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f38u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 28) & 0x1F));
label_259f3c:
    // 0x259f3c: 0x3990393  .word       0x03990393                   # mtlo        $gp # 00190380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f3cu;
    ctx->lo = GPR_U64(ctx, 28);
label_259f40:
    // 0x259f40: 0x3a6039f  .word       0x03A6039F                   # ddivu       $zero, $sp, $a2 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x259F40 raw=0x03A6039F");
label_259f44:
    // 0x259f44: 0x3b203ac  .word       0x03B203AC                   # dadd        $zero, $sp, $s2 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f44u;
    { int64_t a = (int64_t)GPR_S64(ctx, 29); int64_t b = (int64_t)GPR_S64(ctx, 18); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_259f48:
    // 0x259f48: 0x3bf03b8  .word       0x03BF03B8                   # dsll        $zero, $ra, 14 # 03A00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f48u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 31) << 14);
label_259f4c:
    // 0x259f4c: 0x3cb03c5  .word       0x03CB03C5                   # INVALID     $fp, $t3, 0x3C5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f4cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x259F4C raw=0x03CB03C5");
label_259f50:
    // 0x259f50: 0x3d803d2  .word       0x03D803D2                   # mflo        $zero # 03D803C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f50u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_259f54:
    // 0x259f54: 0x3e403de  .word       0x03E403DE                   # ddiv        $zero, $ra, $a0 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f54u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x259F54 raw=0x03E403DE");
label_259f58:
    // 0x259f58: 0x3f103eb  .word       0x03F103EB                   # sltu        $zero, $ra, $s1 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f58u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 31) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_259f5c:
    // 0x259f5c: 0x3fd03f7  .word       0x03FD03F7                   # INVALID     $ra, $sp, 0x3F7 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x259f5cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x259F5C raw=0x03FD03F7");
label_259f60:
    // 0x259f60: 0x40a0403  tlti        $zero, 0x403
    ctx->pc = 0x259f60u;
    if (GPR_S64(ctx, 0) < (int64_t)(int32_t)1027) { runtime->handleTrap(rdram, ctx); }
label_259f64:
    // 0x259f64: 0x4160410  .word       0x04160410                   # INVALID     $zero, $s6, 0x410 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259f64u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x16 at 0x259F64 raw=0x04160410");
label_259f68:
    // 0x259f68: 0x422041c  bltzl       $at, . + 4 + (0x41C << 2)
label_259f6c:
    if (ctx->pc == 0x259F6Cu) {
        ctx->pc = 0x259F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F68u;
        // 0x259f6c: 0x42f0429  .word       0x042F0429                   # INVALID     $at, $t7, 0x429 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0xF at 0x259F6C raw=0x042F0429");
        ctx->in_delay_slot = false;
        ctx->pc = 0x259F70u;
        goto label_259f70;
    }
    ctx->pc = 0x259F68u;
    {
        const bool branch_taken_0x259f68 = (GPR_S64(ctx, 1) < 0);
        if (branch_taken_0x259f68) {
            ctx->pc = 0x259F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259F68u;
            // 0x259f6c: 0x42f0429  .word       0x042F0429                   # INVALID     $at, $t7, 0x429 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
            throw std::runtime_error("Unhandled REGIMM instruction: 0xF at 0x259F6C raw=0x042F0429");
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AFDCu;
            return;
        }
    }
    ctx->pc = 0x259F70u;
label_259f70:
    // 0x259f70: 0x43b0435  .word       0x043B0435                   # INVALID     $at, $k1, 0x435 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259f70u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1B at 0x259F70 raw=0x043B0435");
label_259f74:
    // 0x259f74: 0x4470441  .word       0x04470441                   # INVALID     $v0, $a3, 0x441 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259f74u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x259F74 raw=0x04470441");
label_259f78:
    // 0x259f78: 0x454044d  .word       0x0454044D                   # INVALID     $v0, $s4, 0x44D # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259f78u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x259F78 raw=0x0454044D");
label_259f7c:
    // 0x259f7c: 0x460045a  bltz        $v1, . + 4 + (0x45A << 2)
label_259f80:
    if (ctx->pc == 0x259F80u) {
        ctx->pc = 0x259F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F7Cu;
        // 0x259f80: 0x46c0466  teqi        $v1, 0x466 (Delay Slot)
        if (GPR_S64(ctx, 3) == (int64_t)(int32_t)1126) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x259F84u;
        goto label_259f84;
    }
    ctx->pc = 0x259F7Cu;
    {
        const bool branch_taken_0x259f7c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x259F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F7Cu;
        // 0x259f80: 0x46c0466  teqi        $v1, 0x466 (Delay Slot)
        if (GPR_S64(ctx, 3) == (int64_t)(int32_t)1126) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x259f7c) {
            ctx->pc = 0x25B0E8u;
            return;
        }
    }
    ctx->pc = 0x259F84u;
label_259f84:
    // 0x259f84: 0x4780472  mtsab       $v1, 0x472
    ctx->pc = 0x259f84u;
    ctx->sa = ((GPR_U32(ctx, 3) ^ (uint32_t)1138) & 0xF) << 3;
label_259f88:
    // 0x259f88: 0x484047e  .word       0x0484047E                   # INVALID     $a0, $a0, 0x47E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259f88u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x259F88 raw=0x0484047E");
label_259f8c:
    // 0x259f8c: 0x491048a  bgezal      $a0, . + 4 + (0x48A << 2)
label_259f90:
    if (ctx->pc == 0x259F90u) {
        ctx->pc = 0x259F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F8Cu;
        // 0x259f90: 0x49d0497  .word       0x049D0497                   # INVALID     $a0, $sp, 0x497 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x259F90 raw=0x049D0497");
        ctx->in_delay_slot = false;
        ctx->pc = 0x259F94u;
        goto label_259f94;
    }
    ctx->pc = 0x259F8Cu;
    {
        const bool branch_taken_0x259f8c = (GPR_S64(ctx, 4) >= 0);
        SET_GPR_U32(ctx, 31, 0x259F94u);
        ctx->pc = 0x259F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F8Cu;
        // 0x259f90: 0x49d0497  .word       0x049D0497                   # INVALID     $a0, $sp, 0x497 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x259F90 raw=0x049D0497");
        ctx->in_delay_slot = false;
        if (branch_taken_0x259f8c) {
            ctx->pc = 0x25B1B8u;
            return;
        }
    }
    ctx->pc = 0x259F94u;
label_259f94:
    // 0x259f94: 0x4a904a3  tgeiu       $a1, 0x4A3
    ctx->pc = 0x259f94u;
    if (GPR_U64(ctx, 5) >= (uint64_t)(int64_t)(int32_t)1187) { runtime->handleTrap(rdram, ctx); }
label_259f98:
    // 0x259f98: 0x4b504af  .word       0x04B504AF                   # INVALID     $a1, $s5, 0x4AF # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259f98u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x15 at 0x259F98 raw=0x04B504AF");
label_259f9c:
    // 0x259f9c: 0x4c104bb  bgez        $a2, . + 4 + (0x4BB << 2)
label_259fa0:
    if (ctx->pc == 0x259FA0u) {
        ctx->pc = 0x259FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F9Cu;
        // 0x259fa0: 0x4cd04c7  .word       0x04CD04C7                   # INVALID     $a2, $t5, 0x4C7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0xD at 0x259FA0 raw=0x04CD04C7");
        ctx->in_delay_slot = false;
        ctx->pc = 0x259FA4u;
        goto label_259fa4;
    }
    ctx->pc = 0x259F9Cu;
    {
        const bool branch_taken_0x259f9c = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x259FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F9Cu;
        // 0x259fa0: 0x4cd04c7  .word       0x04CD04C7                   # INVALID     $a2, $t5, 0x4C7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0xD at 0x259FA0 raw=0x04CD04C7");
        ctx->in_delay_slot = false;
        if (branch_taken_0x259f9c) {
            ctx->pc = 0x25B28Cu;
            return;
        }
    }
    ctx->pc = 0x259FA4u;
label_259fa4:
    // 0x259fa4: 0x4d904d3  mtsah       $a2, 0x4D3
    ctx->pc = 0x259fa4u;
    ctx->sa = ((GPR_U32(ctx, 6) ^ (uint32_t)1235) & 0x7) << 4;
label_259fa8:
    // 0x259fa8: 0x4e504df  .word       0x04E504DF                   # INVALID     $a3, $a1, 0x4DF # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259fa8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x259FA8 raw=0x04E504DF");
label_259fac:
    // 0x259fac: 0x4f104eb  bgezal      $a3, . + 4 + (0x4EB << 2)
label_259fb0:
    if (ctx->pc == 0x259FB0u) {
        ctx->pc = 0x259FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FACu;
        // 0x259fb0: 0x4fd04f7  .word       0x04FD04F7                   # INVALID     $a3, $sp, 0x4F7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x259FB0 raw=0x04FD04F7");
        ctx->in_delay_slot = false;
        ctx->pc = 0x259FB4u;
        goto label_259fb4;
    }
    ctx->pc = 0x259FACu;
    {
        const bool branch_taken_0x259fac = (GPR_S64(ctx, 7) >= 0);
        SET_GPR_U32(ctx, 31, 0x259FB4u);
        ctx->pc = 0x259FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FACu;
        // 0x259fb0: 0x4fd04f7  .word       0x04FD04F7                   # INVALID     $a3, $sp, 0x4F7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x259FB0 raw=0x04FD04F7");
        ctx->in_delay_slot = false;
        if (branch_taken_0x259fac) {
            ctx->pc = 0x25B35Cu;
            return;
        }
    }
    ctx->pc = 0x259FB4u;
label_259fb4:
    // 0x259fb4: 0x5080503  tgei        $t0, 0x503
    ctx->pc = 0x259fb4u;
    if (GPR_S64(ctx, 8) >= (int64_t)(int32_t)1283) { runtime->handleTrap(rdram, ctx); }
label_259fb8:
    // 0x259fb8: 0x514050e  .word       0x0514050E                   # INVALID     $t0, $s4, 0x50E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259fb8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x259FB8 raw=0x0514050E");
label_259fbc:
    // 0x259fbc: 0x520051a  bltz        $t1, . + 4 + (0x51A << 2)
label_259fc0:
    if (ctx->pc == 0x259FC0u) {
        ctx->pc = 0x259FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FBCu;
        // 0x259fc0: 0x52c0526  teqi        $t1, 0x526 (Delay Slot)
        if (GPR_S64(ctx, 9) == (int64_t)(int32_t)1318) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x259FC4u;
        goto label_259fc4;
    }
    ctx->pc = 0x259FBCu;
    {
        const bool branch_taken_0x259fbc = (GPR_S64(ctx, 9) < 0);
        ctx->pc = 0x259FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FBCu;
        // 0x259fc0: 0x52c0526  teqi        $t1, 0x526 (Delay Slot)
        if (GPR_S64(ctx, 9) == (int64_t)(int32_t)1318) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x259fbc) {
            ctx->pc = 0x25B428u;
            return;
        }
    }
    ctx->pc = 0x259FC4u;
label_259fc4:
    // 0x259fc4: 0x5380532  mtsab       $t1, 0x532
    ctx->pc = 0x259fc4u;
    ctx->sa = ((GPR_U32(ctx, 9) ^ (uint32_t)1330) & 0xF) << 3;
label_259fc8:
    // 0x259fc8: 0x544053e  .word       0x0544053E                   # INVALID     $t2, $a0, 0x53E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259fc8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x259FC8 raw=0x0544053E");
label_259fcc:
    // 0x259fcc: 0x54f0549  .word       0x054F0549                   # INVALID     $t2, $t7, 0x549 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259fccu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0xF at 0x259FCC raw=0x054F0549");
label_259fd0:
    // 0x259fd0: 0x55b0555  .word       0x055B0555                   # INVALID     $t2, $k1, 0x555 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259fd0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1B at 0x259FD0 raw=0x055B0555");
label_259fd4:
    // 0x259fd4: 0x5670561  .word       0x05670561                   # INVALID     $t3, $a3, 0x561 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259fd4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x259FD4 raw=0x05670561");
label_259fd8:
    // 0x259fd8: 0x572056d  bltzall     $t3, . + 4 + (0x56D << 2)
label_259fdc:
    if (ctx->pc == 0x259FDCu) {
        ctx->pc = 0x259FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FD8u;
        // 0x259fdc: 0x57e0578  .word       0x057E0578                   # INVALID     $t3, $fp, 0x578 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x259FDC raw=0x057E0578");
        ctx->in_delay_slot = false;
        ctx->pc = 0x259FE0u;
        goto label_259fe0;
    }
    ctx->pc = 0x259FD8u;
    {
        const bool branch_taken_0x259fd8 = (GPR_S64(ctx, 11) < 0);
        if (branch_taken_0x259fd8) {
            SET_GPR_U32(ctx, 31, 0x259FE0u);
            ctx->pc = 0x259FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259FD8u;
            // 0x259fdc: 0x57e0578  .word       0x057E0578                   # INVALID     $t3, $fp, 0x578 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
            throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x259FDC raw=0x057E0578");
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B590u;
            return;
        }
    }
    ctx->pc = 0x259FE0u;
label_259fe0:
    // 0x259fe0: 0x58a0584  tlti        $t4, 0x584
    ctx->pc = 0x259fe0u;
    if (GPR_S64(ctx, 12) < (int64_t)(int32_t)1412) { runtime->handleTrap(rdram, ctx); }
label_259fe4:
    // 0x259fe4: 0x5950590  .word       0x05950590                   # INVALID     $t4, $s5, 0x590 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259fe4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x15 at 0x259FE4 raw=0x05950590");
label_259fe8:
    // 0x259fe8: 0x5a1059b  bgez        $t5, . + 4 + (0x59B << 2)
label_259fec:
    if (ctx->pc == 0x259FECu) {
        ctx->pc = 0x259FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FE8u;
        // 0x259fec: 0x5ac05a7  teqi        $t5, 0x5A7 (Delay Slot)
        if (GPR_S64(ctx, 13) == (int64_t)(int32_t)1447) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x259FF0u;
        goto label_259ff0;
    }
    ctx->pc = 0x259FE8u;
    {
        const bool branch_taken_0x259fe8 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x259FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FE8u;
        // 0x259fec: 0x5ac05a7  teqi        $t5, 0x5A7 (Delay Slot)
        if (GPR_S64(ctx, 13) == (int64_t)(int32_t)1447) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x259fe8) {
            ctx->pc = 0x25B658u;
            return;
        }
    }
    ctx->pc = 0x259FF0u;
label_259ff0:
    // 0x259ff0: 0x5b805b2  mtsab       $t5, 0x5B2
    ctx->pc = 0x259ff0u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)1458) & 0xF) << 3;
label_259ff4:
    // 0x259ff4: 0x5c405be  .word       0x05C405BE                   # INVALID     $t6, $a0, 0x5BE # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259ff4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x259FF4 raw=0x05C405BE");
label_259ff8:
    // 0x259ff8: 0x5cf05c9  .word       0x05CF05C9                   # INVALID     $t6, $t7, 0x5C9 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259ff8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0xF at 0x259FF8 raw=0x05CF05C9");
label_259ffc:
    // 0x259ffc: 0x5db05d5  .word       0x05DB05D5                   # INVALID     $t6, $k1, 0x5D5 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x259ffcu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1B at 0x259FFC raw=0x05DB05D5");
label_25a000:
    // 0x25a000: 0x5e605e0  .word       0x05E605E0                   # INVALID     $t7, $a2, 0x5E0 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a000u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x25A000 raw=0x05E605E0");
label_25a004:
    // 0x25a004: 0x5f105ec  bgezal      $t7, . + 4 + (0x5EC << 2)
label_25a008:
    if (ctx->pc == 0x25A008u) {
        ctx->pc = 0x25A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A004u;
        // 0x25a008: 0x5fd05f7  .word       0x05FD05F7                   # INVALID     $t7, $sp, 0x5F7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x25A008 raw=0x05FD05F7");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A00Cu;
        goto label_25a00c;
    }
    ctx->pc = 0x25A004u;
    {
        const bool branch_taken_0x25a004 = (GPR_S64(ctx, 15) >= 0);
        SET_GPR_U32(ctx, 31, 0x25A00Cu);
        ctx->pc = 0x25A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A004u;
        // 0x25a008: 0x5fd05f7  .word       0x05FD05F7                   # INVALID     $t7, $sp, 0x5F7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x25A008 raw=0x05FD05F7");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a004) {
            ctx->pc = 0x25B7B8u;
            return;
        }
    }
    ctx->pc = 0x25A00Cu;
label_25a00c:
    // 0x25a00c: 0x6080603  tgei        $s0, 0x603
    ctx->pc = 0x25a00cu;
    if (GPR_S64(ctx, 16) >= (int64_t)(int32_t)1539) { runtime->handleTrap(rdram, ctx); }
label_25a010:
    // 0x25a010: 0x614060e  .word       0x0614060E                   # INVALID     $s0, $s4, 0x60E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a010u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x25A010 raw=0x0614060E");
label_25a014:
    // 0x25a014: 0x61f0619  .word       0x061F0619                   # INVALID     $s0, $ra, 0x619 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a014u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x25A014 raw=0x061F0619");
label_25a018:
    // 0x25a018: 0x62a0625  tlti        $s1, 0x625
    ctx->pc = 0x25a018u;
    if (GPR_S64(ctx, 17) < (int64_t)(int32_t)1573) { runtime->handleTrap(rdram, ctx); }
label_25a01c:
    // 0x25a01c: 0x6360630  .word       0x06360630                   # INVALID     $s1, $s6, 0x630 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a01cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x16 at 0x25A01C raw=0x06360630");
label_25a020:
    // 0x25a020: 0x641063b  bgez        $s2, . + 4 + (0x63B << 2)
label_25a024:
    if (ctx->pc == 0x25A024u) {
        ctx->pc = 0x25A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A020u;
        // 0x25a024: 0x64c0646  teqi        $s2, 0x646 (Delay Slot)
        if (GPR_S64(ctx, 18) == (int64_t)(int32_t)1606) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A028u;
        goto label_25a028;
    }
    ctx->pc = 0x25A020u;
    {
        const bool branch_taken_0x25a020 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x25A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A020u;
        // 0x25a024: 0x64c0646  teqi        $s2, 0x646 (Delay Slot)
        if (GPR_S64(ctx, 18) == (int64_t)(int32_t)1606) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a020) {
            ctx->pc = 0x25B910u;
            return;
        }
    }
    ctx->pc = 0x25A028u;
label_25a028:
    // 0x25a028: 0x6570652  .word       0x06570652                   # INVALID     $s2, $s7, 0x652 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a028u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x17 at 0x25A028 raw=0x06570652");
label_25a02c:
    // 0x25a02c: 0x663065d  bgezl       $s3, . + 4 + (0x65D << 2)
label_25a030:
    if (ctx->pc == 0x25A030u) {
        ctx->pc = 0x25A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A02Cu;
        // 0x25a030: 0x66e0668  tnei        $s3, 0x668 (Delay Slot)
        if (GPR_S64(ctx, 19) != (int64_t)(int32_t)1640) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A034u;
        goto label_25a034;
    }
    ctx->pc = 0x25A02Cu;
    {
        const bool branch_taken_0x25a02c = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x25a02c) {
            ctx->pc = 0x25A030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A02Cu;
            // 0x25a030: 0x66e0668  tnei        $s3, 0x668 (Delay Slot)
            if (GPR_S64(ctx, 19) != (int64_t)(int32_t)1640) { runtime->handleTrap(rdram, ctx); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B9A4u;
            return;
        }
    }
    ctx->pc = 0x25A034u;
label_25a034:
    // 0x25a034: 0x6790673  mtsah       $s3, 0x673
    ctx->pc = 0x25a034u;
    ctx->sa = ((GPR_U32(ctx, 19) ^ (uint32_t)1651) & 0x7) << 4;
label_25a038:
    // 0x25a038: 0x684067e  .word       0x0684067E                   # INVALID     $s4, $a0, 0x67E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a038u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x25A038 raw=0x0684067E");
label_25a03c:
    // 0x25a03c: 0x68f068a  .word       0x068F068A                   # INVALID     $s4, $t7, 0x68A # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a03cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0xF at 0x25A03C raw=0x068F068A");
label_25a040:
    // 0x25a040: 0x69a0695  .word       0x069A0695                   # INVALID     $s4, $k0, 0x695 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a040u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1A at 0x25A040 raw=0x069A0695");
label_25a044:
    // 0x25a044: 0x6a506a0  .word       0x06A506A0                   # INVALID     $s5, $a1, 0x6A0 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a044u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x25A044 raw=0x06A506A0");
label_25a048:
    // 0x25a048: 0x6b006ab  bltzal      $s5, . + 4 + (0x6AB << 2)
label_25a04c:
    if (ctx->pc == 0x25A04Cu) {
        ctx->pc = 0x25A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A048u;
        // 0x25a04c: 0x6bb06b6  .word       0x06BB06B6                   # INVALID     $s5, $k1, 0x6B6 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1B at 0x25A04C raw=0x06BB06B6");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A050u;
        goto label_25a050;
    }
    ctx->pc = 0x25A048u;
    {
        const bool branch_taken_0x25a048 = (GPR_S64(ctx, 21) < 0);
        SET_GPR_U32(ctx, 31, 0x25A050u);
        ctx->pc = 0x25A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A048u;
        // 0x25a04c: 0x6bb06b6  .word       0x06BB06B6                   # INVALID     $s5, $k1, 0x6B6 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1B at 0x25A04C raw=0x06BB06B6");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a048) {
            ctx->pc = 0x25BAF8u;
            return;
        }
    }
    ctx->pc = 0x25A050u;
label_25a050:
    // 0x25a050: 0x6c606c1  .word       0x06C606C1                   # INVALID     $s6, $a2, 0x6C1 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a050u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x25A050 raw=0x06C606C1");
label_25a054:
    // 0x25a054: 0x6d106cc  bgezal      $s6, . + 4 + (0x6CC << 2)
label_25a058:
    if (ctx->pc == 0x25A058u) {
        ctx->pc = 0x25A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A054u;
        // 0x25a058: 0x6dc06d7  .word       0x06DC06D7                   # INVALID     $s6, $gp, 0x6D7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1C at 0x25A058 raw=0x06DC06D7");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A05Cu;
        goto label_25a05c;
    }
    ctx->pc = 0x25A054u;
    {
        const bool branch_taken_0x25a054 = (GPR_S64(ctx, 22) >= 0);
        SET_GPR_U32(ctx, 31, 0x25A05Cu);
        ctx->pc = 0x25A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A054u;
        // 0x25a058: 0x6dc06d7  .word       0x06DC06D7                   # INVALID     $s6, $gp, 0x6D7 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1C at 0x25A058 raw=0x06DC06D7");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a054) {
            ctx->pc = 0x25BB88u;
            return;
        }
    }
    ctx->pc = 0x25A05Cu;
label_25a05c:
    // 0x25a05c: 0x6e706e2  .word       0x06E706E2                   # INVALID     $s7, $a3, 0x6E2 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a05cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x25A05C raw=0x06E706E2");
label_25a060:
    // 0x25a060: 0x6f206ed  bltzall     $s7, . + 4 + (0x6ED << 2)
label_25a064:
    if (ctx->pc == 0x25A064u) {
        ctx->pc = 0x25A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A060u;
        // 0x25a064: 0x6fd06f8  .word       0x06FD06F8                   # INVALID     $s7, $sp, 0x6F8 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x25A064 raw=0x06FD06F8");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A068u;
        goto label_25a068;
    }
    ctx->pc = 0x25A060u;
    {
        const bool branch_taken_0x25a060 = (GPR_S64(ctx, 23) < 0);
        if (branch_taken_0x25a060) {
            SET_GPR_U32(ctx, 31, 0x25A068u);
            ctx->pc = 0x25A064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A060u;
            // 0x25a064: 0x6fd06f8  .word       0x06FD06F8                   # INVALID     $s7, $sp, 0x6F8 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
            throw std::runtime_error("Unhandled REGIMM instruction: 0x1D at 0x25A064 raw=0x06FD06F8");
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BC18u;
            return;
        }
    }
    ctx->pc = 0x25A068u;
label_25a068:
    // 0x25a068: 0x7080703  tgei        $t8, 0x703
    ctx->pc = 0x25a068u;
    if (GPR_S64(ctx, 24) >= (int64_t)(int32_t)1795) { runtime->handleTrap(rdram, ctx); }
label_25a06c:
    // 0x25a06c: 0x713070e  bgezall     $t8, . + 4 + (0x70E << 2)
label_25a070:
    if (ctx->pc == 0x25A070u) {
        ctx->pc = 0x25A070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A06Cu;
        // 0x25a070: 0x71e0719  .word       0x071E0719                   # INVALID     $t8, $fp, 0x719 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x25A070 raw=0x071E0719");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A074u;
        goto label_25a074;
    }
    ctx->pc = 0x25A06Cu;
    {
        const bool branch_taken_0x25a06c = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x25a06c) {
            SET_GPR_U32(ctx, 31, 0x25A074u);
            ctx->pc = 0x25A070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A06Cu;
            // 0x25a070: 0x71e0719  .word       0x071E0719                   # INVALID     $t8, $fp, 0x719 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
            throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x25A070 raw=0x071E0719");
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BCA8u;
            return;
        }
    }
    ctx->pc = 0x25A074u;
label_25a074:
    // 0x25a074: 0x7290723  tgeiu       $t9, 0x723
    ctx->pc = 0x25a074u;
    if (GPR_U64(ctx, 25) >= (uint64_t)(int64_t)(int32_t)1827) { runtime->handleTrap(rdram, ctx); }
label_25a078:
    // 0x25a078: 0x734072e  .word       0x0734072E                   # INVALID     $t9, $s4, 0x72E # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a078u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x25A078 raw=0x0734072E");
label_25a07c:
    // 0x25a07c: 0x73e0739  .word       0x073E0739                   # INVALID     $t9, $fp, 0x739 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a07cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x25A07C raw=0x073E0739");
label_25a080:
    // 0x25a080: 0x7490744  tgeiu       $k0, 0x744
    ctx->pc = 0x25a080u;
    if (GPR_U64(ctx, 26) >= (uint64_t)(int64_t)(int32_t)1860) { runtime->handleTrap(rdram, ctx); }
label_25a084:
    // 0x25a084: 0x754074f  .word       0x0754074F                   # INVALID     $k0, $s4, 0x74F # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a084u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x25A084 raw=0x0754074F");
label_25a088:
    // 0x25a088: 0x75f0759  .word       0x075F0759                   # INVALID     $k0, $ra, 0x759 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a088u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x25A088 raw=0x075F0759");
label_25a08c:
    // 0x25a08c: 0x7690764  tgeiu       $k1, 0x764
    ctx->pc = 0x25a08cu;
    if (GPR_U64(ctx, 27) >= (uint64_t)(int64_t)(int32_t)1892) { runtime->handleTrap(rdram, ctx); }
label_25a090:
    // 0x25a090: 0x774076f  .word       0x0774076F                   # INVALID     $k1, $s4, 0x76F # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a090u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x25A090 raw=0x0774076F");
label_25a094:
    // 0x25a094: 0x77f0779  .word       0x077F0779                   # INVALID     $k1, $ra, 0x779 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a094u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x25A094 raw=0x077F0779");
label_25a098:
    // 0x25a098: 0x7890784  tgeiu       $gp, 0x784
    ctx->pc = 0x25a098u;
    if (GPR_U64(ctx, 28) >= (uint64_t)(int64_t)(int32_t)1924) { runtime->handleTrap(rdram, ctx); }
label_25a09c:
    // 0x25a09c: 0x794078f  .word       0x0794078F                   # INVALID     $gp, $s4, 0x78F # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a09cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x25A09C raw=0x0794078F");
label_25a0a0:
    // 0x25a0a0: 0x79f0799  .word       0x079F0799                   # INVALID     $gp, $ra, 0x799 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a0a0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x25A0A0 raw=0x079F0799");
label_25a0a4:
    // 0x25a0a4: 0x7a907a4  tgeiu       $sp, 0x7A4
    ctx->pc = 0x25a0a4u;
    if (GPR_U64(ctx, 29) >= (uint64_t)(int64_t)(int32_t)1956) { runtime->handleTrap(rdram, ctx); }
label_25a0a8:
    // 0x25a0a8: 0x7b407af  .word       0x07B407AF                   # INVALID     $sp, $s4, 0x7AF # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a0a8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x25A0A8 raw=0x07B407AF");
label_25a0ac:
    // 0x25a0ac: 0x7bf07b9  .word       0x07BF07B9                   # INVALID     $sp, $ra, 0x7B9 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a0acu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1F at 0x25A0AC raw=0x07BF07B9");
label_25a0b0:
    // 0x25a0b0: 0x7c907c4  tgeiu       $fp, 0x7C4
    ctx->pc = 0x25a0b0u;
    if (GPR_U64(ctx, 30) >= (uint64_t)(int64_t)(int32_t)1988) { runtime->handleTrap(rdram, ctx); }
label_25a0b4:
    // 0x25a0b4: 0x7d407ce  .word       0x07D407CE                   # INVALID     $fp, $s4, 0x7CE # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a0b4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x14 at 0x25A0B4 raw=0x07D407CE");
label_25a0b8:
    // 0x25a0b8: 0x7de07d9  .word       0x07DE07D9                   # INVALID     $fp, $fp, 0x7D9 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a0b8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x25A0B8 raw=0x07DE07D9");
label_25a0bc:
    // 0x25a0bc: 0x7e907e3  tgeiu       $ra, 0x7E3
    ctx->pc = 0x25a0bcu;
    if (GPR_U64(ctx, 31) >= (uint64_t)(int64_t)(int32_t)2019) { runtime->handleTrap(rdram, ctx); }
label_25a0c0:
    // 0x25a0c0: 0x7f307ee  bgezall     $ra, . + 4 + (0x7EE << 2)
label_25a0c4:
    if (ctx->pc == 0x25A0C4u) {
        ctx->pc = 0x25A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0C0u;
        // 0x25a0c4: 0x7fe07f8  .word       0x07FE07F8                   # INVALID     $ra, $fp, 0x7F8 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
        throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x25A0C4 raw=0x07FE07F8");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A0C8u;
        goto label_25a0c8;
    }
    ctx->pc = 0x25A0C0u;
    {
        const bool branch_taken_0x25a0c0 = (GPR_S64(ctx, 31) >= 0);
        if (branch_taken_0x25a0c0) {
            SET_GPR_U32(ctx, 31, 0x25A0C8u);
            ctx->pc = 0x25A0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A0C0u;
            // 0x25a0c4: 0x7fe07f8  .word       0x07FE07F8                   # INVALID     $ra, $fp, 0x7F8 # 00000000 <InstrIdType: CPU_REGIMM> (Delay Slot)
            throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x25A0C4 raw=0x07FE07F8");
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C07Cu;
            return;
        }
    }
    ctx->pc = 0x25A0C8u;
label_25a0c8:
    // 0x25a0c8: 0x8080803  j           func_20200C
label_25a0cc:
    if (ctx->pc == 0x25A0CCu) {
        ctx->pc = 0x25A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0C8u;
        // 0x25a0cc: 0x812080d  j           func_482034 (Delay Slot)
        // J 0x482034 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A0D0u;
        goto label_25a0d0;
    }
    ctx->pc = 0x25A0C8u;
    ctx->pc = 0x25A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0C8u;
    // 0x25a0cc: 0x812080d  j           func_482034 (Delay Slot)
    // J 0x482034 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x20200Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20200Cu, 0x25A0C8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A0D0u;
label_25a0d0:
    // 0x25a0d0: 0x81d0818  j           func_742060
label_25a0d4:
    if (ctx->pc == 0x25A0D4u) {
        ctx->pc = 0x25A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0D0u;
        // 0x25a0d4: 0x8270822  j           func_9C2088 (Delay Slot)
        // J 0x9C2088 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A0D8u;
        goto label_25a0d8;
    }
    ctx->pc = 0x25A0D0u;
    ctx->pc = 0x25A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0D0u;
    // 0x25a0d4: 0x8270822  j           func_9C2088 (Delay Slot)
    // J 0x9C2088 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x742060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742060u, 0x25A0D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A0D8u;
label_25a0d8:
    // 0x25a0d8: 0x832082c  j           func_C820B0
label_25a0dc:
    if (ctx->pc == 0x25A0DCu) {
        ctx->pc = 0x25A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0D8u;
        // 0x25a0dc: 0x83c0837  j           func_F020DC (Delay Slot)
        // J 0xF020DC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A0E0u;
        goto label_25a0e0;
    }
    ctx->pc = 0x25A0D8u;
    ctx->pc = 0x25A0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0D8u;
    // 0x25a0dc: 0x83c0837  j           func_F020DC (Delay Slot)
    // J 0xF020DC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC820B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC820B0u, 0x25A0D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A0E0u;
label_25a0e0:
    // 0x25a0e0: 0x8460841  j           func_1182104
label_25a0e4:
    if (ctx->pc == 0x25A0E4u) {
        ctx->pc = 0x25A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0E0u;
        // 0x25a0e4: 0x851084b  j           func_144212C (Delay Slot)
        // J 0x144212C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A0E8u;
        goto label_25a0e8;
    }
    ctx->pc = 0x25A0E0u;
    ctx->pc = 0x25A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0E0u;
    // 0x25a0e4: 0x851084b  j           func_144212C (Delay Slot)
    // J 0x144212C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182104u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182104u, 0x25A0E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A0E8u;
label_25a0e8:
    // 0x25a0e8: 0x85b0856  j           func_16C2158
label_25a0ec:
    if (ctx->pc == 0x25A0ECu) {
        ctx->pc = 0x25A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0E8u;
        // 0x25a0ec: 0x8650860  j           func_1942180 (Delay Slot)
        // J 0x1942180 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A0F0u;
        goto label_25a0f0;
    }
    ctx->pc = 0x25A0E8u;
    ctx->pc = 0x25A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0E8u;
    // 0x25a0ec: 0x8650860  j           func_1942180 (Delay Slot)
    // J 0x1942180 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C2158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C2158u, 0x25A0E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A0F0u;
label_25a0f0:
    // 0x25a0f0: 0x86f086a  j           func_1BC21A8
label_25a0f4:
    if (ctx->pc == 0x25A0F4u) {
        ctx->pc = 0x25A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0F0u;
        // 0x25a0f4: 0x87a0875  j           func_1E821D4 (Delay Slot)
        // J 0x1E821D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A0F8u;
        goto label_25a0f8;
    }
    ctx->pc = 0x25A0F0u;
    ctx->pc = 0x25A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0F0u;
    // 0x25a0f4: 0x87a0875  j           func_1E821D4 (Delay Slot)
    // J 0x1E821D4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC21A8u, 0x25A0F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A0F8u;
label_25a0f8:
    // 0x25a0f8: 0x884087f  j           func_21021FC
label_25a0fc:
    if (ctx->pc == 0x25A0FCu) {
        ctx->pc = 0x25A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0F8u;
        // 0x25a0fc: 0x88e0889  j           func_2382224 (Delay Slot)
        // J 0x2382224 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A100u;
        goto label_25a100;
    }
    ctx->pc = 0x25A0F8u;
    ctx->pc = 0x25A0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0F8u;
    // 0x25a0fc: 0x88e0889  j           func_2382224 (Delay Slot)
    // J 0x2382224 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x21021FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21021FCu, 0x25A0F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A100u;
label_25a100:
    // 0x25a100: 0x8980893  j           func_260224C
label_25a104:
    if (ctx->pc == 0x25A104u) {
        ctx->pc = 0x25A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A100u;
        // 0x25a104: 0x8a2089d  j           func_2882274 (Delay Slot)
        // J 0x2882274 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A108u;
        goto label_25a108;
    }
    ctx->pc = 0x25A100u;
    ctx->pc = 0x25A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A100u;
    // 0x25a104: 0x8a2089d  j           func_2882274 (Delay Slot)
    // J 0x2882274 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x260224Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260224Cu, 0x25A100u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A108u;
label_25a108:
    // 0x25a108: 0x8ad08a8  j           func_2B422A0
label_25a10c:
    if (ctx->pc == 0x25A10Cu) {
        ctx->pc = 0x25A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A108u;
        // 0x25a10c: 0x8b708b2  j           func_2DC22C8 (Delay Slot)
        // J 0x2DC22C8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A110u;
        goto label_25a110;
    }
    ctx->pc = 0x25A108u;
    ctx->pc = 0x25A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A108u;
    // 0x25a10c: 0x8b708b2  j           func_2DC22C8 (Delay Slot)
    // J 0x2DC22C8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B422A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B422A0u, 0x25A108u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A110u;
label_25a110:
    // 0x25a110: 0x8c108bc  j           func_30422F0
label_25a114:
    if (ctx->pc == 0x25A114u) {
        ctx->pc = 0x25A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A110u;
        // 0x25a114: 0x8cb08c6  j           func_32C2318 (Delay Slot)
        // J 0x32C2318 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A118u;
        goto label_25a118;
    }
    ctx->pc = 0x25A110u;
    ctx->pc = 0x25A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A110u;
    // 0x25a114: 0x8cb08c6  j           func_32C2318 (Delay Slot)
    // J 0x32C2318 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x30422F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30422F0u, 0x25A110u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A118u;
label_25a118:
    // 0x25a118: 0x8d508d0  j           func_3542340
label_25a11c:
    if (ctx->pc == 0x25A11Cu) {
        ctx->pc = 0x25A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A118u;
        // 0x25a11c: 0x8df08da  j           func_37C2368 (Delay Slot)
        // J 0x37C2368 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A120u;
        goto label_25a120;
    }
    ctx->pc = 0x25A118u;
    ctx->pc = 0x25A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A118u;
    // 0x25a11c: 0x8df08da  j           func_37C2368 (Delay Slot)
    // J 0x37C2368 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3542340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3542340u, 0x25A118u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A120u;
label_25a120:
    // 0x25a120: 0x8e908e4  j           func_3A42390
label_25a124:
    if (ctx->pc == 0x25A124u) {
        ctx->pc = 0x25A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A120u;
        // 0x25a124: 0x8f308ee  j           func_3CC23B8 (Delay Slot)
        // J 0x3CC23B8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A128u;
        goto label_25a128;
    }
    ctx->pc = 0x25A120u;
    ctx->pc = 0x25A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A120u;
    // 0x25a124: 0x8f308ee  j           func_3CC23B8 (Delay Slot)
    // J 0x3CC23B8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A42390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A42390u, 0x25A120u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A128u;
label_25a128:
    // 0x25a128: 0x8fd08f8  j           func_3F423E0
label_25a12c:
    if (ctx->pc == 0x25A12Cu) {
        ctx->pc = 0x25A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A128u;
        // 0x25a12c: 0x9070902  j           func_41C2408 (Delay Slot)
        // J 0x41C2408 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A130u;
        goto label_25a130;
    }
    ctx->pc = 0x25A128u;
    ctx->pc = 0x25A12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A128u;
    // 0x25a12c: 0x9070902  j           func_41C2408 (Delay Slot)
    // J 0x41C2408 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F423E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F423E0u, 0x25A128u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A130u;
label_25a130:
    // 0x25a130: 0x911090c  j           func_4442430
label_25a134:
    if (ctx->pc == 0x25A134u) {
        ctx->pc = 0x25A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A130u;
        // 0x25a134: 0x91b0916  j           func_46C2458 (Delay Slot)
        // J 0x46C2458 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A138u;
        goto label_25a138;
    }
    ctx->pc = 0x25A130u;
    ctx->pc = 0x25A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A130u;
    // 0x25a134: 0x91b0916  j           func_46C2458 (Delay Slot)
    // J 0x46C2458 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4442430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4442430u, 0x25A130u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A138u;
label_25a138:
    // 0x25a138: 0x9250920  j           func_4942480
label_25a13c:
    if (ctx->pc == 0x25A13Cu) {
        ctx->pc = 0x25A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A138u;
        // 0x25a13c: 0x92f092a  j           func_4BC24A8 (Delay Slot)
        // J 0x4BC24A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A140u;
        goto label_25a140;
    }
    ctx->pc = 0x25A138u;
    ctx->pc = 0x25A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A138u;
    // 0x25a13c: 0x92f092a  j           func_4BC24A8 (Delay Slot)
    // J 0x4BC24A8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4942480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4942480u, 0x25A138u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A140u;
label_25a140:
    // 0x25a140: 0x9390934  j           func_4E424D0
label_25a144:
    if (ctx->pc == 0x25A144u) {
        ctx->pc = 0x25A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A140u;
        // 0x25a144: 0x943093e  j           func_50C24F8 (Delay Slot)
        // J 0x50C24F8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A148u;
        goto label_25a148;
    }
    ctx->pc = 0x25A140u;
    ctx->pc = 0x25A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A140u;
    // 0x25a144: 0x943093e  j           func_50C24F8 (Delay Slot)
    // J 0x50C24F8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E424D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E424D0u, 0x25A140u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A148u;
label_25a148:
    // 0x25a148: 0x94d0948  j           func_5342520
label_25a14c:
    if (ctx->pc == 0x25A14Cu) {
        ctx->pc = 0x25A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A148u;
        // 0x25a14c: 0x9570952  j           func_55C2548 (Delay Slot)
        // J 0x55C2548 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A150u;
        goto label_25a150;
    }
    ctx->pc = 0x25A148u;
    ctx->pc = 0x25A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A148u;
    // 0x25a14c: 0x9570952  j           func_55C2548 (Delay Slot)
    // J 0x55C2548 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5342520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5342520u, 0x25A148u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A150u;
label_25a150:
    // 0x25a150: 0x960095c  j           func_5802570
label_25a154:
    if (ctx->pc == 0x25A154u) {
        ctx->pc = 0x25A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A150u;
        // 0x25a154: 0x96a0965  j           func_5A82594 (Delay Slot)
        // J 0x5A82594 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A158u;
        goto label_25a158;
    }
    ctx->pc = 0x25A150u;
    ctx->pc = 0x25A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A150u;
    // 0x25a154: 0x96a0965  j           func_5A82594 (Delay Slot)
    // J 0x5A82594 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5802570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5802570u, 0x25A150u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A158u;
label_25a158:
    // 0x25a158: 0x974096f  j           func_5D025BC
label_25a15c:
    if (ctx->pc == 0x25A15Cu) {
        ctx->pc = 0x25A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A158u;
        // 0x25a15c: 0x97e0979  j           func_5F825E4 (Delay Slot)
        // J 0x5F825E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A160u;
        goto label_25a160;
    }
    ctx->pc = 0x25A158u;
    ctx->pc = 0x25A15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A158u;
    // 0x25a15c: 0x97e0979  j           func_5F825E4 (Delay Slot)
    // J 0x5F825E4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D025BCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D025BCu, 0x25A158u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A160u;
label_25a160:
    // 0x25a160: 0x9880983  j           func_620260C
label_25a164:
    if (ctx->pc == 0x25A164u) {
        ctx->pc = 0x25A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A160u;
        // 0x25a164: 0x991098d  j           func_6442634 (Delay Slot)
        // J 0x6442634 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A168u;
        goto label_25a168;
    }
    ctx->pc = 0x25A160u;
    ctx->pc = 0x25A164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A160u;
    // 0x25a164: 0x991098d  j           func_6442634 (Delay Slot)
    // J 0x6442634 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x620260Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620260Cu, 0x25A160u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A168u;
label_25a168:
    // 0x25a168: 0x99b0996  j           func_66C2658
label_25a16c:
    if (ctx->pc == 0x25A16Cu) {
        ctx->pc = 0x25A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A168u;
        // 0x25a16c: 0x9a509a0  j           func_6942680 (Delay Slot)
        // J 0x6942680 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A170u;
        goto label_25a170;
    }
    ctx->pc = 0x25A168u;
    ctx->pc = 0x25A16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A168u;
    // 0x25a16c: 0x9a509a0  j           func_6942680 (Delay Slot)
    // J 0x6942680 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x66C2658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66C2658u, 0x25A168u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A170u;
label_25a170:
    // 0x25a170: 0x9af09aa  j           func_6BC26A8
label_25a174:
    if (ctx->pc == 0x25A174u) {
        ctx->pc = 0x25A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A170u;
        // 0x25a174: 0x9b809b3  j           func_6E026CC (Delay Slot)
        // J 0x6E026CC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A178u;
        goto label_25a178;
    }
    ctx->pc = 0x25A170u;
    ctx->pc = 0x25A174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A170u;
    // 0x25a174: 0x9b809b3  j           func_6E026CC (Delay Slot)
    // J 0x6E026CC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC26A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC26A8u, 0x25A170u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A178u;
label_25a178:
    // 0x25a178: 0x9c209bd  j           func_70826F4
label_25a17c:
    if (ctx->pc == 0x25A17Cu) {
        ctx->pc = 0x25A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A178u;
        // 0x25a17c: 0x9cc09c7  j           func_730271C (Delay Slot)
        // J 0x730271C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A180u;
        goto label_25a180;
    }
    ctx->pc = 0x25A178u;
    ctx->pc = 0x25A17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A178u;
    // 0x25a17c: 0x9cc09c7  j           func_730271C (Delay Slot)
    // J 0x730271C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x70826F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70826F4u, 0x25A178u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A180u;
label_25a180:
    // 0x25a180: 0x9d509d1  j           func_7542744
label_25a184:
    if (ctx->pc == 0x25A184u) {
        ctx->pc = 0x25A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A180u;
        // 0x25a184: 0x9df09da  j           func_77C2768 (Delay Slot)
        // J 0x77C2768 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A188u;
        goto label_25a188;
    }
    ctx->pc = 0x25A180u;
    ctx->pc = 0x25A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A180u;
    // 0x25a184: 0x9df09da  j           func_77C2768 (Delay Slot)
    // J 0x77C2768 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7542744u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7542744u, 0x25A180u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A188u;
label_25a188:
    // 0x25a188: 0x9e909e4  j           func_7A42790
label_25a18c:
    if (ctx->pc == 0x25A18Cu) {
        ctx->pc = 0x25A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A188u;
        // 0x25a18c: 0x9f209ed  j           func_7C827B4 (Delay Slot)
        // J 0x7C827B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A190u;
        goto label_25a190;
    }
    ctx->pc = 0x25A188u;
    ctx->pc = 0x25A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A188u;
    // 0x25a18c: 0x9f209ed  j           func_7C827B4 (Delay Slot)
    // J 0x7C827B4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A42790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A42790u, 0x25A188u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A190u;
label_25a190:
    // 0x25a190: 0x9fc09f7  j           func_7F027DC
label_25a194:
    if (ctx->pc == 0x25A194u) {
        ctx->pc = 0x25A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A190u;
        // 0x25a194: 0xa050a01  j           func_8142804 (Delay Slot)
        // J 0x8142804 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A198u;
        goto label_25a198;
    }
    ctx->pc = 0x25A190u;
    ctx->pc = 0x25A194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A190u;
    // 0x25a194: 0xa050a01  j           func_8142804 (Delay Slot)
    // J 0x8142804 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F027DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F027DCu, 0x25A190u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A198u;
label_25a198:
    // 0x25a198: 0xa0f0a0a  j           func_83C2828
label_25a19c:
    if (ctx->pc == 0x25A19Cu) {
        ctx->pc = 0x25A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A198u;
        // 0x25a19c: 0xa190a14  j           func_8642850 (Delay Slot)
        // J 0x8642850 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1A0u;
        goto label_25a1a0;
    }
    ctx->pc = 0x25A198u;
    ctx->pc = 0x25A19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A198u;
    // 0x25a19c: 0xa190a14  j           func_8642850 (Delay Slot)
    // J 0x8642850 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C2828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C2828u, 0x25A198u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1A0u;
label_25a1a0:
    // 0x25a1a0: 0xa220a1d  j           func_8882874
label_25a1a4:
    if (ctx->pc == 0x25A1A4u) {
        ctx->pc = 0x25A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1A0u;
        // 0x25a1a4: 0xa2c0a27  j           func_8B0289C (Delay Slot)
        // J 0x8B0289C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1A8u;
        goto label_25a1a8;
    }
    ctx->pc = 0x25A1A0u;
    ctx->pc = 0x25A1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1A0u;
    // 0x25a1a4: 0xa2c0a27  j           func_8B0289C (Delay Slot)
    // J 0x8B0289C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8882874u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8882874u, 0x25A1A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1A8u;
label_25a1a8:
    // 0x25a1a8: 0xa350a30  j           func_8D428C0
label_25a1ac:
    if (ctx->pc == 0x25A1ACu) {
        ctx->pc = 0x25A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1A8u;
        // 0x25a1ac: 0xa3f0a3a  j           func_8FC28E8 (Delay Slot)
        // J 0x8FC28E8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1B0u;
        goto label_25a1b0;
    }
    ctx->pc = 0x25A1A8u;
    ctx->pc = 0x25A1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1A8u;
    // 0x25a1ac: 0xa3f0a3a  j           func_8FC28E8 (Delay Slot)
    // J 0x8FC28E8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D428C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D428C0u, 0x25A1A8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1B0u;
label_25a1b0:
    // 0x25a1b0: 0xa480a43  j           func_920290C
label_25a1b4:
    if (ctx->pc == 0x25A1B4u) {
        ctx->pc = 0x25A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1B0u;
        // 0x25a1b4: 0xa510a4d  j           func_9442934 (Delay Slot)
        // J 0x9442934 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1B8u;
        goto label_25a1b8;
    }
    ctx->pc = 0x25A1B0u;
    ctx->pc = 0x25A1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1B0u;
    // 0x25a1b4: 0xa510a4d  j           func_9442934 (Delay Slot)
    // J 0x9442934 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x920290Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x920290Cu, 0x25A1B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1B8u;
label_25a1b8:
    // 0x25a1b8: 0xa5b0a56  j           func_96C2958
label_25a1bc:
    if (ctx->pc == 0x25A1BCu) {
        ctx->pc = 0x25A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1B8u;
        // 0x25a1bc: 0xa640a60  j           func_9902980 (Delay Slot)
        // J 0x9902980 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1C0u;
        goto label_25a1c0;
    }
    ctx->pc = 0x25A1B8u;
    ctx->pc = 0x25A1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1B8u;
    // 0x25a1bc: 0xa640a60  j           func_9902980 (Delay Slot)
    // J 0x9902980 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x96C2958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x96C2958u, 0x25A1B8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1C0u;
label_25a1c0:
    // 0x25a1c0: 0xa6e0a69  j           func_9B829A4
label_25a1c4:
    if (ctx->pc == 0x25A1C4u) {
        ctx->pc = 0x25A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1C0u;
        // 0x25a1c4: 0xa770a72  j           func_9DC29C8 (Delay Slot)
        // J 0x9DC29C8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1C8u;
        goto label_25a1c8;
    }
    ctx->pc = 0x25A1C0u;
    ctx->pc = 0x25A1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1C0u;
    // 0x25a1c4: 0xa770a72  j           func_9DC29C8 (Delay Slot)
    // J 0x9DC29C8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B829A4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B829A4u, 0x25A1C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1C8u;
label_25a1c8:
    // 0x25a1c8: 0xa810a7c  j           func_A0429F0
label_25a1cc:
    if (ctx->pc == 0x25A1CCu) {
        ctx->pc = 0x25A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1C8u;
        // 0x25a1cc: 0xa8a0a85  j           func_A282A14 (Delay Slot)
        // J 0xA282A14 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1D0u;
        goto label_25a1d0;
    }
    ctx->pc = 0x25A1C8u;
    ctx->pc = 0x25A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1C8u;
    // 0x25a1cc: 0xa8a0a85  j           func_A282A14 (Delay Slot)
    // J 0xA282A14 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA0429F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA0429F0u, 0x25A1C8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1D0u;
label_25a1d0:
    // 0x25a1d0: 0xa930a8f  j           func_A4C2A3C
label_25a1d4:
    if (ctx->pc == 0x25A1D4u) {
        ctx->pc = 0x25A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1D0u;
        // 0x25a1d4: 0xa9d0a98  j           func_A742A60 (Delay Slot)
        // J 0xA742A60 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1D8u;
        goto label_25a1d8;
    }
    ctx->pc = 0x25A1D0u;
    ctx->pc = 0x25A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1D0u;
    // 0x25a1d4: 0xa9d0a98  j           func_A742A60 (Delay Slot)
    // J 0xA742A60 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA4C2A3Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA4C2A3Cu, 0x25A1D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1D8u;
label_25a1d8:
    // 0x25a1d8: 0xaa60aa1  j           func_A982A84
label_25a1dc:
    if (ctx->pc == 0x25A1DCu) {
        ctx->pc = 0x25A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1D8u;
        // 0x25a1dc: 0xaaf0aab  j           func_ABC2AAC (Delay Slot)
        // J 0xABC2AAC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1E0u;
        goto label_25a1e0;
    }
    ctx->pc = 0x25A1D8u;
    ctx->pc = 0x25A1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1D8u;
    // 0x25a1dc: 0xaaf0aab  j           func_ABC2AAC (Delay Slot)
    // J 0xABC2AAC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA982A84u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA982A84u, 0x25A1D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1E0u;
label_25a1e0:
    // 0x25a1e0: 0xab80ab4  j           func_AE02AD0
label_25a1e4:
    if (ctx->pc == 0x25A1E4u) {
        ctx->pc = 0x25A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1E0u;
        // 0x25a1e4: 0xac20abd  j           func_B082AF4 (Delay Slot)
        // J 0xB082AF4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1E8u;
        goto label_25a1e8;
    }
    ctx->pc = 0x25A1E0u;
    ctx->pc = 0x25A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1E0u;
    // 0x25a1e4: 0xac20abd  j           func_B082AF4 (Delay Slot)
    // J 0xB082AF4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xAE02AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAE02AD0u, 0x25A1E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1E8u;
label_25a1e8:
    // 0x25a1e8: 0xacb0ac6  j           func_B2C2B18
label_25a1ec:
    if (ctx->pc == 0x25A1ECu) {
        ctx->pc = 0x25A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1E8u;
        // 0x25a1ec: 0xad40ad0  j           func_B502B40 (Delay Slot)
        // J 0xB502B40 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1F0u;
        goto label_25a1f0;
    }
    ctx->pc = 0x25A1E8u;
    ctx->pc = 0x25A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1E8u;
    // 0x25a1ec: 0xad40ad0  j           func_B502B40 (Delay Slot)
    // J 0xB502B40 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB2C2B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB2C2B18u, 0x25A1E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1F0u;
label_25a1f0:
    // 0x25a1f0: 0xadd0ad9  j           func_B742B64
label_25a1f4:
    if (ctx->pc == 0x25A1F4u) {
        ctx->pc = 0x25A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1F0u;
        // 0x25a1f4: 0xae70ae2  j           func_B9C2B88 (Delay Slot)
        // J 0xB9C2B88 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1F8u;
        goto label_25a1f8;
    }
    ctx->pc = 0x25A1F0u;
    ctx->pc = 0x25A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1F0u;
    // 0x25a1f4: 0xae70ae2  j           func_B9C2B88 (Delay Slot)
    // J 0xB9C2B88 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB742B64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB742B64u, 0x25A1F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A1F8u;
label_25a1f8:
    // 0x25a1f8: 0xaf00aeb  j           func_BC02BAC
label_25a1fc:
    if (ctx->pc == 0x25A1FCu) {
        ctx->pc = 0x25A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1F8u;
        // 0x25a1fc: 0xaf90af5  j           func_BE42BD4 (Delay Slot)
        // J 0xBE42BD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A200u;
        goto label_25a200;
    }
    ctx->pc = 0x25A1F8u;
    ctx->pc = 0x25A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1F8u;
    // 0x25a1fc: 0xaf90af5  j           func_BE42BD4 (Delay Slot)
    // J 0xBE42BD4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xBC02BACu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC02BACu, 0x25A1F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A200u;
label_25a200:
    // 0x25a200: 0xb020afe  j           func_C082BF8
label_25a204:
    if (ctx->pc == 0x25A204u) {
        ctx->pc = 0x25A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A200u;
        // 0x25a204: 0xb0b0b07  j           func_C2C2C1C (Delay Slot)
        // J 0xC2C2C1C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A208u;
        goto label_25a208;
    }
    ctx->pc = 0x25A200u;
    ctx->pc = 0x25A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A200u;
    // 0x25a204: 0xb0b0b07  j           func_C2C2C1C (Delay Slot)
    // J 0xC2C2C1C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC082BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC082BF8u, 0x25A200u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A208u;
label_25a208:
    // 0x25a208: 0xb150b10  j           func_C542C40
label_25a20c:
    if (ctx->pc == 0x25A20Cu) {
        ctx->pc = 0x25A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A208u;
        // 0x25a20c: 0xb1e0b19  j           func_C782C64 (Delay Slot)
        // J 0xC782C64 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A210u;
        goto label_25a210;
    }
    ctx->pc = 0x25A208u;
    ctx->pc = 0x25A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A208u;
    // 0x25a20c: 0xb1e0b19  j           func_C782C64 (Delay Slot)
    // J 0xC782C64 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC542C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC542C40u, 0x25A208u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A210u;
label_25a210:
    // 0x25a210: 0xb270b22  j           func_C9C2C88
label_25a214:
    if (ctx->pc == 0x25A214u) {
        ctx->pc = 0x25A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A210u;
        // 0x25a214: 0xb300b2b  j           func_CC02CAC (Delay Slot)
        // J 0xCC02CAC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A218u;
        goto label_25a218;
    }
    ctx->pc = 0x25A210u;
    ctx->pc = 0x25A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A210u;
    // 0x25a214: 0xb300b2b  j           func_CC02CAC (Delay Slot)
    // J 0xCC02CAC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC9C2C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC9C2C88u, 0x25A210u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A218u;
label_25a218:
    // 0x25a218: 0xb390b35  j           func_CE42CD4
label_25a21c:
    if (ctx->pc == 0x25A21Cu) {
        ctx->pc = 0x25A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A218u;
        // 0x25a21c: 0xb420b3e  j           func_D082CF8 (Delay Slot)
        // J 0xD082CF8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A220u;
        goto label_25a220;
    }
    ctx->pc = 0x25A218u;
    ctx->pc = 0x25A21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A218u;
    // 0x25a21c: 0xb420b3e  j           func_D082CF8 (Delay Slot)
    // J 0xD082CF8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xCE42CD4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCE42CD4u, 0x25A218u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A220u;
label_25a220:
    // 0x25a220: 0xb4b0b47  j           func_D2C2D1C
label_25a224:
    if (ctx->pc == 0x25A224u) {
        ctx->pc = 0x25A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A220u;
        // 0x25a224: 0xb540b50  j           func_D502D40 (Delay Slot)
        // J 0xD502D40 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A228u;
        goto label_25a228;
    }
    ctx->pc = 0x25A220u;
    ctx->pc = 0x25A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A220u;
    // 0x25a224: 0xb540b50  j           func_D502D40 (Delay Slot)
    // J 0xD502D40 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD2C2D1Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD2C2D1Cu, 0x25A220u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A228u;
label_25a228:
    // 0x25a228: 0xb5d0b59  j           func_D742D64
label_25a22c:
    if (ctx->pc == 0x25A22Cu) {
        ctx->pc = 0x25A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A228u;
        // 0x25a22c: 0xb660b62  j           func_D982D88 (Delay Slot)
        // J 0xD982D88 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A230u;
        goto label_25a230;
    }
    ctx->pc = 0x25A228u;
    ctx->pc = 0x25A22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A228u;
    // 0x25a22c: 0xb660b62  j           func_D982D88 (Delay Slot)
    // J 0xD982D88 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD742D64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD742D64u, 0x25A228u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A230u;
label_25a230:
    // 0x25a230: 0xb6f0b6b  j           func_DBC2DAC
label_25a234:
    if (ctx->pc == 0x25A234u) {
        ctx->pc = 0x25A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A230u;
        // 0x25a234: 0xb780b74  j           func_DE02DD0 (Delay Slot)
        // J 0xDE02DD0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A238u;
        goto label_25a238;
    }
    ctx->pc = 0x25A230u;
    ctx->pc = 0x25A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A230u;
    // 0x25a234: 0xb780b74  j           func_DE02DD0 (Delay Slot)
    // J 0xDE02DD0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xDBC2DACu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xDBC2DACu, 0x25A230u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A238u;
label_25a238:
    // 0x25a238: 0xb810b7d  j           func_E042DF4
label_25a23c:
    if (ctx->pc == 0x25A23Cu) {
        ctx->pc = 0x25A23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A238u;
        // 0x25a23c: 0xb8a0b86  j           func_E282E18 (Delay Slot)
        // J 0xE282E18 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A240u;
        goto label_25a240;
    }
    ctx->pc = 0x25A238u;
    ctx->pc = 0x25A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A238u;
    // 0x25a23c: 0xb8a0b86  j           func_E282E18 (Delay Slot)
    // J 0xE282E18 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE042DF4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE042DF4u, 0x25A238u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A240u;
label_25a240:
    // 0x25a240: 0xb930b8f  j           func_E4C2E3C
label_25a244:
    if (ctx->pc == 0x25A244u) {
        ctx->pc = 0x25A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A240u;
        // 0x25a244: 0xb9c0b98  j           func_E702E60 (Delay Slot)
        // J 0xE702E60 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A248u;
        goto label_25a248;
    }
    ctx->pc = 0x25A240u;
    ctx->pc = 0x25A244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A240u;
    // 0x25a244: 0xb9c0b98  j           func_E702E60 (Delay Slot)
    // J 0xE702E60 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE4C2E3Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE4C2E3Cu, 0x25A240u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A248u;
label_25a248:
    // 0x25a248: 0xba50ba1  j           func_E942E84
label_25a24c:
    if (ctx->pc == 0x25A24Cu) {
        ctx->pc = 0x25A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A248u;
        // 0x25a24c: 0xbae0baa  j           func_EB82EA8 (Delay Slot)
        // J 0xEB82EA8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A250u;
        goto label_25a250;
    }
    ctx->pc = 0x25A248u;
    ctx->pc = 0x25A24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A248u;
    // 0x25a24c: 0xbae0baa  j           func_EB82EA8 (Delay Slot)
    // J 0xEB82EA8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE942E84u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE942E84u, 0x25A248u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A250u;
label_25a250:
    // 0x25a250: 0xbb70bb2  j           func_EDC2EC8
label_25a254:
    if (ctx->pc == 0x25A254u) {
        ctx->pc = 0x25A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A250u;
        // 0x25a254: 0xbc00bbb  j           func_F002EEC (Delay Slot)
        // J 0xF002EEC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A258u;
        goto label_25a258;
    }
    ctx->pc = 0x25A250u;
    ctx->pc = 0x25A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A250u;
    // 0x25a254: 0xbc00bbb  j           func_F002EEC (Delay Slot)
    // J 0xF002EEC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xEDC2EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xEDC2EC8u, 0x25A250u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A258u;
label_25a258:
    // 0x25a258: 0xbc90bc4  j           func_F242F10
label_25a25c:
    if (ctx->pc == 0x25A25Cu) {
        ctx->pc = 0x25A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A258u;
        // 0x25a25c: 0xbd10bcd  j           func_F442F34 (Delay Slot)
        // J 0xF442F34 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A260u;
        goto label_25a260;
    }
    ctx->pc = 0x25A258u;
    ctx->pc = 0x25A25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A258u;
    // 0x25a25c: 0xbd10bcd  j           func_F442F34 (Delay Slot)
    // J 0xF442F34 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF242F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF242F10u, 0x25A258u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A260u;
label_25a260:
    // 0x25a260: 0xbda0bd6  j           func_F682F58
label_25a264:
    if (ctx->pc == 0x25A264u) {
        ctx->pc = 0x25A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A260u;
        // 0x25a264: 0xbe30bdf  j           func_F8C2F7C (Delay Slot)
        // J 0xF8C2F7C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A268u;
        goto label_25a268;
    }
    ctx->pc = 0x25A260u;
    ctx->pc = 0x25A264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A260u;
    // 0x25a264: 0xbe30bdf  j           func_F8C2F7C (Delay Slot)
    // J 0xF8C2F7C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF682F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF682F58u, 0x25A260u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A268u;
label_25a268:
    // 0x25a268: 0xbec0be8  j           func_FB02FA0
label_25a26c:
    if (ctx->pc == 0x25A26Cu) {
        ctx->pc = 0x25A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A268u;
        // 0x25a26c: 0xbf50bf0  j           func_FD42FC0 (Delay Slot)
        // J 0xFD42FC0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A270u;
        goto label_25a270;
    }
    ctx->pc = 0x25A268u;
    ctx->pc = 0x25A26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A268u;
    // 0x25a26c: 0xbf50bf0  j           func_FD42FC0 (Delay Slot)
    // J 0xFD42FC0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFB02FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFB02FA0u, 0x25A268u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A270u;
label_25a270:
    // 0x25a270: 0xbfe0bf9  j           func_FF82FE4
label_25a274:
    if (ctx->pc == 0x25A274u) {
        ctx->pc = 0x25A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A270u;
        // 0x25a274: 0xc060c02  jal         func_183008 (Delay Slot)
        // JAL 0x183008 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A278u;
        goto label_25a278;
    }
    ctx->pc = 0x25A270u;
    ctx->pc = 0x25A274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A270u;
    // 0x25a274: 0xc060c02  jal         func_183008 (Delay Slot)
    // JAL 0x183008 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFF82FE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFF82FE4u, 0x25A270u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25A278u;
label_25a278:
    // 0x25a278: 0xc0f0c0b  jal         func_3C302C
label_25a27c:
    if (ctx->pc == 0x25A27Cu) {
        ctx->pc = 0x25A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A278u;
        // 0x25a27c: 0xc180c14  jal         func_603050 (Delay Slot)
        // JAL 0x603050 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A280u;
        goto label_25a280;
    }
    ctx->pc = 0x25A278u;
    SET_GPR_U32(ctx, 31, 0x25A280u);
    ctx->pc = 0x25A27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A278u;
    // 0x25a27c: 0xc180c14  jal         func_603050 (Delay Slot)
    // JAL 0x603050 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C302Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C302Cu, 0x25A278u, 0x25A280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A280u;
label_25a280:
    // 0x25a280: 0xc210c1c  jal         func_843070
label_25a284:
    if (ctx->pc == 0x25A284u) {
        ctx->pc = 0x25A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A280u;
        // 0x25a284: 0xc290c25  jal         func_A43094 (Delay Slot)
        // JAL 0xA43094 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A288u;
        goto label_25a288;
    }
    ctx->pc = 0x25A280u;
    SET_GPR_U32(ctx, 31, 0x25A288u);
    ctx->pc = 0x25A284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A280u;
    // 0x25a284: 0xc290c25  jal         func_A43094 (Delay Slot)
    // JAL 0xA43094 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x843070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x843070u, 0x25A280u, 0x25A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A288u;
label_25a288:
    // 0x25a288: 0xc320c2e  jal         func_C830B8
label_25a28c:
    if (ctx->pc == 0x25A28Cu) {
        ctx->pc = 0x25A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A288u;
        // 0x25a28c: 0xc3b0c36  jal         func_EC30D8 (Delay Slot)
        // JAL 0xEC30D8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A290u;
        goto label_25a290;
    }
    ctx->pc = 0x25A288u;
    SET_GPR_U32(ctx, 31, 0x25A290u);
    ctx->pc = 0x25A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A288u;
    // 0x25a28c: 0xc3b0c36  jal         func_EC30D8 (Delay Slot)
    // JAL 0xEC30D8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC830B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC830B8u, 0x25A288u, 0x25A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A290u;
label_25a290:
    // 0x25a290: 0xc430c3f  jal         func_10C30FC
label_25a294:
    if (ctx->pc == 0x25A294u) {
        ctx->pc = 0x25A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A290u;
        // 0x25a294: 0xc4c0c48  jal         func_1303120 (Delay Slot)
        // JAL 0x1303120 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A298u;
        goto label_25a298;
    }
    ctx->pc = 0x25A290u;
    SET_GPR_U32(ctx, 31, 0x25A298u);
    ctx->pc = 0x25A294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A290u;
    // 0x25a294: 0xc4c0c48  jal         func_1303120 (Delay Slot)
    // JAL 0x1303120 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C30FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C30FCu, 0x25A290u, 0x25A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A298u;
label_25a298:
    // 0x25a298: 0xc550c50  jal         func_1543140
label_25a29c:
    if (ctx->pc == 0x25A29Cu) {
        ctx->pc = 0x25A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A298u;
        // 0x25a29c: 0xc5d0c59  jal         func_1743164 (Delay Slot)
        // JAL 0x1743164 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2A0u;
        goto label_25a2a0;
    }
    ctx->pc = 0x25A298u;
    SET_GPR_U32(ctx, 31, 0x25A2A0u);
    ctx->pc = 0x25A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A298u;
    // 0x25a29c: 0xc5d0c59  jal         func_1743164 (Delay Slot)
    // JAL 0x1743164 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1543140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1543140u, 0x25A298u, 0x25A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2A0u;
label_25a2a0:
    // 0x25a2a0: 0xc660c62  jal         func_1983188
label_25a2a4:
    if (ctx->pc == 0x25A2A4u) {
        ctx->pc = 0x25A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2A0u;
        // 0x25a2a4: 0xc6f0c6a  jal         func_1BC31A8 (Delay Slot)
        // JAL 0x1BC31A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2A8u;
        goto label_25a2a8;
    }
    ctx->pc = 0x25A2A0u;
    SET_GPR_U32(ctx, 31, 0x25A2A8u);
    ctx->pc = 0x25A2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2A0u;
    // 0x25a2a4: 0xc6f0c6a  jal         func_1BC31A8 (Delay Slot)
    // JAL 0x1BC31A8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983188u, 0x25A2A0u, 0x25A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2A8u;
label_25a2a8:
    // 0x25a2a8: 0xc770c73  jal         func_1DC31CC
label_25a2ac:
    if (ctx->pc == 0x25A2ACu) {
        ctx->pc = 0x25A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2A8u;
        // 0x25a2ac: 0xc800c7c  jal         func_20031F0 (Delay Slot)
        // JAL 0x20031F0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2B0u;
        goto label_25a2b0;
    }
    ctx->pc = 0x25A2A8u;
    SET_GPR_U32(ctx, 31, 0x25A2B0u);
    ctx->pc = 0x25A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2A8u;
    // 0x25a2ac: 0xc800c7c  jal         func_20031F0 (Delay Slot)
    // JAL 0x20031F0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC31CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC31CCu, 0x25A2A8u, 0x25A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2B0u;
label_25a2b0:
    // 0x25a2b0: 0xc890c84  jal         func_2243210
label_25a2b4:
    if (ctx->pc == 0x25A2B4u) {
        ctx->pc = 0x25A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2B0u;
        // 0x25a2b4: 0xc910c8d  jal         func_2443234 (Delay Slot)
        // JAL 0x2443234 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2B8u;
        goto label_25a2b8;
    }
    ctx->pc = 0x25A2B0u;
    SET_GPR_U32(ctx, 31, 0x25A2B8u);
    ctx->pc = 0x25A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2B0u;
    // 0x25a2b4: 0xc910c8d  jal         func_2443234 (Delay Slot)
    // JAL 0x2443234 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x2243210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2243210u, 0x25A2B0u, 0x25A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2B8u;
label_25a2b8:
    // 0x25a2b8: 0xc9a0c95  jal         func_2683254
label_25a2bc:
    if (ctx->pc == 0x25A2BCu) {
        ctx->pc = 0x25A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2B8u;
        // 0x25a2bc: 0xca20c9e  jal         func_2883278 (Delay Slot)
        // JAL 0x2883278 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2C0u;
        goto label_25a2c0;
    }
    ctx->pc = 0x25A2B8u;
    SET_GPR_U32(ctx, 31, 0x25A2C0u);
    ctx->pc = 0x25A2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2B8u;
    // 0x25a2bc: 0xca20c9e  jal         func_2883278 (Delay Slot)
    // JAL 0x2883278 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x2683254u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2683254u, 0x25A2B8u, 0x25A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2C0u;
label_25a2c0:
    // 0x25a2c0: 0xcab0ca7  jal         func_2AC329C
label_25a2c4:
    if (ctx->pc == 0x25A2C4u) {
        ctx->pc = 0x25A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2C0u;
        // 0x25a2c4: 0xcb30caf  jal         func_2CC32BC (Delay Slot)
        // JAL 0x2CC32BC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2C8u;
        goto label_25a2c8;
    }
    ctx->pc = 0x25A2C0u;
    SET_GPR_U32(ctx, 31, 0x25A2C8u);
    ctx->pc = 0x25A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2C0u;
    // 0x25a2c4: 0xcb30caf  jal         func_2CC32BC (Delay Slot)
    // JAL 0x2CC32BC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC329Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC329Cu, 0x25A2C0u, 0x25A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2C8u;
label_25a2c8:
    // 0x25a2c8: 0xcbc0cb8  jal         func_2F032E0
label_25a2cc:
    if (ctx->pc == 0x25A2CCu) {
        ctx->pc = 0x25A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2C8u;
        // 0x25a2cc: 0xcc40cc0  jal         func_3103300 (Delay Slot)
        // JAL 0x3103300 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2D0u;
        goto label_25a2d0;
    }
    ctx->pc = 0x25A2C8u;
    SET_GPR_U32(ctx, 31, 0x25A2D0u);
    ctx->pc = 0x25A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2C8u;
    // 0x25a2cc: 0xcc40cc0  jal         func_3103300 (Delay Slot)
    // JAL 0x3103300 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F032E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F032E0u, 0x25A2C8u, 0x25A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2D0u;
label_25a2d0:
    // 0x25a2d0: 0xccd0cc9  jal         func_3343324
label_25a2d4:
    if (ctx->pc == 0x25A2D4u) {
        ctx->pc = 0x25A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2D0u;
        // 0x25a2d4: 0xcd50cd1  jal         func_3543344 (Delay Slot)
        // JAL 0x3543344 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2D8u;
        goto label_25a2d8;
    }
    ctx->pc = 0x25A2D0u;
    SET_GPR_U32(ctx, 31, 0x25A2D8u);
    ctx->pc = 0x25A2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2D0u;
    // 0x25a2d4: 0xcd50cd1  jal         func_3543344 (Delay Slot)
    // JAL 0x3543344 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3343324u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3343324u, 0x25A2D0u, 0x25A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2D8u;
label_25a2d8:
    // 0x25a2d8: 0xcde0cda  jal         func_3783368
label_25a2dc:
    if (ctx->pc == 0x25A2DCu) {
        ctx->pc = 0x25A2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2D8u;
        // 0x25a2dc: 0xce60ce2  jal         func_3983388 (Delay Slot)
        // JAL 0x3983388 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2E0u;
        goto label_25a2e0;
    }
    ctx->pc = 0x25A2D8u;
    SET_GPR_U32(ctx, 31, 0x25A2E0u);
    ctx->pc = 0x25A2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2D8u;
    // 0x25a2dc: 0xce60ce2  jal         func_3983388 (Delay Slot)
    // JAL 0x3983388 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3783368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3783368u, 0x25A2D8u, 0x25A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2E0u;
label_25a2e0:
    // 0x25a2e0: 0xcef0cea  jal         func_3BC33A8
label_25a2e4:
    if (ctx->pc == 0x25A2E4u) {
        ctx->pc = 0x25A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2E0u;
        // 0x25a2e4: 0xcf70cf3  jal         func_3DC33CC (Delay Slot)
        // JAL 0x3DC33CC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2E8u;
        goto label_25a2e8;
    }
    ctx->pc = 0x25A2E0u;
    SET_GPR_U32(ctx, 31, 0x25A2E8u);
    ctx->pc = 0x25A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2E0u;
    // 0x25a2e4: 0xcf70cf3  jal         func_3DC33CC (Delay Slot)
    // JAL 0x3DC33CC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC33A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC33A8u, 0x25A2E0u, 0x25A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2E8u;
label_25a2e8:
    // 0x25a2e8: 0xcff0cfb  jal         func_3FC33EC
label_25a2ec:
    if (ctx->pc == 0x25A2ECu) {
        ctx->pc = 0x25A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2E8u;
        // 0x25a2ec: 0xd080d04  jal         func_4203410 (Delay Slot)
        // JAL 0x4203410 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2F0u;
        goto label_25a2f0;
    }
    ctx->pc = 0x25A2E8u;
    SET_GPR_U32(ctx, 31, 0x25A2F0u);
    ctx->pc = 0x25A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2E8u;
    // 0x25a2ec: 0xd080d04  jal         func_4203410 (Delay Slot)
    // JAL 0x4203410 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC33ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC33ECu, 0x25A2E8u, 0x25A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2F0u;
label_25a2f0:
    // 0x25a2f0: 0xd100d0c  jal         func_4403430
label_25a2f4:
    if (ctx->pc == 0x25A2F4u) {
        ctx->pc = 0x25A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2F0u;
        // 0x25a2f4: 0xd190d14  jal         func_4643450 (Delay Slot)
        // JAL 0x4643450 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2F8u;
        goto label_25a2f8;
    }
    ctx->pc = 0x25A2F0u;
    SET_GPR_U32(ctx, 31, 0x25A2F8u);
    ctx->pc = 0x25A2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2F0u;
    // 0x25a2f4: 0xd190d14  jal         func_4643450 (Delay Slot)
    // JAL 0x4643450 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4403430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4403430u, 0x25A2F0u, 0x25A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2F8u;
label_25a2f8:
    // 0x25a2f8: 0xd210d1d  jal         func_4843474
label_25a2fc:
    if (ctx->pc == 0x25A2FCu) {
        ctx->pc = 0x25A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2F8u;
        // 0x25a2fc: 0xd290d25  jal         func_4A43494 (Delay Slot)
        // JAL 0x4A43494 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A300u;
        goto label_25a300;
    }
    ctx->pc = 0x25A2F8u;
    SET_GPR_U32(ctx, 31, 0x25A300u);
    ctx->pc = 0x25A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2F8u;
    // 0x25a2fc: 0xd290d25  jal         func_4A43494 (Delay Slot)
    // JAL 0x4A43494 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4843474u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4843474u, 0x25A2F8u, 0x25A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A300u;
label_25a300:
    // 0x25a300: 0xd320d2e  jal         func_4C834B8
label_25a304:
    if (ctx->pc == 0x25A304u) {
        ctx->pc = 0x25A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A300u;
        // 0x25a304: 0xd3a0d36  jal         func_4E834D8 (Delay Slot)
        // JAL 0x4E834D8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A308u;
        goto label_25a308;
    }
    ctx->pc = 0x25A300u;
    SET_GPR_U32(ctx, 31, 0x25A308u);
    ctx->pc = 0x25A304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A300u;
    // 0x25a304: 0xd3a0d36  jal         func_4E834D8 (Delay Slot)
    // JAL 0x4E834D8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C834B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C834B8u, 0x25A300u, 0x25A308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A308u;
label_25a308:
    // 0x25a308: 0xd420d3e  jal         func_50834F8
label_25a30c:
    if (ctx->pc == 0x25A30Cu) {
        ctx->pc = 0x25A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A308u;
        // 0x25a30c: 0xd4b0d47  jal         func_52C351C (Delay Slot)
        // JAL 0x52C351C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A310u;
        goto label_25a310;
    }
    ctx->pc = 0x25A308u;
    SET_GPR_U32(ctx, 31, 0x25A310u);
    ctx->pc = 0x25A30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A308u;
    // 0x25a30c: 0xd4b0d47  jal         func_52C351C (Delay Slot)
    // JAL 0x52C351C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x50834F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50834F8u, 0x25A308u, 0x25A310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A310u;
label_25a310:
    // 0x25a310: 0xd530d4f  jal         func_54C353C
label_25a314:
    if (ctx->pc == 0x25A314u) {
        ctx->pc = 0x25A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A310u;
        // 0x25a314: 0xd5b0d57  jal         func_56C355C (Delay Slot)
        // JAL 0x56C355C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A318u;
        goto label_25a318;
    }
    ctx->pc = 0x25A310u;
    SET_GPR_U32(ctx, 31, 0x25A318u);
    ctx->pc = 0x25A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A310u;
    // 0x25a314: 0xd5b0d57  jal         func_56C355C (Delay Slot)
    // JAL 0x56C355C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C353Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C353Cu, 0x25A310u, 0x25A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A318u;
label_25a318:
    // 0x25a318: 0xd640d5f  jal         func_590357C
label_25a31c:
    if (ctx->pc == 0x25A31Cu) {
        ctx->pc = 0x25A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A318u;
        // 0x25a31c: 0xd6c0d68  jal         func_5B035A0 (Delay Slot)
        // JAL 0x5B035A0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A320u;
        goto label_25a320;
    }
    ctx->pc = 0x25A318u;
    SET_GPR_U32(ctx, 31, 0x25A320u);
    ctx->pc = 0x25A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A318u;
    // 0x25a31c: 0xd6c0d68  jal         func_5B035A0 (Delay Slot)
    // JAL 0x5B035A0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x590357Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590357Cu, 0x25A318u, 0x25A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A320u;
label_25a320:
    // 0x25a320: 0xd740d70  jal         func_5D035C0
label_25a324:
    if (ctx->pc == 0x25A324u) {
        ctx->pc = 0x25A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A320u;
        // 0x25a324: 0xd7c0d78  jal         func_5F035E0 (Delay Slot)
        // JAL 0x5F035E0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A328u;
        goto label_25a328;
    }
    ctx->pc = 0x25A320u;
    SET_GPR_U32(ctx, 31, 0x25A328u);
    ctx->pc = 0x25A324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A320u;
    // 0x25a324: 0xd7c0d78  jal         func_5F035E0 (Delay Slot)
    // JAL 0x5F035E0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D035C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D035C0u, 0x25A320u, 0x25A328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A328u;
label_25a328:
    // 0x25a328: 0xd850d80  jal         func_6143600
label_25a32c:
    if (ctx->pc == 0x25A32Cu) {
        ctx->pc = 0x25A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A328u;
        // 0x25a32c: 0xd8d0d89  jal         func_6343624 (Delay Slot)
        // JAL 0x6343624 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A330u;
        goto label_25a330;
    }
    ctx->pc = 0x25A328u;
    SET_GPR_U32(ctx, 31, 0x25A330u);
    ctx->pc = 0x25A32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A328u;
    // 0x25a32c: 0xd8d0d89  jal         func_6343624 (Delay Slot)
    // JAL 0x6343624 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x6143600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6143600u, 0x25A328u, 0x25A330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A330u;
label_25a330:
    // 0x25a330: 0xd950d91  jal         func_6543644
label_25a334:
    if (ctx->pc == 0x25A334u) {
        ctx->pc = 0x25A334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A330u;
        // 0x25a334: 0xd9d0d99  jal         func_6743664 (Delay Slot)
        // JAL 0x6743664 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A338u;
        goto label_25a338;
    }
    ctx->pc = 0x25A330u;
    SET_GPR_U32(ctx, 31, 0x25A338u);
    ctx->pc = 0x25A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A330u;
    // 0x25a334: 0xd9d0d99  jal         func_6743664 (Delay Slot)
    // JAL 0x6743664 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x6543644u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6543644u, 0x25A330u, 0x25A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A338u;
label_25a338:
    // 0x25a338: 0xda50da1  jal         func_6943684
label_25a33c:
    if (ctx->pc == 0x25A33Cu) {
        ctx->pc = 0x25A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A338u;
        // 0x25a33c: 0xdae0da9  jal         func_6B836A4 (Delay Slot)
        // JAL 0x6B836A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A340u;
        goto label_25a340;
    }
    ctx->pc = 0x25A338u;
    SET_GPR_U32(ctx, 31, 0x25A340u);
    ctx->pc = 0x25A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A338u;
    // 0x25a33c: 0xdae0da9  jal         func_6B836A4 (Delay Slot)
    // JAL 0x6B836A4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x6943684u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6943684u, 0x25A338u, 0x25A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A340u;
label_25a340:
    // 0x25a340: 0xdb60db2  jal         func_6D836C8
label_25a344:
    if (ctx->pc == 0x25A344u) {
        ctx->pc = 0x25A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A340u;
        // 0x25a344: 0xdbe0dba  jal         func_6F836E8 (Delay Slot)
        // JAL 0x6F836E8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A348u;
        goto label_25a348;
    }
    ctx->pc = 0x25A340u;
    SET_GPR_U32(ctx, 31, 0x25A348u);
    ctx->pc = 0x25A344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A340u;
    // 0x25a344: 0xdbe0dba  jal         func_6F836E8 (Delay Slot)
    // JAL 0x6F836E8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D836C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D836C8u, 0x25A340u, 0x25A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A348u;
label_25a348:
    // 0x25a348: 0xdc60dc2  jal         func_7183708
label_25a34c:
    if (ctx->pc == 0x25A34Cu) {
        ctx->pc = 0x25A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A348u;
        // 0x25a34c: 0xdce0dca  jal         func_7383728 (Delay Slot)
        // JAL 0x7383728 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A350u;
        goto label_25a350;
    }
    ctx->pc = 0x25A348u;
    SET_GPR_U32(ctx, 31, 0x25A350u);
    ctx->pc = 0x25A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A348u;
    // 0x25a34c: 0xdce0dca  jal         func_7383728 (Delay Slot)
    // JAL 0x7383728 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7183708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7183708u, 0x25A348u, 0x25A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A350u;
label_25a350:
    // 0x25a350: 0xdd60dd2  jal         func_7583748
label_25a354:
    if (ctx->pc == 0x25A354u) {
        ctx->pc = 0x25A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A350u;
        // 0x25a354: 0xdde0dda  jal         func_7783768 (Delay Slot)
        // JAL 0x7783768 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A358u;
        goto label_25a358;
    }
    ctx->pc = 0x25A350u;
    SET_GPR_U32(ctx, 31, 0x25A358u);
    ctx->pc = 0x25A354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A350u;
    // 0x25a354: 0xdde0dda  jal         func_7783768 (Delay Slot)
    // JAL 0x7783768 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7583748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7583748u, 0x25A350u, 0x25A358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A358u;
label_25a358:
    // 0x25a358: 0xde60de2  jal         func_7983788
label_25a35c:
    if (ctx->pc == 0x25A35Cu) {
        ctx->pc = 0x25A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A358u;
        // 0x25a35c: 0xdef0dea  jal         func_7BC37A8 (Delay Slot)
        // JAL 0x7BC37A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A360u;
        goto label_25a360;
    }
    ctx->pc = 0x25A358u;
    SET_GPR_U32(ctx, 31, 0x25A360u);
    ctx->pc = 0x25A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A358u;
    // 0x25a35c: 0xdef0dea  jal         func_7BC37A8 (Delay Slot)
    // JAL 0x7BC37A8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7983788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7983788u, 0x25A358u, 0x25A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A360u;
label_25a360:
    // 0x25a360: 0xdf70df3  jal         func_7DC37CC
label_25a364:
    if (ctx->pc == 0x25A364u) {
        ctx->pc = 0x25A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A360u;
        // 0x25a364: 0xdff0dfb  jal         func_7FC37EC (Delay Slot)
        // JAL 0x7FC37EC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A368u;
        goto label_25a368;
    }
    ctx->pc = 0x25A360u;
    SET_GPR_U32(ctx, 31, 0x25A368u);
    ctx->pc = 0x25A364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A360u;
    // 0x25a364: 0xdff0dfb  jal         func_7FC37EC (Delay Slot)
    // JAL 0x7FC37EC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC37CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC37CCu, 0x25A360u, 0x25A368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A368u;
label_25a368:
    // 0x25a368: 0xe070e03  jal         func_81C380C
label_25a36c:
    if (ctx->pc == 0x25A36Cu) {
        ctx->pc = 0x25A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A368u;
        // 0x25a36c: 0xe0f0e0b  jal         func_83C382C (Delay Slot)
        // JAL 0x83C382C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A370u;
        goto label_25a370;
    }
    ctx->pc = 0x25A368u;
    SET_GPR_U32(ctx, 31, 0x25A370u);
    ctx->pc = 0x25A36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A368u;
    // 0x25a36c: 0xe0f0e0b  jal         func_83C382C (Delay Slot)
    // JAL 0x83C382C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x81C380Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C380Cu, 0x25A368u, 0x25A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A370u;
label_25a370:
    // 0x25a370: 0xe170e13  jal         func_85C384C
label_25a374:
    if (ctx->pc == 0x25A374u) {
        ctx->pc = 0x25A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A370u;
        // 0x25a374: 0xe1f0e1b  jal         func_87C386C (Delay Slot)
        // JAL 0x87C386C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A378u;
        goto label_25a378;
    }
    ctx->pc = 0x25A370u;
    SET_GPR_U32(ctx, 31, 0x25A378u);
    ctx->pc = 0x25A374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A370u;
    // 0x25a374: 0xe1f0e1b  jal         func_87C386C (Delay Slot)
    // JAL 0x87C386C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x85C384Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x85C384Cu, 0x25A370u, 0x25A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A378u;
label_25a378:
    // 0x25a378: 0xe270e23  jal         func_89C388C
label_25a37c:
    if (ctx->pc == 0x25A37Cu) {
        ctx->pc = 0x25A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A378u;
        // 0x25a37c: 0xe2f0e2b  jal         func_8BC38AC (Delay Slot)
        // JAL 0x8BC38AC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A380u;
        goto label_25a380;
    }
    ctx->pc = 0x25A378u;
    SET_GPR_U32(ctx, 31, 0x25A380u);
    ctx->pc = 0x25A37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A378u;
    // 0x25a37c: 0xe2f0e2b  jal         func_8BC38AC (Delay Slot)
    // JAL 0x8BC38AC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x89C388Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89C388Cu, 0x25A378u, 0x25A380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A380u;
label_25a380:
    // 0x25a380: 0xe370e33  jal         func_8DC38CC
label_25a384:
    if (ctx->pc == 0x25A384u) {
        ctx->pc = 0x25A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A380u;
        // 0x25a384: 0xe3f0e3b  jal         func_8FC38EC (Delay Slot)
        // JAL 0x8FC38EC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A388u;
        goto label_25a388;
    }
    ctx->pc = 0x25A380u;
    SET_GPR_U32(ctx, 31, 0x25A388u);
    ctx->pc = 0x25A384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A380u;
    // 0x25a384: 0xe3f0e3b  jal         func_8FC38EC (Delay Slot)
    // JAL 0x8FC38EC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8DC38CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8DC38CCu, 0x25A380u, 0x25A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A388u;
label_25a388:
    // 0x25a388: 0xe470e43  jal         func_91C390C
label_25a38c:
    if (ctx->pc == 0x25A38Cu) {
        ctx->pc = 0x25A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A388u;
        // 0x25a38c: 0xe4f0e4b  jal         func_93C392C (Delay Slot)
        // JAL 0x93C392C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A390u;
        goto label_25a390;
    }
    ctx->pc = 0x25A388u;
    SET_GPR_U32(ctx, 31, 0x25A390u);
    ctx->pc = 0x25A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A388u;
    // 0x25a38c: 0xe4f0e4b  jal         func_93C392C (Delay Slot)
    // JAL 0x93C392C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x91C390Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x91C390Cu, 0x25A388u, 0x25A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A390u;
label_25a390:
    // 0x25a390: 0xe570e53  jal         func_95C394C
label_25a394:
    if (ctx->pc == 0x25A394u) {
        ctx->pc = 0x25A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A390u;
        // 0x25a394: 0xe5f0e5b  jal         func_97C396C (Delay Slot)
        // JAL 0x97C396C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A398u;
        goto label_25a398;
    }
    ctx->pc = 0x25A390u;
    SET_GPR_U32(ctx, 31, 0x25A398u);
    ctx->pc = 0x25A394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A390u;
    // 0x25a394: 0xe5f0e5b  jal         func_97C396C (Delay Slot)
    // JAL 0x97C396C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x95C394Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x95C394Cu, 0x25A390u, 0x25A398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A398u;
label_25a398:
    // 0x25a398: 0xe660e63  jal         func_998398C
label_25a39c:
    if (ctx->pc == 0x25A39Cu) {
        ctx->pc = 0x25A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A398u;
        // 0x25a39c: 0xe6e0e6a  jal         func_9B839A8 (Delay Slot)
        // JAL 0x9B839A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3A0u;
        goto label_25a3a0;
    }
    ctx->pc = 0x25A398u;
    SET_GPR_U32(ctx, 31, 0x25A3A0u);
    ctx->pc = 0x25A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A398u;
    // 0x25a39c: 0xe6e0e6a  jal         func_9B839A8 (Delay Slot)
    // JAL 0x9B839A8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x998398Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x998398Cu, 0x25A398u, 0x25A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3A0u;
label_25a3a0:
    // 0x25a3a0: 0xe760e72  jal         func_9D839C8
label_25a3a4:
    if (ctx->pc == 0x25A3A4u) {
        ctx->pc = 0x25A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3A0u;
        // 0x25a3a4: 0xe7e0e7a  jal         func_9F839E8 (Delay Slot)
        // JAL 0x9F839E8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3A8u;
        goto label_25a3a8;
    }
    ctx->pc = 0x25A3A0u;
    SET_GPR_U32(ctx, 31, 0x25A3A8u);
    ctx->pc = 0x25A3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3A0u;
    // 0x25a3a4: 0xe7e0e7a  jal         func_9F839E8 (Delay Slot)
    // JAL 0x9F839E8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x9D839C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9D839C8u, 0x25A3A0u, 0x25A3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3A8u;
label_25a3a8:
    // 0x25a3a8: 0xe860e82  jal         func_A183A08
label_25a3ac:
    if (ctx->pc == 0x25A3ACu) {
        ctx->pc = 0x25A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3A8u;
        // 0x25a3ac: 0xe8e0e8a  jal         func_A383A28 (Delay Slot)
        // JAL 0xA383A28 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3B0u;
        goto label_25a3b0;
    }
    ctx->pc = 0x25A3A8u;
    SET_GPR_U32(ctx, 31, 0x25A3B0u);
    ctx->pc = 0x25A3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3A8u;
    // 0x25a3ac: 0xe8e0e8a  jal         func_A383A28 (Delay Slot)
    // JAL 0xA383A28 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA183A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA183A08u, 0x25A3A8u, 0x25A3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3B0u;
label_25a3b0:
    // 0x25a3b0: 0xe960e92  jal         func_A583A48
label_25a3b4:
    if (ctx->pc == 0x25A3B4u) {
        ctx->pc = 0x25A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3B0u;
        // 0x25a3b4: 0xe9e0e9a  jal         func_A783A68 (Delay Slot)
        // JAL 0xA783A68 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3B8u;
        goto label_25a3b8;
    }
    ctx->pc = 0x25A3B0u;
    SET_GPR_U32(ctx, 31, 0x25A3B8u);
    ctx->pc = 0x25A3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3B0u;
    // 0x25a3b4: 0xe9e0e9a  jal         func_A783A68 (Delay Slot)
    // JAL 0xA783A68 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA583A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA583A48u, 0x25A3B0u, 0x25A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3B8u;
label_25a3b8:
    // 0x25a3b8: 0xea50ea2  jal         func_A943A88
label_25a3bc:
    if (ctx->pc == 0x25A3BCu) {
        ctx->pc = 0x25A3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3B8u;
        // 0x25a3bc: 0xead0ea9  jal         func_AB43AA4 (Delay Slot)
        // JAL 0xAB43AA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3C0u;
        goto label_25a3c0;
    }
    ctx->pc = 0x25A3B8u;
    SET_GPR_U32(ctx, 31, 0x25A3C0u);
    ctx->pc = 0x25A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3B8u;
    // 0x25a3bc: 0xead0ea9  jal         func_AB43AA4 (Delay Slot)
    // JAL 0xAB43AA4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xA943A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA943A88u, 0x25A3B8u, 0x25A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3C0u;
label_25a3c0:
    // 0x25a3c0: 0xeb50eb1  jal         func_AD43AC4
label_25a3c4:
    if (ctx->pc == 0x25A3C4u) {
        ctx->pc = 0x25A3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3C0u;
        // 0x25a3c4: 0xebd0eb9  jal         func_AF43AE4 (Delay Slot)
        // JAL 0xAF43AE4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3C8u;
        goto label_25a3c8;
    }
    ctx->pc = 0x25A3C0u;
    SET_GPR_U32(ctx, 31, 0x25A3C8u);
    ctx->pc = 0x25A3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3C0u;
    // 0x25a3c4: 0xebd0eb9  jal         func_AF43AE4 (Delay Slot)
    // JAL 0xAF43AE4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xAD43AC4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAD43AC4u, 0x25A3C0u, 0x25A3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3C8u;
label_25a3c8:
    // 0x25a3c8: 0xec50ec1  jal         func_B143B04
label_25a3cc:
    if (ctx->pc == 0x25A3CCu) {
        ctx->pc = 0x25A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3C8u;
        // 0x25a3cc: 0xecd0ec9  jal         func_B343B24 (Delay Slot)
        // JAL 0xB343B24 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3D0u;
        goto label_25a3d0;
    }
    ctx->pc = 0x25A3C8u;
    SET_GPR_U32(ctx, 31, 0x25A3D0u);
    ctx->pc = 0x25A3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3C8u;
    // 0x25a3cc: 0xecd0ec9  jal         func_B343B24 (Delay Slot)
    // JAL 0xB343B24 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB143B04u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB143B04u, 0x25A3C8u, 0x25A3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3D0u;
label_25a3d0:
    // 0x25a3d0: 0xed40ed0  jal         func_B503B40
label_25a3d4:
    if (ctx->pc == 0x25A3D4u) {
        ctx->pc = 0x25A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3D0u;
        // 0x25a3d4: 0xedc0ed8  jal         func_B703B60 (Delay Slot)
        // JAL 0xB703B60 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3D8u;
        goto label_25a3d8;
    }
    ctx->pc = 0x25A3D0u;
    SET_GPR_U32(ctx, 31, 0x25A3D8u);
    ctx->pc = 0x25A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3D0u;
    // 0x25a3d4: 0xedc0ed8  jal         func_B703B60 (Delay Slot)
    // JAL 0xB703B60 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB503B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB503B40u, 0x25A3D0u, 0x25A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3D8u;
label_25a3d8:
    // 0x25a3d8: 0xee40ee0  jal         func_B903B80
label_25a3dc:
    if (ctx->pc == 0x25A3DCu) {
        ctx->pc = 0x25A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3D8u;
        // 0x25a3dc: 0xeec0ee8  jal         func_BB03BA0 (Delay Slot)
        // JAL 0xBB03BA0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3E0u;
        goto label_25a3e0;
    }
    ctx->pc = 0x25A3D8u;
    SET_GPR_U32(ctx, 31, 0x25A3E0u);
    ctx->pc = 0x25A3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3D8u;
    // 0x25a3dc: 0xeec0ee8  jal         func_BB03BA0 (Delay Slot)
    // JAL 0xBB03BA0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xB903B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB903B80u, 0x25A3D8u, 0x25A3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3E0u;
label_25a3e0:
    // 0x25a3e0: 0xef30eef  jal         func_BCC3BBC
label_25a3e4:
    if (ctx->pc == 0x25A3E4u) {
        ctx->pc = 0x25A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3E0u;
        // 0x25a3e4: 0xefb0ef7  jal         func_BEC3BDC (Delay Slot)
        // JAL 0xBEC3BDC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3E8u;
        goto label_25a3e8;
    }
    ctx->pc = 0x25A3E0u;
    SET_GPR_U32(ctx, 31, 0x25A3E8u);
    ctx->pc = 0x25A3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3E0u;
    // 0x25a3e4: 0xefb0ef7  jal         func_BEC3BDC (Delay Slot)
    // JAL 0xBEC3BDC - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCC3BBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCC3BBCu, 0x25A3E0u, 0x25A3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3E8u;
label_25a3e8:
    // 0x25a3e8: 0xf030eff  jal         func_C0C3BFC
label_25a3ec:
    if (ctx->pc == 0x25A3ECu) {
        ctx->pc = 0x25A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3E8u;
        // 0x25a3ec: 0xf0a0f07  jal         func_C283C1C (Delay Slot)
        // JAL 0xC283C1C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3F0u;
        goto label_25a3f0;
    }
    ctx->pc = 0x25A3E8u;
    SET_GPR_U32(ctx, 31, 0x25A3F0u);
    ctx->pc = 0x25A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3E8u;
    // 0x25a3ec: 0xf0a0f07  jal         func_C283C1C (Delay Slot)
    // JAL 0xC283C1C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC0C3BFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC0C3BFCu, 0x25A3E8u, 0x25A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3F0u;
label_25a3f0:
    // 0x25a3f0: 0xf120f0e  jal         func_C483C38
label_25a3f4:
    if (ctx->pc == 0x25A3F4u) {
        ctx->pc = 0x25A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3F0u;
        // 0x25a3f4: 0xf1a0f16  jal         func_C683C58 (Delay Slot)
        // JAL 0xC683C58 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A3F8u;
        goto label_25a3f8;
    }
    ctx->pc = 0x25A3F0u;
    SET_GPR_U32(ctx, 31, 0x25A3F8u);
    ctx->pc = 0x25A3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3F0u;
    // 0x25a3f4: 0xf1a0f16  jal         func_C683C58 (Delay Slot)
    // JAL 0xC683C58 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC483C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC483C38u, 0x25A3F0u, 0x25A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3F8u;
label_25a3f8:
    // 0x25a3f8: 0xf210f1e  jal         func_C843C78
label_25a3fc:
    if (ctx->pc == 0x25A3FCu) {
        ctx->pc = 0x25A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3F8u;
        // 0x25a3fc: 0xf290f25  jal         func_CA43C94 (Delay Slot)
        // JAL 0xCA43C94 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A400u;
        goto label_25a400;
    }
    ctx->pc = 0x25A3F8u;
    SET_GPR_U32(ctx, 31, 0x25A400u);
    ctx->pc = 0x25A3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3F8u;
    // 0x25a3fc: 0xf290f25  jal         func_CA43C94 (Delay Slot)
    // JAL 0xCA43C94 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC843C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC843C78u, 0x25A3F8u, 0x25A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A400u;
label_25a400:
    // 0x25a400: 0xf310f2d  jal         func_CC43CB4
label_25a404:
    if (ctx->pc == 0x25A404u) {
        ctx->pc = 0x25A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A400u;
        // 0x25a404: 0xf380f35  jal         func_CE03CD4 (Delay Slot)
        // JAL 0xCE03CD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A408u;
        goto label_25a408;
    }
    ctx->pc = 0x25A400u;
    SET_GPR_U32(ctx, 31, 0x25A408u);
    ctx->pc = 0x25A404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A400u;
    // 0x25a404: 0xf380f35  jal         func_CE03CD4 (Delay Slot)
    // JAL 0xCE03CD4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xCC43CB4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC43CB4u, 0x25A400u, 0x25A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A408u;
label_25a408:
    // 0x25a408: 0xf400f3c  jal         func_D003CF0
label_25a40c:
    if (ctx->pc == 0x25A40Cu) {
        ctx->pc = 0x25A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A408u;
        // 0x25a40c: 0xf480f44  jal         func_D203D10 (Delay Slot)
        // JAL 0xD203D10 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A410u;
        goto label_25a410;
    }
    ctx->pc = 0x25A408u;
    SET_GPR_U32(ctx, 31, 0x25A410u);
    ctx->pc = 0x25A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A408u;
    // 0x25a40c: 0xf480f44  jal         func_D203D10 (Delay Slot)
    // JAL 0xD203D10 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD003CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD003CF0u, 0x25A408u, 0x25A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A410u;
label_25a410:
    // 0x25a410: 0xf4f0f4c  jal         func_D3C3D30
label_25a414:
    if (ctx->pc == 0x25A414u) {
        ctx->pc = 0x25A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A410u;
        // 0x25a414: 0xf570f53  jal         func_D5C3D4C (Delay Slot)
        // JAL 0xD5C3D4C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A418u;
        goto label_25a418;
    }
    ctx->pc = 0x25A410u;
    SET_GPR_U32(ctx, 31, 0x25A418u);
    ctx->pc = 0x25A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A410u;
    // 0x25a414: 0xf570f53  jal         func_D5C3D4C (Delay Slot)
    // JAL 0xD5C3D4C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD3C3D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD3C3D30u, 0x25A410u, 0x25A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A418u;
label_25a418:
    // 0x25a418: 0xf5f0f5b  jal         func_D7C3D6C
label_25a41c:
    if (ctx->pc == 0x25A41Cu) {
        ctx->pc = 0x25A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A418u;
        // 0x25a41c: 0xf660f62  jal         func_D983D88 (Delay Slot)
        // JAL 0xD983D88 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A420u;
        goto label_25a420;
    }
    ctx->pc = 0x25A418u;
    SET_GPR_U32(ctx, 31, 0x25A420u);
    ctx->pc = 0x25A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A418u;
    // 0x25a41c: 0xf660f62  jal         func_D983D88 (Delay Slot)
    // JAL 0xD983D88 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xD7C3D6Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xD7C3D6Cu, 0x25A418u, 0x25A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A420u;
label_25a420:
    // 0x25a420: 0xf6e0f6a  jal         func_DB83DA8
label_25a424:
    if (ctx->pc == 0x25A424u) {
        ctx->pc = 0x25A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A420u;
        // 0x25a424: 0xf750f71  jal         func_DD43DC4 (Delay Slot)
        // JAL 0xDD43DC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A428u;
        goto label_25a428;
    }
    ctx->pc = 0x25A420u;
    SET_GPR_U32(ctx, 31, 0x25A428u);
    ctx->pc = 0x25A424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A420u;
    // 0x25a424: 0xf750f71  jal         func_DD43DC4 (Delay Slot)
    // JAL 0xDD43DC4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xDB83DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xDB83DA8u, 0x25A420u, 0x25A428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A428u;
label_25a428:
    // 0x25a428: 0xf7d0f79  jal         func_DF43DE4
label_25a42c:
    if (ctx->pc == 0x25A42Cu) {
        ctx->pc = 0x25A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A428u;
        // 0x25a42c: 0xf840f81  jal         func_E103E04 (Delay Slot)
        // JAL 0xE103E04 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A430u;
        goto label_25a430;
    }
    ctx->pc = 0x25A428u;
    SET_GPR_U32(ctx, 31, 0x25A430u);
    ctx->pc = 0x25A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A428u;
    // 0x25a42c: 0xf840f81  jal         func_E103E04 (Delay Slot)
    // JAL 0xE103E04 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xDF43DE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xDF43DE4u, 0x25A428u, 0x25A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A430u;
label_25a430:
    // 0x25a430: 0xf8c0f88  jal         func_E303E20
label_25a434:
    if (ctx->pc == 0x25A434u) {
        ctx->pc = 0x25A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A430u;
        // 0x25a434: 0xf930f90  jal         func_E4C3E40 (Delay Slot)
        // JAL 0xE4C3E40 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A438u;
        goto label_25a438;
    }
    ctx->pc = 0x25A430u;
    SET_GPR_U32(ctx, 31, 0x25A438u);
    ctx->pc = 0x25A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A430u;
    // 0x25a434: 0xf930f90  jal         func_E4C3E40 (Delay Slot)
    // JAL 0xE4C3E40 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE303E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE303E20u, 0x25A430u, 0x25A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A438u;
label_25a438:
    // 0x25a438: 0xf9b0f97  jal         func_E6C3E5C
label_25a43c:
    if (ctx->pc == 0x25A43Cu) {
        ctx->pc = 0x25A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A438u;
        // 0x25a43c: 0xfa20f9f  jal         func_E883E7C (Delay Slot)
        // JAL 0xE883E7C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A440u;
        goto label_25a440;
    }
    ctx->pc = 0x25A438u;
    SET_GPR_U32(ctx, 31, 0x25A440u);
    ctx->pc = 0x25A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A438u;
    // 0x25a43c: 0xfa20f9f  jal         func_E883E7C (Delay Slot)
    // JAL 0xE883E7C - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xE6C3E5Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xE6C3E5Cu, 0x25A438u, 0x25A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A440u;
label_25a440:
    // 0x25a440: 0xfaa0fa6  jal         func_EA83E98
label_25a444:
    if (ctx->pc == 0x25A444u) {
        ctx->pc = 0x25A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A440u;
        // 0x25a444: 0xfb10fae  jal         func_EC43EB8 (Delay Slot)
        // JAL 0xEC43EB8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A448u;
        goto label_25a448;
    }
    ctx->pc = 0x25A440u;
    SET_GPR_U32(ctx, 31, 0x25A448u);
    ctx->pc = 0x25A444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A440u;
    // 0x25a444: 0xfb10fae  jal         func_EC43EB8 (Delay Slot)
    // JAL 0xEC43EB8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xEA83E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xEA83E98u, 0x25A440u, 0x25A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A448u;
label_25a448:
    // 0x25a448: 0xfb90fb5  jal         func_EE43ED4
label_25a44c:
    if (ctx->pc == 0x25A44Cu) {
        ctx->pc = 0x25A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A448u;
        // 0x25a44c: 0xfc00fbd  jal         func_F003EF4 (Delay Slot)
        // JAL 0xF003EF4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A450u;
        goto label_25a450;
    }
    ctx->pc = 0x25A448u;
    SET_GPR_U32(ctx, 31, 0x25A450u);
    ctx->pc = 0x25A44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A448u;
    // 0x25a44c: 0xfc00fbd  jal         func_F003EF4 (Delay Slot)
    // JAL 0xF003EF4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xEE43ED4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xEE43ED4u, 0x25A448u, 0x25A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A450u;
label_25a450:
    // 0x25a450: 0xfc80fc4  jal         func_F203F10
label_25a454:
    if (ctx->pc == 0x25A454u) {
        ctx->pc = 0x25A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A450u;
        // 0x25a454: 0xfcf0fcc  jal         func_F3C3F30 (Delay Slot)
        // JAL 0xF3C3F30 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A458u;
        goto label_25a458;
    }
    ctx->pc = 0x25A450u;
    SET_GPR_U32(ctx, 31, 0x25A458u);
    ctx->pc = 0x25A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A450u;
    // 0x25a454: 0xfcf0fcc  jal         func_F3C3F30 (Delay Slot)
    // JAL 0xF3C3F30 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF203F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF203F10u, 0x25A450u, 0x25A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A458u;
label_25a458:
    // 0x25a458: 0xfd70fd3  jal         func_F5C3F4C
label_25a45c:
    if (ctx->pc == 0x25A45Cu) {
        ctx->pc = 0x25A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A458u;
        // 0x25a45c: 0xfde0fda  jal         func_F783F68 (Delay Slot)
        // JAL 0xF783F68 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A460u;
        goto label_25a460;
    }
    ctx->pc = 0x25A458u;
    SET_GPR_U32(ctx, 31, 0x25A460u);
    ctx->pc = 0x25A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A458u;
    // 0x25a45c: 0xfde0fda  jal         func_F783F68 (Delay Slot)
    // JAL 0xF783F68 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF5C3F4Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF5C3F4Cu, 0x25A458u, 0x25A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A460u;
label_25a460:
    // 0x25a460: 0xfe60fe2  jal         func_F983F88
label_25a464:
    if (ctx->pc == 0x25A464u) {
        ctx->pc = 0x25A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A460u;
        // 0x25a464: 0xfed0fe9  jal         func_FB43FA4 (Delay Slot)
        // JAL 0xFB43FA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A468u;
        goto label_25a468;
    }
    ctx->pc = 0x25A460u;
    SET_GPR_U32(ctx, 31, 0x25A468u);
    ctx->pc = 0x25A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A460u;
    // 0x25a464: 0xfed0fe9  jal         func_FB43FA4 (Delay Slot)
    // JAL 0xFB43FA4 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xF983F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF983F88u, 0x25A460u, 0x25A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A468u;
label_25a468:
    // 0x25a468: 0xff40ff1  jal         func_FD03FC4
label_25a46c:
    if (ctx->pc == 0x25A46Cu) {
        ctx->pc = 0x25A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A468u;
        // 0x25a46c: 0xffc0ff8  jal         func_FF03FE0 (Delay Slot)
        // JAL 0xFF03FE0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A470u;
        goto label_25a470;
    }
    ctx->pc = 0x25A468u;
    SET_GPR_U32(ctx, 31, 0x25A470u);
    ctx->pc = 0x25A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A468u;
    // 0x25a46c: 0xffc0ff8  jal         func_FF03FE0 (Delay Slot)
    // JAL 0xFF03FE0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xFD03FC4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xFD03FC4u, 0x25A468u, 0x25A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A470u;
label_25a470:
    // 0x25a470: 0x362e9c14  ori         $t6, $s1, 0x9C14
    ctx->pc = 0x25a470u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)39956);
label_25a474:
    // 0x25a474: 0xb94fb21f  swr         $t7, -0x4DE1($t2)
    ctx->pc = 0x25a474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 4294947359); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 15); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_25a478:
    // 0x25a478: 0x3c08873e  lui         $t0, 0x873E
    ctx->pc = 0x25a478u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)34622 << 16));
label_25a47c:
    // 0x25a47c: 0xbe2aaaa4  cache       0x0A, -0x555C($s1)
    ctx->pc = 0x25a47cu;
    // CACHE instruction (ignored)
label_25a480:
    // 0x25a480: 0x3e2aaaab  .word       0x3E2AAAAB                   # lui         $t2, 0xAAAB # 02200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a480u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)43691 << 16));
label_25a484:
    // 0x25a484: 0xbea6b090  cache       0x06, -0x4F70($s5)
    ctx->pc = 0x25a484u;
    // CACHE instruction (ignored)
label_25a488:
    // 0x25a488: 0x3e4e0aa8  .word       0x3E4E0AA8                   # lui         $t6, 0xAA8 # 02400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a488u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)2728 << 16));
label_25a48c:
    // 0x25a48c: 0xbd241146  cache       0x04, 0x1146($t1)
    ctx->pc = 0x25a48cu;
    // CACHE instruction (ignored)
label_25a490:
    // 0x25a490: 0xc019d139  ll          $t9, -0x2EC7($zero)
    ctx->pc = 0x25a490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294955321); SET_GPR_S32(ctx, 25, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25a494:
    // 0x25a494: 0x4001572d  .word       0x4001572D                   # mfc0        $at, EntryHi # 0000072D <InstrIdType: R5900_COP0>
    ctx->pc = 0x25a494u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_entryhi);
label_25a498:
    // 0x25a498: 0xbf303361  cache       0x10, 0x3361($t9)
    ctx->pc = 0x25a498u;
    // CACHE instruction (ignored)
label_25a49c:
    // 0x25a49c: 0x3d9dc62e  .word       0x3D9DC62E                   # lui         $sp, 0xC62E # 01800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a49cu;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)50734 << 16));
label_25a4a0:
    // 0x25a4a0: 0x3fc90fda  .word       0x3FC90FDA                   # lui         $t1, 0xFDA # 03C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a4a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4058 << 16));
label_25a4a4:
    // 0x25a4a4: 0x33a22168  andi        $v0, $sp, 0x2168
    ctx->pc = 0x25a4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 29) & (uint64_t)(uint16_t)8552);
label_25a4a8:
    // 0x25a4a8: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a4a8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25a4ac:
    // 0x25a4ac: 0x40490fda  .word       0x40490FDA                   # cfc0        $t1, Random # 000007DA <InstrIdType: R5900_COP0>
    ctx->pc = 0x25a4acu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x2 at 0x25A4AC raw=0x40490FDA");
label_25a4b0:
    // 0x25a4b0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a4b0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25a4b4:
    // 0x25a4b4: 0x0  nop
    ctx->pc = 0x25a4b4u;
    // NOP
label_25a4b8:
    // 0x25a4b8: 0x0  nop
    ctx->pc = 0x25a4b8u;
    // NOP
label_25a4bc:
    // 0x25a4bc: 0x0  nop
    ctx->pc = 0x25a4bcu;
    // NOP
    ctx->pc = 0x25a4c0u;
}
