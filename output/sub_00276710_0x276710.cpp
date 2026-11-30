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

// Function: sub_00276710
// Address: 0x276710 - 0x277500
void sub_00276710_0x276710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00276710_0x276710");
#endif

    switch (ctx->pc) {
        case 0x276710u: goto label_276710;
        case 0x276714u: goto label_276714;
        case 0x276718u: goto label_276718;
        case 0x27671cu: goto label_27671c;
        case 0x276720u: goto label_276720;
        case 0x276724u: goto label_276724;
        case 0x276728u: goto label_276728;
        case 0x27672cu: goto label_27672c;
        case 0x276730u: goto label_276730;
        case 0x276734u: goto label_276734;
        case 0x276738u: goto label_276738;
        case 0x27673cu: goto label_27673c;
        case 0x276740u: goto label_276740;
        case 0x276744u: goto label_276744;
        case 0x276748u: goto label_276748;
        case 0x27674cu: goto label_27674c;
        case 0x276750u: goto label_276750;
        case 0x276754u: goto label_276754;
        case 0x276758u: goto label_276758;
        case 0x27675cu: goto label_27675c;
        case 0x276760u: goto label_276760;
        case 0x276764u: goto label_276764;
        case 0x276768u: goto label_276768;
        case 0x27676cu: goto label_27676c;
        case 0x276770u: goto label_276770;
        case 0x276774u: goto label_276774;
        case 0x276778u: goto label_276778;
        case 0x27677cu: goto label_27677c;
        case 0x276780u: goto label_276780;
        case 0x276784u: goto label_276784;
        case 0x276788u: goto label_276788;
        case 0x27678cu: goto label_27678c;
        case 0x276790u: goto label_276790;
        case 0x276794u: goto label_276794;
        case 0x276798u: goto label_276798;
        case 0x27679cu: goto label_27679c;
        case 0x2767a0u: goto label_2767a0;
        case 0x2767a4u: goto label_2767a4;
        case 0x2767a8u: goto label_2767a8;
        case 0x2767acu: goto label_2767ac;
        case 0x2767b0u: goto label_2767b0;
        case 0x2767b4u: goto label_2767b4;
        case 0x2767b8u: goto label_2767b8;
        case 0x2767bcu: goto label_2767bc;
        case 0x2767c0u: goto label_2767c0;
        case 0x2767c4u: goto label_2767c4;
        case 0x2767c8u: goto label_2767c8;
        case 0x2767ccu: goto label_2767cc;
        case 0x2767d0u: goto label_2767d0;
        case 0x2767d4u: goto label_2767d4;
        case 0x2767d8u: goto label_2767d8;
        case 0x2767dcu: goto label_2767dc;
        case 0x2767e0u: goto label_2767e0;
        case 0x2767e4u: goto label_2767e4;
        case 0x2767e8u: goto label_2767e8;
        case 0x2767ecu: goto label_2767ec;
        case 0x2767f0u: goto label_2767f0;
        case 0x2767f4u: goto label_2767f4;
        case 0x2767f8u: goto label_2767f8;
        case 0x2767fcu: goto label_2767fc;
        case 0x276800u: goto label_276800;
        case 0x276804u: goto label_276804;
        case 0x276808u: goto label_276808;
        case 0x27680cu: goto label_27680c;
        case 0x276810u: goto label_276810;
        case 0x276814u: goto label_276814;
        case 0x276818u: goto label_276818;
        case 0x27681cu: goto label_27681c;
        case 0x276820u: goto label_276820;
        case 0x276824u: goto label_276824;
        case 0x276828u: goto label_276828;
        case 0x27682cu: goto label_27682c;
        case 0x276830u: goto label_276830;
        case 0x276834u: goto label_276834;
        case 0x276838u: goto label_276838;
        case 0x27683cu: goto label_27683c;
        case 0x276840u: goto label_276840;
        case 0x276844u: goto label_276844;
        case 0x276848u: goto label_276848;
        case 0x27684cu: goto label_27684c;
        case 0x276850u: goto label_276850;
        case 0x276854u: goto label_276854;
        case 0x276858u: goto label_276858;
        case 0x27685cu: goto label_27685c;
        case 0x276860u: goto label_276860;
        case 0x276864u: goto label_276864;
        case 0x276868u: goto label_276868;
        case 0x27686cu: goto label_27686c;
        case 0x276870u: goto label_276870;
        case 0x276874u: goto label_276874;
        case 0x276878u: goto label_276878;
        case 0x27687cu: goto label_27687c;
        case 0x276880u: goto label_276880;
        case 0x276884u: goto label_276884;
        case 0x276888u: goto label_276888;
        case 0x27688cu: goto label_27688c;
        case 0x276890u: goto label_276890;
        case 0x276894u: goto label_276894;
        case 0x276898u: goto label_276898;
        case 0x27689cu: goto label_27689c;
        case 0x2768a0u: goto label_2768a0;
        case 0x2768a4u: goto label_2768a4;
        case 0x2768a8u: goto label_2768a8;
        case 0x2768acu: goto label_2768ac;
        case 0x2768b0u: goto label_2768b0;
        case 0x2768b4u: goto label_2768b4;
        case 0x2768b8u: goto label_2768b8;
        case 0x2768bcu: goto label_2768bc;
        case 0x2768c0u: goto label_2768c0;
        case 0x2768c4u: goto label_2768c4;
        case 0x2768c8u: goto label_2768c8;
        case 0x2768ccu: goto label_2768cc;
        case 0x2768d0u: goto label_2768d0;
        case 0x2768d4u: goto label_2768d4;
        case 0x2768d8u: goto label_2768d8;
        case 0x2768dcu: goto label_2768dc;
        case 0x2768e0u: goto label_2768e0;
        case 0x2768e4u: goto label_2768e4;
        case 0x2768e8u: goto label_2768e8;
        case 0x2768ecu: goto label_2768ec;
        case 0x2768f0u: goto label_2768f0;
        case 0x2768f4u: goto label_2768f4;
        case 0x2768f8u: goto label_2768f8;
        case 0x2768fcu: goto label_2768fc;
        case 0x276900u: goto label_276900;
        case 0x276904u: goto label_276904;
        case 0x276908u: goto label_276908;
        case 0x27690cu: goto label_27690c;
        case 0x276910u: goto label_276910;
        case 0x276914u: goto label_276914;
        case 0x276918u: goto label_276918;
        case 0x27691cu: goto label_27691c;
        case 0x276920u: goto label_276920;
        case 0x276924u: goto label_276924;
        case 0x276928u: goto label_276928;
        case 0x27692cu: goto label_27692c;
        case 0x276930u: goto label_276930;
        case 0x276934u: goto label_276934;
        case 0x276938u: goto label_276938;
        case 0x27693cu: goto label_27693c;
        case 0x276940u: goto label_276940;
        case 0x276944u: goto label_276944;
        case 0x276948u: goto label_276948;
        case 0x27694cu: goto label_27694c;
        case 0x276950u: goto label_276950;
        case 0x276954u: goto label_276954;
        case 0x276958u: goto label_276958;
        case 0x27695cu: goto label_27695c;
        case 0x276960u: goto label_276960;
        case 0x276964u: goto label_276964;
        case 0x276968u: goto label_276968;
        case 0x27696cu: goto label_27696c;
        case 0x276970u: goto label_276970;
        case 0x276974u: goto label_276974;
        case 0x276978u: goto label_276978;
        case 0x27697cu: goto label_27697c;
        case 0x276980u: goto label_276980;
        case 0x276984u: goto label_276984;
        case 0x276988u: goto label_276988;
        case 0x27698cu: goto label_27698c;
        case 0x276990u: goto label_276990;
        case 0x276994u: goto label_276994;
        case 0x276998u: goto label_276998;
        case 0x27699cu: goto label_27699c;
        case 0x2769a0u: goto label_2769a0;
        case 0x2769a4u: goto label_2769a4;
        case 0x2769a8u: goto label_2769a8;
        case 0x2769acu: goto label_2769ac;
        case 0x2769b0u: goto label_2769b0;
        case 0x2769b4u: goto label_2769b4;
        case 0x2769b8u: goto label_2769b8;
        case 0x2769bcu: goto label_2769bc;
        case 0x2769c0u: goto label_2769c0;
        case 0x2769c4u: goto label_2769c4;
        case 0x2769c8u: goto label_2769c8;
        case 0x2769ccu: goto label_2769cc;
        case 0x2769d0u: goto label_2769d0;
        case 0x2769d4u: goto label_2769d4;
        case 0x2769d8u: goto label_2769d8;
        case 0x2769dcu: goto label_2769dc;
        case 0x2769e0u: goto label_2769e0;
        case 0x2769e4u: goto label_2769e4;
        case 0x2769e8u: goto label_2769e8;
        case 0x2769ecu: goto label_2769ec;
        case 0x2769f0u: goto label_2769f0;
        case 0x2769f4u: goto label_2769f4;
        case 0x2769f8u: goto label_2769f8;
        case 0x2769fcu: goto label_2769fc;
        case 0x276a00u: goto label_276a00;
        case 0x276a04u: goto label_276a04;
        case 0x276a08u: goto label_276a08;
        case 0x276a0cu: goto label_276a0c;
        case 0x276a10u: goto label_276a10;
        case 0x276a14u: goto label_276a14;
        case 0x276a18u: goto label_276a18;
        case 0x276a1cu: goto label_276a1c;
        case 0x276a20u: goto label_276a20;
        case 0x276a24u: goto label_276a24;
        case 0x276a28u: goto label_276a28;
        case 0x276a2cu: goto label_276a2c;
        case 0x276a30u: goto label_276a30;
        case 0x276a34u: goto label_276a34;
        case 0x276a38u: goto label_276a38;
        case 0x276a3cu: goto label_276a3c;
        case 0x276a40u: goto label_276a40;
        case 0x276a44u: goto label_276a44;
        case 0x276a48u: goto label_276a48;
        case 0x276a4cu: goto label_276a4c;
        case 0x276a50u: goto label_276a50;
        case 0x276a54u: goto label_276a54;
        case 0x276a58u: goto label_276a58;
        case 0x276a5cu: goto label_276a5c;
        case 0x276a60u: goto label_276a60;
        case 0x276a64u: goto label_276a64;
        case 0x276a68u: goto label_276a68;
        case 0x276a6cu: goto label_276a6c;
        case 0x276a70u: goto label_276a70;
        case 0x276a74u: goto label_276a74;
        case 0x276a78u: goto label_276a78;
        case 0x276a7cu: goto label_276a7c;
        case 0x276a80u: goto label_276a80;
        case 0x276a84u: goto label_276a84;
        case 0x276a88u: goto label_276a88;
        case 0x276a8cu: goto label_276a8c;
        case 0x276a90u: goto label_276a90;
        case 0x276a94u: goto label_276a94;
        case 0x276a98u: goto label_276a98;
        case 0x276a9cu: goto label_276a9c;
        case 0x276aa0u: goto label_276aa0;
        case 0x276aa4u: goto label_276aa4;
        case 0x276aa8u: goto label_276aa8;
        case 0x276aacu: goto label_276aac;
        case 0x276ab0u: goto label_276ab0;
        case 0x276ab4u: goto label_276ab4;
        case 0x276ab8u: goto label_276ab8;
        case 0x276abcu: goto label_276abc;
        case 0x276ac0u: goto label_276ac0;
        case 0x276ac4u: goto label_276ac4;
        case 0x276ac8u: goto label_276ac8;
        case 0x276accu: goto label_276acc;
        case 0x276ad0u: goto label_276ad0;
        case 0x276ad4u: goto label_276ad4;
        case 0x276ad8u: goto label_276ad8;
        case 0x276adcu: goto label_276adc;
        case 0x276ae0u: goto label_276ae0;
        case 0x276ae4u: goto label_276ae4;
        case 0x276ae8u: goto label_276ae8;
        case 0x276aecu: goto label_276aec;
        case 0x276af0u: goto label_276af0;
        case 0x276af4u: goto label_276af4;
        case 0x276af8u: goto label_276af8;
        case 0x276afcu: goto label_276afc;
        case 0x276b00u: goto label_276b00;
        case 0x276b04u: goto label_276b04;
        case 0x276b08u: goto label_276b08;
        case 0x276b0cu: goto label_276b0c;
        case 0x276b10u: goto label_276b10;
        case 0x276b14u: goto label_276b14;
        case 0x276b18u: goto label_276b18;
        case 0x276b1cu: goto label_276b1c;
        case 0x276b20u: goto label_276b20;
        case 0x276b24u: goto label_276b24;
        case 0x276b28u: goto label_276b28;
        case 0x276b2cu: goto label_276b2c;
        case 0x276b30u: goto label_276b30;
        case 0x276b34u: goto label_276b34;
        case 0x276b38u: goto label_276b38;
        case 0x276b3cu: goto label_276b3c;
        case 0x276b40u: goto label_276b40;
        case 0x276b44u: goto label_276b44;
        case 0x276b48u: goto label_276b48;
        case 0x276b4cu: goto label_276b4c;
        case 0x276b50u: goto label_276b50;
        case 0x276b54u: goto label_276b54;
        case 0x276b58u: goto label_276b58;
        case 0x276b5cu: goto label_276b5c;
        case 0x276b60u: goto label_276b60;
        case 0x276b64u: goto label_276b64;
        case 0x276b68u: goto label_276b68;
        case 0x276b6cu: goto label_276b6c;
        case 0x276b70u: goto label_276b70;
        case 0x276b74u: goto label_276b74;
        case 0x276b78u: goto label_276b78;
        case 0x276b7cu: goto label_276b7c;
        case 0x276b80u: goto label_276b80;
        case 0x276b84u: goto label_276b84;
        case 0x276b88u: goto label_276b88;
        case 0x276b8cu: goto label_276b8c;
        case 0x276b90u: goto label_276b90;
        case 0x276b94u: goto label_276b94;
        case 0x276b98u: goto label_276b98;
        case 0x276b9cu: goto label_276b9c;
        case 0x276ba0u: goto label_276ba0;
        case 0x276ba4u: goto label_276ba4;
        case 0x276ba8u: goto label_276ba8;
        case 0x276bacu: goto label_276bac;
        case 0x276bb0u: goto label_276bb0;
        case 0x276bb4u: goto label_276bb4;
        case 0x276bb8u: goto label_276bb8;
        case 0x276bbcu: goto label_276bbc;
        case 0x276bc0u: goto label_276bc0;
        case 0x276bc4u: goto label_276bc4;
        case 0x276bc8u: goto label_276bc8;
        case 0x276bccu: goto label_276bcc;
        case 0x276bd0u: goto label_276bd0;
        case 0x276bd4u: goto label_276bd4;
        case 0x276bd8u: goto label_276bd8;
        case 0x276bdcu: goto label_276bdc;
        case 0x276be0u: goto label_276be0;
        case 0x276be4u: goto label_276be4;
        case 0x276be8u: goto label_276be8;
        case 0x276becu: goto label_276bec;
        case 0x276bf0u: goto label_276bf0;
        case 0x276bf4u: goto label_276bf4;
        case 0x276bf8u: goto label_276bf8;
        case 0x276bfcu: goto label_276bfc;
        case 0x276c00u: goto label_276c00;
        case 0x276c04u: goto label_276c04;
        case 0x276c08u: goto label_276c08;
        case 0x276c0cu: goto label_276c0c;
        case 0x276c10u: goto label_276c10;
        case 0x276c14u: goto label_276c14;
        case 0x276c18u: goto label_276c18;
        case 0x276c1cu: goto label_276c1c;
        case 0x276c20u: goto label_276c20;
        case 0x276c24u: goto label_276c24;
        case 0x276c28u: goto label_276c28;
        case 0x276c2cu: goto label_276c2c;
        case 0x276c30u: goto label_276c30;
        case 0x276c34u: goto label_276c34;
        case 0x276c38u: goto label_276c38;
        case 0x276c3cu: goto label_276c3c;
        case 0x276c40u: goto label_276c40;
        case 0x276c44u: goto label_276c44;
        case 0x276c48u: goto label_276c48;
        case 0x276c4cu: goto label_276c4c;
        case 0x276c50u: goto label_276c50;
        case 0x276c54u: goto label_276c54;
        case 0x276c58u: goto label_276c58;
        case 0x276c5cu: goto label_276c5c;
        case 0x276c60u: goto label_276c60;
        case 0x276c64u: goto label_276c64;
        case 0x276c68u: goto label_276c68;
        case 0x276c6cu: goto label_276c6c;
        case 0x276c70u: goto label_276c70;
        case 0x276c74u: goto label_276c74;
        case 0x276c78u: goto label_276c78;
        case 0x276c7cu: goto label_276c7c;
        case 0x276c80u: goto label_276c80;
        case 0x276c84u: goto label_276c84;
        case 0x276c88u: goto label_276c88;
        case 0x276c8cu: goto label_276c8c;
        case 0x276c90u: goto label_276c90;
        case 0x276c94u: goto label_276c94;
        case 0x276c98u: goto label_276c98;
        case 0x276c9cu: goto label_276c9c;
        case 0x276ca0u: goto label_276ca0;
        case 0x276ca4u: goto label_276ca4;
        case 0x276ca8u: goto label_276ca8;
        case 0x276cacu: goto label_276cac;
        case 0x276cb0u: goto label_276cb0;
        case 0x276cb4u: goto label_276cb4;
        case 0x276cb8u: goto label_276cb8;
        case 0x276cbcu: goto label_276cbc;
        case 0x276cc0u: goto label_276cc0;
        case 0x276cc4u: goto label_276cc4;
        case 0x276cc8u: goto label_276cc8;
        case 0x276cccu: goto label_276ccc;
        case 0x276cd0u: goto label_276cd0;
        case 0x276cd4u: goto label_276cd4;
        case 0x276cd8u: goto label_276cd8;
        case 0x276cdcu: goto label_276cdc;
        case 0x276ce0u: goto label_276ce0;
        case 0x276ce4u: goto label_276ce4;
        case 0x276ce8u: goto label_276ce8;
        case 0x276cecu: goto label_276cec;
        case 0x276cf0u: goto label_276cf0;
        case 0x276cf4u: goto label_276cf4;
        case 0x276cf8u: goto label_276cf8;
        case 0x276cfcu: goto label_276cfc;
        case 0x276d00u: goto label_276d00;
        case 0x276d04u: goto label_276d04;
        case 0x276d08u: goto label_276d08;
        case 0x276d0cu: goto label_276d0c;
        case 0x276d10u: goto label_276d10;
        case 0x276d14u: goto label_276d14;
        case 0x276d18u: goto label_276d18;
        case 0x276d1cu: goto label_276d1c;
        case 0x276d20u: goto label_276d20;
        case 0x276d24u: goto label_276d24;
        case 0x276d28u: goto label_276d28;
        case 0x276d2cu: goto label_276d2c;
        case 0x276d30u: goto label_276d30;
        case 0x276d34u: goto label_276d34;
        case 0x276d38u: goto label_276d38;
        case 0x276d3cu: goto label_276d3c;
        case 0x276d40u: goto label_276d40;
        case 0x276d44u: goto label_276d44;
        case 0x276d48u: goto label_276d48;
        case 0x276d4cu: goto label_276d4c;
        case 0x276d50u: goto label_276d50;
        case 0x276d54u: goto label_276d54;
        case 0x276d58u: goto label_276d58;
        case 0x276d5cu: goto label_276d5c;
        case 0x276d60u: goto label_276d60;
        case 0x276d64u: goto label_276d64;
        case 0x276d68u: goto label_276d68;
        case 0x276d6cu: goto label_276d6c;
        case 0x276d70u: goto label_276d70;
        case 0x276d74u: goto label_276d74;
        case 0x276d78u: goto label_276d78;
        case 0x276d7cu: goto label_276d7c;
        case 0x276d80u: goto label_276d80;
        case 0x276d84u: goto label_276d84;
        case 0x276d88u: goto label_276d88;
        case 0x276d8cu: goto label_276d8c;
        case 0x276d90u: goto label_276d90;
        case 0x276d94u: goto label_276d94;
        case 0x276d98u: goto label_276d98;
        case 0x276d9cu: goto label_276d9c;
        case 0x276da0u: goto label_276da0;
        case 0x276da4u: goto label_276da4;
        case 0x276da8u: goto label_276da8;
        case 0x276dacu: goto label_276dac;
        case 0x276db0u: goto label_276db0;
        case 0x276db4u: goto label_276db4;
        case 0x276db8u: goto label_276db8;
        case 0x276dbcu: goto label_276dbc;
        case 0x276dc0u: goto label_276dc0;
        case 0x276dc4u: goto label_276dc4;
        case 0x276dc8u: goto label_276dc8;
        case 0x276dccu: goto label_276dcc;
        case 0x276dd0u: goto label_276dd0;
        case 0x276dd4u: goto label_276dd4;
        case 0x276dd8u: goto label_276dd8;
        case 0x276ddcu: goto label_276ddc;
        case 0x276de0u: goto label_276de0;
        case 0x276de4u: goto label_276de4;
        case 0x276de8u: goto label_276de8;
        case 0x276decu: goto label_276dec;
        case 0x276df0u: goto label_276df0;
        case 0x276df4u: goto label_276df4;
        case 0x276df8u: goto label_276df8;
        case 0x276dfcu: goto label_276dfc;
        case 0x276e00u: goto label_276e00;
        case 0x276e04u: goto label_276e04;
        case 0x276e08u: goto label_276e08;
        case 0x276e0cu: goto label_276e0c;
        case 0x276e10u: goto label_276e10;
        case 0x276e14u: goto label_276e14;
        case 0x276e18u: goto label_276e18;
        case 0x276e1cu: goto label_276e1c;
        case 0x276e20u: goto label_276e20;
        case 0x276e24u: goto label_276e24;
        case 0x276e28u: goto label_276e28;
        case 0x276e2cu: goto label_276e2c;
        case 0x276e30u: goto label_276e30;
        case 0x276e34u: goto label_276e34;
        case 0x276e38u: goto label_276e38;
        case 0x276e3cu: goto label_276e3c;
        case 0x276e40u: goto label_276e40;
        case 0x276e44u: goto label_276e44;
        case 0x276e48u: goto label_276e48;
        case 0x276e4cu: goto label_276e4c;
        case 0x276e50u: goto label_276e50;
        case 0x276e54u: goto label_276e54;
        case 0x276e58u: goto label_276e58;
        case 0x276e5cu: goto label_276e5c;
        case 0x276e60u: goto label_276e60;
        case 0x276e64u: goto label_276e64;
        case 0x276e68u: goto label_276e68;
        case 0x276e6cu: goto label_276e6c;
        case 0x276e70u: goto label_276e70;
        case 0x276e74u: goto label_276e74;
        case 0x276e78u: goto label_276e78;
        case 0x276e7cu: goto label_276e7c;
        case 0x276e80u: goto label_276e80;
        case 0x276e84u: goto label_276e84;
        case 0x276e88u: goto label_276e88;
        case 0x276e8cu: goto label_276e8c;
        case 0x276e90u: goto label_276e90;
        case 0x276e94u: goto label_276e94;
        case 0x276e98u: goto label_276e98;
        case 0x276e9cu: goto label_276e9c;
        case 0x276ea0u: goto label_276ea0;
        case 0x276ea4u: goto label_276ea4;
        case 0x276ea8u: goto label_276ea8;
        case 0x276eacu: goto label_276eac;
        case 0x276eb0u: goto label_276eb0;
        case 0x276eb4u: goto label_276eb4;
        case 0x276eb8u: goto label_276eb8;
        case 0x276ebcu: goto label_276ebc;
        case 0x276ec0u: goto label_276ec0;
        case 0x276ec4u: goto label_276ec4;
        case 0x276ec8u: goto label_276ec8;
        case 0x276eccu: goto label_276ecc;
        case 0x276ed0u: goto label_276ed0;
        case 0x276ed4u: goto label_276ed4;
        case 0x276ed8u: goto label_276ed8;
        case 0x276edcu: goto label_276edc;
        case 0x276ee0u: goto label_276ee0;
        case 0x276ee4u: goto label_276ee4;
        case 0x276ee8u: goto label_276ee8;
        case 0x276eecu: goto label_276eec;
        case 0x276ef0u: goto label_276ef0;
        case 0x276ef4u: goto label_276ef4;
        case 0x276ef8u: goto label_276ef8;
        case 0x276efcu: goto label_276efc;
        case 0x276f00u: goto label_276f00;
        case 0x276f04u: goto label_276f04;
        case 0x276f08u: goto label_276f08;
        case 0x276f0cu: goto label_276f0c;
        case 0x276f10u: goto label_276f10;
        case 0x276f14u: goto label_276f14;
        case 0x276f18u: goto label_276f18;
        case 0x276f1cu: goto label_276f1c;
        case 0x276f20u: goto label_276f20;
        case 0x276f24u: goto label_276f24;
        case 0x276f28u: goto label_276f28;
        case 0x276f2cu: goto label_276f2c;
        case 0x276f30u: goto label_276f30;
        case 0x276f34u: goto label_276f34;
        case 0x276f38u: goto label_276f38;
        case 0x276f3cu: goto label_276f3c;
        case 0x276f40u: goto label_276f40;
        case 0x276f44u: goto label_276f44;
        case 0x276f48u: goto label_276f48;
        case 0x276f4cu: goto label_276f4c;
        case 0x276f50u: goto label_276f50;
        case 0x276f54u: goto label_276f54;
        case 0x276f58u: goto label_276f58;
        case 0x276f5cu: goto label_276f5c;
        case 0x276f60u: goto label_276f60;
        case 0x276f64u: goto label_276f64;
        case 0x276f68u: goto label_276f68;
        case 0x276f6cu: goto label_276f6c;
        case 0x276f70u: goto label_276f70;
        case 0x276f74u: goto label_276f74;
        case 0x276f78u: goto label_276f78;
        case 0x276f7cu: goto label_276f7c;
        case 0x276f80u: goto label_276f80;
        case 0x276f84u: goto label_276f84;
        case 0x276f88u: goto label_276f88;
        case 0x276f8cu: goto label_276f8c;
        case 0x276f90u: goto label_276f90;
        case 0x276f94u: goto label_276f94;
        case 0x276f98u: goto label_276f98;
        case 0x276f9cu: goto label_276f9c;
        case 0x276fa0u: goto label_276fa0;
        case 0x276fa4u: goto label_276fa4;
        case 0x276fa8u: goto label_276fa8;
        case 0x276facu: goto label_276fac;
        case 0x276fb0u: goto label_276fb0;
        case 0x276fb4u: goto label_276fb4;
        case 0x276fb8u: goto label_276fb8;
        case 0x276fbcu: goto label_276fbc;
        case 0x276fc0u: goto label_276fc0;
        case 0x276fc4u: goto label_276fc4;
        case 0x276fc8u: goto label_276fc8;
        case 0x276fccu: goto label_276fcc;
        case 0x276fd0u: goto label_276fd0;
        case 0x276fd4u: goto label_276fd4;
        case 0x276fd8u: goto label_276fd8;
        case 0x276fdcu: goto label_276fdc;
        case 0x276fe0u: goto label_276fe0;
        case 0x276fe4u: goto label_276fe4;
        case 0x276fe8u: goto label_276fe8;
        case 0x276fecu: goto label_276fec;
        case 0x276ff0u: goto label_276ff0;
        case 0x276ff4u: goto label_276ff4;
        case 0x276ff8u: goto label_276ff8;
        case 0x276ffcu: goto label_276ffc;
        case 0x277000u: goto label_277000;
        case 0x277004u: goto label_277004;
        case 0x277008u: goto label_277008;
        case 0x27700cu: goto label_27700c;
        case 0x277010u: goto label_277010;
        case 0x277014u: goto label_277014;
        case 0x277018u: goto label_277018;
        case 0x27701cu: goto label_27701c;
        case 0x277020u: goto label_277020;
        case 0x277024u: goto label_277024;
        case 0x277028u: goto label_277028;
        case 0x27702cu: goto label_27702c;
        case 0x277030u: goto label_277030;
        case 0x277034u: goto label_277034;
        case 0x277038u: goto label_277038;
        case 0x27703cu: goto label_27703c;
        case 0x277040u: goto label_277040;
        case 0x277044u: goto label_277044;
        case 0x277048u: goto label_277048;
        case 0x27704cu: goto label_27704c;
        case 0x277050u: goto label_277050;
        case 0x277054u: goto label_277054;
        case 0x277058u: goto label_277058;
        case 0x27705cu: goto label_27705c;
        case 0x277060u: goto label_277060;
        case 0x277064u: goto label_277064;
        case 0x277068u: goto label_277068;
        case 0x27706cu: goto label_27706c;
        case 0x277070u: goto label_277070;
        case 0x277074u: goto label_277074;
        case 0x277078u: goto label_277078;
        case 0x27707cu: goto label_27707c;
        case 0x277080u: goto label_277080;
        case 0x277084u: goto label_277084;
        case 0x277088u: goto label_277088;
        case 0x27708cu: goto label_27708c;
        case 0x277090u: goto label_277090;
        case 0x277094u: goto label_277094;
        case 0x277098u: goto label_277098;
        case 0x27709cu: goto label_27709c;
        case 0x2770a0u: goto label_2770a0;
        case 0x2770a4u: goto label_2770a4;
        case 0x2770a8u: goto label_2770a8;
        case 0x2770acu: goto label_2770ac;
        case 0x2770b0u: goto label_2770b0;
        case 0x2770b4u: goto label_2770b4;
        case 0x2770b8u: goto label_2770b8;
        case 0x2770bcu: goto label_2770bc;
        case 0x2770c0u: goto label_2770c0;
        case 0x2770c4u: goto label_2770c4;
        case 0x2770c8u: goto label_2770c8;
        case 0x2770ccu: goto label_2770cc;
        case 0x2770d0u: goto label_2770d0;
        case 0x2770d4u: goto label_2770d4;
        case 0x2770d8u: goto label_2770d8;
        case 0x2770dcu: goto label_2770dc;
        case 0x2770e0u: goto label_2770e0;
        case 0x2770e4u: goto label_2770e4;
        case 0x2770e8u: goto label_2770e8;
        case 0x2770ecu: goto label_2770ec;
        case 0x2770f0u: goto label_2770f0;
        case 0x2770f4u: goto label_2770f4;
        case 0x2770f8u: goto label_2770f8;
        case 0x2770fcu: goto label_2770fc;
        case 0x277100u: goto label_277100;
        case 0x277104u: goto label_277104;
        case 0x277108u: goto label_277108;
        case 0x27710cu: goto label_27710c;
        case 0x277110u: goto label_277110;
        case 0x277114u: goto label_277114;
        case 0x277118u: goto label_277118;
        case 0x27711cu: goto label_27711c;
        case 0x277120u: goto label_277120;
        case 0x277124u: goto label_277124;
        case 0x277128u: goto label_277128;
        case 0x27712cu: goto label_27712c;
        case 0x277130u: goto label_277130;
        case 0x277134u: goto label_277134;
        case 0x277138u: goto label_277138;
        case 0x27713cu: goto label_27713c;
        case 0x277140u: goto label_277140;
        case 0x277144u: goto label_277144;
        case 0x277148u: goto label_277148;
        case 0x27714cu: goto label_27714c;
        case 0x277150u: goto label_277150;
        case 0x277154u: goto label_277154;
        case 0x277158u: goto label_277158;
        case 0x27715cu: goto label_27715c;
        case 0x277160u: goto label_277160;
        case 0x277164u: goto label_277164;
        case 0x277168u: goto label_277168;
        case 0x27716cu: goto label_27716c;
        case 0x277170u: goto label_277170;
        case 0x277174u: goto label_277174;
        case 0x277178u: goto label_277178;
        case 0x27717cu: goto label_27717c;
        case 0x277180u: goto label_277180;
        case 0x277184u: goto label_277184;
        case 0x277188u: goto label_277188;
        case 0x27718cu: goto label_27718c;
        case 0x277190u: goto label_277190;
        case 0x277194u: goto label_277194;
        case 0x277198u: goto label_277198;
        case 0x27719cu: goto label_27719c;
        case 0x2771a0u: goto label_2771a0;
        case 0x2771a4u: goto label_2771a4;
        case 0x2771a8u: goto label_2771a8;
        case 0x2771acu: goto label_2771ac;
        case 0x2771b0u: goto label_2771b0;
        case 0x2771b4u: goto label_2771b4;
        case 0x2771b8u: goto label_2771b8;
        case 0x2771bcu: goto label_2771bc;
        case 0x2771c0u: goto label_2771c0;
        case 0x2771c4u: goto label_2771c4;
        case 0x2771c8u: goto label_2771c8;
        case 0x2771ccu: goto label_2771cc;
        case 0x2771d0u: goto label_2771d0;
        case 0x2771d4u: goto label_2771d4;
        case 0x2771d8u: goto label_2771d8;
        case 0x2771dcu: goto label_2771dc;
        case 0x2771e0u: goto label_2771e0;
        case 0x2771e4u: goto label_2771e4;
        case 0x2771e8u: goto label_2771e8;
        case 0x2771ecu: goto label_2771ec;
        case 0x2771f0u: goto label_2771f0;
        case 0x2771f4u: goto label_2771f4;
        case 0x2771f8u: goto label_2771f8;
        case 0x2771fcu: goto label_2771fc;
        case 0x277200u: goto label_277200;
        case 0x277204u: goto label_277204;
        case 0x277208u: goto label_277208;
        case 0x27720cu: goto label_27720c;
        case 0x277210u: goto label_277210;
        case 0x277214u: goto label_277214;
        case 0x277218u: goto label_277218;
        case 0x27721cu: goto label_27721c;
        case 0x277220u: goto label_277220;
        case 0x277224u: goto label_277224;
        case 0x277228u: goto label_277228;
        case 0x27722cu: goto label_27722c;
        case 0x277230u: goto label_277230;
        case 0x277234u: goto label_277234;
        case 0x277238u: goto label_277238;
        case 0x27723cu: goto label_27723c;
        case 0x277240u: goto label_277240;
        case 0x277244u: goto label_277244;
        case 0x277248u: goto label_277248;
        case 0x27724cu: goto label_27724c;
        case 0x277250u: goto label_277250;
        case 0x277254u: goto label_277254;
        case 0x277258u: goto label_277258;
        case 0x27725cu: goto label_27725c;
        case 0x277260u: goto label_277260;
        case 0x277264u: goto label_277264;
        case 0x277268u: goto label_277268;
        case 0x27726cu: goto label_27726c;
        case 0x277270u: goto label_277270;
        case 0x277274u: goto label_277274;
        case 0x277278u: goto label_277278;
        case 0x27727cu: goto label_27727c;
        case 0x277280u: goto label_277280;
        case 0x277284u: goto label_277284;
        case 0x277288u: goto label_277288;
        case 0x27728cu: goto label_27728c;
        case 0x277290u: goto label_277290;
        case 0x277294u: goto label_277294;
        case 0x277298u: goto label_277298;
        case 0x27729cu: goto label_27729c;
        case 0x2772a0u: goto label_2772a0;
        case 0x2772a4u: goto label_2772a4;
        case 0x2772a8u: goto label_2772a8;
        case 0x2772acu: goto label_2772ac;
        case 0x2772b0u: goto label_2772b0;
        case 0x2772b4u: goto label_2772b4;
        case 0x2772b8u: goto label_2772b8;
        case 0x2772bcu: goto label_2772bc;
        case 0x2772c0u: goto label_2772c0;
        case 0x2772c4u: goto label_2772c4;
        case 0x2772c8u: goto label_2772c8;
        case 0x2772ccu: goto label_2772cc;
        case 0x2772d0u: goto label_2772d0;
        case 0x2772d4u: goto label_2772d4;
        case 0x2772d8u: goto label_2772d8;
        case 0x2772dcu: goto label_2772dc;
        case 0x2772e0u: goto label_2772e0;
        case 0x2772e4u: goto label_2772e4;
        case 0x2772e8u: goto label_2772e8;
        case 0x2772ecu: goto label_2772ec;
        case 0x2772f0u: goto label_2772f0;
        case 0x2772f4u: goto label_2772f4;
        case 0x2772f8u: goto label_2772f8;
        case 0x2772fcu: goto label_2772fc;
        case 0x277300u: goto label_277300;
        case 0x277304u: goto label_277304;
        case 0x277308u: goto label_277308;
        case 0x27730cu: goto label_27730c;
        case 0x277310u: goto label_277310;
        case 0x277314u: goto label_277314;
        case 0x277318u: goto label_277318;
        case 0x27731cu: goto label_27731c;
        case 0x277320u: goto label_277320;
        case 0x277324u: goto label_277324;
        case 0x277328u: goto label_277328;
        case 0x27732cu: goto label_27732c;
        case 0x277330u: goto label_277330;
        case 0x277334u: goto label_277334;
        case 0x277338u: goto label_277338;
        case 0x27733cu: goto label_27733c;
        case 0x277340u: goto label_277340;
        case 0x277344u: goto label_277344;
        case 0x277348u: goto label_277348;
        case 0x27734cu: goto label_27734c;
        case 0x277350u: goto label_277350;
        case 0x277354u: goto label_277354;
        case 0x277358u: goto label_277358;
        case 0x27735cu: goto label_27735c;
        case 0x277360u: goto label_277360;
        case 0x277364u: goto label_277364;
        case 0x277368u: goto label_277368;
        case 0x27736cu: goto label_27736c;
        case 0x277370u: goto label_277370;
        case 0x277374u: goto label_277374;
        case 0x277378u: goto label_277378;
        case 0x27737cu: goto label_27737c;
        case 0x277380u: goto label_277380;
        case 0x277384u: goto label_277384;
        case 0x277388u: goto label_277388;
        case 0x27738cu: goto label_27738c;
        case 0x277390u: goto label_277390;
        case 0x277394u: goto label_277394;
        case 0x277398u: goto label_277398;
        case 0x27739cu: goto label_27739c;
        case 0x2773a0u: goto label_2773a0;
        case 0x2773a4u: goto label_2773a4;
        case 0x2773a8u: goto label_2773a8;
        case 0x2773acu: goto label_2773ac;
        case 0x2773b0u: goto label_2773b0;
        case 0x2773b4u: goto label_2773b4;
        case 0x2773b8u: goto label_2773b8;
        case 0x2773bcu: goto label_2773bc;
        case 0x2773c0u: goto label_2773c0;
        case 0x2773c4u: goto label_2773c4;
        case 0x2773c8u: goto label_2773c8;
        case 0x2773ccu: goto label_2773cc;
        case 0x2773d0u: goto label_2773d0;
        case 0x2773d4u: goto label_2773d4;
        case 0x2773d8u: goto label_2773d8;
        case 0x2773dcu: goto label_2773dc;
        case 0x2773e0u: goto label_2773e0;
        case 0x2773e4u: goto label_2773e4;
        case 0x2773e8u: goto label_2773e8;
        case 0x2773ecu: goto label_2773ec;
        case 0x2773f0u: goto label_2773f0;
        case 0x2773f4u: goto label_2773f4;
        case 0x2773f8u: goto label_2773f8;
        case 0x2773fcu: goto label_2773fc;
        case 0x277400u: goto label_277400;
        case 0x277404u: goto label_277404;
        case 0x277408u: goto label_277408;
        case 0x27740cu: goto label_27740c;
        case 0x277410u: goto label_277410;
        case 0x277414u: goto label_277414;
        case 0x277418u: goto label_277418;
        case 0x27741cu: goto label_27741c;
        case 0x277420u: goto label_277420;
        case 0x277424u: goto label_277424;
        case 0x277428u: goto label_277428;
        case 0x27742cu: goto label_27742c;
        case 0x277430u: goto label_277430;
        case 0x277434u: goto label_277434;
        case 0x277438u: goto label_277438;
        case 0x27743cu: goto label_27743c;
        case 0x277440u: goto label_277440;
        case 0x277444u: goto label_277444;
        case 0x277448u: goto label_277448;
        case 0x27744cu: goto label_27744c;
        case 0x277450u: goto label_277450;
        case 0x277454u: goto label_277454;
        case 0x277458u: goto label_277458;
        case 0x27745cu: goto label_27745c;
        case 0x277460u: goto label_277460;
        case 0x277464u: goto label_277464;
        case 0x277468u: goto label_277468;
        case 0x27746cu: goto label_27746c;
        case 0x277470u: goto label_277470;
        case 0x277474u: goto label_277474;
        case 0x277478u: goto label_277478;
        case 0x27747cu: goto label_27747c;
        case 0x277480u: goto label_277480;
        case 0x277484u: goto label_277484;
        case 0x277488u: goto label_277488;
        case 0x27748cu: goto label_27748c;
        case 0x277490u: goto label_277490;
        case 0x277494u: goto label_277494;
        case 0x277498u: goto label_277498;
        case 0x27749cu: goto label_27749c;
        case 0x2774a0u: goto label_2774a0;
        case 0x2774a4u: goto label_2774a4;
        case 0x2774a8u: goto label_2774a8;
        case 0x2774acu: goto label_2774ac;
        case 0x2774b0u: goto label_2774b0;
        case 0x2774b4u: goto label_2774b4;
        case 0x2774b8u: goto label_2774b8;
        case 0x2774bcu: goto label_2774bc;
        case 0x2774c0u: goto label_2774c0;
        case 0x2774c4u: goto label_2774c4;
        case 0x2774c8u: goto label_2774c8;
        case 0x2774ccu: goto label_2774cc;
        case 0x2774d0u: goto label_2774d0;
        case 0x2774d4u: goto label_2774d4;
        case 0x2774d8u: goto label_2774d8;
        case 0x2774dcu: goto label_2774dc;
        case 0x2774e0u: goto label_2774e0;
        case 0x2774e4u: goto label_2774e4;
        case 0x2774e8u: goto label_2774e8;
        case 0x2774ecu: goto label_2774ec;
        case 0x2774f0u: goto label_2774f0;
        case 0x2774f4u: goto label_2774f4;
        case 0x2774f8u: goto label_2774f8;
        case 0x2774fcu: goto label_2774fc;
        default: break;
    }

    ctx->pc = 0x276710u;

label_276710:
    // 0x276710: 0xa216b4f  j           func_885AD3C
label_276714:
    if (ctx->pc == 0x276714u) {
        ctx->pc = 0x276718u;
        goto label_276718;
    }
    ctx->pc = 0x276710u;
    ctx->pc = 0x885AD3Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x885AD3Cu, 0x276710u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x276718u;
label_276718:
    // 0x276718: 0x80000000  lb          $zero, 0x0($zero)
    ctx->pc = 0x276718u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x0u));
label_27671c:
    // 0x27671c: 0x80000000  lb          $zero, 0x0($zero)
    ctx->pc = 0x27671cu;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x0u));
label_276720:
    // 0x276720: 0x80000000  lb          $zero, 0x0($zero)
    ctx->pc = 0x276720u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x0u));
label_276724:
    // 0x276724: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276724u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276724 raw=0x00000001");
label_276728:
    // 0x276728: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276728u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276728 raw=0x00000001");
label_27672c:
    // 0x27672c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27672cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x27672C raw=0x00000001");
label_276730:
    // 0x276730: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276730u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_276734:
    // 0x276734: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276734u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276734 raw=0x00000001");
label_276738:
    // 0x276738: 0x200020  add         $zero, $at, $zero
    ctx->pc = 0x276738u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_27673c:
    // 0x27673c: 0x80008  .word       0x00080008                   # jr          $zero # 00080000 <InstrIdType: CPU_SPECIAL>
label_276740:
    if (ctx->pc == 0x276740u) {
        ctx->pc = 0x276740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27673Cu;
        // 0x276740: 0x200018  mult        $zero, $at, $zero (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x276744u;
        goto label_276744;
    }
    ctx->pc = 0x27673Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x276740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27673Cu;
        // 0x276740: 0x200018  mult        $zero, $at, $zero (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27673Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276744u;
label_276744:
    // 0x276744: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x276744u;
    
label_276748:
    // 0x276748: 0x4030100  bgezl       $zero, . + 4 + (0x100 << 2)
label_27674c:
    if (ctx->pc == 0x27674Cu) {
        ctx->pc = 0x27674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276748u;
        // 0x27674c: 0x502  srl         $zero, $zero, 20 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x276750u;
        goto label_276750;
    }
    ctx->pc = 0x276748u;
    {
        const bool branch_taken_0x276748 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x276748) {
            ctx->pc = 0x27674Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276748u;
            // 0x27674c: 0x502  srl         $zero, $zero, 20 (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276B4Cu;
            goto label_276b4c;
        }
    }
    ctx->pc = 0x276750u;
label_276750:
    // 0x276750: 0x10690000  beq         $v1, $t1, . + 4 + (0x0 << 2)
label_276754:
    if (ctx->pc == 0x276754u) {
        ctx->pc = 0x276754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276750u;
        // 0x276754: 0x106b0000  beq         $v1, $t3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276754 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276758u;
        goto label_276758;
    }
    ctx->pc = 0x276750u;
    {
        const bool branch_taken_0x276750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        ctx->pc = 0x276754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276750u;
        // 0x276754: 0x106b0000  beq         $v1, $t3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276754 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276750) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276758u;
label_276758:
    // 0x276758: 0x106d0000  beq         $v1, $t5, . + 4 + (0x0 << 2)
label_27675c:
    if (ctx->pc == 0x27675Cu) {
        ctx->pc = 0x27675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276758u;
        // 0x27675c: 0x106f0000  beq         $v1, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27675C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276760u;
        goto label_276760;
    }
    ctx->pc = 0x276758u;
    {
        const bool branch_taken_0x276758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 13));
        ctx->pc = 0x27675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276758u;
        // 0x27675c: 0x106f0000  beq         $v1, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27675C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276758) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x276760u;
label_276760:
    // 0x276760: 0x10710000  beq         $v1, $s1, . + 4 + (0x0 << 2)
label_276764:
    if (ctx->pc == 0x276764u) {
        ctx->pc = 0x276764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276760u;
        // 0x276764: 0x10730000  beq         $v1, $s3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276764 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276768u;
        goto label_276768;
    }
    ctx->pc = 0x276760u;
    {
        const bool branch_taken_0x276760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x276764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276760u;
        // 0x276764: 0x10730000  beq         $v1, $s3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276764 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276760) {
            ctx->pc = 0x276764u;
            goto label_276764;
        }
    }
    ctx->pc = 0x276768u;
label_276768:
    // 0x276768: 0x10680000  beq         $v1, $t0, . + 4 + (0x0 << 2)
label_27676c:
    if (ctx->pc == 0x27676Cu) {
        ctx->pc = 0x27676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276768u;
        // 0x27676c: 0x106a0000  beq         $v1, $t2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27676C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276770u;
        goto label_276770;
    }
    ctx->pc = 0x276768u;
    {
        const bool branch_taken_0x276768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x27676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276768u;
        // 0x27676c: 0x106a0000  beq         $v1, $t2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27676C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276768) {
            ctx->pc = 0x27676Cu;
            goto label_27676c;
        }
    }
    ctx->pc = 0x276770u;
label_276770:
    // 0x276770: 0x106c0000  beq         $v1, $t4, . + 4 + (0x0 << 2)
label_276774:
    if (ctx->pc == 0x276774u) {
        ctx->pc = 0x276774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276770u;
        // 0x276774: 0x106e0000  beq         $v1, $t6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276774 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276778u;
        goto label_276778;
    }
    ctx->pc = 0x276770u;
    {
        const bool branch_taken_0x276770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 12));
        ctx->pc = 0x276774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276770u;
        // 0x276774: 0x106e0000  beq         $v1, $t6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276774 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276770) {
            ctx->pc = 0x276774u;
            goto label_276774;
        }
    }
    ctx->pc = 0x276778u;
label_276778:
    // 0x276778: 0x10700000  beq         $v1, $s0, . + 4 + (0x0 << 2)
label_27677c:
    if (ctx->pc == 0x27677Cu) {
        ctx->pc = 0x27677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276778u;
        // 0x27677c: 0x10720000  beq         $v1, $s2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27677C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276780u;
        goto label_276780;
    }
    ctx->pc = 0x276778u;
    {
        const bool branch_taken_0x276778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x27677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276778u;
        // 0x27677c: 0x10720000  beq         $v1, $s2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27677C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276778) {
            ctx->pc = 0x27677Cu;
            goto label_27677c;
        }
    }
    ctx->pc = 0x276780u;
label_276780:
    // 0x276780: 0x102d0000  beq         $at, $t5, . + 4 + (0x0 << 2)
label_276784:
    if (ctx->pc == 0x276784u) {
        ctx->pc = 0x276784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276780u;
        // 0x276784: 0x103f0000  beq         $at, $ra, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276784 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276788u;
        goto label_276788;
    }
    ctx->pc = 0x276780u;
    {
        const bool branch_taken_0x276780 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 13));
        ctx->pc = 0x276784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276780u;
        // 0x276784: 0x103f0000  beq         $at, $ra, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276784 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276780) {
            ctx->pc = 0x276784u;
            goto label_276784;
        }
    }
    ctx->pc = 0x276788u;
label_276788:
    // 0x276788: 0x10430000  beq         $v0, $v1, . + 4 + (0x0 << 2)
label_27678c:
    if (ctx->pc == 0x27678Cu) {
        ctx->pc = 0x27678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276788u;
        // 0x27678c: 0x10490000  beq         $v0, $t1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27678C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276790u;
        goto label_276790;
    }
    ctx->pc = 0x276788u;
    {
        const bool branch_taken_0x276788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x27678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276788u;
        // 0x27678c: 0x10490000  beq         $v0, $t1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27678C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276788) {
            ctx->pc = 0x27678Cu;
            goto label_27678c;
        }
    }
    ctx->pc = 0x276790u;
label_276790:
    // 0x276790: 0x104b0000  beq         $v0, $t3, . + 4 + (0x0 << 2)
label_276794:
    if (ctx->pc == 0x276794u) {
        ctx->pc = 0x276794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276790u;
        // 0x276794: 0x10510000  beq         $v0, $s1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276794 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276798u;
        goto label_276798;
    }
    ctx->pc = 0x276790u;
    {
        const bool branch_taken_0x276790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        ctx->pc = 0x276794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276790u;
        // 0x276794: 0x10510000  beq         $v0, $s1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276794 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276790) {
            ctx->pc = 0x276794u;
            goto label_276794;
        }
    }
    ctx->pc = 0x276798u;
label_276798:
    // 0x276798: 0x10550000  beq         $v0, $s5, . + 4 + (0x0 << 2)
label_27679c:
    if (ctx->pc == 0x27679Cu) {
        ctx->pc = 0x27679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276798u;
        // 0x27679c: 0x102f0000  beq         $at, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27679C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2767A0u;
        goto label_2767a0;
    }
    ctx->pc = 0x276798u;
    {
        const bool branch_taken_0x276798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x27679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276798u;
        // 0x27679c: 0x102f0000  beq         $at, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x27679C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276798) {
            ctx->pc = 0x27679Cu;
            goto label_27679c;
        }
    }
    ctx->pc = 0x2767A0u;
label_2767a0:
    // 0x2767a0: 0x10330000  beq         $at, $s3, . + 4 + (0x0 << 2)
label_2767a4:
    if (ctx->pc == 0x2767A4u) {
        ctx->pc = 0x2767A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767A0u;
        // 0x2767a4: 0x103d0000  beq         $at, $sp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2767A8u;
        goto label_2767a8;
    }
    ctx->pc = 0x2767A0u;
    {
        const bool branch_taken_0x2767a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 19));
        ctx->pc = 0x2767A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767A0u;
        // 0x2767a4: 0x103d0000  beq         $at, $sp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767a0) {
            ctx->pc = 0x2767A4u;
            goto label_2767a4;
        }
    }
    ctx->pc = 0x2767A8u;
label_2767a8:
    // 0x2767a8: 0x105d0000  beq         $v0, $sp, . + 4 + (0x0 << 2)
label_2767ac:
    if (ctx->pc == 0x2767ACu) {
        ctx->pc = 0x2767ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767A8u;
        // 0x2767ac: 0x102c0000  beq         $at, $t4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767AC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2767B0u;
        goto label_2767b0;
    }
    ctx->pc = 0x2767A8u;
    {
        const bool branch_taken_0x2767a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x2767ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767A8u;
        // 0x2767ac: 0x102c0000  beq         $at, $t4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767AC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767a8) {
            ctx->pc = 0x2767ACu;
            goto label_2767ac;
        }
    }
    ctx->pc = 0x2767B0u;
label_2767b0:
    // 0x2767b0: 0x103e0000  beq         $at, $fp, . + 4 + (0x0 << 2)
label_2767b4:
    if (ctx->pc == 0x2767B4u) {
        ctx->pc = 0x2767B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767B0u;
        // 0x2767b4: 0x10420000  beq         $v0, $v0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2767B8u;
        goto label_2767b8;
    }
    ctx->pc = 0x2767B0u;
    {
        const bool branch_taken_0x2767b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 30));
        ctx->pc = 0x2767B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767B0u;
        // 0x2767b4: 0x10420000  beq         $v0, $v0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767b0) {
            ctx->pc = 0x2767B4u;
            goto label_2767b4;
        }
    }
    ctx->pc = 0x2767B8u;
label_2767b8:
    // 0x2767b8: 0x10480000  beq         $v0, $t0, . + 4 + (0x0 << 2)
label_2767bc:
    if (ctx->pc == 0x2767BCu) {
        ctx->pc = 0x2767BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767B8u;
        // 0x2767bc: 0x104a0000  beq         $v0, $t2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767BC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2767C0u;
        goto label_2767c0;
    }
    ctx->pc = 0x2767B8u;
    {
        const bool branch_taken_0x2767b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x2767BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767B8u;
        // 0x2767bc: 0x104a0000  beq         $v0, $t2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767BC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767b8) {
            ctx->pc = 0x2767BCu;
            goto label_2767bc;
        }
    }
    ctx->pc = 0x2767C0u;
label_2767c0:
    // 0x2767c0: 0x10500000  beq         $v0, $s0, . + 4 + (0x0 << 2)
label_2767c4:
    if (ctx->pc == 0x2767C4u) {
        ctx->pc = 0x2767C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767C0u;
        // 0x2767c4: 0x10540000  beq         $v0, $s4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2767C8u;
        goto label_2767c8;
    }
    ctx->pc = 0x2767C0u;
    {
        const bool branch_taken_0x2767c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2767C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767C0u;
        // 0x2767c4: 0x10540000  beq         $v0, $s4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767c0) {
            ctx->pc = 0x2767C4u;
            goto label_2767c4;
        }
    }
    ctx->pc = 0x2767C8u;
label_2767c8:
    // 0x2767c8: 0x102e0000  beq         $at, $t6, . + 4 + (0x0 << 2)
label_2767cc:
    if (ctx->pc == 0x2767CCu) {
        ctx->pc = 0x2767CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767C8u;
        // 0x2767cc: 0x10320000  beq         $at, $s2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767CC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2767D0u;
        goto label_2767d0;
    }
    ctx->pc = 0x2767C8u;
    {
        const bool branch_taken_0x2767c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 14));
        ctx->pc = 0x2767CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767C8u;
        // 0x2767cc: 0x10320000  beq         $at, $s2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767CC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767c8) {
            ctx->pc = 0x2767CCu;
            goto label_2767cc;
        }
    }
    ctx->pc = 0x2767D0u;
label_2767d0:
    // 0x2767d0: 0x103c0000  beq         $at, $gp, . + 4 + (0x0 << 2)
label_2767d4:
    if (ctx->pc == 0x2767D4u) {
        ctx->pc = 0x2767D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767D0u;
        // 0x2767d4: 0x105c0000  beq         $v0, $gp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2767D8u;
        goto label_2767d8;
    }
    ctx->pc = 0x2767D0u;
    {
        const bool branch_taken_0x2767d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 28));
        ctx->pc = 0x2767D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767D0u;
        // 0x2767d4: 0x105c0000  beq         $v0, $gp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2767D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767d0) {
            ctx->pc = 0x2767D4u;
            goto label_2767d4;
        }
    }
    ctx->pc = 0x2767D8u;
label_2767d8:
    // 0x2767d8: 0x200000  .word       0x00200000                   # sll         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767d8u;
    // NOP
label_2767dc:
    // 0x2767dc: 0x220000  .word       0x00220000                   # sll         $zero, $v0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767dcu;
    
label_2767e0:
    // 0x2767e0: 0x240000  .word       0x00240000                   # sll         $zero, $a0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767e0u;
    
label_2767e4:
    // 0x2767e4: 0x260000  .word       0x00260000                   # sll         $zero, $a2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767e4u;
    
label_2767e8:
    // 0x2767e8: 0x280000  .word       0x00280000                   # sll         $zero, $t0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767e8u;
    
label_2767ec:
    // 0x2767ec: 0x2a0000  .word       0x002A0000                   # sll         $zero, $t2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767ecu;
    
label_2767f0:
    // 0x2767f0: 0x2c0000  .word       0x002C0000                   # sll         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767f0u;
    
label_2767f4:
    // 0x2767f4: 0x2e0000  .word       0x002E0000                   # sll         $zero, $t6, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767f4u;
    
label_2767f8:
    // 0x2767f8: 0x1f0000  sll         $zero, $ra, 0
    ctx->pc = 0x2767f8u;
    
label_2767fc:
    // 0x2767fc: 0x210000  .word       0x00210000                   # sll         $zero, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2767fcu;
    
label_276800:
    // 0x276800: 0x230000  .word       0x00230000                   # sll         $zero, $v1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276800u;
    
label_276804:
    // 0x276804: 0x250000  .word       0x00250000                   # sll         $zero, $a1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276804u;
    
label_276808:
    // 0x276808: 0x270000  .word       0x00270000                   # sll         $zero, $a3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276808u;
    
label_27680c:
    // 0x27680c: 0x290000  .word       0x00290000                   # sll         $zero, $t1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27680cu;
    
label_276810:
    // 0x276810: 0x2b0000  .word       0x002B0000                   # sll         $zero, $t3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276810u;
    
label_276814:
    // 0x276814: 0x2d0000  .word       0x002D0000                   # sll         $zero, $t5, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276814u;
    
label_276818:
    // 0x276818: 0x200018  mult        $zero, $at, $zero
    ctx->pc = 0x276818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_27681c:
    // 0x27681c: 0x80003  sra         $zero, $t0, 0
    ctx->pc = 0x27681cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), 0));
label_276820:
    // 0x276820: 0x140016  dsrlv       $zero, $s4, $zero
    ctx->pc = 0x276820u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) >> (GPR_U32(ctx, 0) & 0x3F));
label_276824:
    // 0x276824: 0x80006  srlv        $zero, $t0, $zero
    ctx->pc = 0x276824u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_276828:
    // 0x276828: 0x200018  mult        $zero, $at, $zero
    ctx->pc = 0x276828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_27682c:
    // 0x27682c: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x27682cu;
    
label_276830:
    // 0x276830: 0x200018  mult        $zero, $at, $zero
    ctx->pc = 0x276830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276834:
    // 0x276834: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x276834u;
    
label_276838:
    // 0x276838: 0x4e20  .word       0x00004E20                   # add         $t1, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276838u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 9, (int32_t)result);     } }
label_27683c:
    // 0x27683c: 0x249f0  tge         $zero, $v0, 295
    ctx->pc = 0x27683cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_276840:
    // 0x276840: 0x2040100  .word       0x02040100                   # sll         $zero, $a0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276840u;
    
label_276844:
    // 0x276844: 0x503  sra         $zero, $zero, 20
    ctx->pc = 0x276844u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 20));
label_276848:
    // 0x276848: 0x1c0018  mult        $zero, $zero, $gp
    ctx->pc = 0x276848u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 28); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_27684c:
    // 0x27684c: 0x80004  sllv        $zero, $t0, $zero
    ctx->pc = 0x27684cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_276850:
    // 0x276850: 0x200018  mult        $zero, $at, $zero
    ctx->pc = 0x276850u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276854:
    // 0x276854: 0x20002  srl         $zero, $v0, 0
    ctx->pc = 0x276854u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_276858:
    // 0x276858: 0x30101020  andi        $s0, $zero, 0x1020
    ctx->pc = 0x276858u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)4128);
label_27685c:
    // 0x27685c: 0x1e0e0e12  .word       0x1E0E0E12                   # bgtz        $s0, . + 4 + (0xE12 << 2) # 000E0000 <InstrIdType: CPU_NORMAL>
label_276860:
    if (ctx->pc == 0x276860u) {
        ctx->pc = 0x276860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27685Cu;
        // 0x276860: 0xf4000000  sdc1        $f0, 0x0($zero) (Delay Slot)
        throw std::runtime_error("Unhandled opcode: 0x3D at 0x276860 raw=0xF4000000");
        ctx->in_delay_slot = false;
        ctx->pc = 0x276864u;
        goto label_276864;
    }
    ctx->pc = 0x27685Cu;
    {
        const bool branch_taken_0x27685c = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x276860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27685Cu;
        // 0x276860: 0xf4000000  sdc1        $f0, 0x0($zero) (Delay Slot)
        throw std::runtime_error("Unhandled opcode: 0x3D at 0x276860 raw=0xF4000000");
        ctx->in_delay_slot = false;
        if (branch_taken_0x27685c) {
            ctx->pc = 0x27A0A8u;
            return;
        }
    }
    ctx->pc = 0x276864u;
label_276864:
    // 0x276864: 0x7020100  bltzl       $t8, . + 4 + (0x100 << 2)
label_276868:
    if (ctx->pc == 0x276868u) {
        ctx->pc = 0x276868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276864u;
        // 0x276868: 0x2020100  .word       0x02020100                   # sll         $zero, $v0, 4 # 02000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x27686Cu;
        goto label_27686c;
    }
    ctx->pc = 0x276864u;
    {
        const bool branch_taken_0x276864 = (GPR_S64(ctx, 24) < 0);
        if (branch_taken_0x276864) {
            ctx->pc = 0x276868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276864u;
            // 0x276868: 0x2020100  .word       0x02020100                   # sll         $zero, $v0, 4 # 02000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            ctx->in_delay_slot = false;
            ctx->pc = 0x276C68u;
            goto label_276c68;
        }
    }
    ctx->pc = 0x27686Cu;
label_27686c:
    // 0x27686c: 0x3020202  .word       0x03020202                   # srl         $zero, $v0, 8 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27686cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_276870:
    // 0x276870: 0x100  sll         $zero, $zero, 4
    ctx->pc = 0x276870u;
    
label_276874:
    // 0x276874: 0x400000  .word       0x00400000                   # sll         $zero, $zero, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276874u;
    // NOP
label_276878:
    // 0x276878: 0x30100020  andi        $s0, $zero, 0x20
    ctx->pc = 0x276878u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)32);
label_27687c:
    // 0x27687c: 0x0  nop
    ctx->pc = 0x27687cu;
    // NOP
label_276880:
    // 0x276880: 0x20000000  addi        $zero, $zero, 0x0
    ctx->pc = 0x276880u;
    // NOP (addi to $zero)
label_276884:
    // 0x276884: 0x40800000  mtc0        $zero, Index
    ctx->pc = 0x276884u;
    ctx->cop0_index = GPR_U32(ctx, 0) & 0x3F;
label_276888:
    // 0x276888: 0x101  .word       0x00000101                   # INVALID     $zero, $zero, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276888u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276888 raw=0x00000101");
label_27688c:
    // 0x27688c: 0xffff0001  sd          $ra, 0x1($ra)
    ctx->pc = 0x27688cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 1), GPR_U64(ctx, 31));
label_276890:
    // 0x276890: 0xffff0001  sd          $ra, 0x1($ra)
    ctx->pc = 0x276890u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 1), GPR_U64(ctx, 31));
label_276894:
    // 0x276894: 0xffff0001  sd          $ra, 0x1($ra)
    ctx->pc = 0x276894u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 1), GPR_U64(ctx, 31));
label_276898:
    // 0x276898: 0xffff0001  sd          $ra, 0x1($ra)
    ctx->pc = 0x276898u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 1), GPR_U64(ctx, 31));
label_27689c:
    // 0x27689c: 0x0  nop
    ctx->pc = 0x27689cu;
    // NOP
label_2768a0:
    // 0x2768a0: 0xff5aff38  sd          $k0, -0xC8($k0)
    ctx->pc = 0x2768a0u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 4294967096), GPR_U64(ctx, 26));
label_2768a4:
    // 0x2768a4: 0xff9eff7c  sd          $fp, -0x84($gp)
    ctx->pc = 0x2768a4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967164), GPR_U64(ctx, 30));
label_2768a8:
    // 0x2768a8: 0x30204  .word       0x00030204                   # sllv        $zero, $v1, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
label_2768ac:
    // 0x2768ac: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2768AC raw=0x00000001");
label_2768b0:
    // 0x2768b0: 0x4030100  bgezl       $zero, . + 4 + (0x100 << 2)
label_2768b4:
    if (ctx->pc == 0x2768B4u) {
        ctx->pc = 0x2768B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768B0u;
        // 0x2768b4: 0x805  .word       0x00000805                   # INVALID     $zero, $zero, 0x805 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2768B4 raw=0x00000805");
        ctx->in_delay_slot = false;
        ctx->pc = 0x2768B8u;
        goto label_2768b8;
    }
    ctx->pc = 0x2768B0u;
    {
        const bool branch_taken_0x2768b0 = (GPR_S64(ctx, 0) >= 0);
        if (branch_taken_0x2768b0) {
            ctx->pc = 0x2768B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2768B0u;
            // 0x2768b4: 0x805  .word       0x00000805                   # INVALID     $zero, $zero, 0x805 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2768B4 raw=0x00000805");
            ctx->in_delay_slot = false;
            ctx->pc = 0x276CB4u;
            goto label_276cb4;
        }
    }
    ctx->pc = 0x2768B8u;
label_2768b8:
    // 0x2768b8: 0x80001  .word       0x00080001                   # INVALID     $zero, $t0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2768B8 raw=0x00080001");
label_2768bc:
    // 0x2768bc: 0x2000040  .word       0x02000040                   # sll         $zero, $zero, 1 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768bcu;
    
label_2768c0:
    // 0x2768c0: 0x100002  srl         $zero, $s0, 0
    ctx->pc = 0x2768c0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 16), 0));
label_2768c4:
    // 0x2768c4: 0x4000080  bltz        $zero, . + 4 + (0x80 << 2)
label_2768c8:
    if (ctx->pc == 0x2768C8u) {
        ctx->pc = 0x2768C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768C4u;
        // 0x2768c8: 0x200004  sllv        $zero, $zero, $at (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 1) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2768CCu;
        goto label_2768cc;
    }
    ctx->pc = 0x2768C4u;
    {
        const bool branch_taken_0x2768c4 = (GPR_S64(ctx, 0) < 0);
        ctx->pc = 0x2768C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768C4u;
        // 0x2768c8: 0x200004  sllv        $zero, $zero, $at (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 1) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2768c4) {
            ctx->pc = 0x276AC8u;
            goto label_276ac8;
        }
    }
    ctx->pc = 0x2768CCu;
label_2768cc:
    // 0x2768cc: 0x8000100  j           func_000400
label_2768d0:
    if (ctx->pc == 0x2768D0u) {
        ctx->pc = 0x2768D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768CCu;
        // 0x2768d0: 0xff00  sll         $ra, $zero, 28 (Delay Slot)
        SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2768D4u;
        goto label_2768d4;
    }
    ctx->pc = 0x2768CCu;
    ctx->pc = 0x2768D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2768CCu;
    // 0x2768d0: 0xff00  sll         $ra, $zero, 28 (Delay Slot)
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400u, 0x2768CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2768D4u;
label_2768d4:
    // 0x2768d4: 0xff01  .word       0x0000FF01                   # INVALID     $zero, $zero, -0xFF # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2768D4 raw=0x0000FF01");
label_2768d8:
    // 0x2768d8: 0xff0302  .word       0x00FF0302                   # srl         $zero, $ra, 12 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), 12));
label_2768dc:
    // 0x2768dc: 0xff0100  .word       0x00FF0100                   # sll         $zero, $ra, 4 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768dcu;
    
label_2768e0:
    // 0x2768e0: 0xff0302  .word       0x00FF0302                   # srl         $zero, $ra, 12 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), 12));
label_2768e4:
    // 0x2768e4: 0xff0706  .word       0x00FF0706                   # srlv        $zero, $ra, $a3 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), GPR_U32(ctx, 7) & 0x1F));
label_2768e8:
    // 0x2768e8: 0xff0908  .word       0x00FF0908                   # jr          $a3 # 001F0900 <InstrIdType: CPU_SPECIAL>
label_2768ec:
    if (ctx->pc == 0x2768ECu) {
        ctx->pc = 0x2768ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768E8u;
        // 0x2768ec: 0xff0100  .word       0x00FF0100                   # sll         $zero, $ra, 4 # 00E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2768F0u;
        goto label_2768f0;
    }
    ctx->pc = 0x2768E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        ctx->pc = 0x2768ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768E8u;
        // 0x2768ec: 0xff0100  .word       0x00FF0100                   # sll         $zero, $ra, 4 # 00E00000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2768E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2768F0u;
label_2768f0:
    // 0x2768f0: 0xff02  srl         $ra, $zero, 28
    ctx->pc = 0x2768f0u;
    SET_GPR_S32(ctx, 31, (int32_t)SRL32(GPR_U32(ctx, 0), 28));
label_2768f4:
    // 0x2768f4: 0xff0605  .word       0x00FF0605                   # INVALID     $a3, $ra, 0x605 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2768F4 raw=0x00FF0605");
label_2768f8:
    // 0x2768f8: 0x9b0001  .word       0x009B0001                   # INVALID     $a0, $k1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2768F8 raw=0x009B0001");
label_2768fc:
    // 0x2768fc: 0x9b0002  .word       0x009B0002                   # srl         $zero, $k1, 0 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2768fcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 27), 0));
label_276900:
    // 0x276900: 0x9a0001  .word       0x009A0001                   # INVALID     $a0, $k0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276900u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276900 raw=0x009A0001");
label_276904:
    // 0x276904: 0x9a0002  .word       0x009A0002                   # srl         $zero, $k0, 0 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276904u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 26), 0));
label_276908:
    // 0x276908: 0x200018  mult        $zero, $at, $zero
    ctx->pc = 0x276908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_27690c:
    // 0x27690c: 0x80003  sra         $zero, $t0, 0
    ctx->pc = 0x27690cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), 0));
label_276910:
    // 0x276910: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276910u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276910 raw=0x00000001");
label_276914:
    // 0x276914: 0x40ffffff  .word       0x40FFFFFF                   # INVALID     $a3, $ra, -0x1 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276914u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x7 at 0x276914 raw=0x40FFFFFF");
label_276918:
    // 0x276918: 0x200018  mult        $zero, $at, $zero
    ctx->pc = 0x276918u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_27691c:
    // 0x27691c: 0x80003  sra         $zero, $t0, 0
    ctx->pc = 0x27691cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), 0));
label_276920:
    // 0x276920: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276920u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_276924:
    // 0x276924: 0x0  nop
    ctx->pc = 0x276924u;
    // NOP
label_276928:
    // 0x276928: 0x6161  .word       0x00006161                   # addu        $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276928u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_27692c:
    // 0x27692c: 0x0  nop
    ctx->pc = 0x27692cu;
    // NOP
label_276930:
    // 0x276930: 0x616161  .word       0x00616161                   # addu        $t4, $v1, $at # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276930u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
label_276934:
    // 0x276934: 0x0  nop
    ctx->pc = 0x276934u;
    // NOP
label_276938:
    // 0x276938: 0x61616161  daddi       $at, $t3, 0x6161
    ctx->pc = 0x276938u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)24929; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, res); }
label_27693c:
    // 0x27693c: 0x0  nop
    ctx->pc = 0x27693cu;
    // NOP
label_276940:
    // 0x276940: 0x180018  mult        $zero, $zero, $t8
    ctx->pc = 0x276940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276944:
    // 0x276944: 0x80004  sllv        $zero, $t0, $zero
    ctx->pc = 0x276944u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_276948:
    // 0x276948: 0x0  nop
    ctx->pc = 0x276948u;
    // NOP
label_27694c:
    // 0x27694c: 0x0  nop
    ctx->pc = 0x27694cu;
    // NOP
label_276950:
    // 0x276950: 0x0  nop
    ctx->pc = 0x276950u;
    // NOP
label_276954:
    // 0x276954: 0x0  nop
    ctx->pc = 0x276954u;
    // NOP
label_276958:
    // 0x276958: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x276958u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_27695c:
    // 0x27695c: 0x0  nop
    ctx->pc = 0x27695cu;
    // NOP
label_276960:
    // 0x276960: 0x6c0000  .word       0x006C0000                   # sll         $zero, $t4, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276960u;
    
label_276964:
    // 0x276964: 0x10090000  beq         $zero, $t1, . + 4 + (0x0 << 2)
label_276968:
    if (ctx->pc == 0x276968u) {
        ctx->pc = 0x276968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276964u;
        // 0x276968: 0x6a0000  .word       0x006A0000                   # sll         $zero, $t2, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x27696Cu;
        goto label_27696c;
    }
    ctx->pc = 0x276964u;
    {
        const bool branch_taken_0x276964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 9));
        ctx->pc = 0x276968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276964u;
        // 0x276968: 0x6a0000  .word       0x006A0000                   # sll         $zero, $t2, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x276964) {
            ctx->pc = 0x276968u;
            goto label_276968;
        }
    }
    ctx->pc = 0x27696Cu;
label_27696c:
    // 0x27696c: 0x10090000  beq         $zero, $t1, . + 4 + (0x0 << 2)
label_276970:
    if (ctx->pc == 0x276970u) {
        ctx->pc = 0x276970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27696Cu;
        // 0x276970: 0x5c0000  .word       0x005C0000                   # sll         $zero, $gp, 0 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x276974u;
        goto label_276974;
    }
    ctx->pc = 0x27696Cu;
    {
        const bool branch_taken_0x27696c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 9));
        ctx->pc = 0x276970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27696Cu;
        // 0x276970: 0x5c0000  .word       0x005C0000                   # sll         $zero, $gp, 0 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x27696c) {
            ctx->pc = 0x276970u;
            goto label_276970;
        }
    }
    ctx->pc = 0x276974u;
label_276974:
    // 0x276974: 0x10090000  beq         $zero, $t1, . + 4 + (0x0 << 2)
label_276978:
    if (ctx->pc == 0x276978u) {
        ctx->pc = 0x276978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276974u;
        // 0x276978: 0x6e0000  .word       0x006E0000                   # sll         $zero, $t6, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x27697Cu;
        goto label_27697c;
    }
    ctx->pc = 0x276974u;
    {
        const bool branch_taken_0x276974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 9));
        ctx->pc = 0x276978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276974u;
        // 0x276978: 0x6e0000  .word       0x006E0000                   # sll         $zero, $t6, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x276974) {
            ctx->pc = 0x276978u;
            goto label_276978;
        }
    }
    ctx->pc = 0x27697Cu;
label_27697c:
    // 0x27697c: 0x10090000  beq         $zero, $t1, . + 4 + (0x0 << 2)
label_276980:
    if (ctx->pc == 0x276980u) {
        ctx->pc = 0x276980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27697Cu;
        // 0x276980: 0x2c0000  .word       0x002C0000                   # sll         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x276984u;
        goto label_276984;
    }
    ctx->pc = 0x27697Cu;
    {
        const bool branch_taken_0x27697c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 9));
        ctx->pc = 0x276980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27697Cu;
        // 0x276980: 0x2c0000  .word       0x002C0000                   # sll         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x27697c) {
            ctx->pc = 0x276980u;
            goto label_276980;
        }
    }
    ctx->pc = 0x276984u;
label_276984:
    // 0x276984: 0x10090000  beq         $zero, $t1, . + 4 + (0x0 << 2)
label_276988:
    if (ctx->pc == 0x276988u) {
        ctx->pc = 0x276988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276984u;
        // 0x276988: 0x10c70000  beq         $a2, $a3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276988 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x27698Cu;
        goto label_27698c;
    }
    ctx->pc = 0x276984u;
    {
        const bool branch_taken_0x276984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 9));
        ctx->pc = 0x276988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276984u;
        // 0x276988: 0x10c70000  beq         $a2, $a3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276988 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276984) {
            ctx->pc = 0x276988u;
            goto label_276988;
        }
    }
    ctx->pc = 0x27698Cu;
label_27698c:
    // 0x27698c: 0x10c80000  beq         $a2, $t0, . + 4 + (0x0 << 2)
label_276990:
    if (ctx->pc == 0x276990u) {
        ctx->pc = 0x276990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27698Cu;
        // 0x276990: 0x10c90000  beq         $a2, $t1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276990 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276994u;
        goto label_276994;
    }
    ctx->pc = 0x27698Cu;
    {
        const bool branch_taken_0x27698c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        ctx->pc = 0x276990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27698Cu;
        // 0x276990: 0x10c90000  beq         $a2, $t1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276990 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x27698c) {
            ctx->pc = 0x276990u;
            goto label_276990;
        }
    }
    ctx->pc = 0x276994u;
label_276994:
    // 0x276994: 0x10ca0000  beq         $a2, $t2, . + 4 + (0x0 << 2)
label_276998:
    if (ctx->pc == 0x276998u) {
        ctx->pc = 0x276998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276994u;
        // 0x276998: 0x10cb0000  beq         $a2, $t3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276998 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x27699Cu;
        goto label_27699c;
    }
    ctx->pc = 0x276994u;
    {
        const bool branch_taken_0x276994 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 10));
        ctx->pc = 0x276998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276994u;
        // 0x276998: 0x10cb0000  beq         $a2, $t3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276998 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276994) {
            ctx->pc = 0x276998u;
            goto label_276998;
        }
    }
    ctx->pc = 0x27699Cu;
label_27699c:
    // 0x27699c: 0x10cc0000  beq         $a2, $t4, . + 4 + (0x0 << 2)
label_2769a0:
    if (ctx->pc == 0x2769A0u) {
        ctx->pc = 0x2769A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27699Cu;
        // 0x2769a0: 0x10cd0000  beq         $a2, $t5, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2769A0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769A4u;
        goto label_2769a4;
    }
    ctx->pc = 0x27699Cu;
    {
        const bool branch_taken_0x27699c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 12));
        ctx->pc = 0x2769A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27699Cu;
        // 0x2769a0: 0x10cd0000  beq         $a2, $t5, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2769A0 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x27699c) {
            ctx->pc = 0x2769A0u;
            goto label_2769a0;
        }
    }
    ctx->pc = 0x2769A4u;
label_2769a4:
    // 0x2769a4: 0x10ce0000  beq         $a2, $t6, . + 4 + (0x0 << 2)
label_2769a8:
    if (ctx->pc == 0x2769A8u) {
        ctx->pc = 0x2769A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769A4u;
        // 0x2769a8: 0x10cf0000  beq         $a2, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2769A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769ACu;
        goto label_2769ac;
    }
    ctx->pc = 0x2769A4u;
    {
        const bool branch_taken_0x2769a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 14));
        ctx->pc = 0x2769A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769A4u;
        // 0x2769a8: 0x10cf0000  beq         $a2, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2769A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769a4) {
            ctx->pc = 0x2769A8u;
            goto label_2769a8;
        }
    }
    ctx->pc = 0x2769ACu;
label_2769ac:
    // 0x2769ac: 0x10d00000  beq         $a2, $s0, . + 4 + (0x0 << 2)
label_2769b0:
    if (ctx->pc == 0x2769B0u) {
        ctx->pc = 0x2769B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769ACu;
        // 0x2769b0: 0x10d10000  beq         $a2, $s1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2769B0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769B4u;
        goto label_2769b4;
    }
    ctx->pc = 0x2769ACu;
    {
        const bool branch_taken_0x2769ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        ctx->pc = 0x2769B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769ACu;
        // 0x2769b0: 0x10d10000  beq         $a2, $s1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2769B0 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769ac) {
            ctx->pc = 0x2769B0u;
            goto label_2769b0;
        }
    }
    ctx->pc = 0x2769B4u;
label_2769b4:
    // 0x2769b4: 0x10d20000  beq         $a2, $s2, . + 4 + (0x0 << 2)
label_2769b8:
    if (ctx->pc == 0x2769B8u) {
        ctx->pc = 0x2769B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769B4u;
        // 0x2769b8: 0x10d30000  beq         $a2, $s3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2769B8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769BCu;
        goto label_2769bc;
    }
    ctx->pc = 0x2769B4u;
    {
        const bool branch_taken_0x2769b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 18));
        ctx->pc = 0x2769B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769B4u;
        // 0x2769b8: 0x10d30000  beq         $a2, $s3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x2769B8 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769b4) {
            ctx->pc = 0x2769B8u;
            goto label_2769b8;
        }
    }
    ctx->pc = 0x2769BCu;
label_2769bc:
    // 0x2769bc: 0x10d40000  beq         $a2, $s4, . + 4 + (0x0 << 2)
label_2769c0:
    if (ctx->pc == 0x2769C0u) {
        ctx->pc = 0x2769C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769BCu;
        // 0x2769c0: 0x590000  .word       0x00590000                   # sll         $zero, $t9, 0 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769C4u;
        goto label_2769c4;
    }
    ctx->pc = 0x2769BCu;
    {
        const bool branch_taken_0x2769bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 20));
        ctx->pc = 0x2769C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769BCu;
        // 0x2769c0: 0x590000  .word       0x00590000                   # sll         $zero, $t9, 0 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769bc) {
            ctx->pc = 0x2769C0u;
            goto label_2769c0;
        }
    }
    ctx->pc = 0x2769C4u;
label_2769c4:
    // 0x2769c4: 0x10d50000  beq         $a2, $s5, . + 4 + (0x0 << 2)
label_2769c8:
    if (ctx->pc == 0x2769C8u) {
        ctx->pc = 0x2769C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769C4u;
        // 0x2769c8: 0x6d0000  .word       0x006D0000                   # sll         $zero, $t5, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769CCu;
        goto label_2769cc;
    }
    ctx->pc = 0x2769C4u;
    {
        const bool branch_taken_0x2769c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 21));
        ctx->pc = 0x2769C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769C4u;
        // 0x2769c8: 0x6d0000  .word       0x006D0000                   # sll         $zero, $t5, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769c4) {
            ctx->pc = 0x2769C8u;
            goto label_2769c8;
        }
    }
    ctx->pc = 0x2769CCu;
label_2769cc:
    // 0x2769cc: 0x10080000  beq         $zero, $t0, . + 4 + (0x0 << 2)
label_2769d0:
    if (ctx->pc == 0x2769D0u) {
        ctx->pc = 0x2769D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769CCu;
        // 0x2769d0: 0x6b0000  .word       0x006B0000                   # sll         $zero, $t3, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769D4u;
        goto label_2769d4;
    }
    ctx->pc = 0x2769CCu;
    {
        const bool branch_taken_0x2769cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x2769D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769CCu;
        // 0x2769d0: 0x6b0000  .word       0x006B0000                   # sll         $zero, $t3, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769cc) {
            ctx->pc = 0x2769D0u;
            goto label_2769d0;
        }
    }
    ctx->pc = 0x2769D4u;
label_2769d4:
    // 0x2769d4: 0x10080000  beq         $zero, $t0, . + 4 + (0x0 << 2)
label_2769d8:
    if (ctx->pc == 0x2769D8u) {
        ctx->pc = 0x2769D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769D4u;
        // 0x2769d8: 0x5d0000  .word       0x005D0000                   # sll         $zero, $sp, 0 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769DCu;
        goto label_2769dc;
    }
    ctx->pc = 0x2769D4u;
    {
        const bool branch_taken_0x2769d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x2769D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769D4u;
        // 0x2769d8: 0x5d0000  .word       0x005D0000                   # sll         $zero, $sp, 0 # 00400000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769d4) {
            ctx->pc = 0x2769D8u;
            goto label_2769d8;
        }
    }
    ctx->pc = 0x2769DCu;
label_2769dc:
    // 0x2769dc: 0x10080000  beq         $zero, $t0, . + 4 + (0x0 << 2)
label_2769e0:
    if (ctx->pc == 0x2769E0u) {
        ctx->pc = 0x2769E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769DCu;
        // 0x2769e0: 0x6f0000  .word       0x006F0000                   # sll         $zero, $t7, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769E4u;
        goto label_2769e4;
    }
    ctx->pc = 0x2769DCu;
    {
        const bool branch_taken_0x2769dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x2769E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769DCu;
        // 0x2769e0: 0x6f0000  .word       0x006F0000                   # sll         $zero, $t7, 0 # 00600000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769dc) {
            ctx->pc = 0x2769E0u;
            goto label_2769e0;
        }
    }
    ctx->pc = 0x2769E4u;
label_2769e4:
    // 0x2769e4: 0x10080000  beq         $zero, $t0, . + 4 + (0x0 << 2)
label_2769e8:
    if (ctx->pc == 0x2769E8u) {
        ctx->pc = 0x2769E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769E4u;
        // 0x2769e8: 0x2b0000  .word       0x002B0000                   # sll         $zero, $t3, 0 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769ECu;
        goto label_2769ec;
    }
    ctx->pc = 0x2769E4u;
    {
        const bool branch_taken_0x2769e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x2769E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769E4u;
        // 0x2769e8: 0x2b0000  .word       0x002B0000                   # sll         $zero, $t3, 0 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769e4) {
            ctx->pc = 0x2769E8u;
            goto label_2769e8;
        }
    }
    ctx->pc = 0x2769ECu;
label_2769ec:
    // 0x2769ec: 0x10080000  beq         $zero, $t0, . + 4 + (0x0 << 2)
label_2769f0:
    if (ctx->pc == 0x2769F0u) {
        ctx->pc = 0x2769F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769ECu;
        // 0x2769f0: 0xd0000  sll         $zero, $t5, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2769F4u;
        goto label_2769f4;
    }
    ctx->pc = 0x2769ECu;
    {
        const bool branch_taken_0x2769ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x2769F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2769ECu;
        // 0x2769f0: 0xd0000  sll         $zero, $t5, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2769ec) {
            ctx->pc = 0x2769F0u;
            goto label_2769f0;
        }
    }
    ctx->pc = 0x2769F4u;
label_2769f4:
    // 0x2769f4: 0xe0000  sll         $zero, $t6, 0
    ctx->pc = 0x2769f4u;
    
label_2769f8:
    // 0x2769f8: 0xf0000  sll         $zero, $t7, 0
    ctx->pc = 0x2769f8u;
    
label_2769fc:
    // 0x2769fc: 0x100000  sll         $zero, $s0, 0
    ctx->pc = 0x2769fcu;
    
label_276a00:
    // 0x276a00: 0x110000  sll         $zero, $s1, 0
    ctx->pc = 0x276a00u;
    
label_276a04:
    // 0x276a04: 0x120000  sll         $zero, $s2, 0
    ctx->pc = 0x276a04u;
    
label_276a08:
    // 0x276a08: 0x130000  sll         $zero, $s3, 0
    ctx->pc = 0x276a08u;
    
label_276a0c:
    // 0x276a0c: 0x140000  sll         $zero, $s4, 0
    ctx->pc = 0x276a0cu;
    
label_276a10:
    // 0x276a10: 0x150000  sll         $zero, $s5, 0
    ctx->pc = 0x276a10u;
    
label_276a14:
    // 0x276a14: 0x160000  sll         $zero, $s6, 0
    ctx->pc = 0x276a14u;
    
label_276a18:
    // 0x276a18: 0x170000  sll         $zero, $s7, 0
    ctx->pc = 0x276a18u;
    
label_276a1c:
    // 0x276a1c: 0x180000  sll         $zero, $t8, 0
    ctx->pc = 0x276a1cu;
    
label_276a20:
    // 0x276a20: 0x190000  sll         $zero, $t9, 0
    ctx->pc = 0x276a20u;
    
label_276a24:
    // 0x276a24: 0x1a0000  sll         $zero, $k0, 0
    ctx->pc = 0x276a24u;
    
label_276a28:
    // 0x276a28: 0x1b0000  sll         $zero, $k1, 0
    ctx->pc = 0x276a28u;
    
label_276a2c:
    // 0x276a2c: 0x1c0000  sll         $zero, $gp, 0
    ctx->pc = 0x276a2cu;
    
label_276a30:
    // 0x276a30: 0x10da0000  beq         $a2, $k0, . + 4 + (0x0 << 2)
label_276a34:
    if (ctx->pc == 0x276A34u) {
        ctx->pc = 0x276A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A30u;
        // 0x276a34: 0x10db0000  beq         $a2, $k1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A34 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A38u;
        goto label_276a38;
    }
    ctx->pc = 0x276A30u;
    {
        const bool branch_taken_0x276a30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 26));
        ctx->pc = 0x276A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A30u;
        // 0x276a34: 0x10db0000  beq         $a2, $k1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A34 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a30) {
            ctx->pc = 0x276A34u;
            goto label_276a34;
        }
    }
    ctx->pc = 0x276A38u;
label_276a38:
    // 0x276a38: 0x10dc0000  beq         $a2, $gp, . + 4 + (0x0 << 2)
label_276a3c:
    if (ctx->pc == 0x276A3Cu) {
        ctx->pc = 0x276A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A38u;
        // 0x276a3c: 0x10d90000  beq         $a2, $t9, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A3C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A40u;
        goto label_276a40;
    }
    ctx->pc = 0x276A38u;
    {
        const bool branch_taken_0x276a38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 28));
        ctx->pc = 0x276A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A38u;
        // 0x276a3c: 0x10d90000  beq         $a2, $t9, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A3C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a38) {
            ctx->pc = 0x276A3Cu;
            goto label_276a3c;
        }
    }
    ctx->pc = 0x276A40u;
label_276a40:
    // 0x276a40: 0x10dd0000  beq         $a2, $sp, . + 4 + (0x0 << 2)
label_276a44:
    if (ctx->pc == 0x276A44u) {
        ctx->pc = 0x276A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A40u;
        // 0x276a44: 0x10de0000  beq         $a2, $fp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A44 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A48u;
        goto label_276a48;
    }
    ctx->pc = 0x276A40u;
    {
        const bool branch_taken_0x276a40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 29));
        ctx->pc = 0x276A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A40u;
        // 0x276a44: 0x10de0000  beq         $a2, $fp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A44 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a40) {
            ctx->pc = 0x276A44u;
            goto label_276a44;
        }
    }
    ctx->pc = 0x276A48u;
label_276a48:
    // 0x276a48: 0x10df0000  beq         $a2, $ra, . + 4 + (0x0 << 2)
label_276a4c:
    if (ctx->pc == 0x276A4Cu) {
        ctx->pc = 0x276A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A48u;
        // 0x276a4c: 0x10e00000  beqz        $a3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A4C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A50u;
        goto label_276a50;
    }
    ctx->pc = 0x276A48u;
    {
        const bool branch_taken_0x276a48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 31));
        ctx->pc = 0x276A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A48u;
        // 0x276a4c: 0x10e00000  beqz        $a3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A4C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a48) {
            ctx->pc = 0x276A4Cu;
            goto label_276a4c;
        }
    }
    ctx->pc = 0x276A50u;
label_276a50:
    // 0x276a50: 0x10e10000  beq         $a3, $at, . + 4 + (0x0 << 2)
label_276a54:
    if (ctx->pc == 0x276A54u) {
        ctx->pc = 0x276A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A50u;
        // 0x276a54: 0x10e20000  beq         $a3, $v0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A54 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A58u;
        goto label_276a58;
    }
    ctx->pc = 0x276A50u;
    {
        const bool branch_taken_0x276a50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 1));
        ctx->pc = 0x276A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A50u;
        // 0x276a54: 0x10e20000  beq         $a3, $v0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A54 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a50) {
            ctx->pc = 0x276A54u;
            goto label_276a54;
        }
    }
    ctx->pc = 0x276A58u;
label_276a58:
    // 0x276a58: 0x10e30000  beq         $a3, $v1, . + 4 + (0x0 << 2)
label_276a5c:
    if (ctx->pc == 0x276A5Cu) {
        ctx->pc = 0x276A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A58u;
        // 0x276a5c: 0x10e40000  beq         $a3, $a0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A5C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A60u;
        goto label_276a60;
    }
    ctx->pc = 0x276A58u;
    {
        const bool branch_taken_0x276a58 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x276A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A58u;
        // 0x276a5c: 0x10e40000  beq         $a3, $a0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A5C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a58) {
            ctx->pc = 0x276A5Cu;
            goto label_276a5c;
        }
    }
    ctx->pc = 0x276A60u;
label_276a60:
    // 0x276a60: 0x10e50000  beq         $a3, $a1, . + 4 + (0x0 << 2)
label_276a64:
    if (ctx->pc == 0x276A64u) {
        ctx->pc = 0x276A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A60u;
        // 0x276a64: 0x10e60000  beq         $a3, $a2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A64 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A68u;
        goto label_276a68;
    }
    ctx->pc = 0x276A60u;
    {
        const bool branch_taken_0x276a60 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        ctx->pc = 0x276A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A60u;
        // 0x276a64: 0x10e60000  beq         $a3, $a2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A64 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a60) {
            ctx->pc = 0x276A64u;
            goto label_276a64;
        }
    }
    ctx->pc = 0x276A68u;
label_276a68:
    // 0x276a68: 0x10e70000  beq         $a3, $a3, . + 4 + (0x0 << 2)
label_276a6c:
    if (ctx->pc == 0x276A6Cu) {
        ctx->pc = 0x276A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A68u;
        // 0x276a6c: 0x10e80000  beq         $a3, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A6C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A70u;
        goto label_276a70;
    }
    ctx->pc = 0x276A68u;
    {
        const bool branch_taken_0x276a68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 7));
        ctx->pc = 0x276A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A68u;
        // 0x276a6c: 0x10e80000  beq         $a3, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A6C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a68) {
            ctx->pc = 0x276A6Cu;
            goto label_276a6c;
        }
    }
    ctx->pc = 0x276A70u;
label_276a70:
    // 0x276a70: 0x10e90000  beq         $a3, $t1, . + 4 + (0x0 << 2)
label_276a74:
    if (ctx->pc == 0x276A74u) {
        ctx->pc = 0x276A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A70u;
        // 0x276a74: 0x10ea0000  beq         $a3, $t2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A74 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A78u;
        goto label_276a78;
    }
    ctx->pc = 0x276A70u;
    {
        const bool branch_taken_0x276a70 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 9));
        ctx->pc = 0x276A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A70u;
        // 0x276a74: 0x10ea0000  beq         $a3, $t2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A74 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a70) {
            ctx->pc = 0x276A74u;
            goto label_276a74;
        }
    }
    ctx->pc = 0x276A78u;
label_276a78:
    // 0x276a78: 0x10eb0000  beq         $a3, $t3, . + 4 + (0x0 << 2)
label_276a7c:
    if (ctx->pc == 0x276A7Cu) {
        ctx->pc = 0x276A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A78u;
        // 0x276a7c: 0x10ec0000  beq         $a3, $t4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A7C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A80u;
        goto label_276a80;
    }
    ctx->pc = 0x276A78u;
    {
        const bool branch_taken_0x276a78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x276A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A78u;
        // 0x276a7c: 0x10ec0000  beq         $a3, $t4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A7C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a78) {
            ctx->pc = 0x276A7Cu;
            goto label_276a7c;
        }
    }
    ctx->pc = 0x276A80u;
label_276a80:
    // 0x276a80: 0x10ed0000  beq         $a3, $t5, . + 4 + (0x0 << 2)
label_276a84:
    if (ctx->pc == 0x276A84u) {
        ctx->pc = 0x276A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A80u;
        // 0x276a84: 0x10ee0000  beq         $a3, $t6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A84 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A88u;
        goto label_276a88;
    }
    ctx->pc = 0x276A80u;
    {
        const bool branch_taken_0x276a80 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 13));
        ctx->pc = 0x276A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A80u;
        // 0x276a84: 0x10ee0000  beq         $a3, $t6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A84 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a80) {
            ctx->pc = 0x276A84u;
            goto label_276a84;
        }
    }
    ctx->pc = 0x276A88u;
label_276a88:
    // 0x276a88: 0x10ef0000  beq         $a3, $t7, . + 4 + (0x0 << 2)
label_276a8c:
    if (ctx->pc == 0x276A8Cu) {
        ctx->pc = 0x276A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A88u;
        // 0x276a8c: 0x10f00000  beq         $a3, $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A8C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A90u;
        goto label_276a90;
    }
    ctx->pc = 0x276A88u;
    {
        const bool branch_taken_0x276a88 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x276A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A88u;
        // 0x276a8c: 0x10f00000  beq         $a3, $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A8C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a88) {
            ctx->pc = 0x276A8Cu;
            goto label_276a8c;
        }
    }
    ctx->pc = 0x276A90u;
label_276a90:
    // 0x276a90: 0x10f10000  beq         $a3, $s1, . + 4 + (0x0 << 2)
label_276a94:
    if (ctx->pc == 0x276A94u) {
        ctx->pc = 0x276A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A90u;
        // 0x276a94: 0x10f20000  beq         $a3, $s2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A94 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276A98u;
        goto label_276a98;
    }
    ctx->pc = 0x276A90u;
    {
        const bool branch_taken_0x276a90 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 17));
        ctx->pc = 0x276A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A90u;
        // 0x276a94: 0x10f20000  beq         $a3, $s2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A94 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a90) {
            ctx->pc = 0x276A94u;
            goto label_276a94;
        }
    }
    ctx->pc = 0x276A98u;
label_276a98:
    // 0x276a98: 0x10f30000  beq         $a3, $s3, . + 4 + (0x0 << 2)
label_276a9c:
    if (ctx->pc == 0x276A9Cu) {
        ctx->pc = 0x276A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A98u;
        // 0x276a9c: 0x10f40000  beq         $a3, $s4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A9C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AA0u;
        goto label_276aa0;
    }
    ctx->pc = 0x276A98u;
    {
        const bool branch_taken_0x276a98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 19));
        ctx->pc = 0x276A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276A98u;
        // 0x276a9c: 0x10f40000  beq         $a3, $s4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276A9C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276a98) {
            ctx->pc = 0x276A9Cu;
            goto label_276a9c;
        }
    }
    ctx->pc = 0x276AA0u;
label_276aa0:
    // 0x276aa0: 0x10f50000  beq         $a3, $s5, . + 4 + (0x0 << 2)
label_276aa4:
    if (ctx->pc == 0x276AA4u) {
        ctx->pc = 0x276AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AA0u;
        // 0x276aa4: 0x10f60000  beq         $a3, $s6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AA8u;
        goto label_276aa8;
    }
    ctx->pc = 0x276AA0u;
    {
        const bool branch_taken_0x276aa0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 21));
        ctx->pc = 0x276AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AA0u;
        // 0x276aa4: 0x10f60000  beq         $a3, $s6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276aa0) {
            ctx->pc = 0x276AA4u;
            goto label_276aa4;
        }
    }
    ctx->pc = 0x276AA8u;
label_276aa8:
    // 0x276aa8: 0x10f70000  beq         $a3, $s7, . + 4 + (0x0 << 2)
label_276aac:
    if (ctx->pc == 0x276AACu) {
        ctx->pc = 0x276AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AA8u;
        // 0x276aac: 0x10f80000  beq         $a3, $t8, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AAC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AB0u;
        goto label_276ab0;
    }
    ctx->pc = 0x276AA8u;
    {
        const bool branch_taken_0x276aa8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 23));
        ctx->pc = 0x276AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AA8u;
        // 0x276aac: 0x10f80000  beq         $a3, $t8, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AAC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276aa8) {
            ctx->pc = 0x276AACu;
            goto label_276aac;
        }
    }
    ctx->pc = 0x276AB0u;
label_276ab0:
    // 0x276ab0: 0x10f90000  beq         $a3, $t9, . + 4 + (0x0 << 2)
label_276ab4:
    if (ctx->pc == 0x276AB4u) {
        ctx->pc = 0x276AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AB0u;
        // 0x276ab4: 0x10fa0000  beq         $a3, $k0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AB4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AB8u;
        goto label_276ab8;
    }
    ctx->pc = 0x276AB0u;
    {
        const bool branch_taken_0x276ab0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 25));
        ctx->pc = 0x276AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AB0u;
        // 0x276ab4: 0x10fa0000  beq         $a3, $k0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AB4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276ab0) {
            ctx->pc = 0x276AB4u;
            goto label_276ab4;
        }
    }
    ctx->pc = 0x276AB8u;
label_276ab8:
    // 0x276ab8: 0x10fb0000  beq         $a3, $k1, . + 4 + (0x0 << 2)
label_276abc:
    if (ctx->pc == 0x276ABCu) {
        ctx->pc = 0x276ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AB8u;
        // 0x276abc: 0x10fc0000  beq         $a3, $gp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276ABC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AC0u;
        goto label_276ac0;
    }
    ctx->pc = 0x276AB8u;
    {
        const bool branch_taken_0x276ab8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 27));
        ctx->pc = 0x276ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AB8u;
        // 0x276abc: 0x10fc0000  beq         $a3, $gp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276ABC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276ab8) {
            ctx->pc = 0x276ABCu;
            goto label_276abc;
        }
    }
    ctx->pc = 0x276AC0u;
label_276ac0:
    // 0x276ac0: 0x10fd0000  beq         $a3, $sp, . + 4 + (0x0 << 2)
label_276ac4:
    if (ctx->pc == 0x276AC4u) {
        ctx->pc = 0x276AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AC0u;
        // 0x276ac4: 0x10fe0000  beq         $a3, $fp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AC8u;
        goto label_276ac8;
    }
    ctx->pc = 0x276AC0u;
    {
        const bool branch_taken_0x276ac0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 29));
        ctx->pc = 0x276AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AC0u;
        // 0x276ac4: 0x10fe0000  beq         $a3, $fp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276ac0) {
            ctx->pc = 0x276AC4u;
            goto label_276ac4;
        }
    }
    ctx->pc = 0x276AC8u;
label_276ac8:
    // 0x276ac8: 0x10ff0000  beq         $a3, $ra, . + 4 + (0x0 << 2)
label_276acc:
    if (ctx->pc == 0x276ACCu) {
        ctx->pc = 0x276ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AC8u;
        // 0x276acc: 0x11000000  beqz        $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276ACC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AD0u;
        goto label_276ad0;
    }
    ctx->pc = 0x276AC8u;
    {
        const bool branch_taken_0x276ac8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 31));
        ctx->pc = 0x276ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AC8u;
        // 0x276acc: 0x11000000  beqz        $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276ACC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276ac8) {
            ctx->pc = 0x276ACCu;
            goto label_276acc;
        }
    }
    ctx->pc = 0x276AD0u;
label_276ad0:
    // 0x276ad0: 0x11010000  beq         $t0, $at, . + 4 + (0x0 << 2)
label_276ad4:
    if (ctx->pc == 0x276AD4u) {
        ctx->pc = 0x276AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AD0u;
        // 0x276ad4: 0x11020000  beq         $t0, $v0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AD8u;
        goto label_276ad8;
    }
    ctx->pc = 0x276AD0u;
    {
        const bool branch_taken_0x276ad0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 1));
        ctx->pc = 0x276AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AD0u;
        // 0x276ad4: 0x11020000  beq         $t0, $v0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x276AD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x276ad0) {
            ctx->pc = 0x276AD4u;
            goto label_276ad4;
        }
    }
    ctx->pc = 0x276AD8u;
label_276ad8:
    // 0x276ad8: 0x640000  .word       0x00640000                   # sll         $zero, $a0, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ad8u;
    
label_276adc:
    // 0x276adc: 0x10090000  beq         $zero, $t1, . + 4 + (0x0 << 2)
label_276ae0:
    if (ctx->pc == 0x276AE0u) {
        ctx->pc = 0x276AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276ADCu;
        // 0x276ae0: 0x1d0000  sll         $zero, $sp, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AE4u;
        goto label_276ae4;
    }
    ctx->pc = 0x276ADCu;
    {
        const bool branch_taken_0x276adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 9));
        ctx->pc = 0x276AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276ADCu;
        // 0x276ae0: 0x1d0000  sll         $zero, $sp, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x276adc) {
            ctx->pc = 0x276AE0u;
            goto label_276ae0;
        }
    }
    ctx->pc = 0x276AE4u;
label_276ae4:
    // 0x276ae4: 0x10080000  beq         $zero, $t0, . + 4 + (0x0 << 2)
label_276ae8:
    if (ctx->pc == 0x276AE8u) {
        ctx->pc = 0x276AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AE4u;
        // 0x276ae8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276AE8 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x276AECu;
        goto label_276aec;
    }
    ctx->pc = 0x276AE4u;
    {
        const bool branch_taken_0x276ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        ctx->pc = 0x276AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276AE4u;
        // 0x276ae8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276AE8 raw=0x00000001");
        ctx->in_delay_slot = false;
        if (branch_taken_0x276ae4) {
            ctx->pc = 0x276AE8u;
            goto label_276ae8;
        }
    }
    ctx->pc = 0x276AECu;
label_276aec:
    // 0x276aec: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276aecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276AEC raw=0x00000001");
label_276af0:
    // 0x276af0: 0x1e001e  ddiv        $zero, $zero, $fp
    ctx->pc = 0x276af0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x276AF0 raw=0x001E001E");
label_276af4:
    // 0x276af4: 0x8fffb  dsra        $ra, $t0, 31
    ctx->pc = 0x276af4u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 8) >> 31);
label_276af8:
    // 0x276af8: 0x1e001e  ddiv        $zero, $zero, $fp
    ctx->pc = 0x276af8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x276AF8 raw=0x001E001E");
label_276afc:
    // 0x276afc: 0x8fffb  dsra        $ra, $t0, 31
    ctx->pc = 0x276afcu;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 8) >> 31);
label_276b00:
    // 0x276b00: 0x80808080  lb          $zero, -0x7F80($a0)
    ctx->pc = 0x276b00u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294934656)));
label_276b04:
    // 0x276b04: 0x0  nop
    ctx->pc = 0x276b04u;
    // NOP
label_276b08:
    // 0x276b08: 0x3ecccccd  .word       0x3ECCCCCD                   # lui         $t4, 0xCCCD # 02C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x276b08u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)52429 << 16));
label_276b0c:
    // 0x276b0c: 0x3ecccccd  .word       0x3ECCCCCD                   # lui         $t4, 0xCCCD # 02C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x276b0cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)52429 << 16));
label_276b10:
    // 0x276b10: 0x80808080  lb          $zero, -0x7F80($a0)
    ctx->pc = 0x276b10u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294934656)));
label_276b14:
    // 0x276b14: 0x0  nop
    ctx->pc = 0x276b14u;
    // NOP
label_276b18:
    // 0x276b18: 0x41200000  .word       0x41200000                   # INVALID     $t1, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276b18u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x9 at 0x276B18 raw=0x41200000");
label_276b1c:
    // 0x276b1c: 0x41700000  .word       0x41700000                   # INVALID     $t3, $s0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276b1cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xB at 0x276B1C raw=0x41700000");
label_276b20:
    // 0x276b20: 0x80808080  lb          $zero, -0x7F80($a0)
    ctx->pc = 0x276b20u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294934656)));
label_276b24:
    // 0x276b24: 0x0  nop
    ctx->pc = 0x276b24u;
    // NOP
label_276b28:
    // 0x276b28: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276b28u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x276B28 raw=0x41A00000");
label_276b2c:
    // 0x276b2c: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276b2cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x276B2C raw=0x41A00000");
label_276b30:
    // 0x276b30: 0x19  multu       $zero, $zero
    ctx->pc = 0x276b30u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276b34:
    // 0x276b34: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x276b34u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_276b38:
    // 0x276b38: 0x9  jalr        $zero, $zero
label_276b3c:
    if (ctx->pc == 0x276B3Cu) {
        ctx->pc = 0x276B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276B38u;
        // 0x276b3c: 0x9  jalr        $zero, $zero (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276B40u;
        goto label_276b40;
    }
    ctx->pc = 0x276B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x276B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276B38u;
        // 0x276b3c: 0x9  jalr        $zero, $zero (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276B38u, 0x276B40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x276B40u;
label_276b40:
    // 0x276b40: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276b40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276B40 raw=0x00000001");
label_276b44:
    // 0x276b44: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276b44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276B44 raw=0x00000001");
label_276b48:
    // 0x276b48: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x276b48u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_276b4c:
    // 0x276b4c: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x276b4cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_276b50:
    // 0x276b50: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x276b50u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_276b54:
    // 0x276b54: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x276b54u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_276b58:
    // 0x276b58: 0x80808080  lb          $zero, -0x7F80($a0)
    ctx->pc = 0x276b58u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294934656)));
label_276b5c:
    // 0x276b5c: 0x0  nop
    ctx->pc = 0x276b5cu;
    // NOP
label_276b60:
    // 0x276b60: 0x42200000  .word       0x42200000                   # INVALID     $s1, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276b60u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x276B60 raw=0x42200000");
label_276b64:
    // 0x276b64: 0x42200000  .word       0x42200000                   # INVALID     $s1, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x276b64u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x276B64 raw=0x42200000");
label_276b68:
    // 0x276b68: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x276b68u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_276b6c:
    // 0x276b6c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x276b6cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_276b70:
    // 0x276b70: 0x80808080  lb          $zero, -0x7F80($a0)
    ctx->pc = 0x276b70u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294934656)));
label_276b74:
    // 0x276b74: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276b74u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276b78:
    // 0x276b78: 0x80808080  lb          $zero, -0x7F80($a0)
    ctx->pc = 0x276b78u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294934656)));
label_276b7c:
    // 0x276b7c: 0x0  nop
    ctx->pc = 0x276b7cu;
    // NOP
label_276b80:
    // 0x276b80: 0x180018  mult        $zero, $zero, $t8
    ctx->pc = 0x276b80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276b84:
    // 0x276b84: 0x80012  .word       0x00080012                   # mflo        $zero # 00080000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276b84u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_276b88:
    // 0x276b88: 0x180018  mult        $zero, $zero, $t8
    ctx->pc = 0x276b88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276b8c:
    // 0x276b8c: 0x80008  .word       0x00080008                   # jr          $zero # 00080000 <InstrIdType: CPU_SPECIAL>
label_276b90:
    if (ctx->pc == 0x276B90u) {
        ctx->pc = 0x276B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276B8Cu;
        // 0x276b90: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x276B94u;
        goto label_276b94;
    }
    ctx->pc = 0x276B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x276B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276B8Cu;
        // 0x276b90: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276B8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276B94u;
label_276b94:
    // 0x276b94: 0x0  nop
    ctx->pc = 0x276b94u;
    // NOP
label_276b98:
    // 0x276b98: 0x3ecc0000  .word       0x3ECC0000                   # lui         $t4, 0x0 # 02C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x276b98u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)0 << 16));
label_276b9c:
    // 0x276b9c: 0x0  nop
    ctx->pc = 0x276b9cu;
    // NOP
label_276ba0:
    // 0x276ba0: 0x61  .word       0x00000061                   # addu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ba0u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_276ba4:
    // 0x276ba4: 0x0  nop
    ctx->pc = 0x276ba4u;
    // NOP
label_276ba8:
    // 0x276ba8: 0x6161  .word       0x00006161                   # addu        $t4, $zero, $zero # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ba8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_276bac:
    // 0x276bac: 0x0  nop
    ctx->pc = 0x276bacu;
    // NOP
label_276bb0:
    // 0x276bb0: 0x616161  .word       0x00616161                   # addu        $t4, $v1, $at # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276bb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
label_276bb4:
    // 0x276bb4: 0x0  nop
    ctx->pc = 0x276bb4u;
    // NOP
label_276bb8:
    // 0x276bb8: 0x61616161  daddi       $at, $t3, 0x6161
    ctx->pc = 0x276bb8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)24929; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 1, res); }
label_276bbc:
    // 0x276bbc: 0x0  nop
    ctx->pc = 0x276bbcu;
    // NOP
label_276bc0:
    // 0x276bc0: 0x80808080  lb          $zero, -0x7F80($a0)
    ctx->pc = 0x276bc0u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294934656)));
label_276bc4:
    // 0x276bc4: 0x0  nop
    ctx->pc = 0x276bc4u;
    // NOP
label_276bc8:
    // 0x276bc8: 0x180018  mult        $zero, $zero, $t8
    ctx->pc = 0x276bc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276bcc:
    // 0x276bcc: 0x80004  sllv        $zero, $t0, $zero
    ctx->pc = 0x276bccu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_276bd0:
    // 0x276bd0: 0x3f190000  .word       0x3F190000                   # lui         $t9, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x276bd0u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)0 << 16));
label_276bd4:
    // 0x276bd4: 0x0  nop
    ctx->pc = 0x276bd4u;
    // NOP
label_276bd8:
    // 0x276bd8: 0x180012  .word       0x00180012                   # mflo        $zero # 00180000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276bd8u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_276bdc:
    // 0x276bdc: 0x80002  srl         $zero, $t0, 0
    ctx->pc = 0x276bdcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), 0));
label_276be0:
    // 0x276be0: 0x180012  .word       0x00180012                   # mflo        $zero # 00180000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276be0u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_276be4:
    // 0x276be4: 0x80002  srl         $zero, $t0, 0
    ctx->pc = 0x276be4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), 0));
label_276be8:
    // 0x276be8: 0x0  nop
    ctx->pc = 0x276be8u;
    // NOP
label_276bec:
    // 0x276bec: 0x0  nop
    ctx->pc = 0x276becu;
    // NOP
label_276bf0:
    // 0x276bf0: 0x70005  .word       0x00070005                   # INVALID     $zero, $a3, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276bf0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x276BF0 raw=0x00070005");
label_276bf4:
    // 0x276bf4: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x276bf4u;
    
label_276bf8:
    // 0x276bf8: 0x70007  srav        $zero, $a3, $zero
    ctx->pc = 0x276bf8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 0) & 0x1F));
label_276bfc:
    // 0x276bfc: 0x80001  .word       0x00080001                   # INVALID     $zero, $t0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276bfcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276BFC raw=0x00080001");
label_276c00:
    // 0x276c00: 0x70004  sllv        $zero, $a3, $zero
    ctx->pc = 0x276c00u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 0) & 0x1F));
label_276c04:
    // 0x276c04: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x276c04u;
    
label_276c08:
    // 0x276c08: 0x70006  srlv        $zero, $a3, $zero
    ctx->pc = 0x276c08u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 0) & 0x1F));
label_276c0c:
    // 0x276c0c: 0x80001  .word       0x00080001                   # INVALID     $zero, $t0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c0cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276C0C raw=0x00080001");
label_276c10:
    // 0x276c10: 0x276bf0  tge         $at, $a3, 431
    ctx->pc = 0x276c10u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_276c14:
    // 0x276c14: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x276c14u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_276c18:
    // 0x276c18: 0x276c00  .word       0x00276C00                   # sll         $t5, $a3, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c18u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_276c1c:
    // 0x276c1c: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x276c1cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_276c20:
    // 0x276c20: 0x26da00  .word       0x0026DA00                   # sll         $k1, $a2, 8 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c20u;
    SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_276c24:
    // 0x276c24: 0x9  jalr        $zero, $zero
label_276c28:
    if (ctx->pc == 0x276C28u) {
        ctx->pc = 0x276C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276C24u;
        // 0x276c28: 0x26da80  .word       0x0026DA80                   # sll         $k1, $a2, 10 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x276C2Cu;
        goto label_276c2c;
    }
    ctx->pc = 0x276C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x276C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276C24u;
        // 0x276c28: 0x26da80  .word       0x0026DA80                   # sll         $k1, $a2, 10 # 00200000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276C24u, 0x276C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x276C2Cu;
label_276c2c:
    // 0x276c2c: 0xd  break       0
    ctx->pc = 0x276c2cu;
    runtime->handleBreak(rdram, ctx);
label_276c30:
    // 0x276c30: 0x26da50  .word       0x0026DA50                   # mfhi        $k1 # 00260240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c30u;
    SET_GPR_U64(ctx, 27, ctx->hi);
label_276c34:
    // 0x276c34: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x276c34u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_276c38:
    // 0x276c38: 0x26daf0  tge         $at, $a2, 875
    ctx->pc = 0x276c38u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 6)) { runtime->handleTrap(rdram, ctx); }
label_276c3c:
    // 0x276c3c: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x276c3cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_276c40:
    // 0x276c40: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x276c40u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_276c44:
    // 0x276c44: 0x0  nop
    ctx->pc = 0x276c44u;
    // NOP
label_276c48:
    // 0x276c48: 0x0  nop
    ctx->pc = 0x276c48u;
    // NOP
label_276c4c:
    // 0x276c4c: 0x0  nop
    ctx->pc = 0x276c4cu;
    // NOP
label_276c50:
    // 0x276c50: 0x40  sll         $zero, $zero, 1
    ctx->pc = 0x276c50u;
    
label_276c54:
    // 0x276c54: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c54u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
label_276c58:
    // 0x276c58: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c58u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
label_276c5c:
    // 0x276c5c: 0xc8ff  dsra32      $t9, $zero, 3
    ctx->pc = 0x276c5cu;
    SET_GPR_S64(ctx, 25, GPR_S64(ctx, 0) >> (32 + 3));
label_276c60:
    // 0x276c60: 0x276c50  .word       0x00276C50                   # mfhi        $t5 # 00270440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c60u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_276c64:
    // 0x276c64: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x276c64u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_276c68:
    // 0x276c68: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x276c68u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_276c6c:
    // 0x276c6c: 0x808080  .word       0x00808080                   # sll         $s0, $zero, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 2));
label_276c70:
    // 0x276c70: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276C70 raw=0x00000001");
label_276c74:
    // 0x276c74: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276C74 raw=0x00000001");
label_276c78:
    // 0x276c78: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276C78 raw=0x00000001");
label_276c7c:
    // 0x276c7c: 0x0  nop
    ctx->pc = 0x276c7cu;
    // NOP
label_276c80:
    // 0x276c80: 0x1020102  .word       0x01020102                   # srl         $zero, $v0, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c80u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_276c84:
    // 0x276c84: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x276c84u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_276c88:
    // 0x276c88: 0x10000c  .word       0x0010000C                   # syscall     0 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c88u;
    ctx->pc = 0x276C8Cu;
runtime->handleSyscall(rdram, ctx, 0x4000u);
label_276c8c:
    // 0x276c8c: 0xc  syscall     0
    ctx->pc = 0x276c8cu;
    ctx->pc = 0x276C90u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_276c90:
    // 0x276c90: 0x10000c  .word       0x0010000C                   # syscall     0 # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276c90u;
    ctx->pc = 0x276C94u;
runtime->handleSyscall(rdram, ctx, 0x4000u);
label_276c94:
    // 0x276c94: 0xc  syscall     0
    ctx->pc = 0x276c94u;
    ctx->pc = 0x276C98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_276c98:
    // 0x276c98: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x276c98u;
    
label_276c9c:
    // 0x276c9c: 0x0  nop
    ctx->pc = 0x276c9cu;
    // NOP
label_276ca0:
    // 0x276ca0: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x276ca0u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_276ca4:
    // 0x276ca4: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x276ca4u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_276ca8:
    // 0x276ca8: 0xb4  teq         $zero, $zero, 2
    ctx->pc = 0x276ca8u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_276cac:
    // 0x276cac: 0x0  nop
    ctx->pc = 0x276cacu;
    // NOP
label_276cb0:
    // 0x276cb0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276cb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276CB0 raw=0x00000001");
label_276cb4:
    // 0x276cb4: 0x20003  sra         $zero, $v0, 0
    ctx->pc = 0x276cb4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 0));
label_276cb8:
    // 0x276cb8: 0x0  nop
    ctx->pc = 0x276cb8u;
    // NOP
label_276cbc:
    // 0x276cbc: 0x0  nop
    ctx->pc = 0x276cbcu;
    // NOP
label_276cc0:
    // 0x276cc0: 0x80002000  lb          $zero, 0x2000($zero)
    ctx->pc = 0x276cc0u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x2000u));
label_276cc4:
    // 0x276cc4: 0x10004000  b           . + 4 + (0x4000 << 2)
label_276cc8:
    if (ctx->pc == 0x276CC8u) {
        ctx->pc = 0x276CCCu;
        goto label_276ccc;
    }
    ctx->pc = 0x276CC4u;
    {
        const bool branch_taken_0x276cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x276cc4) {
            ctx->pc = 0x286CC8u;
            return;
        }
    }
    ctx->pc = 0x276CCCu;
label_276ccc:
    // 0x276ccc: 0x0  nop
    ctx->pc = 0x276cccu;
    // NOP
label_276cd0:
    // 0x276cd0: 0x20001  .word       0x00020001                   # INVALID     $zero, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276cd0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276CD0 raw=0x00020001");
label_276cd4:
    // 0x276cd4: 0x80004  sllv        $zero, $t0, $zero
    ctx->pc = 0x276cd4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_276cd8:
    // 0x276cd8: 0x0  nop
    ctx->pc = 0x276cd8u;
    // NOP
label_276cdc:
    // 0x276cdc: 0x0  nop
    ctx->pc = 0x276cdcu;
    // NOP
label_276ce0:
    // 0x276ce0: 0x30002  srl         $zero, $v1, 0
    ctx->pc = 0x276ce0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 0));
label_276ce4:
    // 0x276ce4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ce4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276CE4 raw=0x00000001");
label_276ce8:
    // 0x276ce8: 0x0  nop
    ctx->pc = 0x276ce8u;
    // NOP
label_276cec:
    // 0x276cec: 0x0  nop
    ctx->pc = 0x276cecu;
    // NOP
label_276cf0:
    // 0x276cf0: 0x20003  sra         $zero, $v0, 0
    ctx->pc = 0x276cf0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 0));
label_276cf4:
    // 0x276cf4: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x276cf4u;
    
label_276cf8:
    // 0x276cf8: 0x0  nop
    ctx->pc = 0x276cf8u;
    // NOP
label_276cfc:
    // 0x276cfc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x276cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_276d00:
    // 0x276d00: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x276d00u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_276d04:
    // 0x276d04: 0x0  nop
    ctx->pc = 0x276d04u;
    // NOP
label_276d08:
    // 0x276d08: 0x30002  srl         $zero, $v1, 0
    ctx->pc = 0x276d08u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 0));
label_276d0c:
    // 0x276d0c: 0x30004  sllv        $zero, $v1, $zero
    ctx->pc = 0x276d0cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
label_276d10:
    // 0x276d10: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276d10u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276d14:
    // 0x276d14: 0x0  nop
    ctx->pc = 0x276d14u;
    // NOP
label_276d18:
    // 0x276d18: 0x70006  srlv        $zero, $a3, $zero
    ctx->pc = 0x276d18u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 0) & 0x1F));
label_276d1c:
    // 0x276d1c: 0x70008  .word       0x00070008                   # jr          $zero # 00070000 <InstrIdType: CPU_SPECIAL>
label_276d20:
    if (ctx->pc == 0x276D20u) {
        ctx->pc = 0x276D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276D1Cu;
        // 0x276d20: 0xffff  dsra32      $ra, $zero, 31 (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x276D24u;
        goto label_276d24;
    }
    ctx->pc = 0x276D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x276D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276D1Cu;
        // 0x276d20: 0xffff  dsra32      $ra, $zero, 31 (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276D1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276D24u;
label_276d24:
    // 0x276d24: 0x0  nop
    ctx->pc = 0x276d24u;
    // NOP
label_276d28:
    // 0x276d28: 0xb000a  movz        $zero, $zero, $t3
    ctx->pc = 0x276d28u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_276d2c:
    // 0x276d2c: 0xb000c  .word       0x000B000C                   # syscall     0 # 000B0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276d2cu;
    ctx->pc = 0x276D30u;
runtime->handleSyscall(rdram, ctx, 0x2C00u);
label_276d30:
    // 0x276d30: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276d30u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276d34:
    // 0x276d34: 0x0  nop
    ctx->pc = 0x276d34u;
    // NOP
label_276d38:
    // 0x276d38: 0xf000e  .word       0x000F000E                   # INVALID     $zero, $t7, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276d38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x276D38 raw=0x000F000E");
label_276d3c:
    // 0x276d3c: 0xf0010  .word       0x000F0010                   # mfhi        $zero # 000F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276d3cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_276d40:
    // 0x276d40: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276d40u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276d44:
    // 0x276d44: 0x0  nop
    ctx->pc = 0x276d44u;
    // NOP
label_276d48:
    // 0x276d48: 0x130012  .word       0x00130012                   # mflo        $zero # 00130000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276d48u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_276d4c:
    // 0x276d4c: 0x130014  dsllv       $zero, $s3, $zero
    ctx->pc = 0x276d4cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 19) << (GPR_U32(ctx, 0) & 0x3F));
label_276d50:
    // 0x276d50: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276d50u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276d54:
    // 0x276d54: 0x0  nop
    ctx->pc = 0x276d54u;
    // NOP
label_276d58:
    // 0x276d58: 0x170016  dsrlv       $zero, $s7, $zero
    ctx->pc = 0x276d58u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> (GPR_U32(ctx, 0) & 0x3F));
label_276d5c:
    // 0x276d5c: 0x170018  mult        $zero, $zero, $s7
    ctx->pc = 0x276d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276d60:
    // 0x276d60: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276d60u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276d64:
    // 0x276d64: 0x0  nop
    ctx->pc = 0x276d64u;
    // NOP
label_276d68:
    // 0x276d68: 0x1b001a  div         $zero, $zero, $k1
    ctx->pc = 0x276d68u;
    { int32_t divisor = GPR_S32(ctx, 27);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_276d6c:
    // 0x276d6c: 0x1b001c  dmult       $zero, $k1
    ctx->pc = 0x276d6cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276D6C raw=0x001B001C");
label_276d70:
    // 0x276d70: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276d70u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276d74:
    // 0x276d74: 0x0  nop
    ctx->pc = 0x276d74u;
    // NOP
label_276d78:
    // 0x276d78: 0x1f001e  ddiv        $zero, $zero, $ra
    ctx->pc = 0x276d78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x276D78 raw=0x001F001E");
label_276d7c:
    // 0x276d7c: 0x1f0020  add         $zero, $zero, $ra
    ctx->pc = 0x276d7cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 31);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_276d80:
    // 0x276d80: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276d80u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276d84:
    // 0x276d84: 0x0  nop
    ctx->pc = 0x276d84u;
    // NOP
label_276d88:
    // 0x276d88: 0x230022  sub         $zero, $at, $v1
    ctx->pc = 0x276d88u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 1), GPR_U32(ctx, 3), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_276d8c:
    // 0x276d8c: 0x230024  and         $zero, $at, $v1
    ctx->pc = 0x276d8cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & GPR_U64(ctx, 3));
label_276d90:
    // 0x276d90: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276d90u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276d94:
    // 0x276d94: 0x0  nop
    ctx->pc = 0x276d94u;
    // NOP
label_276d98:
    // 0x276d98: 0x270026  xor         $zero, $at, $a3
    ctx->pc = 0x276d98u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) ^ GPR_U64(ctx, 7));
label_276d9c:
    // 0x276d9c: 0x270028  .word       0x00270028                   # mfsa        $zero # 00270000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276d9cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_276da0:
    // 0x276da0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276da0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276da4:
    // 0x276da4: 0x0  nop
    ctx->pc = 0x276da4u;
    // NOP
label_276da8:
    // 0x276da8: 0x2b002a  slt         $zero, $at, $t3
    ctx->pc = 0x276da8u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 1) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_276dac:
    // 0x276dac: 0x2b002c  dadd        $zero, $at, $t3
    ctx->pc = 0x276dacu;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 11); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_276db0:
    // 0x276db0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276db0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276db4:
    // 0x276db4: 0x0  nop
    ctx->pc = 0x276db4u;
    // NOP
label_276db8:
    // 0x276db8: 0x2f002e  dsub        $zero, $at, $t7
    ctx->pc = 0x276db8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 15); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_276dbc:
    // 0x276dbc: 0x2f0030  tge         $at, $t7, 0
    ctx->pc = 0x276dbcu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 15)) { runtime->handleTrap(rdram, ctx); }
label_276dc0:
    // 0x276dc0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276dc0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276dc4:
    // 0x276dc4: 0x0  nop
    ctx->pc = 0x276dc4u;
    // NOP
label_276dc8:
    // 0x276dc8: 0x330032  tlt         $at, $s3, 0
    ctx->pc = 0x276dc8u;
    if (GPR_S64(ctx, 1) < GPR_S64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_276dcc:
    // 0x276dcc: 0x330034  teq         $at, $s3, 0
    ctx->pc = 0x276dccu;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 19)) { runtime->handleTrap(rdram, ctx); }
label_276dd0:
    // 0x276dd0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276dd0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276dd4:
    // 0x276dd4: 0x0  nop
    ctx->pc = 0x276dd4u;
    // NOP
label_276dd8:
    // 0x276dd8: 0x370036  tne         $at, $s7, 0
    ctx->pc = 0x276dd8u;
    if (GPR_U64(ctx, 1) != GPR_U64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_276ddc:
    // 0x276ddc: 0x370038  .word       0x00370038                   # dsll        $zero, $s7, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ddcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) << 0);
label_276de0:
    // 0x276de0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276de0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276de4:
    // 0x276de4: 0x0  nop
    ctx->pc = 0x276de4u;
    // NOP
label_276de8:
    // 0x276de8: 0x3b003a  .word       0x003B003A                   # dsrl        $zero, $k1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276de8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 27) >> 0);
label_276dec:
    // 0x276dec: 0x3b003c  .word       0x003B003C                   # dsll32      $zero, $k1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276decu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 27) << (32 + 0));
label_276df0:
    // 0x276df0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276df0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276df4:
    // 0x276df4: 0x0  nop
    ctx->pc = 0x276df4u;
    // NOP
label_276df8:
    // 0x276df8: 0x3f003e  .word       0x003F003E                   # dsrl32      $zero, $ra, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276df8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 31) >> (32 + 0));
label_276dfc:
    // 0x276dfc: 0x3f0040  .word       0x003F0040                   # sll         $zero, $ra, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276dfcu;
    
label_276e00:
    // 0x276e00: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e00u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e04:
    // 0x276e04: 0x0  nop
    ctx->pc = 0x276e04u;
    // NOP
label_276e08:
    // 0x276e08: 0x430042  .word       0x00430042                   # srl         $zero, $v1, 1 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e08u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_276e0c:
    // 0x276e0c: 0x430044  .word       0x00430044                   # sllv        $zero, $v1, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e0cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_276e10:
    // 0x276e10: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e10u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e14:
    // 0x276e14: 0x0  nop
    ctx->pc = 0x276e14u;
    // NOP
label_276e18:
    // 0x276e18: 0x470046  .word       0x00470046                   # srlv        $zero, $a3, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e18u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
label_276e1c:
    // 0x276e1c: 0x470048  .word       0x00470048                   # jr          $v0 # 00070040 <InstrIdType: CPU_SPECIAL>
label_276e20:
    if (ctx->pc == 0x276E20u) {
        ctx->pc = 0x276E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276E1Cu;
        // 0x276e20: 0xffff  dsra32      $ra, $zero, 31 (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x276E24u;
        goto label_276e24;
    }
    ctx->pc = 0x276E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = 0x276E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276E1Cu;
        // 0x276e20: 0xffff  dsra32      $ra, $zero, 31 (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276E1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276E24u;
label_276e24:
    // 0x276e24: 0x0  nop
    ctx->pc = 0x276e24u;
    // NOP
label_276e28:
    // 0x276e28: 0x4b004a  .word       0x004B004A                   # movz        $zero, $v0, $t3 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e28u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 2));
label_276e2c:
    // 0x276e2c: 0x4b004c  .word       0x004B004C                   # syscall     1 # 004B0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e2cu;
    ctx->pc = 0x276E30u;
runtime->handleSyscall(rdram, ctx, 0x12C01u);
label_276e30:
    // 0x276e30: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e30u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e34:
    // 0x276e34: 0x0  nop
    ctx->pc = 0x276e34u;
    // NOP
label_276e38:
    // 0x276e38: 0x4f004e  .word       0x004F004E                   # INVALID     $v0, $t7, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x276E38 raw=0x004F004E");
label_276e3c:
    // 0x276e3c: 0x4f0050  .word       0x004F0050                   # mfhi        $zero # 004F0040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e3cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_276e40:
    // 0x276e40: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e40u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e44:
    // 0x276e44: 0x0  nop
    ctx->pc = 0x276e44u;
    // NOP
label_276e48:
    // 0x276e48: 0x570056  .word       0x00570056                   # dsrlv       $zero, $s7, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e48u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> (GPR_U32(ctx, 2) & 0x3F));
label_276e4c:
    // 0x276e4c: 0x570058  .word       0x00570058                   # mult        $zero, $v0, $s7 # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x276e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_276e50:
    // 0x276e50: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e50u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e54:
    // 0x276e54: 0x0  nop
    ctx->pc = 0x276e54u;
    // NOP
label_276e58:
    // 0x276e58: 0x5b005a  .word       0x005B005A                   # div         $zero, $v0, $k1 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e58u;
    { int32_t divisor = GPR_S32(ctx, 27);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_276e5c:
    // 0x276e5c: 0x5b005c  .word       0x005B005C                   # dmult       $v0, $k1 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e5cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276E5C raw=0x005B005C");
label_276e60:
    // 0x276e60: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e60u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e64:
    // 0x276e64: 0x0  nop
    ctx->pc = 0x276e64u;
    // NOP
label_276e68:
    // 0x276e68: 0xa000a  movz        $zero, $zero, $t2
    ctx->pc = 0x276e68u;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_276e6c:
    // 0x276e6c: 0xa000a  movz        $zero, $zero, $t2
    ctx->pc = 0x276e6cu;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_276e70:
    // 0x276e70: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e70u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e74:
    // 0x276e74: 0x0  nop
    ctx->pc = 0x276e74u;
    // NOP
label_276e78:
    // 0x276e78: 0xf000f  .word       0x000F000F                   # sync # 000F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e78u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_276e7c:
    // 0x276e7c: 0xf000f  .word       0x000F000F                   # sync # 000F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e7cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_276e80:
    // 0x276e80: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e80u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e84:
    // 0x276e84: 0x0  nop
    ctx->pc = 0x276e84u;
    // NOP
label_276e88:
    // 0x276e88: 0x1001e  ddiv        $zero, $zero, $at
    ctx->pc = 0x276e88u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x276E88 raw=0x0001001E");
label_276e8c:
    // 0x276e8c: 0x10003  sra         $zero, $at, 0
    ctx->pc = 0x276e8cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 0));
label_276e90:
    // 0x276e90: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276e90u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276e94:
    // 0x276e94: 0x0  nop
    ctx->pc = 0x276e94u;
    // NOP
label_276e98:
    // 0x276e98: 0xc000c  .word       0x000C000C                   # syscall     0 # 000C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e98u;
    ctx->pc = 0x276E9Cu;
runtime->handleSyscall(rdram, ctx, 0x3000u);
label_276e9c:
    // 0x276e9c: 0xc000c  .word       0x000C000C                   # syscall     0 # 000C0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276e9cu;
    ctx->pc = 0x276EA0u;
runtime->handleSyscall(rdram, ctx, 0x3000u);
label_276ea0:
    // 0x276ea0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276ea0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276ea4:
    // 0x276ea4: 0x0  nop
    ctx->pc = 0x276ea4u;
    // NOP
label_276ea8:
    // 0x276ea8: 0x140014  dsllv       $zero, $s4, $zero
    ctx->pc = 0x276ea8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 0) & 0x3F));
label_276eac:
    // 0x276eac: 0x140014  dsllv       $zero, $s4, $zero
    ctx->pc = 0x276eacu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 0) & 0x3F));
label_276eb0:
    // 0x276eb0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276eb0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276eb4:
    // 0x276eb4: 0x0  nop
    ctx->pc = 0x276eb4u;
    // NOP
label_276eb8:
    // 0x276eb8: 0x4890447  tgeiu       $a0, 0x447
    ctx->pc = 0x276eb8u;
    if (GPR_U64(ctx, 4) >= (uint64_t)(int64_t)(int32_t)1095) { runtime->handleTrap(rdram, ctx); }
label_276ebc:
    // 0x276ebc: 0x50d04cb  .word       0x050D04CB                   # INVALID     $t0, $t5, 0x4CB # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x276ebcu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0xD at 0x276EBC raw=0x050D04CB");
label_276ec0:
    // 0x276ec0: 0x2a0000  .word       0x002A0000                   # sll         $zero, $t2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ec0u;
    
label_276ec4:
    // 0x276ec4: 0xffff002b  sd          $ra, 0x2B($ra)
    ctx->pc = 0x276ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 43), GPR_U64(ctx, 31));
label_276ec8:
    // 0x276ec8: 0x140001  .word       0x00140001                   # INVALID     $zero, $s4, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ec8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x276EC8 raw=0x00140001");
label_276ecc:
    // 0x276ecc: 0xffff000b  sd          $ra, 0xB($ra)
    ctx->pc = 0x276eccu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 11), GPR_U64(ctx, 31));
label_276ed0:
    // 0x276ed0: 0x2a002b  sltu        $zero, $at, $t2
    ctx->pc = 0x276ed0u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 1) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_276ed4:
    // 0x276ed4: 0xffff0000  sd          $ra, 0x0($ra)
    ctx->pc = 0x276ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 0), GPR_U64(ctx, 31));
label_276ed8:
    // 0x276ed8: 0x14000b  movn        $zero, $zero, $s4
    ctx->pc = 0x276ed8u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_276edc:
    // 0x276edc: 0xffff0001  sd          $ra, 0x1($ra)
    ctx->pc = 0x276edcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 1), GPR_U64(ctx, 31));
label_276ee0:
    // 0x276ee0: 0x10000f  .word       0x0010000F                   # sync # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ee0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_276ee4:
    // 0x276ee4: 0x11000f  .word       0x0011000F                   # sync # 00110000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ee4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_276ee8:
    // 0x276ee8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276ee8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276eec:
    // 0x276eec: 0x0  nop
    ctx->pc = 0x276eecu;
    // NOP
label_276ef0:
    // 0x276ef0: 0x130012  .word       0x00130012                   # mflo        $zero # 00130000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ef0u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_276ef4:
    // 0x276ef4: 0x140012  .word       0x00140012                   # mflo        $zero # 00140000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276ef4u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_276ef8:
    // 0x276ef8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276ef8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276efc:
    // 0x276efc: 0x0  nop
    ctx->pc = 0x276efcu;
    // NOP
label_276f00:
    // 0x276f00: 0xd000c  .word       0x000D000C                   # syscall     0 # 000D0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f00u;
    ctx->pc = 0x276F04u;
runtime->handleSyscall(rdram, ctx, 0x3400u);
label_276f04:
    // 0x276f04: 0xe000c  .word       0x000E000C                   # syscall     0 # 000E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f04u;
    ctx->pc = 0x276F08u;
runtime->handleSyscall(rdram, ctx, 0x3800u);
label_276f08:
    // 0x276f08: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276f08u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276f0c:
    // 0x276f0c: 0x0  nop
    ctx->pc = 0x276f0cu;
    // NOP
label_276f10:
    // 0x276f10: 0x160015  .word       0x00160015                   # INVALID     $zero, $s6, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x276F10 raw=0x00160015");
label_276f14:
    // 0x276f14: 0x170015  .word       0x00170015                   # INVALID     $zero, $s7, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x276F14 raw=0x00170015");
label_276f18:
    // 0x276f18: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276f18u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276f1c:
    // 0x276f1c: 0x0  nop
    ctx->pc = 0x276f1cu;
    // NOP
label_276f20:
    // 0x276f20: 0x276ee0  .word       0x00276EE0                   # add         $t5, $at, $a3 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f20u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 13, (int32_t)result);     } }
label_276f24:
    // 0x276f24: 0x276ef0  tge         $at, $a3, 443
    ctx->pc = 0x276f24u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_276f28:
    // 0x276f28: 0x276f00  .word       0x00276F00                   # sll         $t5, $a3, 28 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f28u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 7), 28));
label_276f2c:
    // 0x276f2c: 0x276f10  .word       0x00276F10                   # mfhi        $t5 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f2cu;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_276f30:
    // 0x276f30: 0x40003  sra         $zero, $a0, 0
    ctx->pc = 0x276f30u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 0));
label_276f34:
    // 0x276f34: 0x50003  sra         $zero, $a1, 0
    ctx->pc = 0x276f34u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 5), 0));
label_276f38:
    // 0x276f38: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276f38u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276f3c:
    // 0x276f3c: 0x0  nop
    ctx->pc = 0x276f3cu;
    // NOP
label_276f40:
    // 0x276f40: 0x70006  srlv        $zero, $a3, $zero
    ctx->pc = 0x276f40u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 0) & 0x1F));
label_276f44:
    // 0x276f44: 0x80006  srlv        $zero, $t0, $zero
    ctx->pc = 0x276f44u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_276f48:
    // 0x276f48: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276f48u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276f4c:
    // 0x276f4c: 0x0  nop
    ctx->pc = 0x276f4cu;
    // NOP
label_276f50:
    // 0x276f50: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x276f50u;
    
label_276f54:
    // 0x276f54: 0x20000  sll         $zero, $v0, 0
    ctx->pc = 0x276f54u;
    
label_276f58:
    // 0x276f58: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276f58u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276f5c:
    // 0x276f5c: 0x0  nop
    ctx->pc = 0x276f5cu;
    // NOP
label_276f60:
    // 0x276f60: 0xa0009  .word       0x000A0009                   # jalr        $zero, $zero # 000A0000 <InstrIdType: CPU_SPECIAL>
label_276f64:
    if (ctx->pc == 0x276F64u) {
        ctx->pc = 0x276F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276F60u;
        // 0x276f64: 0xb0009  .word       0x000B0009                   # jalr        $zero, $zero # 000B0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x276F68u;
        goto label_276f68;
    }
    ctx->pc = 0x276F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x276F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276F60u;
        // 0x276f64: 0xb0009  .word       0x000B0009                   # jalr        $zero, $zero # 000B0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276F60u, 0x276F68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x276F68u;
label_276f68:
    // 0x276f68: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276f68u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276f6c:
    // 0x276f6c: 0x0  nop
    ctx->pc = 0x276f6cu;
    // NOP
label_276f70:
    // 0x276f70: 0x276f30  tge         $at, $a3, 444
    ctx->pc = 0x276f70u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_276f74:
    // 0x276f74: 0x276f40  .word       0x00276F40                   # sll         $t5, $a3, 29 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f74u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 7), 29));
label_276f78:
    // 0x276f78: 0x276f50  .word       0x00276F50                   # mfhi        $t5 # 00270740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f78u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_276f7c:
    // 0x276f7c: 0x276f60  .word       0x00276F60                   # add         $t5, $at, $a3 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276f7cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 13, (int32_t)result);     } }
label_276f80:
    // 0x276f80: 0x50003  sra         $zero, $a1, 0
    ctx->pc = 0x276f80u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 5), 0));
label_276f84:
    // 0x276f84: 0xffff0002  sd          $ra, 0x2($ra)
    ctx->pc = 0x276f84u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 2), GPR_U64(ctx, 31));
label_276f88:
    // 0x276f88: 0xe000d  break       14
    ctx->pc = 0x276f88u;
    runtime->handleBreak(rdram, ctx);
label_276f8c:
    // 0x276f8c: 0xf000d  break       15
    ctx->pc = 0x276f8cu;
    runtime->handleBreak(rdram, ctx);
label_276f90:
    // 0x276f90: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276f90u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276f94:
    // 0x276f94: 0x0  nop
    ctx->pc = 0x276f94u;
    // NOP
label_276f98:
    // 0x276f98: 0x60006  srlv        $zero, $a2, $zero
    ctx->pc = 0x276f98u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 0) & 0x1F));
label_276f9c:
    // 0x276f9c: 0x60006  srlv        $zero, $a2, $zero
    ctx->pc = 0x276f9cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 0) & 0x1F));
label_276fa0:
    // 0x276fa0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276fa0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276fa4:
    // 0x276fa4: 0x0  nop
    ctx->pc = 0x276fa4u;
    // NOP
label_276fa8:
    // 0x276fa8: 0x0  nop
    ctx->pc = 0x276fa8u;
    // NOP
label_276fac:
    // 0x276fac: 0x0  nop
    ctx->pc = 0x276facu;
    // NOP
label_276fb0:
    // 0x276fb0: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x276fb0u;
    
label_276fb4:
    // 0x276fb4: 0x10002  srl         $zero, $at, 0
    ctx->pc = 0x276fb4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 0));
label_276fb8:
    // 0x276fb8: 0x10003  sra         $zero, $at, 0
    ctx->pc = 0x276fb8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 0));
label_276fbc:
    // 0x276fbc: 0x0  nop
    ctx->pc = 0x276fbcu;
    // NOP
label_276fc0:
    // 0x276fc0: 0x18a0112  .word       0x018A0112                   # mflo        $zero # 018A0100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276fc0u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_276fc4:
    // 0x276fc4: 0x27a0202  .word       0x027A0202                   # srl         $zero, $k0, 8 # 02600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x276fc4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 26), 8));
label_276fc8:
    // 0x276fc8: 0x43e043b  .word       0x043E043B                   # INVALID     $at, $fp, 0x43B # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x276fc8u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x1E at 0x276FC8 raw=0x043E043B");
label_276fcc:
    // 0x276fcc: 0x4440441  .word       0x04440441                   # INVALID     $v0, $a0, 0x441 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x276fccu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x276FCC raw=0x04440441");
label_276fd0:
    // 0x276fd0: 0x1b001a  div         $zero, $zero, $k1
    ctx->pc = 0x276fd0u;
    { int32_t divisor = GPR_S32(ctx, 27);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_276fd4:
    // 0x276fd4: 0x1b001c  dmult       $zero, $k1
    ctx->pc = 0x276fd4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x276FD4 raw=0x001B001C");
label_276fd8:
    // 0x276fd8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276fd8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276fdc:
    // 0x276fdc: 0x0  nop
    ctx->pc = 0x276fdcu;
    // NOP
label_276fe0:
    // 0x276fe0: 0x1e001d  dmultu      $zero, $fp
    ctx->pc = 0x276fe0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x276FE0 raw=0x001E001D");
label_276fe4:
    // 0x276fe4: 0x1e001f  ddivu       $zero, $zero, $fp
    ctx->pc = 0x276fe4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x276FE4 raw=0x001E001F");
label_276fe8:
    // 0x276fe8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276fe8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276fec:
    // 0x276fec: 0x0  nop
    ctx->pc = 0x276fecu;
    // NOP
label_276ff0:
    // 0x276ff0: 0x210020  add         $zero, $at, $at
    ctx->pc = 0x276ff0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_276ff4:
    // 0x276ff4: 0x210022  sub         $zero, $at, $at
    ctx->pc = 0x276ff4u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 1), GPR_U32(ctx, 1), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_276ff8:
    // 0x276ff8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x276ff8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_276ffc:
    // 0x276ffc: 0x0  nop
    ctx->pc = 0x276ffcu;
    // NOP
label_277000:
    // 0x277000: 0x240023  subu        $zero, $at, $a0
    ctx->pc = 0x277000u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 1), GPR_U32(ctx, 4)));
label_277004:
    // 0x277004: 0x240025  or          $zero, $at, $a0
    ctx->pc = 0x277004u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) | GPR_U64(ctx, 4));
label_277008:
    // 0x277008: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277008u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27700c:
    // 0x27700c: 0x0  nop
    ctx->pc = 0x27700cu;
    // NOP
label_277010:
    // 0x277010: 0x30006  srlv        $zero, $v1, $zero
    ctx->pc = 0x277010u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
label_277014:
    // 0x277014: 0x80003  sra         $zero, $t0, 0
    ctx->pc = 0x277014u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), 0));
label_277018:
    // 0x277018: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277018u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27701c:
    // 0x27701c: 0x0  nop
    ctx->pc = 0x27701cu;
    // NOP
label_277020:
    // 0x277020: 0x276fe0  .word       0x00276FE0                   # add         $t5, $at, $a3 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277020u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 13, (int32_t)result);     } }
label_277024:
    // 0x277024: 0x276ff0  tge         $at, $a3, 447
    ctx->pc = 0x277024u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_277028:
    // 0x277028: 0x276fd0  .word       0x00276FD0                   # mfhi        $t5 # 002707C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277028u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_27702c:
    // 0x27702c: 0x277000  .word       0x00277000                   # sll         $t6, $a3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27702cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_277030:
    // 0x277030: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277030u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_277034:
    // 0x277034: 0xff007f  .word       0x00FF007F                   # dsra32      $zero, $ra, 1 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277034u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 1));
label_277038:
    // 0x277038: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x277038u;
    
label_27703c:
    // 0x27703c: 0x10002  srl         $zero, $at, 0
    ctx->pc = 0x27703cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 0));
label_277040:
    // 0x277040: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277040u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_277044:
    // 0x277044: 0x0  nop
    ctx->pc = 0x277044u;
    // NOP
label_277048:
    // 0x277048: 0x200010  .word       0x00200010                   # mfhi        $zero # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277048u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_27704c:
    // 0x27704c: 0x400030  tge         $v0, $zero, 0
    ctx->pc = 0x27704cu;
    if (GPR_S64(ctx, 2) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_277050:
    // 0x277050: 0x600050  .word       0x00600050                   # mfhi        $zero # 00600040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277050u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_277054:
    // 0x277054: 0x70f  sync.p
    ctx->pc = 0x277054u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_277058:
    // 0x277058: 0x0  nop
    ctx->pc = 0x277058u;
    // NOP
label_27705c:
    // 0x27705c: 0x20102010  addi        $s0, $zero, 0x2010
    ctx->pc = 0x27705cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)8208, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 16, (int32_t)tmp); }
label_277060:
    // 0x277060: 0x101ff00  .word       0x0101FF00                   # sll         $ra, $at, 28 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277060u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 1), 28));
label_277064:
    // 0x277064: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x277064u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x277064 raw=0x05050505");
label_277068:
    // 0x277068: 0x10100  sll         $zero, $at, 4
    ctx->pc = 0x277068u;
    
label_27706c:
    // 0x27706c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27706cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x27706C raw=0x06060606");
label_277070:
    // 0x277070: 0x10a00  sll         $at, $at, 8
    ctx->pc = 0x277070u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 1), 8));
label_277074:
    // 0x277074: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x277074u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x277074 raw=0x06060606");
label_277078:
    // 0x277078: 0x10b00  sll         $at, $at, 12
    ctx->pc = 0x277078u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 1), 12));
label_27707c:
    // 0x27707c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27707cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x27707C raw=0x06060606");
label_277080:
    // 0x277080: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x277080u;
    
label_277084:
    // 0x277084: 0x8080808  j           func_202020
label_277088:
    if (ctx->pc == 0x277088u) {
        ctx->pc = 0x277088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277084u;
        // 0x277088: 0x1000100  .word       0x01000100                   # sll         $zero, $zero, 4 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x27708Cu;
        goto label_27708c;
    }
    ctx->pc = 0x277084u;
    ctx->pc = 0x277088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277084u;
    // 0x277088: 0x1000100  .word       0x01000100                   # sll         $zero, $zero, 4 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x277084u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x27708Cu;
label_27708c:
    // 0x27708c: 0xa090a09  j           func_8242824
label_277090:
    if (ctx->pc == 0x277090u) {
        ctx->pc = 0x277090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27708Cu;
        // 0x277090: 0x1000a00  .word       0x01000A00                   # sll         $at, $zero, 8 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277094u;
        goto label_277094;
    }
    ctx->pc = 0x27708Cu;
    ctx->pc = 0x277090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27708Cu;
    // 0x277090: 0x1000a00  .word       0x01000A00                   # sll         $at, $zero, 8 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8242824u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8242824u, 0x27708Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x277094u;
label_277094:
    // 0x277094: 0xa090a09  j           func_8242824
label_277098:
    if (ctx->pc == 0x277098u) {
        ctx->pc = 0x277098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277094u;
        // 0x277098: 0x1000b00  .word       0x01000B00                   # sll         $at, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27709Cu;
        goto label_27709c;
    }
    ctx->pc = 0x277094u;
    ctx->pc = 0x277098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277094u;
    // 0x277098: 0x1000b00  .word       0x01000B00                   # sll         $at, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8242824u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8242824u, 0x277094u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x27709Cu;
label_27709c:
    // 0x27709c: 0xa090a09  j           func_8242824
label_2770a0:
    if (ctx->pc == 0x2770A0u) {
        ctx->pc = 0x2770A4u;
        goto label_2770a4;
    }
    ctx->pc = 0x27709Cu;
    ctx->pc = 0x8242824u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8242824u, 0x27709Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2770A4u;
label_2770a4:
    // 0x2770a4: 0xb0b0b0b  j           func_C2C2C2C
label_2770a8:
    if (ctx->pc == 0x2770A8u) {
        ctx->pc = 0x2770A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770A4u;
        // 0x2770a8: 0x100  sll         $zero, $zero, 4 (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770ACu;
        goto label_2770ac;
    }
    ctx->pc = 0x2770A4u;
    ctx->pc = 0x2770A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2770A4u;
    // 0x2770a8: 0x100  sll         $zero, $zero, 4 (Delay Slot)
    ctx->in_delay_slot = false;
    ctx->pc = 0xC2C2C2Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC2C2C2Cu, 0x2770A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2770ACu;
label_2770ac:
    // 0x2770ac: 0xc0c0c0c  jal         func_303030
label_2770b0:
    if (ctx->pc == 0x2770B0u) {
        ctx->pc = 0x2770B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770ACu;
        // 0x2770b0: 0x10aff00  .word       0x010AFF00                   # sll         $ra, $t2, 28 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 10), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770B4u;
        goto label_2770b4;
    }
    ctx->pc = 0x2770ACu;
    SET_GPR_U32(ctx, 31, 0x2770B4u);
    ctx->pc = 0x2770B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2770ACu;
    // 0x2770b0: 0x10aff00  .word       0x010AFF00                   # sll         $ra, $t2, 28 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 10), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303030u, 0x2770ACu, 0x2770B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2770B4u;
label_2770b4:
    // 0x2770b4: 0xd0d0d0d  jal         func_4343434
label_2770b8:
    if (ctx->pc == 0x2770B8u) {
        ctx->pc = 0x2770B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770B4u;
        // 0x2770b8: 0x10bff00  .word       0x010BFF00                   # sll         $ra, $t3, 28 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770BCu;
        goto label_2770bc;
    }
    ctx->pc = 0x2770B4u;
    SET_GPR_U32(ctx, 31, 0x2770BCu);
    ctx->pc = 0x2770B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2770B4u;
    // 0x2770b8: 0x10bff00  .word       0x010BFF00                   # sll         $ra, $t3, 28 # 01000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 11), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4343434u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4343434u, 0x2770B4u, 0x2770BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2770BCu;
label_2770bc:
    // 0x2770bc: 0xe0e0e0e  jal         func_8383838
label_2770c0:
    if (ctx->pc == 0x2770C0u) {
        ctx->pc = 0x2770C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770BCu;
        // 0x2770c0: 0xa0aff00  j           func_82BFC00 (Delay Slot)
        // J 0x82BFC00 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770C4u;
        goto label_2770c4;
    }
    ctx->pc = 0x2770BCu;
    SET_GPR_U32(ctx, 31, 0x2770C4u);
    ctx->pc = 0x2770C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2770BCu;
    // 0x2770c0: 0xa0aff00  j           func_82BFC00 (Delay Slot)
    // J 0x82BFC00 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x8383838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8383838u, 0x2770BCu, 0x2770C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2770C4u;
label_2770c4:
    // 0x2770c4: 0x15151515  bne         $t0, $s5, . + 4 + (0x1515 << 2)
label_2770c8:
    if (ctx->pc == 0x2770C8u) {
        ctx->pc = 0x2770C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770C4u;
        // 0x2770c8: 0xa0a00  sll         $at, $t2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770CCu;
        goto label_2770cc;
    }
    ctx->pc = 0x2770C4u;
    {
        const bool branch_taken_0x2770c4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 21));
        ctx->pc = 0x2770C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770C4u;
        // 0x2770c8: 0xa0a00  sll         $at, $t2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770c4) {
            ctx->pc = 0x27C51Cu;
            return;
        }
    }
    ctx->pc = 0x2770CCu;
label_2770cc:
    // 0x2770cc: 0x16161616  bne         $s0, $s6, . + 4 + (0x1616 << 2)
label_2770d0:
    if (ctx->pc == 0x2770D0u) {
        ctx->pc = 0x2770D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770CCu;
        // 0x2770d0: 0xa0100  sll         $zero, $t2, 4 (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770D4u;
        goto label_2770d4;
    }
    ctx->pc = 0x2770CCu;
    {
        const bool branch_taken_0x2770cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x2770D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770CCu;
        // 0x2770d0: 0xa0100  sll         $zero, $t2, 4 (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770cc) {
            ctx->pc = 0x27C928u;
            return;
        }
    }
    ctx->pc = 0x2770D4u;
label_2770d4:
    // 0x2770d4: 0x16161616  bne         $s0, $s6, . + 4 + (0x1616 << 2)
label_2770d8:
    if (ctx->pc == 0x2770D8u) {
        ctx->pc = 0x2770D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770D4u;
        // 0x2770d8: 0xa0b00  sll         $at, $t2, 12 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 10), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770DCu;
        goto label_2770dc;
    }
    ctx->pc = 0x2770D4u;
    {
        const bool branch_taken_0x2770d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x2770D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770D4u;
        // 0x2770d8: 0xa0b00  sll         $at, $t2, 12 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 10), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770d4) {
            ctx->pc = 0x27C930u;
            return;
        }
    }
    ctx->pc = 0x2770DCu;
label_2770dc:
    // 0x2770dc: 0x16161616  bne         $s0, $s6, . + 4 + (0x1616 << 2)
label_2770e0:
    if (ctx->pc == 0x2770E0u) {
        ctx->pc = 0x2770E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770DCu;
        // 0x2770e0: 0xa0000  sll         $zero, $t2, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770E4u;
        goto label_2770e4;
    }
    ctx->pc = 0x2770DCu;
    {
        const bool branch_taken_0x2770dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x2770E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770DCu;
        // 0x2770e0: 0xa0000  sll         $zero, $t2, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770dc) {
            ctx->pc = 0x27C938u;
            return;
        }
    }
    ctx->pc = 0x2770E4u;
label_2770e4:
    // 0x2770e4: 0x18181818  .word       0x18181818                   # blez        $zero, . + 4 + (0x1818 << 2) # 00180000 <InstrIdType: CPU_NORMAL>
label_2770e8:
    if (ctx->pc == 0x2770E8u) {
        ctx->pc = 0x2770E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770E4u;
        // 0x2770e8: 0xa000a00  j           func_8002800 (Delay Slot)
        // J 0x8002800 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770ECu;
        goto label_2770ec;
    }
    ctx->pc = 0x2770E4u;
    {
        const bool branch_taken_0x2770e4 = (GPR_S64(ctx, 0) <= 0);
        ctx->pc = 0x2770E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770E4u;
        // 0x2770e8: 0xa000a00  j           func_8002800 (Delay Slot)
        // J 0x8002800 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770e4) {
            ctx->pc = 0x27D148u;
            return;
        }
    }
    ctx->pc = 0x2770ECu;
label_2770ec:
    // 0x2770ec: 0x1a191a19  .word       0x1A191A19                   # blez        $s0, . + 4 + (0x1A19 << 2) # 00190000 <InstrIdType: CPU_NORMAL>
label_2770f0:
    if (ctx->pc == 0x2770F0u) {
        ctx->pc = 0x2770F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770ECu;
        // 0x2770f0: 0xa000100  j           func_8000400 (Delay Slot)
        // J 0x8000400 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770F4u;
        goto label_2770f4;
    }
    ctx->pc = 0x2770ECu;
    {
        const bool branch_taken_0x2770ec = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2770F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770ECu;
        // 0x2770f0: 0xa000100  j           func_8000400 (Delay Slot)
        // J 0x8000400 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770ec) {
            ctx->pc = 0x27D954u;
            return;
        }
    }
    ctx->pc = 0x2770F4u;
label_2770f4:
    // 0x2770f4: 0x1a191a19  .word       0x1A191A19                   # blez        $s0, . + 4 + (0x1A19 << 2) # 00190000 <InstrIdType: CPU_NORMAL>
label_2770f8:
    if (ctx->pc == 0x2770F8u) {
        ctx->pc = 0x2770F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770F4u;
        // 0x2770f8: 0xa000b00  j           func_8002C00 (Delay Slot)
        // J 0x8002C00 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2770FCu;
        goto label_2770fc;
    }
    ctx->pc = 0x2770F4u;
    {
        const bool branch_taken_0x2770f4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2770F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770F4u;
        // 0x2770f8: 0xa000b00  j           func_8002C00 (Delay Slot)
        // J 0x8002C00 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770f4) {
            ctx->pc = 0x27D95Cu;
            return;
        }
    }
    ctx->pc = 0x2770FCu;
label_2770fc:
    // 0x2770fc: 0x1a191a19  .word       0x1A191A19                   # blez        $s0, . + 4 + (0x1A19 << 2) # 00190000 <InstrIdType: CPU_NORMAL>
label_277100:
    if (ctx->pc == 0x277100u) {
        ctx->pc = 0x277100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770FCu;
        // 0x277100: 0xa000000  j           func_8000000 (Delay Slot)
        // J 0x8000000 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x277104u;
        goto label_277104;
    }
    ctx->pc = 0x2770FCu;
    {
        const bool branch_taken_0x2770fc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x277100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770FCu;
        // 0x277100: 0xa000000  j           func_8000000 (Delay Slot)
        // J 0x8000000 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770fc) {
            ctx->pc = 0x27D964u;
            return;
        }
    }
    ctx->pc = 0x277104u;
label_277104:
    // 0x277104: 0x1b1b1b1b  .word       0x1B1B1B1B                   # blez        $t8, . + 4 + (0x1B1B << 2) # 001B0000 <InstrIdType: CPU_NORMAL>
label_277108:
    if (ctx->pc == 0x277108u) {
        ctx->pc = 0x277108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277104u;
        // 0x277108: 0xa00  sll         $at, $zero, 8 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27710Cu;
        goto label_27710c;
    }
    ctx->pc = 0x277104u;
    {
        const bool branch_taken_0x277104 = (GPR_S64(ctx, 24) <= 0);
        ctx->pc = 0x277108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277104u;
        // 0x277108: 0xa00  sll         $at, $zero, 8 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277104) {
            ctx->pc = 0x27DD74u;
            return;
        }
    }
    ctx->pc = 0x27710Cu;
label_27710c:
    // 0x27710c: 0x1c1c1c1c  .word       0x1C1C1C1C                   # bgtz        $zero, . + 4 + (0x1C1C << 2) # 001C0000 <InstrIdType: CPU_NORMAL>
label_277110:
    if (ctx->pc == 0x277110u) {
        ctx->pc = 0x277110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27710Cu;
        // 0x277110: 0xa01ff00  j           func_807FC00 (Delay Slot)
        // J 0x807FC00 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x277114u;
        goto label_277114;
    }
    ctx->pc = 0x27710Cu;
    {
        const bool branch_taken_0x27710c = (GPR_S64(ctx, 0) > 0);
        ctx->pc = 0x277110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27710Cu;
        // 0x277110: 0xa01ff00  j           func_807FC00 (Delay Slot)
        // J 0x807FC00 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x27710c) {
            ctx->pc = 0x27E180u;
            return;
        }
    }
    ctx->pc = 0x277114u;
label_277114:
    // 0x277114: 0x1d1d1d1d  .word       0x1D1D1D1D                   # bgtz        $t0, . + 4 + (0x1D1D << 2) # 001D0000 <InstrIdType: CPU_NORMAL>
label_277118:
    if (ctx->pc == 0x277118u) {
        ctx->pc = 0x277118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277114u;
        // 0x277118: 0xa0bff00  j           func_82FFC00 (Delay Slot)
        // J 0x82FFC00 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x27711Cu;
        goto label_27711c;
    }
    ctx->pc = 0x277114u;
    {
        const bool branch_taken_0x277114 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x277118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277114u;
        // 0x277118: 0xa0bff00  j           func_82FFC00 (Delay Slot)
        // J 0x82FFC00 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x277114) {
            ctx->pc = 0x27E58Cu;
            return;
        }
    }
    ctx->pc = 0x27711Cu;
label_27711c:
    // 0x27711c: 0x1e1e1e1e  .word       0x1E1E1E1E                   # bgtz        $s0, . + 4 + (0x1E1E << 2) # 001E0000 <InstrIdType: CPU_NORMAL>
label_277120:
    if (ctx->pc == 0x277120u) {
        ctx->pc = 0x277120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27711Cu;
        // 0x277120: 0xb0bff00  j           func_C2FFC00 (Delay Slot)
        // J 0xC2FFC00 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x277124u;
        goto label_277124;
    }
    ctx->pc = 0x27711Cu;
    {
        const bool branch_taken_0x27711c = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x277120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27711Cu;
        // 0x277120: 0xb0bff00  j           func_C2FFC00 (Delay Slot)
        // J 0xC2FFC00 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x27711c) {
            ctx->pc = 0x27E998u;
            return;
        }
    }
    ctx->pc = 0x277124u;
label_277124:
    // 0x277124: 0x25252525  addiu       $a1, $t1, 0x2525
    ctx->pc = 0x277124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 9509));
label_277128:
    // 0x277128: 0xb0b00  sll         $at, $t3, 12
    ctx->pc = 0x277128u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 11), 12));
label_27712c:
    // 0x27712c: 0x26262626  addiu       $a2, $s1, 0x2626
    ctx->pc = 0x27712cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 9766));
label_277130:
    // 0x277130: 0xb0100  sll         $zero, $t3, 4
    ctx->pc = 0x277130u;
    
label_277134:
    // 0x277134: 0x26262626  addiu       $a2, $s1, 0x2626
    ctx->pc = 0x277134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 9766));
label_277138:
    // 0x277138: 0xb0a00  sll         $at, $t3, 8
    ctx->pc = 0x277138u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
label_27713c:
    // 0x27713c: 0x26262626  addiu       $a2, $s1, 0x2626
    ctx->pc = 0x27713cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 9766));
label_277140:
    // 0x277140: 0xb0000  sll         $zero, $t3, 0
    ctx->pc = 0x277140u;
    
label_277144:
    // 0x277144: 0x28282828  slti        $t0, $at, 0x2828
    ctx->pc = 0x277144u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 1) < (int64_t)(int32_t)10280) ? 1 : 0);
label_277148:
    // 0x277148: 0xb000b00  j           func_C002C00
label_27714c:
    if (ctx->pc == 0x27714Cu) {
        ctx->pc = 0x27714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277148u;
        // 0x27714c: 0x2a292a29  slti        $t1, $s1, 0x2A29 (Delay Slot)
        SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10793) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277150u;
        goto label_277150;
    }
    ctx->pc = 0x277148u;
    ctx->pc = 0x27714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277148u;
    // 0x27714c: 0x2a292a29  slti        $t1, $s1, 0x2A29 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10793) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC002C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC002C00u, 0x277148u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x277150u;
label_277150:
    // 0x277150: 0xb000100  j           func_C000400
label_277154:
    if (ctx->pc == 0x277154u) {
        ctx->pc = 0x277154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277150u;
        // 0x277154: 0x2a292a29  slti        $t1, $s1, 0x2A29 (Delay Slot)
        SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10793) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277158u;
        goto label_277158;
    }
    ctx->pc = 0x277150u;
    ctx->pc = 0x277154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277150u;
    // 0x277154: 0x2a292a29  slti        $t1, $s1, 0x2A29 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10793) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC000400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC000400u, 0x277150u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x277158u;
label_277158:
    // 0x277158: 0xb000a00  j           func_C002800
label_27715c:
    if (ctx->pc == 0x27715Cu) {
        ctx->pc = 0x27715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277158u;
        // 0x27715c: 0x2a292a29  slti        $t1, $s1, 0x2A29 (Delay Slot)
        SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10793) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277160u;
        goto label_277160;
    }
    ctx->pc = 0x277158u;
    ctx->pc = 0x27715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277158u;
    // 0x27715c: 0x2a292a29  slti        $t1, $s1, 0x2A29 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10793) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC002800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC002800u, 0x277158u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x277160u;
label_277160:
    // 0x277160: 0xb000000  j           func_C000000
label_277164:
    if (ctx->pc == 0x277164u) {
        ctx->pc = 0x277164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277160u;
        // 0x277164: 0x2b2b2b2b  slti        $t3, $t9, 0x2B2B (Delay Slot)
        SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)11051) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277168u;
        goto label_277168;
    }
    ctx->pc = 0x277160u;
    ctx->pc = 0x277164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277160u;
    // 0x277164: 0x2b2b2b2b  slti        $t3, $t9, 0x2B2B (Delay Slot)
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)11051) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC000000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC000000u, 0x277160u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x277168u;
label_277168:
    // 0x277168: 0xb00  sll         $at, $zero, 12
    ctx->pc = 0x277168u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 0), 12));
label_27716c:
    // 0x27716c: 0x2c2c2c2c  sltiu       $t4, $at, 0x2C2C
    ctx->pc = 0x27716cu;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 1) < (uint64_t)(int64_t)(int32_t)11308) ? 1 : 0);
label_277170:
    // 0x277170: 0xb01ff00  j           func_C07FC00
label_277174:
    if (ctx->pc == 0x277174u) {
        ctx->pc = 0x277174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277170u;
        // 0x277174: 0x2d2d2d2d  sltiu       $t5, $t1, 0x2D2D (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)11565) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277178u;
        goto label_277178;
    }
    ctx->pc = 0x277170u;
    ctx->pc = 0x277174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277170u;
    // 0x277174: 0x2d2d2d2d  sltiu       $t5, $t1, 0x2D2D (Delay Slot)
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)11565) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC07FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC07FC00u, 0x277170u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x277178u;
label_277178:
    // 0x277178: 0xb0aff00  j           func_C2BFC00
label_27717c:
    if (ctx->pc == 0x27717Cu) {
        ctx->pc = 0x27717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277178u;
        // 0x27717c: 0x2e2e2e2e  sltiu       $t6, $s1, 0x2E2E (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11822) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277180u;
        goto label_277180;
    }
    ctx->pc = 0x277178u;
    ctx->pc = 0x27717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277178u;
    // 0x27717c: 0x2e2e2e2e  sltiu       $t6, $s1, 0x2E2E (Delay Slot)
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11822) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC2BFC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC2BFC00u, 0x277178u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x277180u;
label_277180:
    // 0x277180: 0xb0a0100  j           func_C280400
label_277184:
    if (ctx->pc == 0x277184u) {
        ctx->pc = 0x277184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277180u;
        // 0x277184: 0x1615  .word       0x00001615                   # INVALID     $zero, $zero, 0x1615 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x277184 raw=0x00001615");
        ctx->in_delay_slot = false;
        ctx->pc = 0x277188u;
        goto label_277188;
    }
    ctx->pc = 0x277180u;
    ctx->pc = 0x277184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277180u;
    // 0x277184: 0x1615  .word       0x00001615                   # INVALID     $zero, $zero, 0x1615 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x277184 raw=0x00001615");
    ctx->in_delay_slot = false;
    ctx->pc = 0xC280400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC280400u, 0x277180u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x277188u;
label_277188:
    // 0x277188: 0x0  nop
    ctx->pc = 0x277188u;
    // NOP
label_27718c:
    // 0x27718c: 0x0  nop
    ctx->pc = 0x27718cu;
    // NOP
label_277190:
    // 0x277190: 0x34003c  .word       0x0034003C                   # dsll32      $zero, $s4, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277190u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (32 + 0));
label_277194:
    // 0x277194: 0x24002c  dadd        $zero, $at, $a0
    ctx->pc = 0x277194u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 4); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_277198:
    // 0x277198: 0x14001c  dmult       $zero, $s4
    ctx->pc = 0x277198u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x277198 raw=0x0014001C");
label_27719c:
    // 0x27719c: 0xffff0007  sd          $ra, 0x7($ra)
    ctx->pc = 0x27719cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 7), GPR_U64(ctx, 31));
label_2771a0:
    // 0x2771a0: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x2771a0u;
    
label_2771a4:
    // 0x2771a4: 0x30002  srl         $zero, $v1, 0
    ctx->pc = 0x2771a4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 0));
label_2771a8:
    // 0x2771a8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2771a8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2771ac:
    // 0x2771ac: 0x0  nop
    ctx->pc = 0x2771acu;
    // NOP
label_2771b0:
    // 0x2771b0: 0x50004  sllv        $zero, $a1, $zero
    ctx->pc = 0x2771b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 0) & 0x1F));
label_2771b4:
    // 0x2771b4: 0x70006  srlv        $zero, $a3, $zero
    ctx->pc = 0x2771b4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 0) & 0x1F));
label_2771b8:
    // 0x2771b8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2771b8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2771bc:
    // 0x2771bc: 0x0  nop
    ctx->pc = 0x2771bcu;
    // NOP
label_2771c0:
    // 0x2771c0: 0x90008  .word       0x00090008                   # jr          $zero # 00090000 <InstrIdType: CPU_SPECIAL>
label_2771c4:
    if (ctx->pc == 0x2771C4u) {
        ctx->pc = 0x2771C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771C0u;
        // 0x2771c4: 0xb000a  movz        $zero, $zero, $t3 (Delay Slot)
        if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2771C8u;
        goto label_2771c8;
    }
    ctx->pc = 0x2771C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2771C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771C0u;
        // 0x2771c4: 0xb000a  movz        $zero, $zero, $t3 (Delay Slot)
        if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2771C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2771C8u;
label_2771c8:
    // 0x2771c8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2771c8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2771cc:
    // 0x2771cc: 0x0  nop
    ctx->pc = 0x2771ccu;
    // NOP
label_2771d0:
    // 0x2771d0: 0xd000c  .word       0x000D000C                   # syscall     0 # 000D0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2771d0u;
    ctx->pc = 0x2771D4u;
runtime->handleSyscall(rdram, ctx, 0x3400u);
label_2771d4:
    // 0x2771d4: 0xf000e  .word       0x000F000E                   # INVALID     $zero, $t7, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2771d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2771D4 raw=0x000F000E");
label_2771d8:
    // 0x2771d8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2771d8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2771dc:
    // 0x2771dc: 0x0  nop
    ctx->pc = 0x2771dcu;
    // NOP
label_2771e0:
    // 0x2771e0: 0x110010  .word       0x00110010                   # mfhi        $zero # 00110000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2771e0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_2771e4:
    // 0x2771e4: 0x130012  .word       0x00130012                   # mflo        $zero # 00130000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2771e4u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_2771e8:
    // 0x2771e8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2771e8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2771ec:
    // 0x2771ec: 0x0  nop
    ctx->pc = 0x2771ecu;
    // NOP
label_2771f0:
    // 0x2771f0: 0x150014  dsllv       $zero, $s5, $zero
    ctx->pc = 0x2771f0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 21) << (GPR_U32(ctx, 0) & 0x3F));
label_2771f4:
    // 0x2771f4: 0x170016  dsrlv       $zero, $s7, $zero
    ctx->pc = 0x2771f4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 23) >> (GPR_U32(ctx, 0) & 0x3F));
label_2771f8:
    // 0x2771f8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2771f8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2771fc:
    // 0x2771fc: 0x0  nop
    ctx->pc = 0x2771fcu;
    // NOP
label_277200:
    // 0x277200: 0x190018  mult        $zero, $zero, $t9
    ctx->pc = 0x277200u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_277204:
    // 0x277204: 0x1b001a  div         $zero, $zero, $k1
    ctx->pc = 0x277204u;
    { int32_t divisor = GPR_S32(ctx, 27);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_277208:
    // 0x277208: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277208u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27720c:
    // 0x27720c: 0x0  nop
    ctx->pc = 0x27720cu;
    // NOP
label_277210:
    // 0x277210: 0x1d001c  dmult       $zero, $sp
    ctx->pc = 0x277210u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x277210 raw=0x001D001C");
label_277214:
    // 0x277214: 0x1f001e  ddiv        $zero, $zero, $ra
    ctx->pc = 0x277214u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x277214 raw=0x001F001E");
label_277218:
    // 0x277218: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277218u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27721c:
    // 0x27721c: 0x0  nop
    ctx->pc = 0x27721cu;
    // NOP
label_277220:
    // 0x277220: 0x210020  add         $zero, $at, $at
    ctx->pc = 0x277220u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_277224:
    // 0x277224: 0x230022  sub         $zero, $at, $v1
    ctx->pc = 0x277224u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 1), GPR_U32(ctx, 3), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_277228:
    // 0x277228: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277228u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27722c:
    // 0x27722c: 0x0  nop
    ctx->pc = 0x27722cu;
    // NOP
label_277230:
    // 0x277230: 0x250024  and         $zero, $at, $a1
    ctx->pc = 0x277230u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & GPR_U64(ctx, 5));
label_277234:
    // 0x277234: 0x270026  xor         $zero, $at, $a3
    ctx->pc = 0x277234u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) ^ GPR_U64(ctx, 7));
label_277238:
    // 0x277238: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277238u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27723c:
    // 0x27723c: 0x0  nop
    ctx->pc = 0x27723cu;
    // NOP
label_277240:
    // 0x277240: 0xa000b  movn        $zero, $zero, $t2
    ctx->pc = 0x277240u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_277244:
    // 0x277244: 0x80009  .word       0x00080009                   # jalr        $zero, $zero # 00080000 <InstrIdType: CPU_SPECIAL>
label_277248:
    if (ctx->pc == 0x277248u) {
        ctx->pc = 0x277248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277244u;
        // 0x277248: 0xffff  dsra32      $ra, $zero, 31 (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27724Cu;
        goto label_27724c;
    }
    ctx->pc = 0x277244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x277248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277244u;
        // 0x277248: 0xffff  dsra32      $ra, $zero, 31 (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277244u, 0x27724Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x27724Cu;
label_27724c:
    // 0x27724c: 0x0  nop
    ctx->pc = 0x27724cu;
    // NOP
label_277250:
    // 0x277250: 0xe000f  .word       0x000E000F                   # sync # 000E0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277250u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_277254:
    // 0x277254: 0xc000d  break       12
    ctx->pc = 0x277254u;
    runtime->handleBreak(rdram, ctx);
label_277258:
    // 0x277258: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277258u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27725c:
    // 0x27725c: 0x0  nop
    ctx->pc = 0x27725cu;
    // NOP
label_277260:
    // 0x277260: 0x290028  .word       0x00290028                   # mfsa        $zero # 00290000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x277260u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_277264:
    // 0x277264: 0x2b002a  slt         $zero, $at, $t3
    ctx->pc = 0x277264u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 1) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_277268:
    // 0x277268: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277268u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27726c:
    // 0x27726c: 0x0  nop
    ctx->pc = 0x27726cu;
    // NOP
label_277270:
    // 0x277270: 0x2d002c  dadd        $zero, $at, $t5
    ctx->pc = 0x277270u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 13); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_277274:
    // 0x277274: 0x2f002e  dsub        $zero, $at, $t7
    ctx->pc = 0x277274u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 15); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_277278:
    // 0x277278: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277278u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27727c:
    // 0x27727c: 0x0  nop
    ctx->pc = 0x27727cu;
    // NOP
label_277280:
    // 0x277280: 0x1a001b  divu        $zero, $zero, $k0
    ctx->pc = 0x277280u;
    { uint32_t divisor = GPR_U32(ctx, 26); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_277284:
    // 0x277284: 0x180019  multu       $zero, $t8
    ctx->pc = 0x277284u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_277288:
    // 0x277288: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277288u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27728c:
    // 0x27728c: 0x0  nop
    ctx->pc = 0x27728cu;
    // NOP
label_277290:
    // 0x277290: 0x1e001f  ddivu       $zero, $zero, $fp
    ctx->pc = 0x277290u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x277290 raw=0x001E001F");
label_277294:
    // 0x277294: 0x1c001d  dmultu      $zero, $gp
    ctx->pc = 0x277294u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x277294 raw=0x001C001D");
label_277298:
    // 0x277298: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277298u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27729c:
    // 0x27729c: 0x0  nop
    ctx->pc = 0x27729cu;
    // NOP
label_2772a0:
    // 0x2772a0: 0x20003  sra         $zero, $v0, 0
    ctx->pc = 0x2772a0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 0));
label_2772a4:
    // 0x2772a4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2772a4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2772A4 raw=0x00000001");
label_2772a8:
    // 0x2772a8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2772a8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2772ac:
    // 0x2772ac: 0x0  nop
    ctx->pc = 0x2772acu;
    // NOP
label_2772b0:
    // 0x2772b0: 0x60007  srav        $zero, $a2, $zero
    ctx->pc = 0x2772b0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 6), GPR_U32(ctx, 0) & 0x1F));
label_2772b4:
    // 0x2772b4: 0x40005  .word       0x00040005                   # INVALID     $zero, $a0, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2772b4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x2772B4 raw=0x00040005");
label_2772b8:
    // 0x2772b8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2772b8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2772bc:
    // 0x2772bc: 0x0  nop
    ctx->pc = 0x2772bcu;
    // NOP
label_2772c0:
    // 0x2772c0: 0x120013  .word       0x00120013                   # mtlo        $zero # 00120000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2772c0u;
    ctx->lo = GPR_U64(ctx, 0);
label_2772c4:
    // 0x2772c4: 0x100011  .word       0x00100011                   # mthi        $zero # 00100000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2772c4u;
    ctx->hi = GPR_U64(ctx, 0);
label_2772c8:
    // 0x2772c8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2772c8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2772cc:
    // 0x2772cc: 0x0  nop
    ctx->pc = 0x2772ccu;
    // NOP
label_2772d0:
    // 0x2772d0: 0x160017  dsrav       $zero, $s6, $zero
    ctx->pc = 0x2772d0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 22) >> (GPR_U32(ctx, 0) & 0x3F));
label_2772d4:
    // 0x2772d4: 0x140015  .word       0x00140015                   # INVALID     $zero, $s4, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2772d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2772D4 raw=0x00140015");
label_2772d8:
    // 0x2772d8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2772d8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2772dc:
    // 0x2772dc: 0x0  nop
    ctx->pc = 0x2772dcu;
    // NOP
label_2772e0:
    // 0x2772e0: 0x220023  subu        $zero, $at, $v0
    ctx->pc = 0x2772e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
label_2772e4:
    // 0x2772e4: 0x200021  addu        $zero, $at, $zero
    ctx->pc = 0x2772e4u;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 0)));
label_2772e8:
    // 0x2772e8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2772e8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2772ec:
    // 0x2772ec: 0x0  nop
    ctx->pc = 0x2772ecu;
    // NOP
label_2772f0:
    // 0x2772f0: 0x260027  nor         $zero, $at, $a2
    ctx->pc = 0x2772f0u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 1) | GPR_U64(ctx, 6)));
label_2772f4:
    // 0x2772f4: 0x240025  or          $zero, $at, $a0
    ctx->pc = 0x2772f4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) | GPR_U64(ctx, 4));
label_2772f8:
    // 0x2772f8: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2772f8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2772fc:
    // 0x2772fc: 0x0  nop
    ctx->pc = 0x2772fcu;
    // NOP
label_277300:
    // 0x277300: 0x2a002b  sltu        $zero, $at, $t2
    ctx->pc = 0x277300u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 1) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_277304:
    // 0x277304: 0x280029  .word       0x00280029                   # mtsa        $at # 00080000 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x277304u;
    ctx->sa = GPR_U32(ctx, 1) & 0x7F;
label_277308:
    // 0x277308: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277308u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27730c:
    // 0x27730c: 0x0  nop
    ctx->pc = 0x27730cu;
    // NOP
label_277310:
    // 0x277310: 0x2e002f  dsubu       $zero, $at, $t6
    ctx->pc = 0x277310u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) - GPR_U64(ctx, 14));
label_277314:
    // 0x277314: 0x2c002d  daddu       $zero, $at, $t4
    ctx->pc = 0x277314u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 12));
label_277318:
    // 0x277318: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277318u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27731c:
    // 0x27731c: 0x0  nop
    ctx->pc = 0x27731cu;
    // NOP
label_277320:
    // 0x277320: 0x800040  .word       0x00800040                   # sll         $zero, $zero, 1 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277320u;
    
label_277324:
    // 0x277324: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x277324u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_277328:
    // 0x277328: 0x3e003a  .word       0x003E003A                   # dsrl        $zero, $fp, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277328u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 30) >> 0);
label_27732c:
    // 0x27732c: 0x460042  .word       0x00460042                   # srl         $zero, $a2, 1 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27732cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_277330:
    // 0x277330: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277330u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_277334:
    // 0x277334: 0x0  nop
    ctx->pc = 0x277334u;
    // NOP
label_277338:
    // 0x277338: 0x52004e  .word       0x0052004E                   # INVALID     $v0, $s2, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277338u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x277338 raw=0x0052004E");
label_27733c:
    // 0x27733c: 0x5a0056  .word       0x005A0056                   # dsrlv       $zero, $k0, $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27733cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 26) >> (GPR_U32(ctx, 2) & 0x3F));
label_277340:
    // 0x277340: 0x5e  .word       0x0000005E                   # ddiv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277340u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x277340 raw=0x0000005E");
label_277344:
    // 0x277344: 0x0  nop
    ctx->pc = 0x277344u;
    // NOP
label_277348:
    // 0x277348: 0x660062  .word       0x00660062                   # sub         $zero, $v1, $a2 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277348u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 3), GPR_U32(ctx, 6), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_27734c:
    // 0x27734c: 0x6e006a  .word       0x006E006A                   # slt         $zero, $v1, $t6 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27734cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_277350:
    // 0x277350: 0x72  tlt         $zero, $zero, 1
    ctx->pc = 0x277350u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_277354:
    // 0x277354: 0x0  nop
    ctx->pc = 0x277354u;
    // NOP
label_277358:
    // 0x277358: 0x7a0076  tne         $v1, $k0, 1
    ctx->pc = 0x277358u;
    if (GPR_U64(ctx, 3) != GPR_U64(ctx, 26)) { runtime->handleTrap(rdram, ctx); }
label_27735c:
    // 0x27735c: 0x82007e  .word       0x0082007E                   # dsrl32      $zero, $v0, 1 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27735cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 2) >> (32 + 1));
label_277360:
    // 0x277360: 0x86  .word       0x00000086                   # srlv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277360u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_277364:
    // 0x277364: 0x0  nop
    ctx->pc = 0x277364u;
    // NOP
label_277368:
    // 0x277368: 0x3e008e  .word       0x003E008E                   # INVALID     $at, $fp, 0x8E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277368u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x277368 raw=0x003E008E");
label_27736c:
    // 0x27736c: 0x460042  .word       0x00460042                   # srl         $zero, $a2, 1 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27736cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_277370:
    // 0x277370: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277370u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_277374:
    // 0x277374: 0x0  nop
    ctx->pc = 0x277374u;
    // NOP
label_277378:
    // 0x277378: 0x7a0092  .word       0x007A0092                   # mflo        $zero # 007A0080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277378u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_27737c:
    // 0x27737c: 0x82007e  .word       0x0082007E                   # dsrl32      $zero, $v0, 1 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27737cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 2) >> (32 + 1));
label_277380:
    // 0x277380: 0x86  .word       0x00000086                   # srlv        $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277380u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_277384:
    // 0x277384: 0x0  nop
    ctx->pc = 0x277384u;
    // NOP
label_277388:
    // 0x277388: 0xcd00c9  .word       0x00CD00C9                   # jalr        $zero, $a2 # 000D00C0 <InstrIdType: CPU_SPECIAL>
label_27738c:
    if (ctx->pc == 0x27738Cu) {
        ctx->pc = 0x27738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277388u;
        // 0x27738c: 0xd500d1  .word       0x00D500D1                   # mthi        $a2 # 001500C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = GPR_U64(ctx, 6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277390u;
        goto label_277390;
    }
    ctx->pc = 0x277388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        ctx->pc = 0x27738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277388u;
        // 0x27738c: 0xd500d1  .word       0x00D500D1                   # mthi        $a2 # 001500C0 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->hi = GPR_U64(ctx, 6);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277388u, 0x277390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x277390u;
label_277390:
    // 0x277390: 0x70008  .word       0x00070008                   # jr          $zero # 00070000 <InstrIdType: CPU_SPECIAL>
label_277394:
    if (ctx->pc == 0x277394u) {
        ctx->pc = 0x277394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277390u;
        // 0x277394: 0x50006  srlv        $zero, $a1, $zero (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 0) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277398u;
        goto label_277398;
    }
    ctx->pc = 0x277390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x277394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277390u;
        // 0x277394: 0x50006  srlv        $zero, $a1, $zero (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 0) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277390u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x277398u;
label_277398:
    // 0x277398: 0x30004  sllv        $zero, $v1, $zero
    ctx->pc = 0x277398u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 0) & 0x1F));
label_27739c:
    // 0x27739c: 0x10002  srl         $zero, $at, 0
    ctx->pc = 0x27739cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 0));
label_2773a0:
    // 0x2773a0: 0xff9effd0  sd          $fp, -0x30($gp)
    ctx->pc = 0x2773a0u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294967248), GPR_U64(ctx, 30));
label_2773a4:
    // 0x2773a4: 0xff9e0000  sd          $fp, 0x0($gp)
    ctx->pc = 0x2773a4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 0), GPR_U64(ctx, 30));
label_2773a8:
    // 0x2773a8: 0xff9e0030  sd          $fp, 0x30($gp)
    ctx->pc = 0x2773a8u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 48), GPR_U64(ctx, 30));
label_2773ac:
    // 0x2773ac: 0xff9e0060  sd          $fp, 0x60($gp)
    ctx->pc = 0x2773acu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 96), GPR_U64(ctx, 30));
label_2773b0:
    // 0x2773b0: 0xffa4ffd4  sd          $a0, -0x2C($sp)
    ctx->pc = 0x2773b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294967252), GPR_U64(ctx, 4));
label_2773b4:
    // 0x2773b4: 0xffa40034  sd          $a0, 0x34($sp)
    ctx->pc = 0x2773b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 52), GPR_U64(ctx, 4));
label_2773b8:
    // 0x2773b8: 0x1f90181  .word       0x01F90181                   # INVALID     $t7, $t9, 0x181 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2773b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2773B8 raw=0x01F90181");
label_2773bc:
    // 0x2773bc: 0x2e90271  tgeu        $s7, $t1, 9
    ctx->pc = 0x2773bcu;
    if (GPR_U64(ctx, 23) >= GPR_U64(ctx, 9)) { runtime->handleTrap(rdram, ctx); }
label_2773c0:
    // 0x2773c0: 0x1f90181  .word       0x01F90181                   # INVALID     $t7, $t9, 0x181 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2773c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x2773C0 raw=0x01F90181");
label_2773c4:
    // 0x2773c4: 0x27102e9  .word       0x027102E9                   # mtsa        $s3 # 001102C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2773c4u;
    ctx->sa = GPR_U32(ctx, 19) & 0x7F;
label_2773c8:
    // 0x2773c8: 0x0  nop
    ctx->pc = 0x2773c8u;
    // NOP
label_2773cc:
    // 0x2773cc: 0x0  nop
    ctx->pc = 0x2773ccu;
    // NOP
label_2773d0:
    // 0x2773d0: 0x30002  srl         $zero, $v1, 0
    ctx->pc = 0x2773d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 0));
label_2773d4:
    // 0x2773d4: 0xd0012  .word       0x000D0012                   # mflo        $zero # 000D0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2773d4u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_2773d8:
    // 0x2773d8: 0x30012  .word       0x00030012                   # mflo        $zero # 00030000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2773d8u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_2773dc:
    // 0x2773dc: 0xd0002  srl         $zero, $t5, 0
    ctx->pc = 0x2773dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 13), 0));
label_2773e0:
    // 0x2773e0: 0x1e001e  ddiv        $zero, $zero, $fp
    ctx->pc = 0x2773e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x2773E0 raw=0x001E001E");
label_2773e4:
    // 0x2773e4: 0x0  nop
    ctx->pc = 0x2773e4u;
    // NOP
label_2773e8:
    // 0x2773e8: 0x0  nop
    ctx->pc = 0x2773e8u;
    // NOP
label_2773ec:
    // 0x2773ec: 0x0  nop
    ctx->pc = 0x2773ecu;
    // NOP
label_2773f0:
    // 0x2773f0: 0xffe0ff30  sd          $zero, -0xD0($ra)
    ctx->pc = 0x2773f0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967088), GPR_U64(ctx, 0));
label_2773f4:
    // 0x2773f4: 0xff5eff8c  sd          $fp, -0x74($k0)
    ctx->pc = 0x2773f4u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 4294967180), GPR_U64(ctx, 30));
label_2773f8:
    // 0x2773f8: 0xff5e0074  sd          $fp, 0x74($k0)
    ctx->pc = 0x2773f8u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 116), GPR_U64(ctx, 30));
label_2773fc:
    // 0x2773fc: 0xffe000d0  sd          $zero, 0xD0($ra)
    ctx->pc = 0x2773fcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 208), GPR_U64(ctx, 0));
label_277400:
    // 0x277400: 0x8cff80  .word       0x008CFF80                   # sll         $ra, $t4, 30 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277400u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 12), 30));
label_277404:
    // 0x277404: 0x8cffc8  .word       0x008CFFC8                   # jr          $a0 # 000CFFC0 <InstrIdType: CPU_SPECIAL>
label_277408:
    if (ctx->pc == 0x277408u) {
        ctx->pc = 0x277408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277404u;
        // 0x277408: 0x8c0038  .word       0x008C0038                   # dsll        $zero, $t4, 0 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 12) << 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x27740Cu;
        goto label_27740c;
    }
    ctx->pc = 0x277404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x277408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277404u;
        // 0x277408: 0x8c0038  .word       0x008C0038                   # dsll        $zero, $t4, 0 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 12) << 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277404u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27740Cu;
label_27740c:
    // 0x27740c: 0x8c0080  .word       0x008C0080                   # sll         $zero, $t4, 2 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27740cu;
    
label_277410:
    // 0x277410: 0xffe0ffd0  sd          $zero, -0x30($ra)
    ctx->pc = 0x277410u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967248), GPR_U64(ctx, 0));
label_277414:
    // 0x277414: 0xffe0fff0  sd          $zero, -0x10($ra)
    ctx->pc = 0x277414u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967280), GPR_U64(ctx, 0));
label_277418:
    // 0x277418: 0xffe00010  sd          $zero, 0x10($ra)
    ctx->pc = 0x277418u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 16), GPR_U64(ctx, 0));
label_27741c:
    // 0x27741c: 0xffe00030  sd          $zero, 0x30($ra)
    ctx->pc = 0x27741cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 48), GPR_U64(ctx, 0));
label_277420:
    // 0x277420: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x277420u;
    
label_277424:
    // 0x277424: 0x10002  srl         $zero, $at, 0
    ctx->pc = 0x277424u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 0));
label_277428:
    // 0x277428: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277428u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27742c:
    // 0x27742c: 0x0  nop
    ctx->pc = 0x27742cu;
    // NOP
label_277430:
    // 0x277430: 0x40003  sra         $zero, $a0, 0
    ctx->pc = 0x277430u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 0));
label_277434:
    // 0x277434: 0x40005  .word       0x00040005                   # INVALID     $zero, $a0, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277434u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x277434 raw=0x00040005");
label_277438:
    // 0x277438: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277438u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27743c:
    // 0x27743c: 0x0  nop
    ctx->pc = 0x27743cu;
    // NOP
label_277440:
    // 0x277440: 0x70006  srlv        $zero, $a3, $zero
    ctx->pc = 0x277440u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 0) & 0x1F));
label_277444:
    // 0x277444: 0x70008  .word       0x00070008                   # jr          $zero # 00070000 <InstrIdType: CPU_SPECIAL>
label_277448:
    if (ctx->pc == 0x277448u) {
        ctx->pc = 0x277448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277444u;
        // 0x277448: 0xffff  dsra32      $ra, $zero, 31 (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27744Cu;
        goto label_27744c;
    }
    ctx->pc = 0x277444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x277448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277444u;
        // 0x277448: 0xffff  dsra32      $ra, $zero, 31 (Delay Slot)
        SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277444u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27744Cu;
label_27744c:
    // 0x27744c: 0x0  nop
    ctx->pc = 0x27744cu;
    // NOP
label_277450:
    // 0x277450: 0xa0009  .word       0x000A0009                   # jalr        $zero, $zero # 000A0000 <InstrIdType: CPU_SPECIAL>
label_277454:
    if (ctx->pc == 0x277454u) {
        ctx->pc = 0x277454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277450u;
        // 0x277454: 0xa000b  movn        $zero, $zero, $t2 (Delay Slot)
        if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277458u;
        goto label_277458;
    }
    ctx->pc = 0x277450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x277454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277450u;
        // 0x277454: 0xa000b  movn        $zero, $zero, $t2 (Delay Slot)
        if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277450u, 0x277458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x277458u;
label_277458:
    // 0x277458: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277458u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27745c:
    // 0x27745c: 0x0  nop
    ctx->pc = 0x27745cu;
    // NOP
label_277460:
    // 0x277460: 0xd000c  .word       0x000D000C                   # syscall     0 # 000D0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277460u;
    ctx->pc = 0x277464u;
runtime->handleSyscall(rdram, ctx, 0x3400u);
label_277464:
    // 0x277464: 0xf000e  .word       0x000F000E                   # INVALID     $zero, $t7, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277464u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x277464 raw=0x000F000E");
label_277468:
    // 0x277468: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x277468u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_27746c:
    // 0x27746c: 0x0  nop
    ctx->pc = 0x27746cu;
    // NOP
label_277470:
    // 0x277470: 0x110010  .word       0x00110010                   # mfhi        $zero # 00110000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277470u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_277474:
    // 0x277474: 0x110012  .word       0x00110012                   # mflo        $zero # 00110000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277474u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_277478:
    // 0x277478: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x277478u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_27747c:
    // 0x27747c: 0x0  nop
    ctx->pc = 0x27747cu;
    // NOP
label_277480:
    // 0x277480: 0x140014  dsllv       $zero, $s4, $zero
    ctx->pc = 0x277480u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 0) & 0x3F));
label_277484:
    // 0x277484: 0x140014  dsllv       $zero, $s4, $zero
    ctx->pc = 0x277484u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 20) << (GPR_U32(ctx, 0) & 0x3F));
label_277488:
    // 0x277488: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x277488u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_27748c:
    // 0x27748c: 0x0  nop
    ctx->pc = 0x27748cu;
    // NOP
label_277490:
    // 0x277490: 0x140013  .word       0x00140013                   # mtlo        $zero # 00140000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277490u;
    ctx->lo = GPR_U64(ctx, 0);
label_277494:
    // 0x277494: 0x160015  .word       0x00160015                   # INVALID     $zero, $s6, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x277494u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x277494 raw=0x00160015");
label_277498:
    // 0x277498: 0xffff0017  sd          $ra, 0x17($ra)
    ctx->pc = 0x277498u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 23), GPR_U64(ctx, 31));
label_27749c:
    // 0x27749c: 0x0  nop
    ctx->pc = 0x27749cu;
    // NOP
label_2774a0:
    // 0x2774a0: 0x40008  .word       0x00040008                   # jr          $zero # 00040000 <InstrIdType: CPU_SPECIAL>
label_2774a4:
    if (ctx->pc == 0x2774A4u) {
        ctx->pc = 0x2774A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2774A0u;
        // 0x2774a4: 0x40004  sllv        $zero, $a0, $zero (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2774A8u;
        goto label_2774a8;
    }
    ctx->pc = 0x2774A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2774A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2774A0u;
        // 0x2774a4: 0x40004  sllv        $zero, $a0, $zero (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2774A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2774A8u;
label_2774a8:
    // 0x2774a8: 0xffff0004  sd          $ra, 0x4($ra)
    ctx->pc = 0x2774a8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4), GPR_U64(ctx, 31));
label_2774ac:
    // 0x2774ac: 0x0  nop
    ctx->pc = 0x2774acu;
    // NOP
label_2774b0:
    // 0x2774b0: 0x30002  srl         $zero, $v1, 0
    ctx->pc = 0x2774b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 0));
label_2774b4:
    // 0x2774b4: 0x30002  srl         $zero, $v1, 0
    ctx->pc = 0x2774b4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 0));
label_2774b8:
    // 0x2774b8: 0x10002  srl         $zero, $at, 0
    ctx->pc = 0x2774b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 0));
label_2774bc:
    // 0x2774bc: 0xffff0000  sd          $ra, 0x0($ra)
    ctx->pc = 0x2774bcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 0), GPR_U64(ctx, 31));
label_2774c0:
    // 0x2774c0: 0x8  jr          $zero
label_2774c4:
    if (ctx->pc == 0x2774C4u) {
        ctx->pc = 0x2774C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2774C0u;
        // 0x2774c4: 0x4000c  .word       0x0004000C                   # syscall     0 # 00040000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->pc = 0x2774C8u;
        runtime->handleSyscall(rdram, ctx, 0x1000u);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2774C8u;
        goto label_2774c8;
    }
    ctx->pc = 0x2774C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x2774C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2774C0u;
        // 0x2774c4: 0x4000c  .word       0x0004000C                   # syscall     0 # 00040000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->pc = 0x2774C8u;
        runtime->handleSyscall(rdram, ctx, 0x1000u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2774C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2774C8u;
label_2774c8:
    // 0x2774c8: 0x14001c  dmult       $zero, $s4
    ctx->pc = 0x2774c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x2774C8 raw=0x0014001C");
label_2774cc:
    // 0x2774cc: 0x180020  add         $zero, $zero, $t8
    ctx->pc = 0x2774ccu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_2774d0:
    // 0x2774d0: 0xfffc0004  sd          $gp, 0x4($ra)
    ctx->pc = 0x2774d0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4), GPR_U64(ctx, 28));
label_2774d4:
    // 0x2774d4: 0x0  nop
    ctx->pc = 0x2774d4u;
    // NOP
label_2774d8:
    // 0x2774d8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x2774d8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_2774dc:
    // 0x2774dc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x2774dcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_2774e0:
    // 0x2774e0: 0x40004  sllv        $zero, $a0, $zero
    ctx->pc = 0x2774e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 0) & 0x1F));
label_2774e4:
    // 0x2774e4: 0x20004  sllv        $zero, $v0, $zero
    ctx->pc = 0x2774e4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_2774e8:
    // 0x2774e8: 0x20002  srl         $zero, $v0, 0
    ctx->pc = 0x2774e8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_2774ec:
    // 0x2774ec: 0xffff0002  sd          $ra, 0x2($ra)
    ctx->pc = 0x2774ecu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 2), GPR_U64(ctx, 31));
label_2774f0:
    // 0x2774f0: 0x1ffff  dsra32      $ra, $at, 31
    ctx->pc = 0x2774f0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 1) >> (32 + 31));
label_2774f4:
    // 0x2774f4: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x2774f4u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_2774f8:
    // 0x2774f8: 0x0  nop
    ctx->pc = 0x2774f8u;
    // NOP
label_2774fc:
    // 0x2774fc: 0x0  nop
    ctx->pc = 0x2774fcu;
    // NOP
    ctx->pc = 0x277500u;
}
