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

// Function: sub_0011B5B0
// Address: 0x11b5b0 - 0x11bf20
void sub_0011B5B0_0x11b5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B5B0_0x11b5b0");
#endif

    switch (ctx->pc) {
        case 0x11b5b0u: goto label_11b5b0;
        case 0x11b5b4u: goto label_11b5b4;
        case 0x11b5b8u: goto label_11b5b8;
        case 0x11b5bcu: goto label_11b5bc;
        case 0x11b5c0u: goto label_11b5c0;
        case 0x11b5c4u: goto label_11b5c4;
        case 0x11b5c8u: goto label_11b5c8;
        case 0x11b5ccu: goto label_11b5cc;
        case 0x11b5d0u: goto label_11b5d0;
        case 0x11b5d4u: goto label_11b5d4;
        case 0x11b5d8u: goto label_11b5d8;
        case 0x11b5dcu: goto label_11b5dc;
        case 0x11b5e0u: goto label_11b5e0;
        case 0x11b5e4u: goto label_11b5e4;
        case 0x11b5e8u: goto label_11b5e8;
        case 0x11b5ecu: goto label_11b5ec;
        case 0x11b5f0u: goto label_11b5f0;
        case 0x11b5f4u: goto label_11b5f4;
        case 0x11b5f8u: goto label_11b5f8;
        case 0x11b5fcu: goto label_11b5fc;
        case 0x11b600u: goto label_11b600;
        case 0x11b604u: goto label_11b604;
        case 0x11b608u: goto label_11b608;
        case 0x11b60cu: goto label_11b60c;
        case 0x11b610u: goto label_11b610;
        case 0x11b614u: goto label_11b614;
        case 0x11b618u: goto label_11b618;
        case 0x11b61cu: goto label_11b61c;
        case 0x11b620u: goto label_11b620;
        case 0x11b624u: goto label_11b624;
        case 0x11b628u: goto label_11b628;
        case 0x11b62cu: goto label_11b62c;
        case 0x11b630u: goto label_11b630;
        case 0x11b634u: goto label_11b634;
        case 0x11b638u: goto label_11b638;
        case 0x11b63cu: goto label_11b63c;
        case 0x11b640u: goto label_11b640;
        case 0x11b644u: goto label_11b644;
        case 0x11b648u: goto label_11b648;
        case 0x11b64cu: goto label_11b64c;
        case 0x11b650u: goto label_11b650;
        case 0x11b654u: goto label_11b654;
        case 0x11b658u: goto label_11b658;
        case 0x11b65cu: goto label_11b65c;
        case 0x11b660u: goto label_11b660;
        case 0x11b664u: goto label_11b664;
        case 0x11b668u: goto label_11b668;
        case 0x11b66cu: goto label_11b66c;
        case 0x11b670u: goto label_11b670;
        case 0x11b674u: goto label_11b674;
        case 0x11b678u: goto label_11b678;
        case 0x11b67cu: goto label_11b67c;
        case 0x11b680u: goto label_11b680;
        case 0x11b684u: goto label_11b684;
        case 0x11b688u: goto label_11b688;
        case 0x11b68cu: goto label_11b68c;
        case 0x11b690u: goto label_11b690;
        case 0x11b694u: goto label_11b694;
        case 0x11b698u: goto label_11b698;
        case 0x11b69cu: goto label_11b69c;
        case 0x11b6a0u: goto label_11b6a0;
        case 0x11b6a4u: goto label_11b6a4;
        case 0x11b6a8u: goto label_11b6a8;
        case 0x11b6acu: goto label_11b6ac;
        case 0x11b6b0u: goto label_11b6b0;
        case 0x11b6b4u: goto label_11b6b4;
        case 0x11b6b8u: goto label_11b6b8;
        case 0x11b6bcu: goto label_11b6bc;
        case 0x11b6c0u: goto label_11b6c0;
        case 0x11b6c4u: goto label_11b6c4;
        case 0x11b6c8u: goto label_11b6c8;
        case 0x11b6ccu: goto label_11b6cc;
        case 0x11b6d0u: goto label_11b6d0;
        case 0x11b6d4u: goto label_11b6d4;
        case 0x11b6d8u: goto label_11b6d8;
        case 0x11b6dcu: goto label_11b6dc;
        case 0x11b6e0u: goto label_11b6e0;
        case 0x11b6e4u: goto label_11b6e4;
        case 0x11b6e8u: goto label_11b6e8;
        case 0x11b6ecu: goto label_11b6ec;
        case 0x11b6f0u: goto label_11b6f0;
        case 0x11b6f4u: goto label_11b6f4;
        case 0x11b6f8u: goto label_11b6f8;
        case 0x11b6fcu: goto label_11b6fc;
        case 0x11b700u: goto label_11b700;
        case 0x11b704u: goto label_11b704;
        case 0x11b708u: goto label_11b708;
        case 0x11b70cu: goto label_11b70c;
        case 0x11b710u: goto label_11b710;
        case 0x11b714u: goto label_11b714;
        case 0x11b718u: goto label_11b718;
        case 0x11b71cu: goto label_11b71c;
        case 0x11b720u: goto label_11b720;
        case 0x11b724u: goto label_11b724;
        case 0x11b728u: goto label_11b728;
        case 0x11b72cu: goto label_11b72c;
        case 0x11b730u: goto label_11b730;
        case 0x11b734u: goto label_11b734;
        case 0x11b738u: goto label_11b738;
        case 0x11b73cu: goto label_11b73c;
        case 0x11b740u: goto label_11b740;
        case 0x11b744u: goto label_11b744;
        case 0x11b748u: goto label_11b748;
        case 0x11b74cu: goto label_11b74c;
        case 0x11b750u: goto label_11b750;
        case 0x11b754u: goto label_11b754;
        case 0x11b758u: goto label_11b758;
        case 0x11b75cu: goto label_11b75c;
        case 0x11b760u: goto label_11b760;
        case 0x11b764u: goto label_11b764;
        case 0x11b768u: goto label_11b768;
        case 0x11b76cu: goto label_11b76c;
        case 0x11b770u: goto label_11b770;
        case 0x11b774u: goto label_11b774;
        case 0x11b778u: goto label_11b778;
        case 0x11b77cu: goto label_11b77c;
        case 0x11b780u: goto label_11b780;
        case 0x11b784u: goto label_11b784;
        case 0x11b788u: goto label_11b788;
        case 0x11b78cu: goto label_11b78c;
        case 0x11b790u: goto label_11b790;
        case 0x11b794u: goto label_11b794;
        case 0x11b798u: goto label_11b798;
        case 0x11b79cu: goto label_11b79c;
        case 0x11b7a0u: goto label_11b7a0;
        case 0x11b7a4u: goto label_11b7a4;
        case 0x11b7a8u: goto label_11b7a8;
        case 0x11b7acu: goto label_11b7ac;
        case 0x11b7b0u: goto label_11b7b0;
        case 0x11b7b4u: goto label_11b7b4;
        case 0x11b7b8u: goto label_11b7b8;
        case 0x11b7bcu: goto label_11b7bc;
        case 0x11b7c0u: goto label_11b7c0;
        case 0x11b7c4u: goto label_11b7c4;
        case 0x11b7c8u: goto label_11b7c8;
        case 0x11b7ccu: goto label_11b7cc;
        case 0x11b7d0u: goto label_11b7d0;
        case 0x11b7d4u: goto label_11b7d4;
        case 0x11b7d8u: goto label_11b7d8;
        case 0x11b7dcu: goto label_11b7dc;
        case 0x11b7e0u: goto label_11b7e0;
        case 0x11b7e4u: goto label_11b7e4;
        case 0x11b7e8u: goto label_11b7e8;
        case 0x11b7ecu: goto label_11b7ec;
        case 0x11b7f0u: goto label_11b7f0;
        case 0x11b7f4u: goto label_11b7f4;
        case 0x11b7f8u: goto label_11b7f8;
        case 0x11b7fcu: goto label_11b7fc;
        case 0x11b800u: goto label_11b800;
        case 0x11b804u: goto label_11b804;
        case 0x11b808u: goto label_11b808;
        case 0x11b80cu: goto label_11b80c;
        case 0x11b810u: goto label_11b810;
        case 0x11b814u: goto label_11b814;
        case 0x11b818u: goto label_11b818;
        case 0x11b81cu: goto label_11b81c;
        case 0x11b820u: goto label_11b820;
        case 0x11b824u: goto label_11b824;
        case 0x11b828u: goto label_11b828;
        case 0x11b82cu: goto label_11b82c;
        case 0x11b830u: goto label_11b830;
        case 0x11b834u: goto label_11b834;
        case 0x11b838u: goto label_11b838;
        case 0x11b83cu: goto label_11b83c;
        case 0x11b840u: goto label_11b840;
        case 0x11b844u: goto label_11b844;
        case 0x11b848u: goto label_11b848;
        case 0x11b84cu: goto label_11b84c;
        case 0x11b850u: goto label_11b850;
        case 0x11b854u: goto label_11b854;
        case 0x11b858u: goto label_11b858;
        case 0x11b85cu: goto label_11b85c;
        case 0x11b860u: goto label_11b860;
        case 0x11b864u: goto label_11b864;
        case 0x11b868u: goto label_11b868;
        case 0x11b86cu: goto label_11b86c;
        case 0x11b870u: goto label_11b870;
        case 0x11b874u: goto label_11b874;
        case 0x11b878u: goto label_11b878;
        case 0x11b87cu: goto label_11b87c;
        case 0x11b880u: goto label_11b880;
        case 0x11b884u: goto label_11b884;
        case 0x11b888u: goto label_11b888;
        case 0x11b88cu: goto label_11b88c;
        case 0x11b890u: goto label_11b890;
        case 0x11b894u: goto label_11b894;
        case 0x11b898u: goto label_11b898;
        case 0x11b89cu: goto label_11b89c;
        case 0x11b8a0u: goto label_11b8a0;
        case 0x11b8a4u: goto label_11b8a4;
        case 0x11b8a8u: goto label_11b8a8;
        case 0x11b8acu: goto label_11b8ac;
        case 0x11b8b0u: goto label_11b8b0;
        case 0x11b8b4u: goto label_11b8b4;
        case 0x11b8b8u: goto label_11b8b8;
        case 0x11b8bcu: goto label_11b8bc;
        case 0x11b8c0u: goto label_11b8c0;
        case 0x11b8c4u: goto label_11b8c4;
        case 0x11b8c8u: goto label_11b8c8;
        case 0x11b8ccu: goto label_11b8cc;
        case 0x11b8d0u: goto label_11b8d0;
        case 0x11b8d4u: goto label_11b8d4;
        case 0x11b8d8u: goto label_11b8d8;
        case 0x11b8dcu: goto label_11b8dc;
        case 0x11b8e0u: goto label_11b8e0;
        case 0x11b8e4u: goto label_11b8e4;
        case 0x11b8e8u: goto label_11b8e8;
        case 0x11b8ecu: goto label_11b8ec;
        case 0x11b8f0u: goto label_11b8f0;
        case 0x11b8f4u: goto label_11b8f4;
        case 0x11b8f8u: goto label_11b8f8;
        case 0x11b8fcu: goto label_11b8fc;
        case 0x11b900u: goto label_11b900;
        case 0x11b904u: goto label_11b904;
        case 0x11b908u: goto label_11b908;
        case 0x11b90cu: goto label_11b90c;
        case 0x11b910u: goto label_11b910;
        case 0x11b914u: goto label_11b914;
        case 0x11b918u: goto label_11b918;
        case 0x11b91cu: goto label_11b91c;
        case 0x11b920u: goto label_11b920;
        case 0x11b924u: goto label_11b924;
        case 0x11b928u: goto label_11b928;
        case 0x11b92cu: goto label_11b92c;
        case 0x11b930u: goto label_11b930;
        case 0x11b934u: goto label_11b934;
        case 0x11b938u: goto label_11b938;
        case 0x11b93cu: goto label_11b93c;
        case 0x11b940u: goto label_11b940;
        case 0x11b944u: goto label_11b944;
        case 0x11b948u: goto label_11b948;
        case 0x11b94cu: goto label_11b94c;
        case 0x11b950u: goto label_11b950;
        case 0x11b954u: goto label_11b954;
        case 0x11b958u: goto label_11b958;
        case 0x11b95cu: goto label_11b95c;
        case 0x11b960u: goto label_11b960;
        case 0x11b964u: goto label_11b964;
        case 0x11b968u: goto label_11b968;
        case 0x11b96cu: goto label_11b96c;
        case 0x11b970u: goto label_11b970;
        case 0x11b974u: goto label_11b974;
        case 0x11b978u: goto label_11b978;
        case 0x11b97cu: goto label_11b97c;
        case 0x11b980u: goto label_11b980;
        case 0x11b984u: goto label_11b984;
        case 0x11b988u: goto label_11b988;
        case 0x11b98cu: goto label_11b98c;
        case 0x11b990u: goto label_11b990;
        case 0x11b994u: goto label_11b994;
        case 0x11b998u: goto label_11b998;
        case 0x11b99cu: goto label_11b99c;
        case 0x11b9a0u: goto label_11b9a0;
        case 0x11b9a4u: goto label_11b9a4;
        case 0x11b9a8u: goto label_11b9a8;
        case 0x11b9acu: goto label_11b9ac;
        case 0x11b9b0u: goto label_11b9b0;
        case 0x11b9b4u: goto label_11b9b4;
        case 0x11b9b8u: goto label_11b9b8;
        case 0x11b9bcu: goto label_11b9bc;
        case 0x11b9c0u: goto label_11b9c0;
        case 0x11b9c4u: goto label_11b9c4;
        case 0x11b9c8u: goto label_11b9c8;
        case 0x11b9ccu: goto label_11b9cc;
        case 0x11b9d0u: goto label_11b9d0;
        case 0x11b9d4u: goto label_11b9d4;
        case 0x11b9d8u: goto label_11b9d8;
        case 0x11b9dcu: goto label_11b9dc;
        case 0x11b9e0u: goto label_11b9e0;
        case 0x11b9e4u: goto label_11b9e4;
        case 0x11b9e8u: goto label_11b9e8;
        case 0x11b9ecu: goto label_11b9ec;
        case 0x11b9f0u: goto label_11b9f0;
        case 0x11b9f4u: goto label_11b9f4;
        case 0x11b9f8u: goto label_11b9f8;
        case 0x11b9fcu: goto label_11b9fc;
        case 0x11ba00u: goto label_11ba00;
        case 0x11ba04u: goto label_11ba04;
        case 0x11ba08u: goto label_11ba08;
        case 0x11ba0cu: goto label_11ba0c;
        case 0x11ba10u: goto label_11ba10;
        case 0x11ba14u: goto label_11ba14;
        case 0x11ba18u: goto label_11ba18;
        case 0x11ba1cu: goto label_11ba1c;
        case 0x11ba20u: goto label_11ba20;
        case 0x11ba24u: goto label_11ba24;
        case 0x11ba28u: goto label_11ba28;
        case 0x11ba2cu: goto label_11ba2c;
        case 0x11ba30u: goto label_11ba30;
        case 0x11ba34u: goto label_11ba34;
        case 0x11ba38u: goto label_11ba38;
        case 0x11ba3cu: goto label_11ba3c;
        case 0x11ba40u: goto label_11ba40;
        case 0x11ba44u: goto label_11ba44;
        case 0x11ba48u: goto label_11ba48;
        case 0x11ba4cu: goto label_11ba4c;
        case 0x11ba50u: goto label_11ba50;
        case 0x11ba54u: goto label_11ba54;
        case 0x11ba58u: goto label_11ba58;
        case 0x11ba5cu: goto label_11ba5c;
        case 0x11ba60u: goto label_11ba60;
        case 0x11ba64u: goto label_11ba64;
        case 0x11ba68u: goto label_11ba68;
        case 0x11ba6cu: goto label_11ba6c;
        case 0x11ba70u: goto label_11ba70;
        case 0x11ba74u: goto label_11ba74;
        case 0x11ba78u: goto label_11ba78;
        case 0x11ba7cu: goto label_11ba7c;
        case 0x11ba80u: goto label_11ba80;
        case 0x11ba84u: goto label_11ba84;
        case 0x11ba88u: goto label_11ba88;
        case 0x11ba8cu: goto label_11ba8c;
        case 0x11ba90u: goto label_11ba90;
        case 0x11ba94u: goto label_11ba94;
        case 0x11ba98u: goto label_11ba98;
        case 0x11ba9cu: goto label_11ba9c;
        case 0x11baa0u: goto label_11baa0;
        case 0x11baa4u: goto label_11baa4;
        case 0x11baa8u: goto label_11baa8;
        case 0x11baacu: goto label_11baac;
        case 0x11bab0u: goto label_11bab0;
        case 0x11bab4u: goto label_11bab4;
        case 0x11bab8u: goto label_11bab8;
        case 0x11babcu: goto label_11babc;
        case 0x11bac0u: goto label_11bac0;
        case 0x11bac4u: goto label_11bac4;
        case 0x11bac8u: goto label_11bac8;
        case 0x11baccu: goto label_11bacc;
        case 0x11bad0u: goto label_11bad0;
        case 0x11bad4u: goto label_11bad4;
        case 0x11bad8u: goto label_11bad8;
        case 0x11badcu: goto label_11badc;
        case 0x11bae0u: goto label_11bae0;
        case 0x11bae4u: goto label_11bae4;
        case 0x11bae8u: goto label_11bae8;
        case 0x11baecu: goto label_11baec;
        case 0x11baf0u: goto label_11baf0;
        case 0x11baf4u: goto label_11baf4;
        case 0x11baf8u: goto label_11baf8;
        case 0x11bafcu: goto label_11bafc;
        case 0x11bb00u: goto label_11bb00;
        case 0x11bb04u: goto label_11bb04;
        case 0x11bb08u: goto label_11bb08;
        case 0x11bb0cu: goto label_11bb0c;
        case 0x11bb10u: goto label_11bb10;
        case 0x11bb14u: goto label_11bb14;
        case 0x11bb18u: goto label_11bb18;
        case 0x11bb1cu: goto label_11bb1c;
        case 0x11bb20u: goto label_11bb20;
        case 0x11bb24u: goto label_11bb24;
        case 0x11bb28u: goto label_11bb28;
        case 0x11bb2cu: goto label_11bb2c;
        case 0x11bb30u: goto label_11bb30;
        case 0x11bb34u: goto label_11bb34;
        case 0x11bb38u: goto label_11bb38;
        case 0x11bb3cu: goto label_11bb3c;
        case 0x11bb40u: goto label_11bb40;
        case 0x11bb44u: goto label_11bb44;
        case 0x11bb48u: goto label_11bb48;
        case 0x11bb4cu: goto label_11bb4c;
        case 0x11bb50u: goto label_11bb50;
        case 0x11bb54u: goto label_11bb54;
        case 0x11bb58u: goto label_11bb58;
        case 0x11bb5cu: goto label_11bb5c;
        case 0x11bb60u: goto label_11bb60;
        case 0x11bb64u: goto label_11bb64;
        case 0x11bb68u: goto label_11bb68;
        case 0x11bb6cu: goto label_11bb6c;
        case 0x11bb70u: goto label_11bb70;
        case 0x11bb74u: goto label_11bb74;
        case 0x11bb78u: goto label_11bb78;
        case 0x11bb7cu: goto label_11bb7c;
        case 0x11bb80u: goto label_11bb80;
        case 0x11bb84u: goto label_11bb84;
        case 0x11bb88u: goto label_11bb88;
        case 0x11bb8cu: goto label_11bb8c;
        case 0x11bb90u: goto label_11bb90;
        case 0x11bb94u: goto label_11bb94;
        case 0x11bb98u: goto label_11bb98;
        case 0x11bb9cu: goto label_11bb9c;
        case 0x11bba0u: goto label_11bba0;
        case 0x11bba4u: goto label_11bba4;
        case 0x11bba8u: goto label_11bba8;
        case 0x11bbacu: goto label_11bbac;
        case 0x11bbb0u: goto label_11bbb0;
        case 0x11bbb4u: goto label_11bbb4;
        case 0x11bbb8u: goto label_11bbb8;
        case 0x11bbbcu: goto label_11bbbc;
        case 0x11bbc0u: goto label_11bbc0;
        case 0x11bbc4u: goto label_11bbc4;
        case 0x11bbc8u: goto label_11bbc8;
        case 0x11bbccu: goto label_11bbcc;
        case 0x11bbd0u: goto label_11bbd0;
        case 0x11bbd4u: goto label_11bbd4;
        case 0x11bbd8u: goto label_11bbd8;
        case 0x11bbdcu: goto label_11bbdc;
        case 0x11bbe0u: goto label_11bbe0;
        case 0x11bbe4u: goto label_11bbe4;
        case 0x11bbe8u: goto label_11bbe8;
        case 0x11bbecu: goto label_11bbec;
        case 0x11bbf0u: goto label_11bbf0;
        case 0x11bbf4u: goto label_11bbf4;
        case 0x11bbf8u: goto label_11bbf8;
        case 0x11bbfcu: goto label_11bbfc;
        case 0x11bc00u: goto label_11bc00;
        case 0x11bc04u: goto label_11bc04;
        case 0x11bc08u: goto label_11bc08;
        case 0x11bc0cu: goto label_11bc0c;
        case 0x11bc10u: goto label_11bc10;
        case 0x11bc14u: goto label_11bc14;
        case 0x11bc18u: goto label_11bc18;
        case 0x11bc1cu: goto label_11bc1c;
        case 0x11bc20u: goto label_11bc20;
        case 0x11bc24u: goto label_11bc24;
        case 0x11bc28u: goto label_11bc28;
        case 0x11bc2cu: goto label_11bc2c;
        case 0x11bc30u: goto label_11bc30;
        case 0x11bc34u: goto label_11bc34;
        case 0x11bc38u: goto label_11bc38;
        case 0x11bc3cu: goto label_11bc3c;
        case 0x11bc40u: goto label_11bc40;
        case 0x11bc44u: goto label_11bc44;
        case 0x11bc48u: goto label_11bc48;
        case 0x11bc4cu: goto label_11bc4c;
        case 0x11bc50u: goto label_11bc50;
        case 0x11bc54u: goto label_11bc54;
        case 0x11bc58u: goto label_11bc58;
        case 0x11bc5cu: goto label_11bc5c;
        case 0x11bc60u: goto label_11bc60;
        case 0x11bc64u: goto label_11bc64;
        case 0x11bc68u: goto label_11bc68;
        case 0x11bc6cu: goto label_11bc6c;
        case 0x11bc70u: goto label_11bc70;
        case 0x11bc74u: goto label_11bc74;
        case 0x11bc78u: goto label_11bc78;
        case 0x11bc7cu: goto label_11bc7c;
        case 0x11bc80u: goto label_11bc80;
        case 0x11bc84u: goto label_11bc84;
        case 0x11bc88u: goto label_11bc88;
        case 0x11bc8cu: goto label_11bc8c;
        case 0x11bc90u: goto label_11bc90;
        case 0x11bc94u: goto label_11bc94;
        case 0x11bc98u: goto label_11bc98;
        case 0x11bc9cu: goto label_11bc9c;
        case 0x11bca0u: goto label_11bca0;
        case 0x11bca4u: goto label_11bca4;
        case 0x11bca8u: goto label_11bca8;
        case 0x11bcacu: goto label_11bcac;
        case 0x11bcb0u: goto label_11bcb0;
        case 0x11bcb4u: goto label_11bcb4;
        case 0x11bcb8u: goto label_11bcb8;
        case 0x11bcbcu: goto label_11bcbc;
        case 0x11bcc0u: goto label_11bcc0;
        case 0x11bcc4u: goto label_11bcc4;
        case 0x11bcc8u: goto label_11bcc8;
        case 0x11bcccu: goto label_11bccc;
        case 0x11bcd0u: goto label_11bcd0;
        case 0x11bcd4u: goto label_11bcd4;
        case 0x11bcd8u: goto label_11bcd8;
        case 0x11bcdcu: goto label_11bcdc;
        case 0x11bce0u: goto label_11bce0;
        case 0x11bce4u: goto label_11bce4;
        case 0x11bce8u: goto label_11bce8;
        case 0x11bcecu: goto label_11bcec;
        case 0x11bcf0u: goto label_11bcf0;
        case 0x11bcf4u: goto label_11bcf4;
        case 0x11bcf8u: goto label_11bcf8;
        case 0x11bcfcu: goto label_11bcfc;
        case 0x11bd00u: goto label_11bd00;
        case 0x11bd04u: goto label_11bd04;
        case 0x11bd08u: goto label_11bd08;
        case 0x11bd0cu: goto label_11bd0c;
        case 0x11bd10u: goto label_11bd10;
        case 0x11bd14u: goto label_11bd14;
        case 0x11bd18u: goto label_11bd18;
        case 0x11bd1cu: goto label_11bd1c;
        case 0x11bd20u: goto label_11bd20;
        case 0x11bd24u: goto label_11bd24;
        case 0x11bd28u: goto label_11bd28;
        case 0x11bd2cu: goto label_11bd2c;
        case 0x11bd30u: goto label_11bd30;
        case 0x11bd34u: goto label_11bd34;
        case 0x11bd38u: goto label_11bd38;
        case 0x11bd3cu: goto label_11bd3c;
        case 0x11bd40u: goto label_11bd40;
        case 0x11bd44u: goto label_11bd44;
        case 0x11bd48u: goto label_11bd48;
        case 0x11bd4cu: goto label_11bd4c;
        case 0x11bd50u: goto label_11bd50;
        case 0x11bd54u: goto label_11bd54;
        case 0x11bd58u: goto label_11bd58;
        case 0x11bd5cu: goto label_11bd5c;
        case 0x11bd60u: goto label_11bd60;
        case 0x11bd64u: goto label_11bd64;
        case 0x11bd68u: goto label_11bd68;
        case 0x11bd6cu: goto label_11bd6c;
        case 0x11bd70u: goto label_11bd70;
        case 0x11bd74u: goto label_11bd74;
        case 0x11bd78u: goto label_11bd78;
        case 0x11bd7cu: goto label_11bd7c;
        case 0x11bd80u: goto label_11bd80;
        case 0x11bd84u: goto label_11bd84;
        case 0x11bd88u: goto label_11bd88;
        case 0x11bd8cu: goto label_11bd8c;
        case 0x11bd90u: goto label_11bd90;
        case 0x11bd94u: goto label_11bd94;
        case 0x11bd98u: goto label_11bd98;
        case 0x11bd9cu: goto label_11bd9c;
        case 0x11bda0u: goto label_11bda0;
        case 0x11bda4u: goto label_11bda4;
        case 0x11bda8u: goto label_11bda8;
        case 0x11bdacu: goto label_11bdac;
        case 0x11bdb0u: goto label_11bdb0;
        case 0x11bdb4u: goto label_11bdb4;
        case 0x11bdb8u: goto label_11bdb8;
        case 0x11bdbcu: goto label_11bdbc;
        case 0x11bdc0u: goto label_11bdc0;
        case 0x11bdc4u: goto label_11bdc4;
        case 0x11bdc8u: goto label_11bdc8;
        case 0x11bdccu: goto label_11bdcc;
        case 0x11bdd0u: goto label_11bdd0;
        case 0x11bdd4u: goto label_11bdd4;
        case 0x11bdd8u: goto label_11bdd8;
        case 0x11bddcu: goto label_11bddc;
        case 0x11bde0u: goto label_11bde0;
        case 0x11bde4u: goto label_11bde4;
        case 0x11bde8u: goto label_11bde8;
        case 0x11bdecu: goto label_11bdec;
        case 0x11bdf0u: goto label_11bdf0;
        case 0x11bdf4u: goto label_11bdf4;
        case 0x11bdf8u: goto label_11bdf8;
        case 0x11bdfcu: goto label_11bdfc;
        case 0x11be00u: goto label_11be00;
        case 0x11be04u: goto label_11be04;
        case 0x11be08u: goto label_11be08;
        case 0x11be0cu: goto label_11be0c;
        case 0x11be10u: goto label_11be10;
        case 0x11be14u: goto label_11be14;
        case 0x11be18u: goto label_11be18;
        case 0x11be1cu: goto label_11be1c;
        case 0x11be20u: goto label_11be20;
        case 0x11be24u: goto label_11be24;
        case 0x11be28u: goto label_11be28;
        case 0x11be2cu: goto label_11be2c;
        case 0x11be30u: goto label_11be30;
        case 0x11be34u: goto label_11be34;
        case 0x11be38u: goto label_11be38;
        case 0x11be3cu: goto label_11be3c;
        case 0x11be40u: goto label_11be40;
        case 0x11be44u: goto label_11be44;
        case 0x11be48u: goto label_11be48;
        case 0x11be4cu: goto label_11be4c;
        case 0x11be50u: goto label_11be50;
        case 0x11be54u: goto label_11be54;
        case 0x11be58u: goto label_11be58;
        case 0x11be5cu: goto label_11be5c;
        case 0x11be60u: goto label_11be60;
        case 0x11be64u: goto label_11be64;
        case 0x11be68u: goto label_11be68;
        case 0x11be6cu: goto label_11be6c;
        case 0x11be70u: goto label_11be70;
        case 0x11be74u: goto label_11be74;
        case 0x11be78u: goto label_11be78;
        case 0x11be7cu: goto label_11be7c;
        case 0x11be80u: goto label_11be80;
        case 0x11be84u: goto label_11be84;
        case 0x11be88u: goto label_11be88;
        case 0x11be8cu: goto label_11be8c;
        case 0x11be90u: goto label_11be90;
        case 0x11be94u: goto label_11be94;
        case 0x11be98u: goto label_11be98;
        case 0x11be9cu: goto label_11be9c;
        case 0x11bea0u: goto label_11bea0;
        case 0x11bea4u: goto label_11bea4;
        case 0x11bea8u: goto label_11bea8;
        case 0x11beacu: goto label_11beac;
        case 0x11beb0u: goto label_11beb0;
        case 0x11beb4u: goto label_11beb4;
        case 0x11beb8u: goto label_11beb8;
        case 0x11bebcu: goto label_11bebc;
        case 0x11bec0u: goto label_11bec0;
        case 0x11bec4u: goto label_11bec4;
        case 0x11bec8u: goto label_11bec8;
        case 0x11beccu: goto label_11becc;
        case 0x11bed0u: goto label_11bed0;
        case 0x11bed4u: goto label_11bed4;
        case 0x11bed8u: goto label_11bed8;
        case 0x11bedcu: goto label_11bedc;
        case 0x11bee0u: goto label_11bee0;
        case 0x11bee4u: goto label_11bee4;
        case 0x11bee8u: goto label_11bee8;
        case 0x11beecu: goto label_11beec;
        case 0x11bef0u: goto label_11bef0;
        case 0x11bef4u: goto label_11bef4;
        case 0x11bef8u: goto label_11bef8;
        case 0x11befcu: goto label_11befc;
        case 0x11bf00u: goto label_11bf00;
        case 0x11bf04u: goto label_11bf04;
        case 0x11bf08u: goto label_11bf08;
        case 0x11bf0cu: goto label_11bf0c;
        case 0x11bf10u: goto label_11bf10;
        case 0x11bf14u: goto label_11bf14;
        case 0x11bf18u: goto label_11bf18;
        case 0x11bf1cu: goto label_11bf1c;
        default: break;
    }

    ctx->pc = 0x11b5b0u;

label_11b5b0:
    // 0x11b5b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x11b5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_11b5b4:
    // 0x11b5b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11b5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b5b8:
    // 0x11b5b8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x11b5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_11b5bc:
    // 0x11b5bc: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x11b5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_11b5c0:
    // 0x11b5c0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x11b5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_11b5c4:
    // 0x11b5c4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x11b5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_11b5c8:
    // 0x11b5c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11b5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_11b5cc:
    // 0x11b5cc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x11b5ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11b5d0:
    // 0x11b5d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11b5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_11b5d4:
    // 0x11b5d4: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11b5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_11b5d8:
    // 0x11b5d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11b5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_11b5dc:
    // 0x11b5dc: 0x248407f0  addiu       $a0, $a0, 0x7F0
    ctx->pc = 0x11b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2032));
label_11b5e0:
    // 0x11b5e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11b5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_11b5e4:
    // 0x11b5e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11b5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_11b5e8:
    // 0x11b5e8: 0xc044b22  jal         func_112C88
label_11b5ec:
    if (ctx->pc == 0x11B5ECu) {
        ctx->pc = 0x11B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5E8u;
        // 0x11b5ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B5F0u;
        goto label_11b5f0;
    }
    ctx->pc = 0x11B5E8u;
    SET_GPR_U32(ctx, 31, 0x11B5F0u);
    ctx->pc = 0x11B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B5E8u;
    // 0x11b5ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112C88u, 0x11B5E8u, 0x11B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B5F0u;
label_11b5f0:
    // 0x11b5f0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_11b5f4:
    if (ctx->pc == 0x11B5F4u) {
        ctx->pc = 0x11B5F8u;
        goto label_11b5f8;
    }
    ctx->pc = 0x11B5F0u;
    {
        const bool branch_taken_0x11b5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b5f0) {
            ctx->pc = 0x11B638u;
            goto label_11b638;
        }
    }
    ctx->pc = 0x11B5F8u;
label_11b5f8:
    // 0x11b5f8: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x11b5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_11b5fc:
    // 0x11b5fc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11b5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_11b600:
    // 0x11b600: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11b600u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_11b604:
    // 0x11b604: 0x2442f6f0  addiu       $v0, $v0, -0x910
    ctx->pc = 0x11b604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964976));
label_11b608:
    // 0x11b608: 0x248407f0  addiu       $a0, $a0, 0x7F0
    ctx->pc = 0x11b608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2032));
label_11b60c:
    // 0x11b60c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x11b60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_11b610:
    // 0x11b610: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11b610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b614:
    // 0x11b614: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x11b614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_11b618:
    // 0x11b618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11b618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_11b61c:
    // 0x11b61c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x11b61cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_11b620:
    // 0x11b620: 0x8f828e90  lw          $v0, -0x7170($gp)
    ctx->pc = 0x11b620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938256)));
label_11b624:
    // 0x11b624: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11b624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_11b628:
    // 0x11b628: 0xc044b22  jal         func_112C88
label_11b62c:
    if (ctx->pc == 0x11B62Cu) {
        ctx->pc = 0x11B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B628u;
        // 0x11b62c: 0xaf828e90  sw          $v0, -0x7170($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B630u;
        goto label_11b630;
    }
    ctx->pc = 0x11B628u;
    SET_GPR_U32(ctx, 31, 0x11B630u);
    ctx->pc = 0x11B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B628u;
    // 0x11b62c: 0xaf828e90  sw          $v0, -0x7170($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112C88u, 0x11B628u, 0x11B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B630u;
label_11b630:
    // 0x11b630: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_11b634:
    if (ctx->pc == 0x11B634u) {
        ctx->pc = 0x11B638u;
        goto label_11b638;
    }
    ctx->pc = 0x11B630u;
    {
        const bool branch_taken_0x11b630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b630) {
            ctx->pc = 0x11B5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b5f8;
        }
    }
    ctx->pc = 0x11B638u;
label_11b638:
    // 0x11b638: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11b638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11b63c:
    // 0x11b63c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11b63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_11b640:
    // 0x11b640: 0xaf828e9c  sw          $v0, -0x7164($gp)
    ctx->pc = 0x11b640u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938268), GPR_U32(ctx, 2));
label_11b644:
    // 0x11b644: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x11b644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_11b648:
    // 0x11b648: 0x10000008  b           . + 4 + (0x8 << 2)
label_11b64c:
    if (ctx->pc == 0x11B64Cu) {
        ctx->pc = 0x11B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B648u;
        // 0x11b64c: 0x2463f6f0  addiu       $v1, $v1, -0x910 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B650u;
        goto label_11b650;
    }
    ctx->pc = 0x11B648u;
    {
        const bool branch_taken_0x11b648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B648u;
        // 0x11b64c: 0x2463f6f0  addiu       $v1, $v1, -0x910 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b648) {
            ctx->pc = 0x11B66Cu;
            goto label_11b66c;
        }
    }
    ctx->pc = 0x11B650u;
label_11b650:
    // 0x11b650: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11b650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b654:
    // 0x11b654: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_11b658:
    if (ctx->pc == 0x11B658u) {
        ctx->pc = 0x11B65Cu;
        goto label_11b65c;
    }
    ctx->pc = 0x11B654u;
    {
        const bool branch_taken_0x11b654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b654) {
            ctx->pc = 0x11B67Cu;
            goto label_11b67c;
        }
    }
    ctx->pc = 0x11B65Cu;
label_11b65c:
    // 0x11b65c: 0x8f828e9c  lw          $v0, -0x7164($gp)
    ctx->pc = 0x11b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938268)));
label_11b660:
    // 0x11b660: 0x2484ffe0  addiu       $a0, $a0, -0x20
    ctx->pc = 0x11b660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
label_11b664:
    // 0x11b664: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11b664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_11b668:
    // 0x11b668: 0xaf828e9c  sw          $v0, -0x7164($gp)
    ctx->pc = 0x11b668u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938268), GPR_U32(ctx, 2));
label_11b66c:
    // 0x11b66c: 0x0  nop
    ctx->pc = 0x11b66cu;
    // NOP
label_11b670:
    // 0x11b670: 0x8f858e9c  lw          $a1, -0x7164($gp)
    ctx->pc = 0x11b670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938268)));
label_11b674:
    // 0x11b674: 0x4a1fff6  bgez        $a1, . + 4 + (-0xA << 2)
label_11b678:
    if (ctx->pc == 0x11B678u) {
        ctx->pc = 0x11B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B674u;
        // 0x11b678: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B67Cu;
        goto label_11b67c;
    }
    ctx->pc = 0x11B674u;
    {
        const bool branch_taken_0x11b674 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x11B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B674u;
        // 0x11b678: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b674) {
            ctx->pc = 0x11B650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b650;
        }
    }
    ctx->pc = 0x11B67Cu;
label_11b67c:
    // 0x11b67c: 0x0  nop
    ctx->pc = 0x11b67cu;
    // NOP
label_11b680:
    // 0x11b680: 0x938280b4  lbu         $v0, -0x7F4C($gp)
    ctx->pc = 0x11b680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934708)));
label_11b684:
    // 0x11b684: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_11b688:
    if (ctx->pc == 0x11B688u) {
        ctx->pc = 0x11B68Cu;
        goto label_11b68c;
    }
    ctx->pc = 0x11B684u;
    {
        const bool branch_taken_0x11b684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b684) {
            ctx->pc = 0x11B694u;
            goto label_11b694;
        }
    }
    ctx->pc = 0x11B68Cu;
label_11b68c:
    // 0x11b68c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11b68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_11b690:
    // 0x11b690: 0xa38280b4  sb          $v0, -0x7F4C($gp)
    ctx->pc = 0x11b690u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934708), (uint8_t)GPR_U32(ctx, 2));
label_11b694:
    // 0x11b694: 0x938280b4  lbu         $v0, -0x7F4C($gp)
    ctx->pc = 0x11b694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934708)));
label_11b698:
    // 0x11b698: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_11b69c:
    if (ctx->pc == 0x11B69Cu) {
        ctx->pc = 0x11B6A0u;
        goto label_11b6a0;
    }
    ctx->pc = 0x11B698u;
    {
        const bool branch_taken_0x11b698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b698) {
            ctx->pc = 0x11B6ACu;
            goto label_11b6ac;
        }
    }
    ctx->pc = 0x11B6A0u;
label_11b6a0:
    // 0x11b6a0: 0xaf808eb4  sw          $zero, -0x714C($gp)
    ctx->pc = 0x11b6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938292), GPR_U32(ctx, 0));
label_11b6a4:
    // 0x11b6a4: 0x10000213  b           . + 4 + (0x213 << 2)
label_11b6a8:
    if (ctx->pc == 0x11B6A8u) {
        ctx->pc = 0x11B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6A4u;
        // 0x11b6a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B6ACu;
        goto label_11b6ac;
    }
    ctx->pc = 0x11B6A4u;
    {
        const bool branch_taken_0x11b6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6A4u;
        // 0x11b6a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6a4) {
            ctx->pc = 0x11BEF4u;
            goto label_11bef4;
        }
    }
    ctx->pc = 0x11B6ACu;
label_11b6ac:
    // 0x11b6ac: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
label_11b6b0:
    if (ctx->pc == 0x11B6B0u) {
        ctx->pc = 0x11B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6ACu;
        // 0x11b6b0: 0x53940  sll         $a3, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B6B4u;
        goto label_11b6b4;
    }
    ctx->pc = 0x11B6ACu;
    {
        const bool branch_taken_0x11b6ac = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x11B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6ACu;
        // 0x11b6b0: 0x53940  sll         $a3, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6ac) {
            ctx->pc = 0x11B6C0u;
            goto label_11b6c0;
        }
    }
    ctx->pc = 0x11B6B4u;
label_11b6b4:
    // 0x11b6b4: 0xaf808eb4  sw          $zero, -0x714C($gp)
    ctx->pc = 0x11b6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938292), GPR_U32(ctx, 0));
label_11b6b8:
    // 0x11b6b8: 0x1000020e  b           . + 4 + (0x20E << 2)
label_11b6bc:
    if (ctx->pc == 0x11B6BCu) {
        ctx->pc = 0x11B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6B8u;
        // 0x11b6bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B6C0u;
        goto label_11b6c0;
    }
    ctx->pc = 0x11B6B8u;
    {
        const bool branch_taken_0x11b6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6B8u;
        // 0x11b6bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6b8) {
            ctx->pc = 0x11BEF4u;
            goto label_11bef4;
        }
    }
    ctx->pc = 0x11B6C0u;
label_11b6c0:
    // 0x11b6c0: 0x938680b8  lbu         $a2, -0x7F48($gp)
    ctx->pc = 0x11b6c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934712)));
label_11b6c4:
    // 0x11b6c4: 0x8f858e94  lw          $a1, -0x716C($gp)
    ctx->pc = 0x11b6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938260)));
label_11b6c8:
    // 0x11b6c8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11b6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_11b6cc:
    // 0x11b6cc: 0x2463f6f0  addiu       $v1, $v1, -0x910
    ctx->pc = 0x11b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964976));
label_11b6d0:
    // 0x11b6d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11b6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_11b6d4:
    // 0x11b6d4: 0x2442f6f4  addiu       $v0, $v0, -0x90C
    ctx->pc = 0x11b6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964980));
label_11b6d8:
    // 0x11b6d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11b6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11b6dc:
    // 0x11b6dc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x11b6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_11b6e0:
    // 0x11b6e0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x11b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_11b6e4:
    // 0x11b6e4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b6e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11b6e8:
    // 0x11b6e8: 0xa38680b4  sb          $a2, -0x7F4C($gp)
    ctx->pc = 0x11b6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934708), (uint8_t)GPR_U32(ctx, 6));
label_11b6ec:
    // 0x11b6ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x11b6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_11b6f0:
    // 0x11b6f0: 0xaf858e94  sw          $a1, -0x716C($gp)
    ctx->pc = 0x11b6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938260), GPR_U32(ctx, 5));
label_11b6f4:
    // 0x11b6f4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x11b6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_11b6f8:
    // 0x11b6f8: 0x24c5ffff  addiu       $a1, $a2, -0x1
    ctx->pc = 0x11b6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_11b6fc:
    // 0x11b6fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11b6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b700:
    // 0x11b700: 0x8c22f738  lw          $v0, -0x8C8($at)
    ctx->pc = 0x11b700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965048)));
label_11b704:
    // 0x11b704: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_11b708:
    if (ctx->pc == 0x11B708u) {
        ctx->pc = 0x11B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B704u;
        // 0x11b708: 0x2c5b021  addu        $s6, $s6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B70Cu;
        goto label_11b70c;
    }
    ctx->pc = 0x11B704u;
    {
        const bool branch_taken_0x11b704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B704u;
        // 0x11b708: 0x2c5b021  addu        $s6, $s6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b704) {
            ctx->pc = 0x11B74Cu;
            goto label_11b74c;
        }
    }
    ctx->pc = 0x11B70Cu;
label_11b70c:
    // 0x11b70c: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x11b70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
label_11b710:
    // 0x11b710: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x11b710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
label_11b714:
    // 0x11b714: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x11b714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
label_11b718:
    // 0x11b718: 0x24a52000  addiu       $a1, $a1, 0x2000
    ctx->pc = 0x11b718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8192));
label_11b71c:
    // 0x11b71c: 0x451823  subu        $v1, $v0, $a1
    ctx->pc = 0x11b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_11b720:
    // 0x11b720: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11b724:
    // 0x11b724: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x11b724u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
label_11b728:
    // 0x11b728: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x11b728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_11b72c:
    // 0x11b72c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x11b72cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_11b730:
    // 0x11b730: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x11b730u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
label_11b734:
    // 0x11b734: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x11b734u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
label_11b738:
    // 0x11b738: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x11b738u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_11b73c:
    // 0x11b73c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x11b73cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_11b740:
    // 0x11b740: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x11b740u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_11b744:
    // 0x11b744: 0xac20f738  sw          $zero, -0x8C8($at)
    ctx->pc = 0x11b744u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965048), GPR_U32(ctx, 0));
label_11b748:
    // 0x11b748: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x11b748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_11b74c:
    // 0x11b74c: 0xc047674  jal         func_11D9D0
label_11b750:
    if (ctx->pc == 0x11B750u) {
        ctx->pc = 0x11B754u;
        goto label_11b754;
    }
    ctx->pc = 0x11B74Cu;
    SET_GPR_U32(ctx, 31, 0x11B754u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11B74Cu, 0x11B754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B754u;
label_11b754:
    // 0x11b754: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x11b754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_11b758:
    // 0x11b758: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11b758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11b75c:
    // 0x11b75c: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x11b75cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
label_11b760:
    // 0x11b760: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x11b760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_11b764:
    // 0x11b764: 0x3403800e  ori         $v1, $zero, 0x800E
    ctx->pc = 0x11b764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32782);
label_11b768:
    // 0x11b768: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11b768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11b76c:
    // 0x11b76c: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11b76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11b770:
    // 0x11b770: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x11b770u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
label_11b774:
    // 0x11b774: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x11b774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_11b778:
    // 0x11b778: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x11b778u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
label_11b77c:
    // 0x11b77c: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x11b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_11b780:
    // 0x11b780: 0xfc400010  sd          $zero, 0x10($v0)
    ctx->pc = 0x11b780u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 0));
label_11b784:
    // 0x11b784: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x11b784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_11b788:
    // 0x11b788: 0xfc440018  sd          $a0, 0x18($v0)
    ctx->pc = 0x11b788u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 4));
label_11b78c:
    // 0x11b78c: 0xfc460020  sd          $a2, 0x20($v0)
    ctx->pc = 0x11b78cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 6));
label_11b790:
    // 0x11b790: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x11b790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_11b794:
    // 0x11b794: 0xfc430028  sd          $v1, 0x28($v0)
    ctx->pc = 0x11b794u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 3));
label_11b798:
    // 0x11b798: 0x3c036071  lui         $v1, 0x6071
    ctx->pc = 0x11b798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24689 << 16));
label_11b79c:
    // 0x11b79c: 0xfc460030  sd          $a2, 0x30($v0)
    ctx->pc = 0x11b79cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 6));
label_11b7a0:
    // 0x11b7a0: 0xfc440038  sd          $a0, 0x38($v0)
    ctx->pc = 0x11b7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 4));
label_11b7a4:
    // 0x11b7a4: 0x34632435  ori         $v1, $v1, 0x2435
    ctx->pc = 0x11b7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9269);
label_11b7a8:
    // 0x11b7a8: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x11b7a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
label_11b7ac:
    // 0x11b7ac: 0xfc400040  sd          $zero, 0x40($v0)
    ctx->pc = 0x11b7acu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 0));
label_11b7b0:
    // 0x11b7b0: 0x3c037160  lui         $v1, 0x7160
    ctx->pc = 0x11b7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29024 << 16));
label_11b7b4:
    // 0x11b7b4: 0xfc450048  sd          $a1, 0x48($v0)
    ctx->pc = 0x11b7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 5));
label_11b7b8:
    // 0x11b7b8: 0x34633524  ori         $v1, $v1, 0x3524
    ctx->pc = 0x11b7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13604);
label_11b7bc:
    // 0x11b7bc: 0x24050049  addiu       $a1, $zero, 0x49
    ctx->pc = 0x11b7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
label_11b7c0:
    // 0x11b7c0: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11b7c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11b7c4:
    // 0x11b7c4: 0xfc440050  sd          $a0, 0x50($v0)
    ctx->pc = 0x11b7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 80), GPR_U64(ctx, 4));
label_11b7c8:
    // 0x11b7c8: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x11b7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_11b7cc:
    // 0x11b7cc: 0xfc430058  sd          $v1, 0x58($v0)
    ctx->pc = 0x11b7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 88), GPR_U64(ctx, 3));
label_11b7d0:
    // 0x11b7d0: 0x34048080  ori         $a0, $zero, 0x8080
    ctx->pc = 0x11b7d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
label_11b7d4:
    // 0x11b7d4: 0xfc400060  sd          $zero, 0x60($v0)
    ctx->pc = 0x11b7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 96), GPR_U64(ctx, 0));
label_11b7d8:
    // 0x11b7d8: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x11b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_11b7dc:
    // 0x11b7dc: 0xfc450068  sd          $a1, 0x68($v0)
    ctx->pc = 0x11b7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 104), GPR_U64(ctx, 5));
label_11b7e0:
    // 0x11b7e0: 0xfc440070  sd          $a0, 0x70($v0)
    ctx->pc = 0x11b7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 112), GPR_U64(ctx, 4));
label_11b7e4:
    // 0x11b7e4: 0xc046658  jal         func_119960
label_11b7e8:
    if (ctx->pc == 0x11B7E8u) {
        ctx->pc = 0x11B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7E4u;
        // 0x11b7e8: 0xfc430078  sd          $v1, 0x78($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 120), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B7ECu;
        goto label_11b7ec;
    }
    ctx->pc = 0x11B7E4u;
    SET_GPR_U32(ctx, 31, 0x11B7ECu);
    ctx->pc = 0x11B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B7E4u;
    // 0x11b7e8: 0xfc430078  sd          $v1, 0x78($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 120), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11B7E4u, 0x11B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B7ECu;
label_11b7ec:
    // 0x11b7ec: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11b7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
label_11b7f0:
    // 0x11b7f0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
label_11b7f4:
    if (ctx->pc == 0x11B7F4u) {
        ctx->pc = 0x11B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7F0u;
        // 0x11b7f4: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B7F8u;
        goto label_11b7f8;
    }
    ctx->pc = 0x11B7F0u;
    {
        const bool branch_taken_0x11b7f0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7F0u;
        // 0x11b7f4: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7f0) {
            ctx->pc = 0x11B800u;
            goto label_11b800;
        }
    }
    ctx->pc = 0x11B7F8u;
label_11b7f8:
    // 0x11b7f8: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
label_11b7fc:
    // 0x11b7fc: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11b7fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11b800:
    // 0x11b800: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11b800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_11b804:
    // 0x11b804: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11b804u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_11b808:
    // 0x11b808: 0xc04663c  jal         func_1198F0
label_11b80c:
    if (ctx->pc == 0x11B80Cu) {
        ctx->pc = 0x11B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B808u;
        // 0x11b80c: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B810u;
        goto label_11b810;
    }
    ctx->pc = 0x11B808u;
    SET_GPR_U32(ctx, 31, 0x11B810u);
    ctx->pc = 0x11B80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B808u;
    // 0x11b80c: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1198F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1198F0u, 0x11B808u, 0x11B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B810u;
label_11b810:
    // 0x11b810: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11b810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_11b814:
    // 0x11b814: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b814u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_11b818:
    // 0x11b818: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x11b818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_11b81c:
    // 0x11b81c: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x11b81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
label_11b820:
    // 0x11b820: 0xfe230080  sd          $v1, 0x80($s1)
    ctx->pc = 0x11b820u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 3));
label_11b824:
    // 0x11b824: 0xc046650  jal         func_119940
label_11b828:
    if (ctx->pc == 0x11B828u) {
        ctx->pc = 0x11B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B824u;
        // 0x11b828: 0xfe220088  sd          $v0, 0x88($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 136), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B82Cu;
        goto label_11b82c;
    }
    ctx->pc = 0x11B824u;
    SET_GPR_U32(ctx, 31, 0x11B82Cu);
    ctx->pc = 0x11B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B824u;
    // 0x11b828: 0xfe220088  sd          $v0, 0x88($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 136), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x11B824u, 0x11B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B82Cu;
label_11b82c:
    // 0x11b82c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11b82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_11b830:
    // 0x11b830: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b830u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_11b834:
    // 0x11b834: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x11b834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
label_11b838:
    // 0x11b838: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11b838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_11b83c:
    // 0x11b83c: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x11b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_11b840:
    // 0x11b840: 0xfe230090  sd          $v1, 0x90($s1)
    ctx->pc = 0x11b840u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 144), GPR_U64(ctx, 3));
label_11b844:
    // 0x11b844: 0xc046658  jal         func_119960
label_11b848:
    if (ctx->pc == 0x11B848u) {
        ctx->pc = 0x11B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B844u;
        // 0x11b848: 0xfe220098  sd          $v0, 0x98($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 152), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B84Cu;
        goto label_11b84c;
    }
    ctx->pc = 0x11B844u;
    SET_GPR_U32(ctx, 31, 0x11B84Cu);
    ctx->pc = 0x11B848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B844u;
    // 0x11b848: 0xfe220098  sd          $v0, 0x98($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 152), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11B844u, 0x11B84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B84Cu;
label_11b84c:
    // 0x11b84c: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x11b84cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_11b850:
    // 0x11b850: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x11b850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_11b854:
    // 0x11b854: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11b854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_11b858:
    // 0x11b858: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11b858u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_11b85c:
    // 0x11b85c: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x11b85cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
label_11b860:
    // 0x11b860: 0xc04665c  jal         func_119970
label_11b864:
    if (ctx->pc == 0x11B864u) {
        ctx->pc = 0x11B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B860u;
        // 0x11b864: 0x10803f  dsra32      $s0, $s0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B868u;
        goto label_11b868;
    }
    ctx->pc = 0x11B860u;
    SET_GPR_U32(ctx, 31, 0x11B868u);
    ctx->pc = 0x11B864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B860u;
    // 0x11b864: 0x10803f  dsra32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11B860u, 0x11B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B868u;
label_11b868:
    // 0x11b868: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11b868u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_11b86c:
    // 0x11b86c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x11b86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_11b870:
    // 0x11b870: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x11b870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_11b874:
    // 0x11b874: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11b874u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_11b878:
    // 0x11b878: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x11b878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_11b87c:
    // 0x11b87c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_11b880:
    // 0x11b880: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b880u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_11b884:
    // 0x11b884: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_11b888:
    // 0x11b888: 0x2031825  or          $v1, $s0, $v1
    ctx->pc = 0x11b888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
label_11b88c:
    // 0x11b88c: 0xfe2300a0  sd          $v1, 0xA0($s1)
    ctx->pc = 0x11b88cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 160), GPR_U64(ctx, 3));
label_11b890:
    // 0x11b890: 0xc046658  jal         func_119960
label_11b894:
    if (ctx->pc == 0x11B894u) {
        ctx->pc = 0x11B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B890u;
        // 0x11b894: 0xfe2200a8  sd          $v0, 0xA8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 168), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B898u;
        goto label_11b898;
    }
    ctx->pc = 0x11B890u;
    SET_GPR_U32(ctx, 31, 0x11B898u);
    ctx->pc = 0x11B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B890u;
    // 0x11b894: 0xfe2200a8  sd          $v0, 0xA8($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 168), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11B890u, 0x11B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B898u;
label_11b898:
    // 0x11b898: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11b898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_11b89c:
    // 0x11b89c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11b89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_11b8a0:
    // 0x11b8a0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11b8a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_11b8a4:
    // 0x11b8a4: 0xc04665c  jal         func_119970
label_11b8a8:
    if (ctx->pc == 0x11B8A8u) {
        ctx->pc = 0x11B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8A4u;
        // 0x11b8a8: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B8ACu;
        goto label_11b8ac;
    }
    ctx->pc = 0x11B8A4u;
    SET_GPR_U32(ctx, 31, 0x11B8ACu);
    ctx->pc = 0x11B8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B8A4u;
    // 0x11b8a8: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11B8A4u, 0x11B8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B8ACu;
label_11b8ac:
    // 0x11b8ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_11b8b0:
    // 0x11b8b0: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x11b8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_11b8b4:
    // 0x11b8b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11b8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_11b8b8:
    // 0x11b8b8: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x11b8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
label_11b8bc:
    // 0x11b8bc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11b8bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_11b8c0:
    // 0x11b8c0: 0x263300f0  addiu       $s3, $s1, 0xF0
    ctx->pc = 0x11b8c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
label_11b8c4:
    // 0x11b8c4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x11b8c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_11b8c8:
    // 0x11b8c8: 0x2412ec00  addiu       $s2, $zero, -0x1400
    ctx->pc = 0x11b8c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294962176));
label_11b8cc:
    // 0x11b8cc: 0x2042025  or          $a0, $s0, $a0
    ctx->pc = 0x11b8ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
label_11b8d0:
    // 0x11b8d0: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x11b8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_11b8d4:
    // 0x11b8d4: 0xfe2400b0  sd          $a0, 0xB0($s1)
    ctx->pc = 0x11b8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 176), GPR_U64(ctx, 4));
label_11b8d8:
    // 0x11b8d8: 0x344617fd  ori         $a2, $v0, 0x17FD
    ctx->pc = 0x11b8d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
label_11b8dc:
    // 0x11b8dc: 0xfe2300b8  sd          $v1, 0xB8($s1)
    ctx->pc = 0x11b8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 184), GPR_U64(ctx, 3));
label_11b8e0:
    // 0x11b8e0: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x11b8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_11b8e4:
    // 0x11b8e4: 0xfe2000c0  sd          $zero, 0xC0($s1)
    ctx->pc = 0x11b8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 192), GPR_U64(ctx, 0));
label_11b8e8:
    // 0x11b8e8: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x11b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_11b8ec:
    // 0x11b8ec: 0xfe2500c8  sd          $a1, 0xC8($s1)
    ctx->pc = 0x11b8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 200), GPR_U64(ctx, 5));
label_11b8f0:
    // 0x11b8f0: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x11b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_11b8f4:
    // 0x11b8f4: 0xfe2600d0  sd          $a2, 0xD0($s1)
    ctx->pc = 0x11b8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 208), GPR_U64(ctx, 6));
label_11b8f8:
    // 0x11b8f8: 0x2410fec0  addiu       $s0, $zero, -0x140
    ctx->pc = 0x11b8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
label_11b8fc:
    // 0x11b8fc: 0xfe2400d8  sd          $a0, 0xD8($s1)
    ctx->pc = 0x11b8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 216), GPR_U64(ctx, 4));
label_11b900:
    // 0x11b900: 0xfe2300e0  sd          $v1, 0xE0($s1)
    ctx->pc = 0x11b900u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 224), GPR_U64(ctx, 3));
label_11b904:
    // 0x11b904: 0xfe2200e8  sd          $v0, 0xE8($s1)
    ctx->pc = 0x11b904u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 232), GPR_U64(ctx, 2));
label_11b908:
    // 0x11b908: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x11b908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_11b90c:
    // 0x11b90c: 0x34028005  ori         $v0, $zero, 0x8005
    ctx->pc = 0x11b90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32773);
label_11b910:
    // 0x11b910: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_11b914:
    // 0x11b914: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x11b914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_11b918:
    // 0x11b918: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11b918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_11b91c:
    // 0x11b91c: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x11b91cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
label_11b920:
    // 0x11b920: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x11b920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
label_11b924:
    // 0x11b924: 0xfe640008  sd          $a0, 0x8($s3)
    ctx->pc = 0x11b924u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 4));
label_11b928:
    // 0x11b928: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x11b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_11b92c:
    // 0x11b92c: 0xfe630010  sd          $v1, 0x10($s3)
    ctx->pc = 0x11b92cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 3));
label_11b930:
    // 0x11b930: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x11b930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_11b934:
    // 0x11b934: 0xfe620018  sd          $v0, 0x18($s3)
    ctx->pc = 0x11b934u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 24), GPR_U64(ctx, 2));
label_11b938:
    // 0x11b938: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11b938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11b93c:
    // 0x11b93c: 0xfe600028  sd          $zero, 0x28($s3)
    ctx->pc = 0x11b93cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 0));
label_11b940:
    // 0x11b940: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x11b940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_11b944:
    // 0x11b944: 0xfe640020  sd          $a0, 0x20($s3)
    ctx->pc = 0x11b944u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 4));
label_11b948:
    // 0x11b948: 0xfe630038  sd          $v1, 0x38($s3)
    ctx->pc = 0x11b948u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 3));
label_11b94c:
    // 0x11b94c: 0x93858ed8  lbu         $a1, -0x7128($gp)
    ctx->pc = 0x11b94cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938328)));
label_11b950:
    // 0x11b950: 0x93848ed4  lbu         $a0, -0x712C($gp)
    ctx->pc = 0x11b950u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938324)));
label_11b954:
    // 0x11b954: 0x93838ed0  lbu         $v1, -0x7130($gp)
    ctx->pc = 0x11b954u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938320)));
label_11b958:
    // 0x11b958: 0x93868edc  lbu         $a2, -0x7124($gp)
    ctx->pc = 0x11b958u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938332)));
label_11b95c:
    // 0x11b95c: 0x52a38  dsll        $a1, $a1, 8
    ctx->pc = 0x11b95cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 8);
label_11b960:
    // 0x11b960: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x11b960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_11b964:
    // 0x11b964: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x11b964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_11b968:
    // 0x11b968: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x11b968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
label_11b96c:
    // 0x11b96c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x11b96cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_11b970:
    // 0x11b970: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11b974:
    // 0x11b974: 0xfe630030  sd          $v1, 0x30($s3)
    ctx->pc = 0x11b974u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 48), GPR_U64(ctx, 3));
label_11b978:
    // 0x11b978: 0xc04665c  jal         func_119970
label_11b97c:
    if (ctx->pc == 0x11B97Cu) {
        ctx->pc = 0x11B97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B978u;
        // 0x11b97c: 0xfe620048  sd          $v0, 0x48($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 72), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B980u;
        goto label_11b980;
    }
    ctx->pc = 0x11B978u;
    SET_GPR_U32(ctx, 31, 0x11B980u);
    ctx->pc = 0x11B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B978u;
    // 0x11b97c: 0xfe620048  sd          $v0, 0x48($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 72), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11B978u, 0x11B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B980u;
label_11b980:
    // 0x11b980: 0x21823  negu        $v1, $v0
    ctx->pc = 0x11b980u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_11b984:
    // 0x11b984: 0x26427fff  addiu       $v0, $s2, 0x7FFF
    ctx->pc = 0x11b984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 32767));
label_11b988:
    // 0x11b988: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x11b988u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_11b98c:
    // 0x11b98c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_11b990:
    // 0x11b990: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11b990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_11b994:
    // 0x11b994: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x11b994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
label_11b998:
    // 0x11b998: 0x24627fff  addiu       $v0, $v1, 0x7FFF
    ctx->pc = 0x11b998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
label_11b99c:
    // 0x11b99c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11b99cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
label_11b9a0:
    // 0x11b9a0: 0x9f838ecc  lwu         $v1, -0x7134($gp)
    ctx->pc = 0x11b9a0u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
label_11b9a4:
    // 0x11b9a4: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x11b9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_11b9a8:
    // 0x11b9a8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11b9a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_11b9ac:
    // 0x11b9ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x11b9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_11b9b0:
    // 0x11b9b0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11b9b0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_11b9b4:
    // 0x11b9b4: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x11b9b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_11b9b8:
    // 0x11b9b8: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x11b9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_11b9bc:
    // 0x11b9bc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_11b9c0:
    // 0x11b9c0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11b9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11b9c4:
    // 0x11b9c4: 0xfe630040  sd          $v1, 0x40($s3)
    ctx->pc = 0x11b9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 3));
label_11b9c8:
    // 0x11b9c8: 0xc04665c  jal         func_119970
label_11b9cc:
    if (ctx->pc == 0x11B9CCu) {
        ctx->pc = 0x11B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9C8u;
        // 0x11b9cc: 0xfe620058  sd          $v0, 0x58($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 88), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B9D0u;
        goto label_11b9d0;
    }
    ctx->pc = 0x11B9C8u;
    SET_GPR_U32(ctx, 31, 0x11B9D0u);
    ctx->pc = 0x11B9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B9C8u;
    // 0x11b9cc: 0xfe620058  sd          $v0, 0x58($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 88), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11B9C8u, 0x11B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B9D0u;
label_11b9d0:
    // 0x11b9d0: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x11b9d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_11b9d4:
    // 0x11b9d4: 0x26520400  addiu       $s2, $s2, 0x400
    ctx->pc = 0x11b9d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
label_11b9d8:
    // 0x11b9d8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11b9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_11b9dc:
    // 0x11b9dc: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x11b9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_11b9e0:
    // 0x11b9e0: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x11b9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
label_11b9e4:
    // 0x11b9e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_11b9e8:
    // 0x11b9e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11b9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_11b9ec:
    // 0x11b9ec: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11b9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
label_11b9f0:
    // 0x11b9f0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11b9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_11b9f4:
    // 0x11b9f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_11b9f8:
    // 0x11b9f8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11b9f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_11b9fc:
    // 0x11b9fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11b9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_11ba00:
    // 0x11ba00: 0x32438  dsll        $a0, $v1, 16
    ctx->pc = 0x11ba00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << 16);
label_11ba04:
    // 0x11ba04: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11ba04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_11ba08:
    // 0x11ba08: 0x9f838ecc  lwu         $v1, -0x7134($gp)
    ctx->pc = 0x11ba08u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
label_11ba0c:
    // 0x11ba0c: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x11ba0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_11ba10:
    // 0x11ba10: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x11ba10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_11ba14:
    // 0x11ba14: 0x2a020140  slti        $v0, $s0, 0x140
    ctx->pc = 0x11ba14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)320) ? 1 : 0);
label_11ba18:
    // 0x11ba18: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11ba18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_11ba1c:
    // 0x11ba1c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11ba1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11ba20:
    // 0x11ba20: 0xfe630050  sd          $v1, 0x50($s3)
    ctx->pc = 0x11ba20u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 80), GPR_U64(ctx, 3));
label_11ba24:
    // 0x11ba24: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
label_11ba28:
    if (ctx->pc == 0x11BA28u) {
        ctx->pc = 0x11BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA24u;
        // 0x11ba28: 0x26730060  addiu       $s3, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA2Cu;
        goto label_11ba2c;
    }
    ctx->pc = 0x11BA24u;
    {
        const bool branch_taken_0x11ba24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA24u;
        // 0x11ba28: 0x26730060  addiu       $s3, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba24) {
            ctx->pc = 0x11B908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b908;
        }
    }
    ctx->pc = 0x11BA2Cu;
label_11ba2c:
    // 0x11ba2c: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x11ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_11ba30:
    // 0x11ba30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ba30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11ba34:
    // 0x11ba34: 0xc04760c  jal         func_11D830
label_11ba38:
    if (ctx->pc == 0x11BA38u) {
        ctx->pc = 0x11BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA34u;
        // 0x11ba38: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA3Cu;
        goto label_11ba3c;
    }
    ctx->pc = 0x11BA34u;
    SET_GPR_U32(ctx, 31, 0x11BA3Cu);
    ctx->pc = 0x11BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BA34u;
    // 0x11ba38: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x11BA34u, 0x11BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA3Cu;
label_11ba3c:
    // 0x11ba3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11ba3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11ba40:
    // 0x11ba40: 0xc047678  jal         func_11D9E0
label_11ba44:
    if (ctx->pc == 0x11BA44u) {
        ctx->pc = 0x11BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA40u;
        // 0x11ba44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA48u;
        goto label_11ba48;
    }
    ctx->pc = 0x11BA40u;
    SET_GPR_U32(ctx, 31, 0x11BA48u);
    ctx->pc = 0x11BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BA40u;
    // 0x11ba44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x11BA40u, 0x11BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA48u;
label_11ba48:
    // 0x11ba48: 0x10000003  b           . + 4 + (0x3 << 2)
label_11ba4c:
    if (ctx->pc == 0x11BA4Cu) {
        ctx->pc = 0x11BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA48u;
        // 0x11ba4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA50u;
        goto label_11ba50;
    }
    ctx->pc = 0x11BA48u;
    {
        const bool branch_taken_0x11ba48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA48u;
        // 0x11ba4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba48) {
            ctx->pc = 0x11BA58u;
            goto label_11ba58;
        }
    }
    ctx->pc = 0x11BA50u;
label_11ba50:
    // 0x11ba50: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x11ba50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_11ba54:
    // 0x11ba54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11ba54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11ba58:
    // 0x11ba58: 0x3202003f  andi        $v0, $s0, 0x3F
    ctx->pc = 0x11ba58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
label_11ba5c:
    // 0x11ba5c: 0x0  nop
    ctx->pc = 0x11ba5cu;
    // NOP
label_11ba60:
    // 0x11ba60: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_11ba64:
    if (ctx->pc == 0x11BA64u) {
        ctx->pc = 0x11BA68u;
        goto label_11ba68;
    }
    ctx->pc = 0x11BA60u;
    {
        const bool branch_taken_0x11ba60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ba60) {
            ctx->pc = 0x11BA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba50;
        }
    }
    ctx->pc = 0x11BA68u;
label_11ba68:
    // 0x11ba68: 0xc047674  jal         func_11D9D0
label_11ba6c:
    if (ctx->pc == 0x11BA6Cu) {
        ctx->pc = 0x11BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA68u;
        // 0x11ba6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA70u;
        goto label_11ba70;
    }
    ctx->pc = 0x11BA68u;
    SET_GPR_U32(ctx, 31, 0x11BA70u);
    ctx->pc = 0x11BA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BA68u;
    // 0x11ba6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11BA68u, 0x11BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA70u;
label_11ba70:
    // 0x11ba70: 0xc046658  jal         func_119960
label_11ba74:
    if (ctx->pc == 0x11BA74u) {
        ctx->pc = 0x11BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA70u;
        // 0x11ba74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA78u;
        goto label_11ba78;
    }
    ctx->pc = 0x11BA70u;
    SET_GPR_U32(ctx, 31, 0x11BA78u);
    ctx->pc = 0x11BA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BA70u;
    // 0x11ba74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11BA70u, 0x11BA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA78u;
label_11ba78:
    // 0x11ba78: 0x24030280  addiu       $v1, $zero, 0x280
    ctx->pc = 0x11ba78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
label_11ba7c:
    // 0x11ba7c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_11ba80:
    if (ctx->pc == 0x11BA80u) {
        ctx->pc = 0x11BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA7Cu;
        // 0x11ba80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BA84u;
        goto label_11ba84;
    }
    ctx->pc = 0x11BA7Cu;
    {
        const bool branch_taken_0x11ba7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x11BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA7Cu;
        // 0x11ba80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba7c) {
            ctx->pc = 0x11BA90u;
            goto label_11ba90;
        }
    }
    ctx->pc = 0x11BA84u;
label_11ba84:
    // 0x11ba84: 0xc047034  jal         func_11C0D0
label_11ba88:
    if (ctx->pc == 0x11BA88u) {
        ctx->pc = 0x11BA8Cu;
        goto label_11ba8c;
    }
    ctx->pc = 0x11BA84u;
    SET_GPR_U32(ctx, 31, 0x11BA8Cu);
    ctx->pc = 0x11C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C0D0u, 0x11BA84u, 0x11BA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA8Cu;
label_11ba8c:
    // 0x11ba8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11ba8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11ba90:
    // 0x11ba90: 0xc046658  jal         func_119960
label_11ba94:
    if (ctx->pc == 0x11BA94u) {
        ctx->pc = 0x11BA98u;
        goto label_11ba98;
    }
    ctx->pc = 0x11BA90u;
    SET_GPR_U32(ctx, 31, 0x11BA98u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11BA90u, 0x11BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA98u;
label_11ba98:
    // 0x11ba98: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x11ba98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_11ba9c:
    // 0x11ba9c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_11baa0:
    if (ctx->pc == 0x11BAA0u) {
        ctx->pc = 0x11BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA9Cu;
        // 0x11baa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BAA4u;
        goto label_11baa4;
    }
    ctx->pc = 0x11BA9Cu;
    {
        const bool branch_taken_0x11ba9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x11BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA9Cu;
        // 0x11baa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba9c) {
            ctx->pc = 0x11BAB4u;
            goto label_11bab4;
        }
    }
    ctx->pc = 0x11BAA4u;
label_11baa4:
    // 0x11baa4: 0xc0471d0  jal         func_11C740
label_11baa8:
    if (ctx->pc == 0x11BAA8u) {
        ctx->pc = 0x11BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAA4u;
        // 0x11baa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BAACu;
        goto label_11baac;
    }
    ctx->pc = 0x11BAA4u;
    SET_GPR_U32(ctx, 31, 0x11BAACu);
    ctx->pc = 0x11BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BAA4u;
    // 0x11baa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C740u, 0x11BAA4u, 0x11BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BAACu;
label_11baac:
    // 0x11baac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11baacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bab0:
    // 0x11bab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11bab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11bab4:
    // 0x11bab4: 0xc0475d0  jal         func_11D740
label_11bab8:
    if (ctx->pc == 0x11BAB8u) {
        ctx->pc = 0x11BABCu;
        goto label_11babc;
    }
    ctx->pc = 0x11BAB4u;
    SET_GPR_U32(ctx, 31, 0x11BABCu);
    ctx->pc = 0x11D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D740u, 0x11BAB4u, 0x11BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BABCu;
label_11babc:
    // 0x11babc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11babcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bac0:
    // 0x11bac0: 0xc0476b8  jal         func_11DAE0
label_11bac4:
    if (ctx->pc == 0x11BAC4u) {
        ctx->pc = 0x11BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAC0u;
        // 0x11bac4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BAC8u;
        goto label_11bac8;
    }
    ctx->pc = 0x11BAC0u;
    SET_GPR_U32(ctx, 31, 0x11BAC8u);
    ctx->pc = 0x11BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BAC0u;
    // 0x11bac4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DAE0u, 0x11BAC0u, 0x11BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BAC8u;
label_11bac8:
    // 0x11bac8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x11bac8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bacc:
    // 0x11bacc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11baccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11bad0:
    // 0x11bad0: 0x1000000a  b           . + 4 + (0xA << 2)
label_11bad4:
    if (ctx->pc == 0x11BAD4u) {
        ctx->pc = 0x11BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAD0u;
        // 0x11bad4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BAD8u;
        goto label_11bad8;
    }
    ctx->pc = 0x11BAD0u;
    {
        const bool branch_taken_0x11bad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAD0u;
        // 0x11bad4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bad0) {
            ctx->pc = 0x11BAFCu;
            goto label_11bafc;
        }
    }
    ctx->pc = 0x11BAD8u;
label_11bad8:
    // 0x11bad8: 0x8f828eb8  lw          $v0, -0x7148($gp)
    ctx->pc = 0x11bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938296)));
label_11badc:
    // 0x11badc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11badcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_11bae0:
    // 0x11bae0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x11bae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_11bae4:
    // 0x11bae4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11bae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11bae8:
    // 0x11bae8: 0x40f809  jalr        $v0
label_11baec:
    if (ctx->pc == 0x11BAECu) {
        ctx->pc = 0x11BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAE8u;
        // 0x11baec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BAF0u;
        goto label_11baf0;
    }
    ctx->pc = 0x11BAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11BAF0u);
        ctx->pc = 0x11BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAE8u;
        // 0x11baec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BAE8u, 0x11BAF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11BAF0u;
label_11baf0:
    // 0x11baf0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11baf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11baf4:
    // 0x11baf4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x11baf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_11baf8:
    // 0x11baf8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x11baf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_11bafc:
    // 0x11bafc: 0x0  nop
    ctx->pc = 0x11bafcu;
    // NOP
label_11bb00:
    // 0x11bb00: 0x8f828eb4  lw          $v0, -0x714C($gp)
    ctx->pc = 0x11bb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938292)));
label_11bb04:
    // 0x11bb04: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x11bb04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_11bb08:
    // 0x11bb08: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_11bb0c:
    if (ctx->pc == 0x11BB0Cu) {
        ctx->pc = 0x11BB10u;
        goto label_11bb10;
    }
    ctx->pc = 0x11BB08u;
    {
        const bool branch_taken_0x11bb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11bb08) {
            ctx->pc = 0x11BAD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bad8;
        }
    }
    ctx->pc = 0x11BB10u;
label_11bb10:
    // 0x11bb10: 0xaf808eb4  sw          $zero, -0x714C($gp)
    ctx->pc = 0x11bb10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938292), GPR_U32(ctx, 0));
label_11bb14:
    // 0x11bb14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11bb14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11bb18:
    // 0x11bb18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11bb18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11bb1c:
    // 0x11bb1c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_11bb20:
    // 0x11bb20: 0x2442f5a0  addiu       $v0, $v0, -0xA60
    ctx->pc = 0x11bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964640));
label_11bb24:
    // 0x11bb24: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x11bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_11bb28:
    // 0x11bb28: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x11bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_11bb2c:
    // 0x11bb2c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_11bb30:
    if (ctx->pc == 0x11BB30u) {
        ctx->pc = 0x11BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB2Cu;
        // 0x11bb30: 0x3c030026  lui         $v1, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BB34u;
        goto label_11bb34;
    }
    ctx->pc = 0x11BB2Cu;
    {
        const bool branch_taken_0x11bb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB2Cu;
        // 0x11bb30: 0x3c030026  lui         $v1, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb2c) {
            ctx->pc = 0x11BC64u;
            goto label_11bc64;
        }
    }
    ctx->pc = 0x11BB34u;
label_11bb34:
    // 0x11bb34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11bb38:
    // 0x11bb38: 0x2463a580  addiu       $v1, $v1, -0x5A80
    ctx->pc = 0x11bb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944128));
label_11bb3c:
    // 0x11bb3c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x11bb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_11bb40:
    // 0x11bb40: 0x80650000  lb          $a1, 0x0($v1)
    ctx->pc = 0x11bb40u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_11bb44:
    // 0x11bb44: 0x10a2002a  beq         $a1, $v0, . + 4 + (0x2A << 2)
label_11bb48:
    if (ctx->pc == 0x11BB48u) {
        ctx->pc = 0x11BB4Cu;
        goto label_11bb4c;
    }
    ctx->pc = 0x11BB44u;
    {
        const bool branch_taken_0x11bb44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x11bb44) {
            ctx->pc = 0x11BBF0u;
            goto label_11bbf0;
        }
    }
    ctx->pc = 0x11BB4Cu;
label_11bb4c:
    // 0x11bb4c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x11bb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_11bb50:
    // 0x11bb50: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_11bb54:
    // 0x11bb54: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x11bb54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_11bb58:
    // 0x11bb58: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x11bb58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11bb5c:
    // 0x11bb5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11bb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11bb60:
    // 0x11bb60: 0x2442ecb0  addiu       $v0, $v0, -0x1350
    ctx->pc = 0x11bb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962352));
label_11bb64:
    // 0x11bb64: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x11bb64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_11bb68:
    // 0x11bb68: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x11bb68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_11bb6c:
    // 0x11bb6c: 0xc045112  jal         func_114448
label_11bb70:
    if (ctx->pc == 0x11BB70u) {
        ctx->pc = 0x11BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB6Cu;
        // 0x11bb70: 0x26650180  addiu       $a1, $s3, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BB74u;
        goto label_11bb74;
    }
    ctx->pc = 0x11BB6Cu;
    SET_GPR_U32(ctx, 31, 0x11BB74u);
    ctx->pc = 0x11BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BB6Cu;
    // 0x11bb70: 0x26650180  addiu       $a1, $s3, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114448u, 0x11BB6Cu, 0x11BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BB74u;
label_11bb74:
    // 0x11bb74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11bb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bb78:
    // 0x11bb78: 0xc045148  jal         func_114520
label_11bb7c:
    if (ctx->pc == 0x11BB7Cu) {
        ctx->pc = 0x11BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB78u;
        // 0x11bb7c: 0x26650140  addiu       $a1, $s3, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BB80u;
        goto label_11bb80;
    }
    ctx->pc = 0x11BB78u;
    SET_GPR_U32(ctx, 31, 0x11BB80u);
    ctx->pc = 0x11BB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BB78u;
    // 0x11bb7c: 0x26650140  addiu       $a1, $s3, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x11BB78u, 0x11BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BB80u;
label_11bb80:
    // 0x11bb80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11bb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bb84:
    // 0x11bb84: 0xc04517e  jal         func_1145F8
label_11bb88:
    if (ctx->pc == 0x11BB88u) {
        ctx->pc = 0x11BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB84u;
        // 0x11bb88: 0x26650040  addiu       $a1, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BB8Cu;
        goto label_11bb8c;
    }
    ctx->pc = 0x11BB84u;
    SET_GPR_U32(ctx, 31, 0x11BB8Cu);
    ctx->pc = 0x11BB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BB84u;
    // 0x11bb88: 0x26650040  addiu       $a1, $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1145F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1145F8u, 0x11BB84u, 0x11BB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BB8Cu;
label_11bb8c:
    // 0x11bb8c: 0xc047380  jal         func_11CE00
label_11bb90:
    if (ctx->pc == 0x11BB90u) {
        ctx->pc = 0x11BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB8Cu;
        // 0x11bb90: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BB94u;
        goto label_11bb94;
    }
    ctx->pc = 0x11BB8Cu;
    SET_GPR_U32(ctx, 31, 0x11BB94u);
    ctx->pc = 0x11BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BB8Cu;
    // 0x11bb90: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE00u, 0x11BB8Cu, 0x11BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BB94u;
label_11bb94:
    // 0x11bb94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11bb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_11bb98:
    // 0x11bb98: 0xc0450b6  jal         func_1142D8
label_11bb9c:
    if (ctx->pc == 0x11BB9Cu) {
        ctx->pc = 0x11BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB98u;
        // 0x11bb9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BBA0u;
        goto label_11bba0;
    }
    ctx->pc = 0x11BB98u;
    SET_GPR_U32(ctx, 31, 0x11BBA0u);
    ctx->pc = 0x11BB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BB98u;
    // 0x11bb9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1142D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1142D8u, 0x11BB98u, 0x11BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBA0u;
label_11bba0:
    // 0x11bba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11bba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bba4:
    // 0x11bba4: 0xc056d3c  jal         func_15B4F0
label_11bba8:
    if (ctx->pc == 0x11BBA8u) {
        ctx->pc = 0x11BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBA4u;
        // 0x11bba8: 0x26650100  addiu       $a1, $s3, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BBACu;
        goto label_11bbac;
    }
    ctx->pc = 0x11BBA4u;
    SET_GPR_U32(ctx, 31, 0x11BBACu);
    ctx->pc = 0x11BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BBA4u;
    // 0x11bba8: 0x26650100  addiu       $a1, $s3, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B4F0u, 0x11BBA4u, 0x11BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBACu;
label_11bbac:
    // 0x11bbac: 0x8e6501d8  lw          $a1, 0x1D8($s3)
    ctx->pc = 0x11bbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 472)));
label_11bbb0:
    // 0x11bbb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11bbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bbb4:
    // 0x11bbb4: 0xc04525a  jal         func_114968
label_11bbb8:
    if (ctx->pc == 0x11BBB8u) {
        ctx->pc = 0x11BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBB4u;
        // 0x11bbb8: 0x267401d8  addiu       $s4, $s3, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BBBCu;
        goto label_11bbbc;
    }
    ctx->pc = 0x11BBB4u;
    SET_GPR_U32(ctx, 31, 0x11BBBCu);
    ctx->pc = 0x11BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BBB4u;
    // 0x11bbb8: 0x267401d8  addiu       $s4, $s3, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114968u, 0x11BBB4u, 0x11BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBBCu;
label_11bbbc:
    // 0x11bbbc: 0xc047674  jal         func_11D9D0
label_11bbc0:
    if (ctx->pc == 0x11BBC0u) {
        ctx->pc = 0x11BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBBCu;
        // 0x11bbc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BBC4u;
        goto label_11bbc4;
    }
    ctx->pc = 0x11BBBCu;
    SET_GPR_U32(ctx, 31, 0x11BBC4u);
    ctx->pc = 0x11BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BBBCu;
    // 0x11bbc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11BBBCu, 0x11BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBC4u;
label_11bbc4:
    // 0x11bbc4: 0xde850000  ld          $a1, 0x0($s4)
    ctx->pc = 0x11bbc4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 0)));
label_11bbc8:
    // 0x11bbc8: 0xc047648  jal         func_11D920
label_11bbcc:
    if (ctx->pc == 0x11BBCCu) {
        ctx->pc = 0x11BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBC8u;
        // 0x11bbcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BBD0u;
        goto label_11bbd0;
    }
    ctx->pc = 0x11BBC8u;
    SET_GPR_U32(ctx, 31, 0x11BBD0u);
    ctx->pc = 0x11BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BBC8u;
    // 0x11bbcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D920u, 0x11BBC8u, 0x11BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBD0u;
label_11bbd0:
    // 0x11bbd0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11bbd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bbd4:
    // 0x11bbd4: 0xc047678  jal         func_11D9E0
label_11bbd8:
    if (ctx->pc == 0x11BBD8u) {
        ctx->pc = 0x11BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBD4u;
        // 0x11bbd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BBDCu;
        goto label_11bbdc;
    }
    ctx->pc = 0x11BBD4u;
    SET_GPR_U32(ctx, 31, 0x11BBDCu);
    ctx->pc = 0x11BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BBD4u;
    // 0x11bbd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x11BBD4u, 0x11BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBDCu;
label_11bbdc:
    // 0x11bbdc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x11bbdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_11bbe0:
    // 0x11bbe0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11bbe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bbe4:
    // 0x11bbe4: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x11bbe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_11bbe8:
    // 0x11bbe8: 0xc046d50  jal         func_11B540
label_11bbec:
    if (ctx->pc == 0x11BBECu) {
        ctx->pc = 0x11BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBE8u;
        // 0x11bbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BBF0u;
        goto label_11bbf0;
    }
    ctx->pc = 0x11BBE8u;
    SET_GPR_U32(ctx, 31, 0x11BBF0u);
    ctx->pc = 0x11BBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BBE8u;
    // 0x11bbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x11BBE8u, 0x11BBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBF0u;
label_11bbf0:
    // 0x11bbf0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_11bbf4:
    // 0x11bbf4: 0x2442a560  addiu       $v0, $v0, -0x5AA0
    ctx->pc = 0x11bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944096));
label_11bbf8:
    // 0x11bbf8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x11bbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_11bbfc:
    // 0x11bbfc: 0x80740000  lb          $s4, 0x0($v1)
    ctx->pc = 0x11bbfcu;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_11bc00:
    // 0x11bc00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11bc04:
    // 0x11bc04: 0x12820017  beq         $s4, $v0, . + 4 + (0x17 << 2)
label_11bc08:
    if (ctx->pc == 0x11BC08u) {
        ctx->pc = 0x11BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC04u;
        // 0x11bc08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC0Cu;
        goto label_11bc0c;
    }
    ctx->pc = 0x11BC04u;
    {
        const bool branch_taken_0x11bc04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x11BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC04u;
        // 0x11bc08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc04) {
            ctx->pc = 0x11BC64u;
            goto label_11bc64;
        }
    }
    ctx->pc = 0x11BC0Cu;
label_11bc0c:
    // 0x11bc0c: 0xc047674  jal         func_11D9D0
label_11bc10:
    if (ctx->pc == 0x11BC10u) {
        ctx->pc = 0x11BC14u;
        goto label_11bc14;
    }
    ctx->pc = 0x11BC0Cu;
    SET_GPR_U32(ctx, 31, 0x11BC14u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11BC0Cu, 0x11BC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BC14u;
label_11bc14:
    // 0x11bc14: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x11bc14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_11bc18:
    // 0x11bc18: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11bc18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_11bc1c:
    // 0x11bc1c: 0x942821  addu        $a1, $a0, $s4
    ctx->pc = 0x11bc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_11bc20:
    // 0x11bc20: 0x2463f430  addiu       $v1, $v1, -0xBD0
    ctx->pc = 0x11bc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964272));
label_11bc24:
    // 0x11bc24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11bc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bc28:
    // 0x11bc28: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x11bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_11bc2c:
    // 0x11bc2c: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x11bc2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_11bc30:
    // 0x11bc30: 0xc0475dc  jal         func_11D770
label_11bc34:
    if (ctx->pc == 0x11BC34u) {
        ctx->pc = 0x11BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC30u;
        // 0x11bc34: 0xde650000  ld          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC38u;
        goto label_11bc38;
    }
    ctx->pc = 0x11BC30u;
    SET_GPR_U32(ctx, 31, 0x11BC38u);
    ctx->pc = 0x11BC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BC30u;
    // 0x11bc34: 0xde650000  ld          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x11BC30u, 0x11BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BC38u;
label_11bc38:
    // 0x11bc38: 0xde650008  ld          $a1, 0x8($s3)
    ctx->pc = 0x11bc38u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 8)));
label_11bc3c:
    // 0x11bc3c: 0xc0475e8  jal         func_11D7A0
label_11bc40:
    if (ctx->pc == 0x11BC40u) {
        ctx->pc = 0x11BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC3Cu;
        // 0x11bc40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC44u;
        goto label_11bc44;
    }
    ctx->pc = 0x11BC3Cu;
    SET_GPR_U32(ctx, 31, 0x11BC44u);
    ctx->pc = 0x11BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BC3Cu;
    // 0x11bc40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x11BC3Cu, 0x11BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BC44u;
label_11bc44:
    // 0x11bc44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11bc44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bc48:
    // 0x11bc48: 0xc047678  jal         func_11D9E0
label_11bc4c:
    if (ctx->pc == 0x11BC4Cu) {
        ctx->pc = 0x11BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC48u;
        // 0x11bc4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC50u;
        goto label_11bc50;
    }
    ctx->pc = 0x11BC48u;
    SET_GPR_U32(ctx, 31, 0x11BC50u);
    ctx->pc = 0x11BC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BC48u;
    // 0x11bc4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x11BC48u, 0x11BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BC50u;
label_11bc50:
    // 0x11bc50: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x11bc50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_11bc54:
    // 0x11bc54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11bc54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11bc58:
    // 0x11bc58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11bc58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bc5c:
    // 0x11bc5c: 0xc046d50  jal         func_11B540
label_11bc60:
    if (ctx->pc == 0x11BC60u) {
        ctx->pc = 0x11BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC5Cu;
        // 0x11bc60: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC64u;
        goto label_11bc64;
    }
    ctx->pc = 0x11BC5Cu;
    SET_GPR_U32(ctx, 31, 0x11BC64u);
    ctx->pc = 0x11BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BC5Cu;
    // 0x11bc60: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x11BC5Cu, 0x11BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BC64u;
label_11bc64:
    // 0x11bc64: 0x0  nop
    ctx->pc = 0x11bc64u;
    // NOP
label_11bc68:
    // 0x11bc68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11bc68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11bc6c:
    // 0x11bc6c: 0x2a02001c  slti        $v0, $s0, 0x1C
    ctx->pc = 0x11bc6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
label_11bc70:
    // 0x11bc70: 0x1440ffaa  bnez        $v0, . + 4 + (-0x56 << 2)
label_11bc74:
    if (ctx->pc == 0x11BC74u) {
        ctx->pc = 0x11BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC70u;
        // 0x11bc74: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC78u;
        goto label_11bc78;
    }
    ctx->pc = 0x11BC70u;
    {
        const bool branch_taken_0x11bc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC70u;
        // 0x11bc74: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc70) {
            ctx->pc = 0x11BB1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bb1c;
        }
    }
    ctx->pc = 0x11BC78u;
label_11bc78:
    // 0x11bc78: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bc78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bc7c:
    // 0x11bc7c: 0x8c26f5b4  lw          $a2, -0xA4C($at)
    ctx->pc = 0x11bc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964660)));
label_11bc80:
    // 0x11bc80: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bc80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bc84:
    // 0x11bc84: 0x8c25f5c0  lw          $a1, -0xA40($at)
    ctx->pc = 0x11bc84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964672)));
label_11bc88:
    // 0x11bc88: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bc88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bc8c:
    // 0x11bc8c: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x11bc8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
label_11bc90:
    // 0x11bc90: 0x8c24f5cc  lw          $a0, -0xA34($at)
    ctx->pc = 0x11bc90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964684)));
label_11bc94:
    // 0x11bc94: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bc94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bc98:
    // 0x11bc98: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x11bc98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_11bc9c:
    // 0x11bc9c: 0x8c23f5d8  lw          $v1, -0xA28($at)
    ctx->pc = 0x11bc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964696)));
label_11bca0:
    // 0x11bca0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bca4:
    // 0x11bca4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11bca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11bca8:
    // 0x11bca8: 0x8c22f5e4  lw          $v0, -0xA1C($at)
    ctx->pc = 0x11bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964708)));
label_11bcac:
    // 0x11bcac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11bcacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_11bcb0:
    // 0x11bcb0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_11bcb4:
    if (ctx->pc == 0x11BCB4u) {
        ctx->pc = 0x11BCB8u;
        goto label_11bcb8;
    }
    ctx->pc = 0x11BCB0u;
    {
        const bool branch_taken_0x11bcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bcb0) {
            ctx->pc = 0x11BCCCu;
            goto label_11bccc;
        }
    }
    ctx->pc = 0x11BCB8u;
label_11bcb8:
    // 0x11bcb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11bcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11bcbc:
    // 0x11bcbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x11bcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11bcc0:
    // 0x11bcc0: 0xc046fd0  jal         func_11BF40
label_11bcc4:
    if (ctx->pc == 0x11BCC4u) {
        ctx->pc = 0x11BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCC0u;
        // 0x11bcc4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BCC8u;
        goto label_11bcc8;
    }
    ctx->pc = 0x11BCC0u;
    SET_GPR_U32(ctx, 31, 0x11BCC8u);
    ctx->pc = 0x11BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BCC0u;
    // 0x11bcc4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF40u, 0x11BCC0u, 0x11BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BCC8u;
label_11bcc8:
    // 0x11bcc8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11bcc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bccc:
    // 0x11bccc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bcccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bcd0:
    // 0x11bcd0: 0x8c25f5f0  lw          $a1, -0xA10($at)
    ctx->pc = 0x11bcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964720)));
label_11bcd4:
    // 0x11bcd4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bcd8:
    // 0x11bcd8: 0x8c24f5fc  lw          $a0, -0xA04($at)
    ctx->pc = 0x11bcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964732)));
label_11bcdc:
    // 0x11bcdc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bcdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bce0:
    // 0x11bce0: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x11bce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_11bce4:
    // 0x11bce4: 0x8c23f608  lw          $v1, -0x9F8($at)
    ctx->pc = 0x11bce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964744)));
label_11bce8:
    // 0x11bce8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bcec:
    // 0x11bcec: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11bcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11bcf0:
    // 0x11bcf0: 0x8c22f614  lw          $v0, -0x9EC($at)
    ctx->pc = 0x11bcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964756)));
label_11bcf4:
    // 0x11bcf4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11bcf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_11bcf8:
    // 0x11bcf8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_11bcfc:
    if (ctx->pc == 0x11BCFCu) {
        ctx->pc = 0x11BD00u;
        goto label_11bd00;
    }
    ctx->pc = 0x11BCF8u;
    {
        const bool branch_taken_0x11bcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bcf8) {
            ctx->pc = 0x11BD14u;
            goto label_11bd14;
        }
    }
    ctx->pc = 0x11BD00u;
label_11bd00:
    // 0x11bd00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11bd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11bd04:
    // 0x11bd04: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x11bd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_11bd08:
    // 0x11bd08: 0xc046fd0  jal         func_11BF40
label_11bd0c:
    if (ctx->pc == 0x11BD0Cu) {
        ctx->pc = 0x11BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD08u;
        // 0x11bd0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BD10u;
        goto label_11bd10;
    }
    ctx->pc = 0x11BD08u;
    SET_GPR_U32(ctx, 31, 0x11BD10u);
    ctx->pc = 0x11BD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD08u;
    // 0x11bd0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF40u, 0x11BD08u, 0x11BD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD10u;
label_11bd10:
    // 0x11bd10: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11bd10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bd14:
    // 0x11bd14: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bd14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bd18:
    // 0x11bd18: 0x8c25f650  lw          $a1, -0x9B0($at)
    ctx->pc = 0x11bd18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964816)));
label_11bd1c:
    // 0x11bd1c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bd1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bd20:
    // 0x11bd20: 0x8c24f65c  lw          $a0, -0x9A4($at)
    ctx->pc = 0x11bd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964828)));
label_11bd24:
    // 0x11bd24: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bd24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bd28:
    // 0x11bd28: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x11bd28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_11bd2c:
    // 0x11bd2c: 0x8c23f668  lw          $v1, -0x998($at)
    ctx->pc = 0x11bd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964840)));
label_11bd30:
    // 0x11bd30: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bd30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bd34:
    // 0x11bd34: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11bd34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11bd38:
    // 0x11bd38: 0x8c22f674  lw          $v0, -0x98C($at)
    ctx->pc = 0x11bd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964852)));
label_11bd3c:
    // 0x11bd3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11bd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_11bd40:
    // 0x11bd40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_11bd44:
    if (ctx->pc == 0x11BD44u) {
        ctx->pc = 0x11BD48u;
        goto label_11bd48;
    }
    ctx->pc = 0x11BD40u;
    {
        const bool branch_taken_0x11bd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bd40) {
            ctx->pc = 0x11BD5Cu;
            goto label_11bd5c;
        }
    }
    ctx->pc = 0x11BD48u;
label_11bd48:
    // 0x11bd48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11bd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11bd4c:
    // 0x11bd4c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x11bd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_11bd50:
    // 0x11bd50: 0xc046fd0  jal         func_11BF40
label_11bd54:
    if (ctx->pc == 0x11BD54u) {
        ctx->pc = 0x11BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD50u;
        // 0x11bd54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BD58u;
        goto label_11bd58;
    }
    ctx->pc = 0x11BD50u;
    SET_GPR_U32(ctx, 31, 0x11BD58u);
    ctx->pc = 0x11BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD50u;
    // 0x11bd54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF40u, 0x11BD50u, 0x11BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD58u;
label_11bd58:
    // 0x11bd58: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11bd58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bd5c:
    // 0x11bd5c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bd5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bd60:
    // 0x11bd60: 0x8c25f620  lw          $a1, -0x9E0($at)
    ctx->pc = 0x11bd60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964768)));
label_11bd64:
    // 0x11bd64: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bd64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bd68:
    // 0x11bd68: 0x8c24f62c  lw          $a0, -0x9D4($at)
    ctx->pc = 0x11bd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964780)));
label_11bd6c:
    // 0x11bd6c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bd6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bd70:
    // 0x11bd70: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x11bd70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_11bd74:
    // 0x11bd74: 0x8c23f638  lw          $v1, -0x9C8($at)
    ctx->pc = 0x11bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964792)));
label_11bd78:
    // 0x11bd78: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bd78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bd7c:
    // 0x11bd7c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11bd7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11bd80:
    // 0x11bd80: 0x8c22f644  lw          $v0, -0x9BC($at)
    ctx->pc = 0x11bd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964804)));
label_11bd84:
    // 0x11bd84: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11bd84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_11bd88:
    // 0x11bd88: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_11bd8c:
    if (ctx->pc == 0x11BD8Cu) {
        ctx->pc = 0x11BD90u;
        goto label_11bd90;
    }
    ctx->pc = 0x11BD88u;
    {
        const bool branch_taken_0x11bd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bd88) {
            ctx->pc = 0x11BDA4u;
            goto label_11bda4;
        }
    }
    ctx->pc = 0x11BD90u;
label_11bd90:
    // 0x11bd90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11bd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11bd94:
    // 0x11bd94: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x11bd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_11bd98:
    // 0x11bd98: 0xc046fd0  jal         func_11BF40
label_11bd9c:
    if (ctx->pc == 0x11BD9Cu) {
        ctx->pc = 0x11BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD98u;
        // 0x11bd9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BDA0u;
        goto label_11bda0;
    }
    ctx->pc = 0x11BD98u;
    SET_GPR_U32(ctx, 31, 0x11BDA0u);
    ctx->pc = 0x11BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD98u;
    // 0x11bd9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF40u, 0x11BD98u, 0x11BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BDA0u;
label_11bda0:
    // 0x11bda0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11bda0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bda4:
    // 0x11bda4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bda4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bda8:
    // 0x11bda8: 0x8c25f680  lw          $a1, -0x980($at)
    ctx->pc = 0x11bda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964864)));
label_11bdac:
    // 0x11bdac: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bdacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bdb0:
    // 0x11bdb0: 0x8c24f68c  lw          $a0, -0x974($at)
    ctx->pc = 0x11bdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964876)));
label_11bdb4:
    // 0x11bdb4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bdb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bdb8:
    // 0x11bdb8: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x11bdb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_11bdbc:
    // 0x11bdbc: 0x8c23f698  lw          $v1, -0x968($at)
    ctx->pc = 0x11bdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964888)));
label_11bdc0:
    // 0x11bdc0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11bdc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_11bdc4:
    // 0x11bdc4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11bdc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_11bdc8:
    // 0x11bdc8: 0x8c22f6a4  lw          $v0, -0x95C($at)
    ctx->pc = 0x11bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294964900)));
label_11bdcc:
    // 0x11bdcc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11bdccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_11bdd0:
    // 0x11bdd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_11bdd4:
    if (ctx->pc == 0x11BDD4u) {
        ctx->pc = 0x11BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDD0u;
        // 0x11bdd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BDD8u;
        goto label_11bdd8;
    }
    ctx->pc = 0x11BDD0u;
    {
        const bool branch_taken_0x11bdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDD0u;
        // 0x11bdd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdd0) {
            ctx->pc = 0x11BDF0u;
            goto label_11bdf0;
        }
    }
    ctx->pc = 0x11BDD8u;
label_11bdd8:
    // 0x11bdd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11bdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11bddc:
    // 0x11bddc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x11bddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_11bde0:
    // 0x11bde0: 0xc046fd0  jal         func_11BF40
label_11bde4:
    if (ctx->pc == 0x11BDE4u) {
        ctx->pc = 0x11BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDE0u;
        // 0x11bde4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BDE8u;
        goto label_11bde8;
    }
    ctx->pc = 0x11BDE0u;
    SET_GPR_U32(ctx, 31, 0x11BDE8u);
    ctx->pc = 0x11BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BDE0u;
    // 0x11bde4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF40u, 0x11BDE0u, 0x11BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BDE8u;
label_11bde8:
    // 0x11bde8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11bde8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11bdec:
    // 0x11bdec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11bdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11bdf0:
    // 0x11bdf0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x11bdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_11bdf4:
    // 0x11bdf4: 0xc046fd0  jal         func_11BF40
label_11bdf8:
    if (ctx->pc == 0x11BDF8u) {
        ctx->pc = 0x11BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDF4u;
        // 0x11bdf8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BDFCu;
        goto label_11bdfc;
    }
    ctx->pc = 0x11BDF4u;
    SET_GPR_U32(ctx, 31, 0x11BDFCu);
    ctx->pc = 0x11BDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BDF4u;
    // 0x11bdf8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF40u, 0x11BDF4u, 0x11BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BDFCu;
label_11bdfc:
    // 0x11bdfc: 0xc058bc0  jal         func_162F00
label_11be00:
    if (ctx->pc == 0x11BE00u) {
        ctx->pc = 0x11BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDFCu;
        // 0x11be00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BE04u;
        goto label_11be04;
    }
    ctx->pc = 0x11BDFCu;
    SET_GPR_U32(ctx, 31, 0x11BE04u);
    ctx->pc = 0x11BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BDFCu;
    // 0x11be00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162F00u, 0x11BDFCu, 0x11BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BE04u;
label_11be04:
    // 0x11be04: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11be04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11be08:
    // 0x11be08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11be08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11be0c:
    // 0x11be0c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11be0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_11be10:
    // 0x11be10: 0x2442f5a0  addiu       $v0, $v0, -0xA60
    ctx->pc = 0x11be10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964640));
label_11be14:
    // 0x11be14: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x11be14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_11be18:
    // 0x11be18: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x11be18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_11be1c:
    // 0x11be1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_11be20:
    if (ctx->pc == 0x11BE20u) {
        ctx->pc = 0x11BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE1Cu;
        // 0x11be20: 0x24920008  addiu       $s2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BE24u;
        goto label_11be24;
    }
    ctx->pc = 0x11BE1Cu;
    {
        const bool branch_taken_0x11be1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE1Cu;
        // 0x11be20: 0x24920008  addiu       $s2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be1c) {
            ctx->pc = 0x11BE34u;
            goto label_11be34;
        }
    }
    ctx->pc = 0x11BE24u;
label_11be24:
    // 0x11be24: 0xc044670  jal         func_1119C0
label_11be28:
    if (ctx->pc == 0x11BE28u) {
        ctx->pc = 0x11BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE24u;
        // 0x11be28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BE2Cu;
        goto label_11be2c;
    }
    ctx->pc = 0x11BE24u;
    SET_GPR_U32(ctx, 31, 0x11BE2Cu);
    ctx->pc = 0x11BE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BE24u;
    // 0x11be28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1119C0u, 0x11BE24u, 0x11BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BE2Cu;
label_11be2c:
    // 0x11be2c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x11be2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_11be30:
    // 0x11be30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11be30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11be34:
    // 0x11be34: 0x0  nop
    ctx->pc = 0x11be34u;
    // NOP
label_11be38:
    // 0x11be38: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x11be38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_11be3c:
    // 0x11be3c: 0x2a62001c  slti        $v0, $s3, 0x1C
    ctx->pc = 0x11be3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)28) ? 1 : 0);
label_11be40:
    // 0x11be40: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_11be44:
    if (ctx->pc == 0x11BE44u) {
        ctx->pc = 0x11BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE40u;
        // 0x11be44: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BE48u;
        goto label_11be48;
    }
    ctx->pc = 0x11BE40u;
    {
        const bool branch_taken_0x11be40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE40u;
        // 0x11be44: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be40) {
            ctx->pc = 0x11BE0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11be0c;
        }
    }
    ctx->pc = 0x11BE48u;
label_11be48:
    // 0x11be48: 0xae370004  sw          $s7, 0x4($s1)
    ctx->pc = 0x11be48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 23));
label_11be4c:
    // 0x11be4c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11be4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_11be50:
    // 0x11be50: 0x8f858e9c  lw          $a1, -0x7164($gp)
    ctx->pc = 0x11be50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938268)));
label_11be54:
    // 0x11be54: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11be54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_11be58:
    // 0x11be58: 0x2442f6f0  addiu       $v0, $v0, -0x910
    ctx->pc = 0x11be58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964976));
label_11be5c:
    // 0x11be5c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x11be5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_11be60:
    // 0x11be60: 0x2463f6f4  addiu       $v1, $v1, -0x90C
    ctx->pc = 0x11be60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964980));
label_11be64:
    // 0x11be64: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x11be64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_11be68:
    // 0x11be68: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11be68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_11be6c:
    // 0x11be6c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x11be6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_11be70:
    // 0x11be70: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x11be70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
label_11be74:
    // 0x11be74: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x11be74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_11be78:
    // 0x11be78: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x11be78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_11be7c:
    // 0x11be7c: 0x8f848e9c  lw          $a0, -0x7164($gp)
    ctx->pc = 0x11be7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938268)));
label_11be80:
    // 0x11be80: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x11be80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_11be84:
    // 0x11be84: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x11be84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_11be88:
    // 0x11be88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11be88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_11be8c:
    // 0x11be8c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11be8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11be90:
    // 0x11be90: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x11be90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_11be94:
    // 0x11be94: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x11be94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_11be98:
    // 0x11be98: 0xc046640  jal         func_119900
label_11be9c:
    if (ctx->pc == 0x11BE9Cu) {
        ctx->pc = 0x11BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE98u;
        // 0x11be9c: 0xac560008  sw          $s6, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BEA0u;
        goto label_11bea0;
    }
    ctx->pc = 0x11BE98u;
    SET_GPR_U32(ctx, 31, 0x11BEA0u);
    ctx->pc = 0x11BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BE98u;
    // 0x11be9c: 0xac560008  sw          $s6, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119900u, 0x11BE98u, 0x11BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BEA0u;
label_11bea0:
    // 0x11bea0: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x11bea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_11bea4:
    // 0x11bea4: 0xc046668  jal         func_1199A0
label_11bea8:
    if (ctx->pc == 0x11BEA8u) {
        ctx->pc = 0x11BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEA4u;
        // 0x11bea8: 0xa4620010  sh          $v0, 0x10($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BEACu;
        goto label_11beac;
    }
    ctx->pc = 0x11BEA4u;
    SET_GPR_U32(ctx, 31, 0x11BEACu);
    ctx->pc = 0x11BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BEA4u;
    // 0x11bea8: 0xa4620010  sh          $v0, 0x10($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11BEA4u, 0x11BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BEACu;
label_11beac:
    // 0x11beac: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x11beacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_11beb0:
    // 0x11beb0: 0xc04666c  jal         func_1199B0
label_11beb4:
    if (ctx->pc == 0x11BEB4u) {
        ctx->pc = 0x11BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEB0u;
        // 0x11beb4: 0xa4620012  sh          $v0, 0x12($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BEB8u;
        goto label_11beb8;
    }
    ctx->pc = 0x11BEB0u;
    SET_GPR_U32(ctx, 31, 0x11BEB8u);
    ctx->pc = 0x11BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BEB0u;
    // 0x11beb4: 0xa4620012  sh          $v0, 0x12($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11BEB0u, 0x11BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BEB8u;
label_11beb8:
    // 0x11beb8: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x11beb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_11bebc:
    // 0x11bebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11bebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11bec0:
    // 0x11bec0: 0xa4620014  sh          $v0, 0x14($v1)
    ctx->pc = 0x11bec0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
label_11bec4:
    // 0x11bec4: 0x8f838e9c  lw          $v1, -0x7164($gp)
    ctx->pc = 0x11bec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938268)));
label_11bec8:
    // 0x11bec8: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x11bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_11becc:
    // 0x11becc: 0xc0407c8  jal         func_101F20
label_11bed0:
    if (ctx->pc == 0x11BED0u) {
        ctx->pc = 0x11BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BECCu;
        // 0x11bed0: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BED4u;
        goto label_11bed4;
    }
    ctx->pc = 0x11BECCu;
    SET_GPR_U32(ctx, 31, 0x11BED4u);
    ctx->pc = 0x11BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BECCu;
    // 0x11bed0: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x11BECCu, 0x11BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BED4u;
label_11bed4:
    // 0x11bed4: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11bed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_11bed8:
    // 0x11bed8: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x11bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_11bedc:
    // 0x11bedc: 0x24841840  addiu       $a0, $a0, 0x1840
    ctx->pc = 0x11bedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6208));
label_11bee0:
    // 0x11bee0: 0xc044aea  jal         func_112BA8
label_11bee4:
    if (ctx->pc == 0x11BEE4u) {
        ctx->pc = 0x11BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEE0u;
        // 0x11bee4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BEE8u;
        goto label_11bee8;
    }
    ctx->pc = 0x11BEE0u;
    SET_GPR_U32(ctx, 31, 0x11BEE8u);
    ctx->pc = 0x11BEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BEE0u;
    // 0x11bee4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BA8u, 0x11BEE0u, 0x11BEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BEE8u;
label_11bee8:
    // 0x11bee8: 0xc046648  jal         func_119920
label_11beec:
    if (ctx->pc == 0x11BEECu) {
        ctx->pc = 0x11BEF0u;
        goto label_11bef0;
    }
    ctx->pc = 0x11BEE8u;
    SET_GPR_U32(ctx, 31, 0x11BEF0u);
    ctx->pc = 0x119920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119920u, 0x11BEE8u, 0x11BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BEF0u;
label_11bef0:
    // 0x11bef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11bef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11bef4:
    // 0x11bef4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x11bef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_11bef8:
    // 0x11bef8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x11bef8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_11befc:
    // 0x11befc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x11befcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_11bf00:
    // 0x11bf00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11bf00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11bf04:
    // 0x11bf04: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11bf04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11bf08:
    // 0x11bf08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11bf08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11bf0c:
    // 0x11bf0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11bf0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11bf10:
    // 0x11bf10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11bf10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11bf14:
    // 0x11bf14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11bf14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_11bf18:
    // 0x11bf18: 0x3e00008  jr          $ra
label_11bf1c:
    if (ctx->pc == 0x11BF1Cu) {
        ctx->pc = 0x11BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF18u;
        // 0x11bf1c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BF20u;
        goto label_fallthrough_0x11bf18;
    }
    ctx->pc = 0x11BF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF18u;
        // 0x11bf1c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11bf18:
    ctx->pc = 0x11BF20u;
}
