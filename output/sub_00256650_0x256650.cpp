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

// Function: sub_00256650
// Address: 0x256650 - 0x256e10
void sub_00256650_0x256650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256650_0x256650");
#endif

    switch (ctx->pc) {
        case 0x256650u: goto label_256650;
        case 0x256654u: goto label_256654;
        case 0x256658u: goto label_256658;
        case 0x25665cu: goto label_25665c;
        case 0x256660u: goto label_256660;
        case 0x256664u: goto label_256664;
        case 0x256668u: goto label_256668;
        case 0x25666cu: goto label_25666c;
        case 0x256670u: goto label_256670;
        case 0x256674u: goto label_256674;
        case 0x256678u: goto label_256678;
        case 0x25667cu: goto label_25667c;
        case 0x256680u: goto label_256680;
        case 0x256684u: goto label_256684;
        case 0x256688u: goto label_256688;
        case 0x25668cu: goto label_25668c;
        case 0x256690u: goto label_256690;
        case 0x256694u: goto label_256694;
        case 0x256698u: goto label_256698;
        case 0x25669cu: goto label_25669c;
        case 0x2566a0u: goto label_2566a0;
        case 0x2566a4u: goto label_2566a4;
        case 0x2566a8u: goto label_2566a8;
        case 0x2566acu: goto label_2566ac;
        case 0x2566b0u: goto label_2566b0;
        case 0x2566b4u: goto label_2566b4;
        case 0x2566b8u: goto label_2566b8;
        case 0x2566bcu: goto label_2566bc;
        case 0x2566c0u: goto label_2566c0;
        case 0x2566c4u: goto label_2566c4;
        case 0x2566c8u: goto label_2566c8;
        case 0x2566ccu: goto label_2566cc;
        case 0x2566d0u: goto label_2566d0;
        case 0x2566d4u: goto label_2566d4;
        case 0x2566d8u: goto label_2566d8;
        case 0x2566dcu: goto label_2566dc;
        case 0x2566e0u: goto label_2566e0;
        case 0x2566e4u: goto label_2566e4;
        case 0x2566e8u: goto label_2566e8;
        case 0x2566ecu: goto label_2566ec;
        case 0x2566f0u: goto label_2566f0;
        case 0x2566f4u: goto label_2566f4;
        case 0x2566f8u: goto label_2566f8;
        case 0x2566fcu: goto label_2566fc;
        case 0x256700u: goto label_256700;
        case 0x256704u: goto label_256704;
        case 0x256708u: goto label_256708;
        case 0x25670cu: goto label_25670c;
        case 0x256710u: goto label_256710;
        case 0x256714u: goto label_256714;
        case 0x256718u: goto label_256718;
        case 0x25671cu: goto label_25671c;
        case 0x256720u: goto label_256720;
        case 0x256724u: goto label_256724;
        case 0x256728u: goto label_256728;
        case 0x25672cu: goto label_25672c;
        case 0x256730u: goto label_256730;
        case 0x256734u: goto label_256734;
        case 0x256738u: goto label_256738;
        case 0x25673cu: goto label_25673c;
        case 0x256740u: goto label_256740;
        case 0x256744u: goto label_256744;
        case 0x256748u: goto label_256748;
        case 0x25674cu: goto label_25674c;
        case 0x256750u: goto label_256750;
        case 0x256754u: goto label_256754;
        case 0x256758u: goto label_256758;
        case 0x25675cu: goto label_25675c;
        case 0x256760u: goto label_256760;
        case 0x256764u: goto label_256764;
        case 0x256768u: goto label_256768;
        case 0x25676cu: goto label_25676c;
        case 0x256770u: goto label_256770;
        case 0x256774u: goto label_256774;
        case 0x256778u: goto label_256778;
        case 0x25677cu: goto label_25677c;
        case 0x256780u: goto label_256780;
        case 0x256784u: goto label_256784;
        case 0x256788u: goto label_256788;
        case 0x25678cu: goto label_25678c;
        case 0x256790u: goto label_256790;
        case 0x256794u: goto label_256794;
        case 0x256798u: goto label_256798;
        case 0x25679cu: goto label_25679c;
        case 0x2567a0u: goto label_2567a0;
        case 0x2567a4u: goto label_2567a4;
        case 0x2567a8u: goto label_2567a8;
        case 0x2567acu: goto label_2567ac;
        case 0x2567b0u: goto label_2567b0;
        case 0x2567b4u: goto label_2567b4;
        case 0x2567b8u: goto label_2567b8;
        case 0x2567bcu: goto label_2567bc;
        case 0x2567c0u: goto label_2567c0;
        case 0x2567c4u: goto label_2567c4;
        case 0x2567c8u: goto label_2567c8;
        case 0x2567ccu: goto label_2567cc;
        case 0x2567d0u: goto label_2567d0;
        case 0x2567d4u: goto label_2567d4;
        case 0x2567d8u: goto label_2567d8;
        case 0x2567dcu: goto label_2567dc;
        case 0x2567e0u: goto label_2567e0;
        case 0x2567e4u: goto label_2567e4;
        case 0x2567e8u: goto label_2567e8;
        case 0x2567ecu: goto label_2567ec;
        case 0x2567f0u: goto label_2567f0;
        case 0x2567f4u: goto label_2567f4;
        case 0x2567f8u: goto label_2567f8;
        case 0x2567fcu: goto label_2567fc;
        case 0x256800u: goto label_256800;
        case 0x256804u: goto label_256804;
        case 0x256808u: goto label_256808;
        case 0x25680cu: goto label_25680c;
        case 0x256810u: goto label_256810;
        case 0x256814u: goto label_256814;
        case 0x256818u: goto label_256818;
        case 0x25681cu: goto label_25681c;
        case 0x256820u: goto label_256820;
        case 0x256824u: goto label_256824;
        case 0x256828u: goto label_256828;
        case 0x25682cu: goto label_25682c;
        case 0x256830u: goto label_256830;
        case 0x256834u: goto label_256834;
        case 0x256838u: goto label_256838;
        case 0x25683cu: goto label_25683c;
        case 0x256840u: goto label_256840;
        case 0x256844u: goto label_256844;
        case 0x256848u: goto label_256848;
        case 0x25684cu: goto label_25684c;
        case 0x256850u: goto label_256850;
        case 0x256854u: goto label_256854;
        case 0x256858u: goto label_256858;
        case 0x25685cu: goto label_25685c;
        case 0x256860u: goto label_256860;
        case 0x256864u: goto label_256864;
        case 0x256868u: goto label_256868;
        case 0x25686cu: goto label_25686c;
        case 0x256870u: goto label_256870;
        case 0x256874u: goto label_256874;
        case 0x256878u: goto label_256878;
        case 0x25687cu: goto label_25687c;
        case 0x256880u: goto label_256880;
        case 0x256884u: goto label_256884;
        case 0x256888u: goto label_256888;
        case 0x25688cu: goto label_25688c;
        case 0x256890u: goto label_256890;
        case 0x256894u: goto label_256894;
        case 0x256898u: goto label_256898;
        case 0x25689cu: goto label_25689c;
        case 0x2568a0u: goto label_2568a0;
        case 0x2568a4u: goto label_2568a4;
        case 0x2568a8u: goto label_2568a8;
        case 0x2568acu: goto label_2568ac;
        case 0x2568b0u: goto label_2568b0;
        case 0x2568b4u: goto label_2568b4;
        case 0x2568b8u: goto label_2568b8;
        case 0x2568bcu: goto label_2568bc;
        case 0x2568c0u: goto label_2568c0;
        case 0x2568c4u: goto label_2568c4;
        case 0x2568c8u: goto label_2568c8;
        case 0x2568ccu: goto label_2568cc;
        case 0x2568d0u: goto label_2568d0;
        case 0x2568d4u: goto label_2568d4;
        case 0x2568d8u: goto label_2568d8;
        case 0x2568dcu: goto label_2568dc;
        case 0x2568e0u: goto label_2568e0;
        case 0x2568e4u: goto label_2568e4;
        case 0x2568e8u: goto label_2568e8;
        case 0x2568ecu: goto label_2568ec;
        case 0x2568f0u: goto label_2568f0;
        case 0x2568f4u: goto label_2568f4;
        case 0x2568f8u: goto label_2568f8;
        case 0x2568fcu: goto label_2568fc;
        case 0x256900u: goto label_256900;
        case 0x256904u: goto label_256904;
        case 0x256908u: goto label_256908;
        case 0x25690cu: goto label_25690c;
        case 0x256910u: goto label_256910;
        case 0x256914u: goto label_256914;
        case 0x256918u: goto label_256918;
        case 0x25691cu: goto label_25691c;
        case 0x256920u: goto label_256920;
        case 0x256924u: goto label_256924;
        case 0x256928u: goto label_256928;
        case 0x25692cu: goto label_25692c;
        case 0x256930u: goto label_256930;
        case 0x256934u: goto label_256934;
        case 0x256938u: goto label_256938;
        case 0x25693cu: goto label_25693c;
        case 0x256940u: goto label_256940;
        case 0x256944u: goto label_256944;
        case 0x256948u: goto label_256948;
        case 0x25694cu: goto label_25694c;
        case 0x256950u: goto label_256950;
        case 0x256954u: goto label_256954;
        case 0x256958u: goto label_256958;
        case 0x25695cu: goto label_25695c;
        case 0x256960u: goto label_256960;
        case 0x256964u: goto label_256964;
        case 0x256968u: goto label_256968;
        case 0x25696cu: goto label_25696c;
        case 0x256970u: goto label_256970;
        case 0x256974u: goto label_256974;
        case 0x256978u: goto label_256978;
        case 0x25697cu: goto label_25697c;
        case 0x256980u: goto label_256980;
        case 0x256984u: goto label_256984;
        case 0x256988u: goto label_256988;
        case 0x25698cu: goto label_25698c;
        case 0x256990u: goto label_256990;
        case 0x256994u: goto label_256994;
        case 0x256998u: goto label_256998;
        case 0x25699cu: goto label_25699c;
        case 0x2569a0u: goto label_2569a0;
        case 0x2569a4u: goto label_2569a4;
        case 0x2569a8u: goto label_2569a8;
        case 0x2569acu: goto label_2569ac;
        case 0x2569b0u: goto label_2569b0;
        case 0x2569b4u: goto label_2569b4;
        case 0x2569b8u: goto label_2569b8;
        case 0x2569bcu: goto label_2569bc;
        case 0x2569c0u: goto label_2569c0;
        case 0x2569c4u: goto label_2569c4;
        case 0x2569c8u: goto label_2569c8;
        case 0x2569ccu: goto label_2569cc;
        case 0x2569d0u: goto label_2569d0;
        case 0x2569d4u: goto label_2569d4;
        case 0x2569d8u: goto label_2569d8;
        case 0x2569dcu: goto label_2569dc;
        case 0x2569e0u: goto label_2569e0;
        case 0x2569e4u: goto label_2569e4;
        case 0x2569e8u: goto label_2569e8;
        case 0x2569ecu: goto label_2569ec;
        case 0x2569f0u: goto label_2569f0;
        case 0x2569f4u: goto label_2569f4;
        case 0x2569f8u: goto label_2569f8;
        case 0x2569fcu: goto label_2569fc;
        case 0x256a00u: goto label_256a00;
        case 0x256a04u: goto label_256a04;
        case 0x256a08u: goto label_256a08;
        case 0x256a0cu: goto label_256a0c;
        case 0x256a10u: goto label_256a10;
        case 0x256a14u: goto label_256a14;
        case 0x256a18u: goto label_256a18;
        case 0x256a1cu: goto label_256a1c;
        case 0x256a20u: goto label_256a20;
        case 0x256a24u: goto label_256a24;
        case 0x256a28u: goto label_256a28;
        case 0x256a2cu: goto label_256a2c;
        case 0x256a30u: goto label_256a30;
        case 0x256a34u: goto label_256a34;
        case 0x256a38u: goto label_256a38;
        case 0x256a3cu: goto label_256a3c;
        case 0x256a40u: goto label_256a40;
        case 0x256a44u: goto label_256a44;
        case 0x256a48u: goto label_256a48;
        case 0x256a4cu: goto label_256a4c;
        case 0x256a50u: goto label_256a50;
        case 0x256a54u: goto label_256a54;
        case 0x256a58u: goto label_256a58;
        case 0x256a5cu: goto label_256a5c;
        case 0x256a60u: goto label_256a60;
        case 0x256a64u: goto label_256a64;
        case 0x256a68u: goto label_256a68;
        case 0x256a6cu: goto label_256a6c;
        case 0x256a70u: goto label_256a70;
        case 0x256a74u: goto label_256a74;
        case 0x256a78u: goto label_256a78;
        case 0x256a7cu: goto label_256a7c;
        case 0x256a80u: goto label_256a80;
        case 0x256a84u: goto label_256a84;
        case 0x256a88u: goto label_256a88;
        case 0x256a8cu: goto label_256a8c;
        case 0x256a90u: goto label_256a90;
        case 0x256a94u: goto label_256a94;
        case 0x256a98u: goto label_256a98;
        case 0x256a9cu: goto label_256a9c;
        case 0x256aa0u: goto label_256aa0;
        case 0x256aa4u: goto label_256aa4;
        case 0x256aa8u: goto label_256aa8;
        case 0x256aacu: goto label_256aac;
        case 0x256ab0u: goto label_256ab0;
        case 0x256ab4u: goto label_256ab4;
        case 0x256ab8u: goto label_256ab8;
        case 0x256abcu: goto label_256abc;
        case 0x256ac0u: goto label_256ac0;
        case 0x256ac4u: goto label_256ac4;
        case 0x256ac8u: goto label_256ac8;
        case 0x256accu: goto label_256acc;
        case 0x256ad0u: goto label_256ad0;
        case 0x256ad4u: goto label_256ad4;
        case 0x256ad8u: goto label_256ad8;
        case 0x256adcu: goto label_256adc;
        case 0x256ae0u: goto label_256ae0;
        case 0x256ae4u: goto label_256ae4;
        case 0x256ae8u: goto label_256ae8;
        case 0x256aecu: goto label_256aec;
        case 0x256af0u: goto label_256af0;
        case 0x256af4u: goto label_256af4;
        case 0x256af8u: goto label_256af8;
        case 0x256afcu: goto label_256afc;
        case 0x256b00u: goto label_256b00;
        case 0x256b04u: goto label_256b04;
        case 0x256b08u: goto label_256b08;
        case 0x256b0cu: goto label_256b0c;
        case 0x256b10u: goto label_256b10;
        case 0x256b14u: goto label_256b14;
        case 0x256b18u: goto label_256b18;
        case 0x256b1cu: goto label_256b1c;
        case 0x256b20u: goto label_256b20;
        case 0x256b24u: goto label_256b24;
        case 0x256b28u: goto label_256b28;
        case 0x256b2cu: goto label_256b2c;
        case 0x256b30u: goto label_256b30;
        case 0x256b34u: goto label_256b34;
        case 0x256b38u: goto label_256b38;
        case 0x256b3cu: goto label_256b3c;
        case 0x256b40u: goto label_256b40;
        case 0x256b44u: goto label_256b44;
        case 0x256b48u: goto label_256b48;
        case 0x256b4cu: goto label_256b4c;
        case 0x256b50u: goto label_256b50;
        case 0x256b54u: goto label_256b54;
        case 0x256b58u: goto label_256b58;
        case 0x256b5cu: goto label_256b5c;
        case 0x256b60u: goto label_256b60;
        case 0x256b64u: goto label_256b64;
        case 0x256b68u: goto label_256b68;
        case 0x256b6cu: goto label_256b6c;
        case 0x256b70u: goto label_256b70;
        case 0x256b74u: goto label_256b74;
        case 0x256b78u: goto label_256b78;
        case 0x256b7cu: goto label_256b7c;
        case 0x256b80u: goto label_256b80;
        case 0x256b84u: goto label_256b84;
        case 0x256b88u: goto label_256b88;
        case 0x256b8cu: goto label_256b8c;
        case 0x256b90u: goto label_256b90;
        case 0x256b94u: goto label_256b94;
        case 0x256b98u: goto label_256b98;
        case 0x256b9cu: goto label_256b9c;
        case 0x256ba0u: goto label_256ba0;
        case 0x256ba4u: goto label_256ba4;
        case 0x256ba8u: goto label_256ba8;
        case 0x256bacu: goto label_256bac;
        case 0x256bb0u: goto label_256bb0;
        case 0x256bb4u: goto label_256bb4;
        case 0x256bb8u: goto label_256bb8;
        case 0x256bbcu: goto label_256bbc;
        case 0x256bc0u: goto label_256bc0;
        case 0x256bc4u: goto label_256bc4;
        case 0x256bc8u: goto label_256bc8;
        case 0x256bccu: goto label_256bcc;
        case 0x256bd0u: goto label_256bd0;
        case 0x256bd4u: goto label_256bd4;
        case 0x256bd8u: goto label_256bd8;
        case 0x256bdcu: goto label_256bdc;
        case 0x256be0u: goto label_256be0;
        case 0x256be4u: goto label_256be4;
        case 0x256be8u: goto label_256be8;
        case 0x256becu: goto label_256bec;
        case 0x256bf0u: goto label_256bf0;
        case 0x256bf4u: goto label_256bf4;
        case 0x256bf8u: goto label_256bf8;
        case 0x256bfcu: goto label_256bfc;
        case 0x256c00u: goto label_256c00;
        case 0x256c04u: goto label_256c04;
        case 0x256c08u: goto label_256c08;
        case 0x256c0cu: goto label_256c0c;
        case 0x256c10u: goto label_256c10;
        case 0x256c14u: goto label_256c14;
        case 0x256c18u: goto label_256c18;
        case 0x256c1cu: goto label_256c1c;
        case 0x256c20u: goto label_256c20;
        case 0x256c24u: goto label_256c24;
        case 0x256c28u: goto label_256c28;
        case 0x256c2cu: goto label_256c2c;
        case 0x256c30u: goto label_256c30;
        case 0x256c34u: goto label_256c34;
        case 0x256c38u: goto label_256c38;
        case 0x256c3cu: goto label_256c3c;
        case 0x256c40u: goto label_256c40;
        case 0x256c44u: goto label_256c44;
        case 0x256c48u: goto label_256c48;
        case 0x256c4cu: goto label_256c4c;
        case 0x256c50u: goto label_256c50;
        case 0x256c54u: goto label_256c54;
        case 0x256c58u: goto label_256c58;
        case 0x256c5cu: goto label_256c5c;
        case 0x256c60u: goto label_256c60;
        case 0x256c64u: goto label_256c64;
        case 0x256c68u: goto label_256c68;
        case 0x256c6cu: goto label_256c6c;
        case 0x256c70u: goto label_256c70;
        case 0x256c74u: goto label_256c74;
        case 0x256c78u: goto label_256c78;
        case 0x256c7cu: goto label_256c7c;
        case 0x256c80u: goto label_256c80;
        case 0x256c84u: goto label_256c84;
        case 0x256c88u: goto label_256c88;
        case 0x256c8cu: goto label_256c8c;
        case 0x256c90u: goto label_256c90;
        case 0x256c94u: goto label_256c94;
        case 0x256c98u: goto label_256c98;
        case 0x256c9cu: goto label_256c9c;
        case 0x256ca0u: goto label_256ca0;
        case 0x256ca4u: goto label_256ca4;
        case 0x256ca8u: goto label_256ca8;
        case 0x256cacu: goto label_256cac;
        case 0x256cb0u: goto label_256cb0;
        case 0x256cb4u: goto label_256cb4;
        case 0x256cb8u: goto label_256cb8;
        case 0x256cbcu: goto label_256cbc;
        case 0x256cc0u: goto label_256cc0;
        case 0x256cc4u: goto label_256cc4;
        case 0x256cc8u: goto label_256cc8;
        case 0x256cccu: goto label_256ccc;
        case 0x256cd0u: goto label_256cd0;
        case 0x256cd4u: goto label_256cd4;
        case 0x256cd8u: goto label_256cd8;
        case 0x256cdcu: goto label_256cdc;
        case 0x256ce0u: goto label_256ce0;
        case 0x256ce4u: goto label_256ce4;
        case 0x256ce8u: goto label_256ce8;
        case 0x256cecu: goto label_256cec;
        case 0x256cf0u: goto label_256cf0;
        case 0x256cf4u: goto label_256cf4;
        case 0x256cf8u: goto label_256cf8;
        case 0x256cfcu: goto label_256cfc;
        case 0x256d00u: goto label_256d00;
        case 0x256d04u: goto label_256d04;
        case 0x256d08u: goto label_256d08;
        case 0x256d0cu: goto label_256d0c;
        case 0x256d10u: goto label_256d10;
        case 0x256d14u: goto label_256d14;
        case 0x256d18u: goto label_256d18;
        case 0x256d1cu: goto label_256d1c;
        case 0x256d20u: goto label_256d20;
        case 0x256d24u: goto label_256d24;
        case 0x256d28u: goto label_256d28;
        case 0x256d2cu: goto label_256d2c;
        case 0x256d30u: goto label_256d30;
        case 0x256d34u: goto label_256d34;
        case 0x256d38u: goto label_256d38;
        case 0x256d3cu: goto label_256d3c;
        case 0x256d40u: goto label_256d40;
        case 0x256d44u: goto label_256d44;
        case 0x256d48u: goto label_256d48;
        case 0x256d4cu: goto label_256d4c;
        case 0x256d50u: goto label_256d50;
        case 0x256d54u: goto label_256d54;
        case 0x256d58u: goto label_256d58;
        case 0x256d5cu: goto label_256d5c;
        case 0x256d60u: goto label_256d60;
        case 0x256d64u: goto label_256d64;
        case 0x256d68u: goto label_256d68;
        case 0x256d6cu: goto label_256d6c;
        case 0x256d70u: goto label_256d70;
        case 0x256d74u: goto label_256d74;
        case 0x256d78u: goto label_256d78;
        case 0x256d7cu: goto label_256d7c;
        case 0x256d80u: goto label_256d80;
        case 0x256d84u: goto label_256d84;
        case 0x256d88u: goto label_256d88;
        case 0x256d8cu: goto label_256d8c;
        case 0x256d90u: goto label_256d90;
        case 0x256d94u: goto label_256d94;
        case 0x256d98u: goto label_256d98;
        case 0x256d9cu: goto label_256d9c;
        case 0x256da0u: goto label_256da0;
        case 0x256da4u: goto label_256da4;
        case 0x256da8u: goto label_256da8;
        case 0x256dacu: goto label_256dac;
        case 0x256db0u: goto label_256db0;
        case 0x256db4u: goto label_256db4;
        case 0x256db8u: goto label_256db8;
        case 0x256dbcu: goto label_256dbc;
        case 0x256dc0u: goto label_256dc0;
        case 0x256dc4u: goto label_256dc4;
        case 0x256dc8u: goto label_256dc8;
        case 0x256dccu: goto label_256dcc;
        case 0x256dd0u: goto label_256dd0;
        case 0x256dd4u: goto label_256dd4;
        case 0x256dd8u: goto label_256dd8;
        case 0x256ddcu: goto label_256ddc;
        case 0x256de0u: goto label_256de0;
        case 0x256de4u: goto label_256de4;
        case 0x256de8u: goto label_256de8;
        case 0x256decu: goto label_256dec;
        case 0x256df0u: goto label_256df0;
        case 0x256df4u: goto label_256df4;
        case 0x256df8u: goto label_256df8;
        case 0x256dfcu: goto label_256dfc;
        case 0x256e00u: goto label_256e00;
        case 0x256e04u: goto label_256e04;
        case 0x256e08u: goto label_256e08;
        case 0x256e0cu: goto label_256e0c;
        default: break;
    }

    ctx->pc = 0x256650u;

label_256650:
    // 0x256650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_256654:
    // 0x256654: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x256654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_256658:
    // 0x256658: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x256658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25665c:
    // 0x25665c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25665cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256660:
    // 0x256660: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x256660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_256664:
    // 0x256664: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x256664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
label_256668:
    // 0x256668: 0xc01d07a  jal         func_0741E8
label_25666c:
    if (ctx->pc == 0x25666Cu) {
        ctx->pc = 0x25666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256668u;
        // 0x25666c: 0x24844700  addiu       $a0, $a0, 0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256670u;
        goto label_256670;
    }
    ctx->pc = 0x256668u;
    SET_GPR_U32(ctx, 31, 0x256670u);
    ctx->pc = 0x25666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256668u;
    // 0x25666c: 0x24844700  addiu       $a0, $a0, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741E8u, 0x256668u, 0x256670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256670u;
label_256670:
    // 0x256670: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256674:
    // 0x256674: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x256674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_256678:
    // 0x256678: 0x3c0603ff  lui         $a2, 0x3FF
    ctx->pc = 0x256678u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1023 << 16));
label_25667c:
    // 0x25667c: 0x3c070c00  lui         $a3, 0xC00
    ctx->pc = 0x25667cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3072 << 16));
label_256680:
    // 0x256680: 0x24434780  addiu       $v1, $v0, 0x4780
    ctx->pc = 0x256680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 18304));
label_256684:
    // 0x256684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_256688:
    // 0x256688: 0x34a5c402  ori         $a1, $a1, 0xC402
    ctx->pc = 0x256688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)50178);
label_25668c:
    // 0x25668c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x25668cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_256690:
    // 0x256690: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x256690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_256694:
    // 0x256694: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
label_256698:
    if (ctx->pc == 0x256698u) {
        ctx->pc = 0x256698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256694u;
        // 0x256698: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25669Cu;
        goto label_25669c;
    }
    ctx->pc = 0x256694u;
    {
        const bool branch_taken_0x256694 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x256694) {
            ctx->pc = 0x256698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256694u;
            // 0x256698: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2566B4u;
            goto label_2566b4;
        }
    }
    ctx->pc = 0x25669Cu;
label_25669c:
    // 0x25669c: 0x16050009  bne         $s0, $a1, . + 4 + (0x9 << 2)
label_2566a0:
    if (ctx->pc == 0x2566A0u) {
        ctx->pc = 0x2566A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25669Cu;
        // 0x2566a0: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566A4u;
        goto label_2566a4;
    }
    ctx->pc = 0x25669Cu;
    {
        const bool branch_taken_0x25669c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x2566A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25669Cu;
        // 0x2566a0: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25669c) {
            ctx->pc = 0x2566C4u;
            goto label_2566c4;
        }
    }
    ctx->pc = 0x2566A4u;
label_2566a4:
    // 0x2566a4: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x2566a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_2566a8:
    // 0x2566a8: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x2566a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_2566ac:
    // 0x2566ac: 0x10000005  b           . + 4 + (0x5 << 2)
label_2566b0:
    if (ctx->pc == 0x2566B0u) {
        ctx->pc = 0x2566B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566ACu;
        // 0x2566b0: 0x471025  or          $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566B4u;
        goto label_2566b4;
    }
    ctx->pc = 0x2566ACu;
    {
        const bool branch_taken_0x2566ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2566B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566ACu;
        // 0x2566b0: 0x471025  or          $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2566ac) {
            ctx->pc = 0x2566C4u;
            goto label_2566c4;
        }
    }
    ctx->pc = 0x2566B4u;
label_2566b4:
    // 0x2566b4: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x2566b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_2566b8:
    // 0x2566b8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_2566bc:
    if (ctx->pc == 0x2566BCu) {
        ctx->pc = 0x2566BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566B8u;
        // 0x2566bc: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566C0u;
        goto label_2566c0;
    }
    ctx->pc = 0x2566B8u;
    {
        const bool branch_taken_0x2566b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2566BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566B8u;
        // 0x2566bc: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2566b8) {
            ctx->pc = 0x256690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256690;
        }
    }
    ctx->pc = 0x2566C0u;
label_2566c0:
    // 0x2566c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2566c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2566c4:
    // 0x2566c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2566c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2566c8:
    // 0x2566c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2566c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2566cc:
    // 0x2566cc: 0x3e00008  jr          $ra
label_2566d0:
    if (ctx->pc == 0x2566D0u) {
        ctx->pc = 0x2566D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566CCu;
        // 0x2566d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566D4u;
        goto label_2566d4;
    }
    ctx->pc = 0x2566CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2566D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566CCu;
        // 0x2566d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2566CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2566D4u;
label_2566d4:
    // 0x2566d4: 0x0  nop
    ctx->pc = 0x2566d4u;
    // NOP
label_2566d8:
    // 0x2566d8: 0x3c058007  lui         $a1, 0x8007
    ctx->pc = 0x2566d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_2566dc:
    // 0x2566dc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2566dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2566e0:
    // 0x2566e0: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x2566e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_2566e4:
    // 0x2566e4: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x2566e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2566e8:
    // 0x2566e8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2566e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2566ec:
    // 0x2566ec: 0x2407fff9  addiu       $a3, $zero, -0x7
    ctx->pc = 0x2566ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_2566f0:
    // 0x2566f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2566f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2566f4:
    // 0x2566f4: 0x2408fff7  addiu       $t0, $zero, -0x9
    ctx->pc = 0x2566f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_2566f8:
    // 0x2566f8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2566f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2566fc:
    // 0x2566fc: 0x2409ffef  addiu       $t1, $zero, -0x11
    ctx->pc = 0x2566fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_256700:
    // 0x256700: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x256700u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_256704:
    // 0x256704: 0x240ae01f  addiu       $t2, $zero, -0x1FE1
    ctx->pc = 0x256704u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959135));
label_256708:
    // 0x256708: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x256708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_25670c:
    // 0x25670c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x25670cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_256710:
    // 0x256710: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x256710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_256714:
    // 0x256714: 0x34c61fff  ori         $a2, $a2, 0x1FFF
    ctx->pc = 0x256714u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8191);
label_256718:
    // 0x256718: 0x24a747a8  addiu       $a3, $a1, 0x47A8
    ctx->pc = 0x256718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 18344));
label_25671c:
    // 0x25671c: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x25671cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
label_256720:
    // 0x256720: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x256720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_256724:
    // 0x256724: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x256724u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_256728:
    // 0x256728: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x256728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
label_25672c:
    // 0x25672c: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x25672cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_256730:
    // 0x256730: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x256730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_256734:
    // 0x256734: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x256734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_256738:
    // 0x256738: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x256738u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_25673c:
    // 0x25673c: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x25673cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
label_256740:
    // 0x256740: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x256740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_256744:
    // 0x256744: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x256744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_256748:
    // 0x256748: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x256748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_25674c:
    // 0x25674c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x25674cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_256750:
    // 0x256750: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x256750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
label_256754:
    // 0x256754: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x256754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_256758:
    // 0x256758: 0x30421fe0  andi        $v0, $v0, 0x1FE0
    ctx->pc = 0x256758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8160);
label_25675c:
    // 0x25675c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x25675cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_256760:
    // 0x256760: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x256760u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_256764:
    // 0x256764: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x256764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_256768:
    // 0x256768: 0x8ca247a8  lw          $v0, 0x47A8($a1)
    ctx->pc = 0x256768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_25676c:
    // 0x25676c: 0x3042e000  andi        $v0, $v0, 0xE000
    ctx->pc = 0x25676cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
label_256770:
    // 0x256770: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x256770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_256774:
    // 0x256774: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x256774u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_256778:
    // 0x256778: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x256778u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_25677c:
    // 0x25677c: 0x3e00008  jr          $ra
label_256780:
    if (ctx->pc == 0x256780u) {
        ctx->pc = 0x256780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25677Cu;
        // 0x256780: 0xa4820002  sh          $v0, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256784u;
        goto label_256784;
    }
    ctx->pc = 0x25677Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25677Cu;
        // 0x256780: 0xa4820002  sh          $v0, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25677Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256784u;
label_256784:
    // 0x256784: 0x0  nop
    ctx->pc = 0x256784u;
    // NOP
label_256788:
    // 0x256788: 0x3c058007  lui         $a1, 0x8007
    ctx->pc = 0x256788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_25678c:
    // 0x25678c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25678cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_256790:
    // 0x256790: 0x8ca347a8  lw          $v1, 0x47A8($a1)
    ctx->pc = 0x256790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
label_256794:
    // 0x256794: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x256794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_256798:
    // 0x256798: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x256798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_25679c:
    // 0x25679c: 0x2407fff9  addiu       $a3, $zero, -0x7
    ctx->pc = 0x25679cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_2567a0:
    // 0x2567a0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2567a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2567a4:
    // 0x2567a4: 0x2408fff7  addiu       $t0, $zero, -0x9
    ctx->pc = 0x2567a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_2567a8:
    // 0x2567a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2567a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2567ac:
    // 0x2567ac: 0x2409ffef  addiu       $t1, $zero, -0x11
    ctx->pc = 0x2567acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_2567b0:
    // 0x2567b0: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x2567b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_2567b4:
    // 0x2567b4: 0x240ae01f  addiu       $t2, $zero, -0x1FE1
    ctx->pc = 0x2567b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959135));
label_2567b8:
    // 0x2567b8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2567b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2567bc:
    // 0x2567bc: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x2567bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_2567c0:
    // 0x2567c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2567c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2567c4:
    // 0x2567c4: 0x34c61fff  ori         $a2, $a2, 0x1FFF
    ctx->pc = 0x2567c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8191);
label_2567c8:
    // 0x2567c8: 0x24a747a8  addiu       $a3, $a1, 0x47A8
    ctx->pc = 0x2567c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 18344));
label_2567cc:
    // 0x2567cc: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x2567ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
label_2567d0:
    // 0x2567d0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2567d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2567d4:
    // 0x2567d4: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x2567d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_2567d8:
    // 0x2567d8: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x2567d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
label_2567dc:
    // 0x2567dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2567dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2567e0:
    // 0x2567e0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x2567e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_2567e4:
    // 0x2567e4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2567e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2567e8:
    // 0x2567e8: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x2567e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_2567ec:
    // 0x2567ec: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x2567ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
label_2567f0:
    // 0x2567f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2567f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2567f4:
    // 0x2567f4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2567f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_2567f8:
    // 0x2567f8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2567f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2567fc:
    // 0x2567fc: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x2567fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_256800:
    // 0x256800: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x256800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
label_256804:
    // 0x256804: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x256804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_256808:
    // 0x256808: 0x30421fe0  andi        $v0, $v0, 0x1FE0
    ctx->pc = 0x256808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8160);
label_25680c:
    // 0x25680c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x25680cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_256810:
    // 0x256810: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x256810u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_256814:
    // 0x256814: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x256814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_256818:
    // 0x256818: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x256818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25681c:
    // 0x25681c: 0x3042e000  andi        $v0, $v0, 0xE000
    ctx->pc = 0x25681cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
label_256820:
    // 0x256820: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x256820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_256824:
    // 0x256824: 0xaca347a8  sw          $v1, 0x47A8($a1)
    ctx->pc = 0x256824u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
label_256828:
    // 0x256828: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x256828u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_25682c:
    // 0x25682c: 0x3e00008  jr          $ra
label_256830:
    if (ctx->pc == 0x256830u) {
        ctx->pc = 0x256830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25682Cu;
        // 0x256830: 0xa4e20002  sh          $v0, 0x2($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256834u;
        goto label_256834;
    }
    ctx->pc = 0x25682Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25682Cu;
        // 0x256830: 0xa4e20002  sh          $v0, 0x2($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25682Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256834u;
label_256834:
    // 0x256834: 0x0  nop
    ctx->pc = 0x256834u;
    // NOP
label_256838:
    // 0x256838: 0x3c06bc00  lui         $a2, 0xBC00
    ctx->pc = 0x256838u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)48128 << 16));
label_25683c:
    // 0x25683c: 0x8cc603c0  lw          $a2, 0x3C0($a2)
    ctx->pc = 0x25683cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 960)));
label_256840:
    // 0x256840: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
label_256844:
    if (ctx->pc == 0x256844u) {
        ctx->pc = 0x256844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256840u;
        // 0x256844: 0x3c088007  lui         $t0, 0x8007 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256848u;
        goto label_256848;
    }
    ctx->pc = 0x256840u;
    {
        const bool branch_taken_0x256840 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x256844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256840u;
        // 0x256844: 0x3c088007  lui         $t0, 0x8007 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256840) {
            ctx->pc = 0x256888u;
            goto label_256888;
        }
    }
    ctx->pc = 0x256848u;
label_256848:
    // 0x256848: 0x3c02bc00  lui         $v0, 0xBC00
    ctx->pc = 0x256848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48128 << 16));
label_25684c:
    // 0x25684c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x25684cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_256850:
    // 0x256850: 0x25074700  addiu       $a3, $t0, 0x4700
    ctx->pc = 0x256850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 18176));
label_256854:
    // 0x256854: 0x24c6000f  addiu       $a2, $a2, 0xF
    ctx->pc = 0x256854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
label_256858:
    // 0x256858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x256858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25685c:
    // 0x25685c: 0x0  nop
    ctx->pc = 0x25685cu;
    // NOP
label_256860:
    // 0x256860: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x256860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_256864:
    // 0x256864: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x256864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_256868:
    // 0x256868: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x256868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25686c:
    // 0x25686c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x25686cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_256870:
    // 0x256870: 0x28a20026  slti        $v0, $a1, 0x26
    ctx->pc = 0x256870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)38) ? 1 : 0);
label_256874:
    // 0x256874: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x256874u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_256878:
    // 0x256878: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_25687c:
    if (ctx->pc == 0x25687Cu) {
        ctx->pc = 0x256880u;
        goto label_256880;
    }
    ctx->pc = 0x256878u;
    {
        const bool branch_taken_0x256878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x256878) {
            ctx->pc = 0x256860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256860;
        }
    }
    ctx->pc = 0x256880u;
label_256880:
    // 0x256880: 0x10000002  b           . + 4 + (0x2 << 2)
label_256884:
    if (ctx->pc == 0x256884u) {
        ctx->pc = 0x256884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256880u;
        // 0x256884: 0xdd034700  ld          $v1, 0x4700($t0) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 18176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256888u;
        goto label_256888;
    }
    ctx->pc = 0x256880u;
    {
        const bool branch_taken_0x256880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256880u;
        // 0x256884: 0xdd034700  ld          $v1, 0x4700($t0) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 18176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256880) {
            ctx->pc = 0x25688Cu;
            goto label_25688c;
        }
    }
    ctx->pc = 0x256888u;
label_256888:
    // 0x256888: 0xdd034700  ld          $v1, 0x4700($t0)
    ctx->pc = 0x256888u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 18176)));
label_25688c:
    // 0x25688c: 0x316b8  dsll        $v0, $v1, 26
    ctx->pc = 0x25688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 26);
label_256890:
    // 0x256890: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x256890u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_256894:
    // 0x256894: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x256894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_256898:
    // 0x256898: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_25689c:
    if (ctx->pc == 0x25689Cu) {
        ctx->pc = 0x2568A0u;
        goto label_2568a0;
    }
    ctx->pc = 0x256898u;
    {
        const bool branch_taken_0x256898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x256898) {
            ctx->pc = 0x2568F0u;
            goto label_2568f0;
        }
    }
    ctx->pc = 0x2568A0u;
label_2568a0:
    // 0x2568a0: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x2568a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2568a4:
    // 0x2568a4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x2568a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
label_2568a8:
    // 0x2568a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2568a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2568ac:
    // 0x2568ac: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x2568acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
label_2568b0:
    // 0x2568b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2568b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2568b4:
    // 0x2568b4: 0x2404f3ff  addiu       $a0, $zero, -0xC01
    ctx->pc = 0x2568b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964223));
label_2568b8:
    // 0x2568b8: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x2568b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_2568bc:
    // 0x2568bc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2568bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_2568c0:
    // 0x2568c0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x2568c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_2568c4:
    // 0x2568c4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2568c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_2568c8:
    // 0x2568c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2568c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2568cc:
    // 0x2568cc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2568ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2568d0:
    // 0x2568d0: 0x34630fff  ori         $v1, $v1, 0xFFF
    ctx->pc = 0x2568d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4095);
label_2568d4:
    // 0x2568d4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x2568d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
label_2568d8:
    // 0x2568d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2568d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2568dc:
    // 0x2568dc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x2568dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
label_2568e0:
    // 0x2568e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2568e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2568e4:
    // 0x2568e4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x2568e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_2568e8:
    // 0x2568e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2568e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2568ec:
    // 0x2568ec: 0xfd024700  sd          $v0, 0x4700($t0)
    ctx->pc = 0x2568ecu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 18176), GPR_U64(ctx, 2));
label_2568f0:
    // 0x2568f0: 0x3e00008  jr          $ra
label_2568f4:
    if (ctx->pc == 0x2568F4u) {
        ctx->pc = 0x2568F8u;
        goto label_2568f8;
    }
    ctx->pc = 0x2568F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2568F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2568F8u;
label_2568f8:
    // 0x2568f8: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x2568f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_2568fc:
    // 0x2568fc: 0x2ce20081  sltiu       $v0, $a3, 0x81
    ctx->pc = 0x2568fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
label_256900:
    // 0x256900: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_256904:
    if (ctx->pc == 0x256904u) {
        ctx->pc = 0x256904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256900u;
        // 0x256904: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256908u;
        goto label_256908;
    }
    ctx->pc = 0x256900u;
    {
        const bool branch_taken_0x256900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256900u;
        // 0x256904: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256900) {
            ctx->pc = 0x256924u;
            goto label_256924;
        }
    }
    ctx->pc = 0x256908u;
label_256908:
    // 0x256908: 0x2cc20080  sltiu       $v0, $a2, 0x80
    ctx->pc = 0x256908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_25690c:
    // 0x25690c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_256910:
    if (ctx->pc == 0x256910u) {
        ctx->pc = 0x256910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25690Cu;
        // 0x256910: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256914u;
        goto label_256914;
    }
    ctx->pc = 0x25690Cu;
    {
        const bool branch_taken_0x25690c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25690Cu;
        // 0x256910: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25690c) {
            ctx->pc = 0x25691Cu;
            goto label_25691c;
        }
    }
    ctx->pc = 0x256914u;
label_256914:
    // 0x256914: 0x10000003  b           . + 4 + (0x3 << 2)
label_256918:
    if (ctx->pc == 0x256918u) {
        ctx->pc = 0x256918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256914u;
        // 0x256918: 0x462823  subu        $a1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25691Cu;
        goto label_25691c;
    }
    ctx->pc = 0x256914u;
    {
        const bool branch_taken_0x256914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256914u;
        // 0x256918: 0x462823  subu        $a1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256914) {
            ctx->pc = 0x256924u;
            goto label_256924;
        }
    }
    ctx->pc = 0x25691Cu;
label_25691c:
    // 0x25691c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x25691cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_256920:
    // 0x256920: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x256920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_256924:
    // 0x256924: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x256924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_256928:
    // 0x256928: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x256928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_25692c:
    // 0x25692c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_256930:
    if (ctx->pc == 0x256930u) {
        ctx->pc = 0x256930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25692Cu;
        // 0x256930: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256934u;
        goto label_256934;
    }
    ctx->pc = 0x25692Cu;
    {
        const bool branch_taken_0x25692c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25692Cu;
        // 0x256930: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25692c) {
            ctx->pc = 0x25696Cu;
            goto label_25696c;
        }
    }
    ctx->pc = 0x256934u;
label_256934:
    // 0x256934: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x256934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_256938:
    // 0x256938: 0x3c098007  lui         $t1, 0x8007
    ctx->pc = 0x256938u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32775 << 16));
label_25693c:
    // 0x25693c: 0x3c058007  lui         $a1, 0x8007
    ctx->pc = 0x25693cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_256940:
    // 0x256940: 0x24a247b0  addiu       $v0, $a1, 0x47B0
    ctx->pc = 0x256940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 18352));
label_256944:
    // 0x256944: 0x1482021  addu        $a0, $t2, $t0
    ctx->pc = 0x256944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
label_256948:
    // 0x256948: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x256948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_25694c:
    // 0x25694c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x25694cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_256950:
    // 0x256950: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x256950u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_256954:
    // 0x256954: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x256954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_256958:
    // 0x256958: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x256958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_25695c:
    // 0x25695c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_256960:
    if (ctx->pc == 0x256960u) {
        ctx->pc = 0x256960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25695Cu;
        // 0x256960: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256964u;
        goto label_256964;
    }
    ctx->pc = 0x25695Cu;
    {
        const bool branch_taken_0x25695c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25695Cu;
        // 0x256960: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25695c) {
            ctx->pc = 0x256940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256940;
        }
    }
    ctx->pc = 0x256964u;
label_256964:
    // 0x256964: 0x10000003  b           . + 4 + (0x3 << 2)
label_256968:
    if (ctx->pc == 0x256968u) {
        ctx->pc = 0x256968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256964u;
        // 0x256968: 0xdd234700  ld          $v1, 0x4700($t1) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 18176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25696Cu;
        goto label_25696c;
    }
    ctx->pc = 0x256964u;
    {
        const bool branch_taken_0x256964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256964u;
        // 0x256968: 0xdd234700  ld          $v1, 0x4700($t1) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 18176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256964) {
            ctx->pc = 0x256974u;
            goto label_256974;
        }
    }
    ctx->pc = 0x25696Cu;
label_25696c:
    // 0x25696c: 0x3c098007  lui         $t1, 0x8007
    ctx->pc = 0x25696cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32775 << 16));
label_256970:
    // 0x256970: 0xdd234700  ld          $v1, 0x4700($t1)
    ctx->pc = 0x256970u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 18176)));
label_256974:
    // 0x256974: 0x316b8  dsll        $v0, $v1, 26
    ctx->pc = 0x256974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 26);
label_256978:
    // 0x256978: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x256978u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_25697c:
    // 0x25697c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x25697cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_256980:
    // 0x256980: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_256984:
    if (ctx->pc == 0x256984u) {
        ctx->pc = 0x256988u;
        goto label_256988;
    }
    ctx->pc = 0x256980u;
    {
        const bool branch_taken_0x256980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x256980) {
            ctx->pc = 0x256990u;
            goto label_256990;
        }
    }
    ctx->pc = 0x256988u;
label_256988:
    // 0x256988: 0x3e00008  jr          $ra
label_25698c:
    if (ctx->pc == 0x25698Cu) {
        ctx->pc = 0x25698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256988u;
        // 0x25698c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256990u;
        goto label_256990;
    }
    ctx->pc = 0x256988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256988u;
        // 0x25698c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256990u;
label_256990:
    // 0x256990: 0x3133e  dsrl32      $v0, $v1, 12
    ctx->pc = 0x256990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> (32 + 12));
label_256994:
    // 0x256994: 0x3e00008  jr          $ra
label_256998:
    if (ctx->pc == 0x256998u) {
        ctx->pc = 0x256998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256994u;
        // 0x256998: 0x3042000f  andi        $v0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25699Cu;
        goto label_25699c;
    }
    ctx->pc = 0x256994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256994u;
        // 0x256998: 0x3042000f  andi        $v0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25699Cu;
label_25699c:
    // 0x25699c: 0x0  nop
    ctx->pc = 0x25699cu;
    // NOP
label_2569a0:
    // 0x2569a0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2569a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2569a4:
    // 0x2569a4: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x2569a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2569a8:
    // 0x2569a8: 0x2ca20081  sltiu       $v0, $a1, 0x81
    ctx->pc = 0x2569a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
label_2569ac:
    // 0x2569ac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2569b0:
    if (ctx->pc == 0x2569B0u) {
        ctx->pc = 0x2569B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569ACu;
        // 0x2569b0: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569B4u;
        goto label_2569b4;
    }
    ctx->pc = 0x2569ACu;
    {
        const bool branch_taken_0x2569ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2569B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569ACu;
        // 0x2569b0: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569ac) {
            ctx->pc = 0x2569D4u;
            goto label_2569d4;
        }
    }
    ctx->pc = 0x2569B4u;
label_2569b4:
    // 0x2569b4: 0x2cc20080  sltiu       $v0, $a2, 0x80
    ctx->pc = 0x2569b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_2569b8:
    // 0x2569b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2569bc:
    if (ctx->pc == 0x2569BCu) {
        ctx->pc = 0x2569BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569B8u;
        // 0x2569bc: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569C0u;
        goto label_2569c0;
    }
    ctx->pc = 0x2569B8u;
    {
        const bool branch_taken_0x2569b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2569BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569B8u;
        // 0x2569bc: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569b8) {
            ctx->pc = 0x2569C8u;
            goto label_2569c8;
        }
    }
    ctx->pc = 0x2569C0u;
label_2569c0:
    // 0x2569c0: 0x10000003  b           . + 4 + (0x3 << 2)
label_2569c4:
    if (ctx->pc == 0x2569C4u) {
        ctx->pc = 0x2569C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569C0u;
        // 0x2569c4: 0x461823  subu        $v1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569C8u;
        goto label_2569c8;
    }
    ctx->pc = 0x2569C0u;
    {
        const bool branch_taken_0x2569c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2569C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569C0u;
        // 0x2569c4: 0x461823  subu        $v1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569c0) {
            ctx->pc = 0x2569D0u;
            goto label_2569d0;
        }
    }
    ctx->pc = 0x2569C8u;
label_2569c8:
    // 0x2569c8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x2569c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2569cc:
    // 0x2569cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2569ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2569d0:
    // 0x2569d0: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x2569d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2569d4:
    // 0x2569d4: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x2569d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_2569d8:
    // 0x2569d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_2569dc:
    if (ctx->pc == 0x2569DCu) {
        ctx->pc = 0x2569DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569D8u;
        // 0x2569dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569E0u;
        goto label_2569e0;
    }
    ctx->pc = 0x2569D8u;
    {
        const bool branch_taken_0x2569d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2569DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569D8u;
        // 0x2569dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569d8) {
            ctx->pc = 0x256A0Cu;
            goto label_256a0c;
        }
    }
    ctx->pc = 0x2569E0u;
label_2569e0:
    // 0x2569e0: 0x3c088007  lui         $t0, 0x8007
    ctx->pc = 0x2569e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
label_2569e4:
    // 0x2569e4: 0x0  nop
    ctx->pc = 0x2569e4u;
    // NOP
label_2569e8:
    // 0x2569e8: 0x1271021  addu        $v0, $t1, $a3
    ctx->pc = 0x2569e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_2569ec:
    // 0x2569ec: 0x250347b0  addiu       $v1, $t0, 0x47B0
    ctx->pc = 0x2569ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 18352));
label_2569f0:
    // 0x2569f0: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2569f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_2569f4:
    // 0x2569f4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x2569f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2569f8:
    // 0x2569f8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2569f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2569fc:
    // 0x2569fc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2569fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_256a00:
    // 0x256a00: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x256a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_256a04:
    // 0x256a04: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_256a08:
    if (ctx->pc == 0x256A08u) {
        ctx->pc = 0x256A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A04u;
        // 0x256a08: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A0Cu;
        goto label_256a0c;
    }
    ctx->pc = 0x256A04u;
    {
        const bool branch_taken_0x256a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A04u;
        // 0x256a08: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a04) {
            ctx->pc = 0x2569E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2569e8;
        }
    }
    ctx->pc = 0x256A0Cu;
label_256a0c:
    // 0x256a0c: 0x3e00008  jr          $ra
label_256a10:
    if (ctx->pc == 0x256A10u) {
        ctx->pc = 0x256A14u;
        goto label_256a14;
    }
    ctx->pc = 0x256A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256A14u;
label_256a14:
    // 0x256a14: 0x0  nop
    ctx->pc = 0x256a14u;
    // NOP
label_256a18:
    // 0x256a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x256a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_256a1c:
    // 0x256a1c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x256a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_256a20:
    // 0x256a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_256a24:
    // 0x256a24: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x256a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_256a28:
    // 0x256a28: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x256a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_256a2c:
    // 0x256a2c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x256a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_256a30:
    // 0x256a30: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x256a30u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3)); // MMIO: 0x1000f000
label_256a34:
    // 0x256a34: 0x3484f000  ori         $a0, $a0, 0xF000
    ctx->pc = 0x256a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)61440);
label_256a38:
    // 0x256a38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x256a38u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 0))); // MMIO: 0x1000f000
label_256a3c:
    // 0x256a3c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x256a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_256a40:
    // 0x256a40: 0x0  nop
    ctx->pc = 0x256a40u;
    // NOP
label_256a44:
    // 0x256a44: 0x0  nop
    ctx->pc = 0x256a44u;
    // NOP
label_256a48:
    // 0x256a48: 0x0  nop
    ctx->pc = 0x256a48u;
    // NOP
label_256a4c:
    // 0x256a4c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
label_256a50:
    if (ctx->pc == 0x256A50u) {
        ctx->pc = 0x256A54u;
        goto label_256a54;
    }
    ctx->pc = 0x256A4Cu;
    {
        const bool branch_taken_0x256a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256a4c) {
            ctx->pc = 0x256A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256a38;
        }
    }
    ctx->pc = 0x256A54u;
label_256a54:
    // 0x256a54: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x256a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_256a58:
    // 0x256a58: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x256a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_256a5c:
    // 0x256a5c: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x256a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_256a60:
    // 0x256a60: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x256a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_256a64:
    // 0x256a64: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x256a64u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4)); // MMIO: 0x1000f000
label_256a68:
    // 0x256a68: 0x8c624760  lw          $v0, 0x4760($v1)
    ctx->pc = 0x256a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18272)));
label_256a6c:
    // 0x256a6c: 0x40f809  jalr        $v0
label_256a70:
    if (ctx->pc == 0x256A70u) {
        ctx->pc = 0x256A74u;
        goto label_256a74;
    }
    ctx->pc = 0x256A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256A74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A6Cu, 0x256A74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256A74u;
label_256a74:
    // 0x256a74: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256a78:
    // 0x256a78: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x256a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_256a7c:
    // 0x256a7c: 0x8c434764  lw          $v1, 0x4764($v0)
    ctx->pc = 0x256a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18276)));
label_256a80:
    // 0x256a80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x256a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256a84:
    // 0x256a84: 0x60f809  jalr        $v1
label_256a88:
    if (ctx->pc == 0x256A88u) {
        ctx->pc = 0x256A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A84u;
        // 0x256a88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A8Cu;
        goto label_256a8c;
    }
    ctx->pc = 0x256A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x256A8Cu);
        ctx->pc = 0x256A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A84u;
        // 0x256a88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A84u, 0x256A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256A8Cu;
label_256a8c:
    // 0x256a8c: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256a90:
    // 0x256a90: 0x8c43474c  lw          $v1, 0x474C($v0)
    ctx->pc = 0x256a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18252)));
label_256a94:
    // 0x256a94: 0x60f809  jalr        $v1
label_256a98:
    if (ctx->pc == 0x256A98u) {
        ctx->pc = 0x256A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A94u;
        // 0x256a98: 0x3404dffd  ori         $a0, $zero, 0xDFFD (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57341);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A9Cu;
        goto label_256a9c;
    }
    ctx->pc = 0x256A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x256A9Cu);
        ctx->pc = 0x256A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A94u;
        // 0x256a98: 0x3404dffd  ori         $a0, $zero, 0xDFFD (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57341);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A94u, 0x256A9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256A9Cu;
label_256a9c:
    // 0x256a9c: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256aa0:
    // 0x256aa0: 0x8c434750  lw          $v1, 0x4750($v0)
    ctx->pc = 0x256aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18256)));
label_256aa4:
    // 0x256aa4: 0x60f809  jalr        $v1
label_256aa8:
    if (ctx->pc == 0x256AA8u) {
        ctx->pc = 0x256AACu;
        goto label_256aac;
    }
    ctx->pc = 0x256AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x256AACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256AA4u, 0x256AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256AACu;
label_256aac:
    // 0x256aac: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256ab0:
    // 0x256ab0: 0x8c43475c  lw          $v1, 0x475C($v0)
    ctx->pc = 0x256ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18268)));
label_256ab4:
    // 0x256ab4: 0x60f809  jalr        $v1
label_256ab8:
    if (ctx->pc == 0x256AB8u) {
        ctx->pc = 0x256AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AB4u;
        // 0x256ab8: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256ABCu;
        goto label_256abc;
    }
    ctx->pc = 0x256AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x256ABCu);
        ctx->pc = 0x256AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AB4u;
        // 0x256ab8: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256AB4u, 0x256ABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256ABCu;
label_256abc:
    // 0x256abc: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256ac0:
    // 0x256ac0: 0x8c434754  lw          $v1, 0x4754($v0)
    ctx->pc = 0x256ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18260)));
label_256ac4:
    // 0x256ac4: 0x60f809  jalr        $v1
label_256ac8:
    if (ctx->pc == 0x256AC8u) {
        ctx->pc = 0x256ACCu;
        goto label_256acc;
    }
    ctx->pc = 0x256AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x256ACCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256AC4u, 0x256ACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256ACCu;
label_256acc:
    // 0x256acc: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256ad0:
    // 0x256ad0: 0x8c434758  lw          $v1, 0x4758($v0)
    ctx->pc = 0x256ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18264)));
label_256ad4:
    // 0x256ad4: 0x60f809  jalr        $v1
label_256ad8:
    if (ctx->pc == 0x256AD8u) {
        ctx->pc = 0x256ADCu;
        goto label_256adc;
    }
    ctx->pc = 0x256AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x256ADCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256AD4u, 0x256ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256ADCu;
label_256adc:
    // 0x256adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_256ae0:
    // 0x256ae0: 0x3e00008  jr          $ra
label_256ae4:
    if (ctx->pc == 0x256AE4u) {
        ctx->pc = 0x256AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AE0u;
        // 0x256ae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256AE8u;
        goto label_256ae8;
    }
    ctx->pc = 0x256AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AE0u;
        // 0x256ae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256AE8u;
label_256ae8:
    // 0x256ae8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x256ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_256aec:
    // 0x256aec: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256af0:
    // 0x256af0: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x256af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_256af4:
    // 0x256af4: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x256af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_256af8:
    // 0x256af8: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x256af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
label_256afc:
    // 0x256afc: 0x241e0010  addiu       $fp, $zero, 0x10
    ctx->pc = 0x256afcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_256b00:
    // 0x256b00: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x256b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_256b04:
    // 0x256b04: 0x3c178007  lui         $s7, 0x8007
    ctx->pc = 0x256b04u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)32775 << 16));
label_256b08:
    // 0x256b08: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x256b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
label_256b0c:
    // 0x256b0c: 0x3c168007  lui         $s6, 0x8007
    ctx->pc = 0x256b0cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)32775 << 16));
label_256b10:
    // 0x256b10: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x256b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_256b14:
    // 0x256b14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x256b14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256b18:
    // 0x256b18: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x256b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_256b1c:
    // 0x256b1c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x256b1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_256b20:
    // 0x256b20: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x256b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_256b24:
    // 0x256b24: 0x3c128007  lui         $s2, 0x8007
    ctx->pc = 0x256b24u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32775 << 16));
label_256b28:
    // 0x256b28: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x256b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_256b2c:
    // 0x256b2c: 0x2411004c  addiu       $s1, $zero, 0x4C
    ctx->pc = 0x256b2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_256b30:
    // 0x256b30: 0x8c484728  lw          $t0, 0x4728($v0)
    ctx->pc = 0x256b30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18216)));
label_256b34:
    // 0x256b34: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x256b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256b38:
    // 0x256b38: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x256b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_256b3c:
    // 0x256b3c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x256b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_256b40:
    // 0x256b40: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x256b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
label_256b44:
    // 0x256b44: 0x8d130000  lw          $s3, 0x0($t0)
    ctx->pc = 0x256b44u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_256b48:
    // 0x256b48: 0x8c624730  lw          $v0, 0x4730($v1)
    ctx->pc = 0x256b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18224)));
label_256b4c:
    // 0x256b4c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x256b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_256b50:
    // 0x256b50: 0x40f809  jalr        $v0
label_256b54:
    if (ctx->pc == 0x256B54u) {
        ctx->pc = 0x256B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B50u;
        // 0x256b54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B58u;
        goto label_256b58;
    }
    ctx->pc = 0x256B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256B58u);
        ctx->pc = 0x256B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B50u;
        // 0x256b54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256B50u, 0x256B58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256B58u;
label_256b58:
    // 0x256b58: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x256b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_256b5c:
    // 0x256b5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x256b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_256b60:
    // 0x256b60: 0x8c624734  lw          $v0, 0x4734($v1)
    ctx->pc = 0x256b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18228)));
label_256b64:
    // 0x256b64: 0x40f809  jalr        $v0
label_256b68:
    if (ctx->pc == 0x256B68u) {
        ctx->pc = 0x256B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B64u;
        // 0x256b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B6Cu;
        goto label_256b6c;
    }
    ctx->pc = 0x256B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256B6Cu);
        ctx->pc = 0x256B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B64u;
        // 0x256b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256B64u, 0x256B6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256B6Cu;
label_256b6c:
    // 0x256b6c: 0x0  nop
    ctx->pc = 0x256b6cu;
    // NOP
label_256b70:
    // 0x256b70: 0x8ec24748  lw          $v0, 0x4748($s6)
    ctx->pc = 0x256b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 18248)));
label_256b74:
    // 0x256b74: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x256b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_256b78:
    // 0x256b78: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x256b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_256b7c:
    // 0x256b7c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_256b80:
    if (ctx->pc == 0x256B80u) {
        ctx->pc = 0x256B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B7Cu;
        // 0x256b80: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B84u;
        goto label_256b84;
    }
    ctx->pc = 0x256B7Cu;
    {
        const bool branch_taken_0x256b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256b7c) {
            ctx->pc = 0x256B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256B7Cu;
            // 0x256b80: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256BC0u;
            goto label_256bc0;
        }
    }
    ctx->pc = 0x256B84u;
label_256b84:
    // 0x256b84: 0x5213000e  beql        $s0, $s3, . + 4 + (0xE << 2)
label_256b88:
    if (ctx->pc == 0x256B88u) {
        ctx->pc = 0x256B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B84u;
        // 0x256b88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B8Cu;
        goto label_256b8c;
    }
    ctx->pc = 0x256B84u;
    {
        const bool branch_taken_0x256b84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x256b84) {
            ctx->pc = 0x256B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256B84u;
            // 0x256b88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256BC0u;
            goto label_256bc0;
        }
    }
    ctx->pc = 0x256B8Cu;
label_256b8c:
    // 0x256b8c: 0x145e0006  bne         $v0, $fp, . + 4 + (0x6 << 2)
label_256b90:
    if (ctx->pc == 0x256B90u) {
        ctx->pc = 0x256B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B8Cu;
        // 0x256b90: 0x8ee24744  lw          $v0, 0x4744($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 18244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B94u;
        goto label_256b94;
    }
    ctx->pc = 0x256B8Cu;
    {
        const bool branch_taken_0x256b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x256B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B8Cu;
        // 0x256b90: 0x8ee24744  lw          $v0, 0x4744($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 18244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b8c) {
            ctx->pc = 0x256BA8u;
            goto label_256ba8;
        }
    }
    ctx->pc = 0x256B94u;
label_256b94:
    // 0x256b94: 0x8e424740  lw          $v0, 0x4740($s2)
    ctx->pc = 0x256b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 18240)));
label_256b98:
    // 0x256b98: 0x40f809  jalr        $v0
label_256b9c:
    if (ctx->pc == 0x256B9Cu) {
        ctx->pc = 0x256B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B98u;
        // 0x256b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BA0u;
        goto label_256ba0;
    }
    ctx->pc = 0x256B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256BA0u);
        ctx->pc = 0x256B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B98u;
        // 0x256b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256B98u, 0x256BA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256BA0u;
label_256ba0:
    // 0x256ba0: 0x10000007  b           . + 4 + (0x7 << 2)
label_256ba4:
    if (ctx->pc == 0x256BA4u) {
        ctx->pc = 0x256BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BA0u;
        // 0x256ba4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BA8u;
        goto label_256ba8;
    }
    ctx->pc = 0x256BA0u;
    {
        const bool branch_taken_0x256ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BA0u;
        // 0x256ba4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ba0) {
            ctx->pc = 0x256BC0u;
            goto label_256bc0;
        }
    }
    ctx->pc = 0x256BA8u;
label_256ba8:
    // 0x256ba8: 0x40f809  jalr        $v0
label_256bac:
    if (ctx->pc == 0x256BACu) {
        ctx->pc = 0x256BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BA8u;
        // 0x256bac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BB0u;
        goto label_256bb0;
    }
    ctx->pc = 0x256BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256BB0u);
        ctx->pc = 0x256BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BA8u;
        // 0x256bac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256BA8u, 0x256BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256BB0u;
label_256bb0:
    // 0x256bb0: 0x8e424740  lw          $v0, 0x4740($s2)
    ctx->pc = 0x256bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 18240)));
label_256bb4:
    // 0x256bb4: 0x40f809  jalr        $v0
label_256bb8:
    if (ctx->pc == 0x256BB8u) {
        ctx->pc = 0x256BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BB4u;
        // 0x256bb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BBCu;
        goto label_256bbc;
    }
    ctx->pc = 0x256BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256BBCu);
        ctx->pc = 0x256BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BB4u;
        // 0x256bb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256BB4u, 0x256BBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256BBCu;
label_256bbc:
    // 0x256bbc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x256bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_256bc0:
    // 0x256bc0: 0x2a020100  slti        $v0, $s0, 0x100
    ctx->pc = 0x256bc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
label_256bc4:
    // 0x256bc4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_256bc8:
    if (ctx->pc == 0x256BC8u) {
        ctx->pc = 0x256BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BC4u;
        // 0x256bc8: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BCCu;
        goto label_256bcc;
    }
    ctx->pc = 0x256BC4u;
    {
        const bool branch_taken_0x256bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BC4u;
        // 0x256bc8: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256bc4) {
            ctx->pc = 0x256B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256b70;
        }
    }
    ctx->pc = 0x256BCCu;
label_256bcc:
    // 0x256bcc: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x256bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_256bd0:
    // 0x256bd0: 0x8c62473c  lw          $v0, 0x473C($v1)
    ctx->pc = 0x256bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18236)));
label_256bd4:
    // 0x256bd4: 0x40f809  jalr        $v0
label_256bd8:
    if (ctx->pc == 0x256BD8u) {
        ctx->pc = 0x256BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BD4u;
        // 0x256bd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BDCu;
        goto label_256bdc;
    }
    ctx->pc = 0x256BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256BDCu);
        ctx->pc = 0x256BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BD4u;
        // 0x256bd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256BD4u, 0x256BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256BDCu;
label_256bdc:
    // 0x256bdc: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x256bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_256be0:
    // 0x256be0: 0x8c624738  lw          $v0, 0x4738($v1)
    ctx->pc = 0x256be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18232)));
label_256be4:
    // 0x256be4: 0x40f809  jalr        $v0
label_256be8:
    if (ctx->pc == 0x256BE8u) {
        ctx->pc = 0x256BECu;
        goto label_256bec;
    }
    ctx->pc = 0x256BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256BECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256BE4u, 0x256BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256BECu;
label_256bec:
    // 0x256bec: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x256becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_256bf0:
    // 0x256bf0: 0x8c62472c  lw          $v0, 0x472C($v1)
    ctx->pc = 0x256bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18220)));
label_256bf4:
    // 0x256bf4: 0xc01d0f2  jal         func_0743C8
label_256bf8:
    if (ctx->pc == 0x256BF8u) {
        ctx->pc = 0x256BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BF4u;
        // 0x256bf8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BFCu;
        goto label_256bfc;
    }
    ctx->pc = 0x256BF4u;
    SET_GPR_U32(ctx, 31, 0x256BFCu);
    ctx->pc = 0x256BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256BF4u;
    // 0x256bf8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743C8u, 0x256BF4u, 0x256BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BFCu;
label_256bfc:
    // 0x256bfc: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256c00:
    // 0x256c00: 0x1a80000d  blez        $s4, . + 4 + (0xD << 2)
label_256c04:
    if (ctx->pc == 0x256C04u) {
        ctx->pc = 0x256C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C00u;
        // 0x256c04: 0x8c444778  lw          $a0, 0x4778($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C08u;
        goto label_256c08;
    }
    ctx->pc = 0x256C00u;
    {
        const bool branch_taken_0x256c00 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x256C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C00u;
        // 0x256c04: 0x8c444778  lw          $a0, 0x4778($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c00) {
            ctx->pc = 0x256C38u;
            goto label_256c38;
        }
    }
    ctx->pc = 0x256C08u;
label_256c08:
    // 0x256c08: 0x3c118007  lui         $s1, 0x8007
    ctx->pc = 0x256c08u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32775 << 16));
label_256c0c:
    // 0x256c0c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x256c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_256c10:
    // 0x256c10: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x256c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_256c14:
    // 0x256c14: 0x8e224770  lw          $v0, 0x4770($s1)
    ctx->pc = 0x256c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18288)));
label_256c18:
    // 0x256c18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x256c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_256c1c:
    // 0x256c1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x256c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_256c20:
    // 0x256c20: 0x40f809  jalr        $v0
label_256c24:
    if (ctx->pc == 0x256C24u) {
        ctx->pc = 0x256C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C20u;
        // 0x256c24: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C28u;
        goto label_256c28;
    }
    ctx->pc = 0x256C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256C28u);
        ctx->pc = 0x256C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C20u;
        // 0x256c24: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256C20u, 0x256C28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256C28u;
label_256c28:
    // 0x256c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x256c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_256c2c:
    // 0x256c2c: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x256c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_256c30:
    // 0x256c30: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_256c34:
    if (ctx->pc == 0x256C34u) {
        ctx->pc = 0x256C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C30u;
        // 0x256c34: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C38u;
        goto label_256c38;
    }
    ctx->pc = 0x256C30u;
    {
        const bool branch_taken_0x256c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C30u;
        // 0x256c34: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c30) {
            ctx->pc = 0x256C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256c10;
        }
    }
    ctx->pc = 0x256C38u;
label_256c38:
    // 0x256c38: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x256c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_256c3c:
    // 0x256c3c: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x256c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_256c40:
    // 0x256c40: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x256c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_256c44:
    // 0x256c44: 0x8ec54748  lw          $a1, 0x4748($s6)
    ctx->pc = 0x256c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 18248)));
label_256c48:
    // 0x256c48: 0x8c644778  lw          $a0, 0x4778($v1)
    ctx->pc = 0x256c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18296)));
label_256c4c:
    // 0x256c4c: 0x3c038007  lui         $v1, 0x8007
    ctx->pc = 0x256c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
label_256c50:
    // 0x256c50: 0x8c66476c  lw          $a2, 0x476C($v1)
    ctx->pc = 0x256c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18284)));
label_256c54:
    // 0x256c54: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x256c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_256c58:
    // 0x256c58: 0xac440038  sw          $a0, 0x38($v0)
    ctx->pc = 0x256c58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
label_256c5c:
    // 0x256c5c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x256c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256c60:
    // 0x256c60: 0xac540034  sw          $s4, 0x34($v0)
    ctx->pc = 0x256c60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 20));
label_256c64:
    // 0x256c64: 0xac55000c  sw          $s5, 0xC($v0)
    ctx->pc = 0x256c64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 21));
label_256c68:
    // 0x256c68: 0xac550030  sw          $s5, 0x30($v0)
    ctx->pc = 0x256c68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 21));
label_256c6c:
    // 0x256c6c: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x256c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
label_256c70:
    // 0x256c70: 0xa440001a  sh          $zero, 0x1A($v0)
    ctx->pc = 0x256c70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 0));
label_256c74:
    // 0x256c74: 0xa4400018  sh          $zero, 0x18($v0)
    ctx->pc = 0x256c74u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
label_256c78:
    // 0x256c78: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x256c78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_256c7c:
    // 0x256c7c: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x256c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_256c80:
    // 0x256c80: 0xc0f809  jalr        $a2
label_256c84:
    if (ctx->pc == 0x256C84u) {
        ctx->pc = 0x256C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C80u;
        // 0x256c84: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C88u;
        goto label_256c88;
    }
    ctx->pc = 0x256C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x256C88u);
        ctx->pc = 0x256C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C80u;
        // 0x256c84: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256C80u, 0x256C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256C88u;
label_256c88:
    // 0x256c88: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x256c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_256c8c:
    // 0x256c8c: 0x8c434768  lw          $v1, 0x4768($v0)
    ctx->pc = 0x256c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18280)));
label_256c90:
    // 0x256c90: 0x60f809  jalr        $v1
label_256c94:
    if (ctx->pc == 0x256C94u) {
        ctx->pc = 0x256C98u;
        goto label_256c98;
    }
    ctx->pc = 0x256C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x256C98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256C90u, 0x256C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256C98u;
label_256c98:
    // 0x256c98: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x256c98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_256c9c:
    // 0x256c9c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x256c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_256ca0:
    // 0x256ca0: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x256ca0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_256ca4:
    // 0x256ca4: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x256ca4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_256ca8:
    // 0x256ca8: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x256ca8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_256cac:
    // 0x256cac: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x256cacu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_256cb0:
    // 0x256cb0: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x256cb0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_256cb4:
    // 0x256cb4: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x256cb4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_256cb8:
    // 0x256cb8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x256cb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_256cbc:
    // 0x256cbc: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x256cbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_256cc0:
    // 0x256cc0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x256cc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_256cc4:
    // 0x256cc4: 0x3e00008  jr          $ra
label_256cc8:
    if (ctx->pc == 0x256CC8u) {
        ctx->pc = 0x256CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CC4u;
        // 0x256cc8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256CCCu;
        goto label_256ccc;
    }
    ctx->pc = 0x256CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CC4u;
        // 0x256cc8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256CCCu;
label_256ccc:
    // 0x256ccc: 0x0  nop
    ctx->pc = 0x256cccu;
    // NOP
label_256cd0:
    // 0x256cd0: 0x0  nop
    ctx->pc = 0x256cd0u;
    // NOP
label_256cd4:
    // 0x256cd4: 0x0  nop
    ctx->pc = 0x256cd4u;
    // NOP
label_256cd8:
    // 0x256cd8: 0x0  nop
    ctx->pc = 0x256cd8u;
    // NOP
label_256cdc:
    // 0x256cdc: 0x0  nop
    ctx->pc = 0x256cdcu;
    // NOP
label_256ce0:
    // 0x256ce0: 0x0  nop
    ctx->pc = 0x256ce0u;
    // NOP
label_256ce4:
    // 0x256ce4: 0x0  nop
    ctx->pc = 0x256ce4u;
    // NOP
label_256ce8:
    // 0x256ce8: 0x0  nop
    ctx->pc = 0x256ce8u;
    // NOP
label_256cec:
    // 0x256cec: 0x0  nop
    ctx->pc = 0x256cecu;
    // NOP
label_256cf0:
    // 0x256cf0: 0x0  nop
    ctx->pc = 0x256cf0u;
    // NOP
label_256cf4:
    // 0x256cf4: 0x0  nop
    ctx->pc = 0x256cf4u;
    // NOP
label_256cf8:
    // 0x256cf8: 0x0  nop
    ctx->pc = 0x256cf8u;
    // NOP
label_256cfc:
    // 0x256cfc: 0x0  nop
    ctx->pc = 0x256cfcu;
    // NOP
label_256d00:
    // 0x256d00: 0x0  nop
    ctx->pc = 0x256d00u;
    // NOP
label_256d04:
    // 0x256d04: 0x0  nop
    ctx->pc = 0x256d04u;
    // NOP
label_256d08:
    // 0x256d08: 0x0  nop
    ctx->pc = 0x256d08u;
    // NOP
label_256d0c:
    // 0x256d0c: 0x0  nop
    ctx->pc = 0x256d0cu;
    // NOP
label_256d10:
    // 0x256d10: 0x0  nop
    ctx->pc = 0x256d10u;
    // NOP
label_256d14:
    // 0x256d14: 0x0  nop
    ctx->pc = 0x256d14u;
    // NOP
label_256d18:
    // 0x256d18: 0x0  nop
    ctx->pc = 0x256d18u;
    // NOP
label_256d1c:
    // 0x256d1c: 0x0  nop
    ctx->pc = 0x256d1cu;
    // NOP
label_256d20:
    // 0x256d20: 0x0  nop
    ctx->pc = 0x256d20u;
    // NOP
label_256d24:
    // 0x256d24: 0x0  nop
    ctx->pc = 0x256d24u;
    // NOP
label_256d28:
    // 0x256d28: 0x0  nop
    ctx->pc = 0x256d28u;
    // NOP
label_256d2c:
    // 0x256d2c: 0x0  nop
    ctx->pc = 0x256d2cu;
    // NOP
label_256d30:
    // 0x256d30: 0x0  nop
    ctx->pc = 0x256d30u;
    // NOP
label_256d34:
    // 0x256d34: 0x0  nop
    ctx->pc = 0x256d34u;
    // NOP
label_256d38:
    // 0x256d38: 0x0  nop
    ctx->pc = 0x256d38u;
    // NOP
label_256d3c:
    // 0x256d3c: 0x0  nop
    ctx->pc = 0x256d3cu;
    // NOP
label_256d40:
    // 0x256d40: 0x0  nop
    ctx->pc = 0x256d40u;
    // NOP
label_256d44:
    // 0x256d44: 0x0  nop
    ctx->pc = 0x256d44u;
    // NOP
label_256d48:
    // 0x256d48: 0x0  nop
    ctx->pc = 0x256d48u;
    // NOP
label_256d4c:
    // 0x256d4c: 0x0  nop
    ctx->pc = 0x256d4cu;
    // NOP
label_256d50:
    // 0x256d50: 0x40  sll         $zero, $zero, 1
    ctx->pc = 0x256d50u;
    
label_256d54:
    // 0x256d54: 0x0  nop
    ctx->pc = 0x256d54u;
    // NOP
label_256d58:
    // 0x256d58: 0x0  nop
    ctx->pc = 0x256d58u;
    // NOP
label_256d5c:
    // 0x256d5c: 0x0  nop
    ctx->pc = 0x256d5cu;
    // NOP
label_256d60:
    // 0x256d60: 0x0  nop
    ctx->pc = 0x256d60u;
    // NOP
label_256d64:
    // 0x256d64: 0x0  nop
    ctx->pc = 0x256d64u;
    // NOP
label_256d68:
    // 0x256d68: 0x0  nop
    ctx->pc = 0x256d68u;
    // NOP
label_256d6c:
    // 0x256d6c: 0x0  nop
    ctx->pc = 0x256d6cu;
    // NOP
label_256d70:
    // 0x256d70: 0x0  nop
    ctx->pc = 0x256d70u;
    // NOP
label_256d74:
    // 0x256d74: 0x0  nop
    ctx->pc = 0x256d74u;
    // NOP
label_256d78:
    // 0x256d78: 0x800125ec  lb          $at, 0x25EC($zero)
    ctx->pc = 0x256d78u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x25ECu));
label_256d7c:
    // 0x256d7c: 0x800125f4  lb          $at, 0x25F4($zero)
    ctx->pc = 0x256d7cu;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x25F4u));
label_256d80:
    // 0x256d80: 0x80004970  lb          $zero, 0x4970($zero)
    ctx->pc = 0x256d80u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4970u));
label_256d84:
    // 0x256d84: 0x80004288  lb          $zero, 0x4288($zero)
    ctx->pc = 0x256d84u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4288u));
label_256d88:
    // 0x256d88: 0x800021b0  lb          $zero, 0x21B0($zero)
    ctx->pc = 0x256d88u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x21B0u));
label_256d8c:
    // 0x256d8c: 0x80004e68  lb          $zero, 0x4E68($zero)
    ctx->pc = 0x256d8cu;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4E68u));
label_256d90:
    // 0x256d90: 0x80003f00  lb          $zero, 0x3F00($zero)
    ctx->pc = 0x256d90u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3F00u));
label_256d94:
    // 0x256d94: 0x80003e00  lb          $zero, 0x3E00($zero)
    ctx->pc = 0x256d94u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3E00u));
label_256d98:
    // 0x256d98: 0x80017400  lb          $at, 0x7400($zero)
    ctx->pc = 0x256d98u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x7400u));
label_256d9c:
    // 0x256d9c: 0x8000b8d0  lb          $zero, -0x4730($zero)
    ctx->pc = 0x256d9cu;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB8D0u));
label_256da0:
    // 0x256da0: 0x8000b900  lb          $zero, -0x4700($zero)
    ctx->pc = 0x256da0u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB900u));
label_256da4:
    // 0x256da4: 0x8000b7a8  lb          $zero, -0x4858($zero)
    ctx->pc = 0x256da4u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB7A8u));
label_256da8:
    // 0x256da8: 0x8000b840  lb          $zero, -0x47C0($zero)
    ctx->pc = 0x256da8u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB840u));
label_256dac:
    // 0x256dac: 0x8000ad68  lb          $zero, -0x5298($zero)
    ctx->pc = 0x256dacu;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFAD68u));
label_256db0:
    // 0x256db0: 0x8000aa60  lb          $zero, -0x55A0($zero)
    ctx->pc = 0x256db0u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFAA60u));
label_256db4:
    // 0x256db4: 0x8000a060  lb          $zero, -0x5FA0($zero)
    ctx->pc = 0x256db4u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFA060u));
label_256db8:
    // 0x256db8: 0x80002a80  lb          $zero, 0x2A80($zero)
    ctx->pc = 0x256db8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x2A80u));
label_256dbc:
    // 0x256dbc: 0x80002ac0  lb          $zero, 0x2AC0($zero)
    ctx->pc = 0x256dbcu;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x2AC0u));
label_256dc0:
    // 0x256dc0: 0x80005560  lb          $zero, 0x5560($zero)
    ctx->pc = 0x256dc0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x5560u));
label_256dc4:
    // 0x256dc4: 0x80012600  lb          $at, 0x2600($zero)
    ctx->pc = 0x256dc4u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x2600u));
label_256dc8:
    // 0x256dc8: 0x80012608  lb          $at, 0x2608($zero)
    ctx->pc = 0x256dc8u;
    SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x2608u));
label_256dcc:
    // 0x256dcc: 0x0  nop
    ctx->pc = 0x256dccu;
    // NOP
label_256dd0:
    // 0x256dd0: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256dd0u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_256dd4:
    // 0x256dd4: 0x80074138  lb          $a3, 0x4138($zero)
    ctx->pc = 0x256dd4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4138u));
label_256dd8:
    // 0x256dd8: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256dd8u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_256ddc:
    // 0x256ddc: 0x80074088  lb          $a3, 0x4088($zero)
    ctx->pc = 0x256ddcu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4088u));
label_256de0:
    // 0x256de0: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256de0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_256de4:
    // 0x256de4: 0x80074350  lb          $a3, 0x4350($zero)
    ctx->pc = 0x256de4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4350u));
label_256de8:
    // 0x256de8: 0x6f  .word       0x0000006F                   # dsubu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256de8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_256dec:
    // 0x256dec: 0x800742a8  lb          $a3, 0x42A8($zero)
    ctx->pc = 0x256decu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x42A8u));
label_256df0:
    // 0x256df0: 0xffffc402  sd          $ra, -0x3BFE($ra)
    ctx->pc = 0x256df0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294951938), GPR_U64(ctx, 31));
label_256df4:
    // 0x256df4: 0x80074498  lb          $a3, 0x4498($zero)
    ctx->pc = 0x256df4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4498u));
label_256df8:
    // 0x256df8: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256df8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_256dfc:
    // 0x256dfc: 0x10abc8  .word       0x0010ABC8                   # jr          $zero # 0010ABC0 <InstrIdType: CPU_SPECIAL>
label_256e00:
    if (ctx->pc == 0x256E00u) {
        ctx->pc = 0x256E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256DFCu;
        // 0x256e00: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E04u;
        goto label_256e04;
    }
    ctx->pc = 0x256DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x256E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256DFCu;
        // 0x256e00: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256DFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x256E04u;
label_256e04:
    // 0x256e04: 0x80074000  lb          $a3, 0x4000($zero)
    ctx->pc = 0x256e04u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4000u));
label_256e08:
    // 0x256e08: 0xffffc402  sd          $ra, -0x3BFE($ra)
    ctx->pc = 0x256e08u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294951938), GPR_U64(ctx, 31));
label_256e0c:
    // 0x256e0c: 0x0  nop
    ctx->pc = 0x256e0cu;
    // NOP
    ctx->pc = 0x256e10u;
}
