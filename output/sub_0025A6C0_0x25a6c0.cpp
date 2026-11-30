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

// Function: sub_0025A6C0
// Address: 0x25a6c0 - 0x25d8a0
void sub_0025A6C0_0x25a6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A6C0_0x25a6c0");
#endif

    switch (ctx->pc) {
        case 0x25a6c0u: goto label_25a6c0;
        case 0x25a6c4u: goto label_25a6c4;
        case 0x25a6c8u: goto label_25a6c8;
        case 0x25a6ccu: goto label_25a6cc;
        case 0x25a6d0u: goto label_25a6d0;
        case 0x25a6d4u: goto label_25a6d4;
        case 0x25a6d8u: goto label_25a6d8;
        case 0x25a6dcu: goto label_25a6dc;
        case 0x25a6e0u: goto label_25a6e0;
        case 0x25a6e4u: goto label_25a6e4;
        case 0x25a6e8u: goto label_25a6e8;
        case 0x25a6ecu: goto label_25a6ec;
        case 0x25a6f0u: goto label_25a6f0;
        case 0x25a6f4u: goto label_25a6f4;
        case 0x25a6f8u: goto label_25a6f8;
        case 0x25a6fcu: goto label_25a6fc;
        case 0x25a700u: goto label_25a700;
        case 0x25a704u: goto label_25a704;
        case 0x25a708u: goto label_25a708;
        case 0x25a70cu: goto label_25a70c;
        case 0x25a710u: goto label_25a710;
        case 0x25a714u: goto label_25a714;
        case 0x25a718u: goto label_25a718;
        case 0x25a71cu: goto label_25a71c;
        case 0x25a720u: goto label_25a720;
        case 0x25a724u: goto label_25a724;
        case 0x25a728u: goto label_25a728;
        case 0x25a72cu: goto label_25a72c;
        case 0x25a730u: goto label_25a730;
        case 0x25a734u: goto label_25a734;
        case 0x25a738u: goto label_25a738;
        case 0x25a73cu: goto label_25a73c;
        case 0x25a740u: goto label_25a740;
        case 0x25a744u: goto label_25a744;
        case 0x25a748u: goto label_25a748;
        case 0x25a74cu: goto label_25a74c;
        case 0x25a750u: goto label_25a750;
        case 0x25a754u: goto label_25a754;
        case 0x25a758u: goto label_25a758;
        case 0x25a75cu: goto label_25a75c;
        case 0x25a760u: goto label_25a760;
        case 0x25a764u: goto label_25a764;
        case 0x25a768u: goto label_25a768;
        case 0x25a76cu: goto label_25a76c;
        case 0x25a770u: goto label_25a770;
        case 0x25a774u: goto label_25a774;
        case 0x25a778u: goto label_25a778;
        case 0x25a77cu: goto label_25a77c;
        case 0x25a780u: goto label_25a780;
        case 0x25a784u: goto label_25a784;
        case 0x25a788u: goto label_25a788;
        case 0x25a78cu: goto label_25a78c;
        case 0x25a790u: goto label_25a790;
        case 0x25a794u: goto label_25a794;
        case 0x25a798u: goto label_25a798;
        case 0x25a79cu: goto label_25a79c;
        case 0x25a7a0u: goto label_25a7a0;
        case 0x25a7a4u: goto label_25a7a4;
        case 0x25a7a8u: goto label_25a7a8;
        case 0x25a7acu: goto label_25a7ac;
        case 0x25a7b0u: goto label_25a7b0;
        case 0x25a7b4u: goto label_25a7b4;
        case 0x25a7b8u: goto label_25a7b8;
        case 0x25a7bcu: goto label_25a7bc;
        case 0x25a7c0u: goto label_25a7c0;
        case 0x25a7c4u: goto label_25a7c4;
        case 0x25a7c8u: goto label_25a7c8;
        case 0x25a7ccu: goto label_25a7cc;
        case 0x25a7d0u: goto label_25a7d0;
        case 0x25a7d4u: goto label_25a7d4;
        case 0x25a7d8u: goto label_25a7d8;
        case 0x25a7dcu: goto label_25a7dc;
        case 0x25a7e0u: goto label_25a7e0;
        case 0x25a7e4u: goto label_25a7e4;
        case 0x25a7e8u: goto label_25a7e8;
        case 0x25a7ecu: goto label_25a7ec;
        case 0x25a7f0u: goto label_25a7f0;
        case 0x25a7f4u: goto label_25a7f4;
        case 0x25a7f8u: goto label_25a7f8;
        case 0x25a7fcu: goto label_25a7fc;
        case 0x25a800u: goto label_25a800;
        case 0x25a804u: goto label_25a804;
        case 0x25a808u: goto label_25a808;
        case 0x25a80cu: goto label_25a80c;
        case 0x25a810u: goto label_25a810;
        case 0x25a814u: goto label_25a814;
        case 0x25a818u: goto label_25a818;
        case 0x25a81cu: goto label_25a81c;
        case 0x25a820u: goto label_25a820;
        case 0x25a824u: goto label_25a824;
        case 0x25a828u: goto label_25a828;
        case 0x25a82cu: goto label_25a82c;
        case 0x25a830u: goto label_25a830;
        case 0x25a834u: goto label_25a834;
        case 0x25a838u: goto label_25a838;
        case 0x25a83cu: goto label_25a83c;
        case 0x25a840u: goto label_25a840;
        case 0x25a844u: goto label_25a844;
        case 0x25a848u: goto label_25a848;
        case 0x25a84cu: goto label_25a84c;
        case 0x25a850u: goto label_25a850;
        case 0x25a854u: goto label_25a854;
        case 0x25a858u: goto label_25a858;
        case 0x25a85cu: goto label_25a85c;
        case 0x25a860u: goto label_25a860;
        case 0x25a864u: goto label_25a864;
        case 0x25a868u: goto label_25a868;
        case 0x25a86cu: goto label_25a86c;
        case 0x25a870u: goto label_25a870;
        case 0x25a874u: goto label_25a874;
        case 0x25a878u: goto label_25a878;
        case 0x25a87cu: goto label_25a87c;
        case 0x25a880u: goto label_25a880;
        case 0x25a884u: goto label_25a884;
        case 0x25a888u: goto label_25a888;
        case 0x25a88cu: goto label_25a88c;
        case 0x25a890u: goto label_25a890;
        case 0x25a894u: goto label_25a894;
        case 0x25a898u: goto label_25a898;
        case 0x25a89cu: goto label_25a89c;
        case 0x25a8a0u: goto label_25a8a0;
        case 0x25a8a4u: goto label_25a8a4;
        case 0x25a8a8u: goto label_25a8a8;
        case 0x25a8acu: goto label_25a8ac;
        case 0x25a8b0u: goto label_25a8b0;
        case 0x25a8b4u: goto label_25a8b4;
        case 0x25a8b8u: goto label_25a8b8;
        case 0x25a8bcu: goto label_25a8bc;
        case 0x25a8c0u: goto label_25a8c0;
        case 0x25a8c4u: goto label_25a8c4;
        case 0x25a8c8u: goto label_25a8c8;
        case 0x25a8ccu: goto label_25a8cc;
        case 0x25a8d0u: goto label_25a8d0;
        case 0x25a8d4u: goto label_25a8d4;
        case 0x25a8d8u: goto label_25a8d8;
        case 0x25a8dcu: goto label_25a8dc;
        case 0x25a8e0u: goto label_25a8e0;
        case 0x25a8e4u: goto label_25a8e4;
        case 0x25a8e8u: goto label_25a8e8;
        case 0x25a8ecu: goto label_25a8ec;
        case 0x25a8f0u: goto label_25a8f0;
        case 0x25a8f4u: goto label_25a8f4;
        case 0x25a8f8u: goto label_25a8f8;
        case 0x25a8fcu: goto label_25a8fc;
        case 0x25a900u: goto label_25a900;
        case 0x25a904u: goto label_25a904;
        case 0x25a908u: goto label_25a908;
        case 0x25a90cu: goto label_25a90c;
        case 0x25a910u: goto label_25a910;
        case 0x25a914u: goto label_25a914;
        case 0x25a918u: goto label_25a918;
        case 0x25a91cu: goto label_25a91c;
        case 0x25a920u: goto label_25a920;
        case 0x25a924u: goto label_25a924;
        case 0x25a928u: goto label_25a928;
        case 0x25a92cu: goto label_25a92c;
        case 0x25a930u: goto label_25a930;
        case 0x25a934u: goto label_25a934;
        case 0x25a938u: goto label_25a938;
        case 0x25a93cu: goto label_25a93c;
        case 0x25a940u: goto label_25a940;
        case 0x25a944u: goto label_25a944;
        case 0x25a948u: goto label_25a948;
        case 0x25a94cu: goto label_25a94c;
        case 0x25a950u: goto label_25a950;
        case 0x25a954u: goto label_25a954;
        case 0x25a958u: goto label_25a958;
        case 0x25a95cu: goto label_25a95c;
        case 0x25a960u: goto label_25a960;
        case 0x25a964u: goto label_25a964;
        case 0x25a968u: goto label_25a968;
        case 0x25a96cu: goto label_25a96c;
        case 0x25a970u: goto label_25a970;
        case 0x25a974u: goto label_25a974;
        case 0x25a978u: goto label_25a978;
        case 0x25a97cu: goto label_25a97c;
        case 0x25a980u: goto label_25a980;
        case 0x25a984u: goto label_25a984;
        case 0x25a988u: goto label_25a988;
        case 0x25a98cu: goto label_25a98c;
        case 0x25a990u: goto label_25a990;
        case 0x25a994u: goto label_25a994;
        case 0x25a998u: goto label_25a998;
        case 0x25a99cu: goto label_25a99c;
        case 0x25a9a0u: goto label_25a9a0;
        case 0x25a9a4u: goto label_25a9a4;
        case 0x25a9a8u: goto label_25a9a8;
        case 0x25a9acu: goto label_25a9ac;
        case 0x25a9b0u: goto label_25a9b0;
        case 0x25a9b4u: goto label_25a9b4;
        case 0x25a9b8u: goto label_25a9b8;
        case 0x25a9bcu: goto label_25a9bc;
        case 0x25a9c0u: goto label_25a9c0;
        case 0x25a9c4u: goto label_25a9c4;
        case 0x25a9c8u: goto label_25a9c8;
        case 0x25a9ccu: goto label_25a9cc;
        case 0x25a9d0u: goto label_25a9d0;
        case 0x25a9d4u: goto label_25a9d4;
        case 0x25a9d8u: goto label_25a9d8;
        case 0x25a9dcu: goto label_25a9dc;
        case 0x25a9e0u: goto label_25a9e0;
        case 0x25a9e4u: goto label_25a9e4;
        case 0x25a9e8u: goto label_25a9e8;
        case 0x25a9ecu: goto label_25a9ec;
        case 0x25a9f0u: goto label_25a9f0;
        case 0x25a9f4u: goto label_25a9f4;
        case 0x25a9f8u: goto label_25a9f8;
        case 0x25a9fcu: goto label_25a9fc;
        case 0x25aa00u: goto label_25aa00;
        case 0x25aa04u: goto label_25aa04;
        case 0x25aa08u: goto label_25aa08;
        case 0x25aa0cu: goto label_25aa0c;
        case 0x25aa10u: goto label_25aa10;
        case 0x25aa14u: goto label_25aa14;
        case 0x25aa18u: goto label_25aa18;
        case 0x25aa1cu: goto label_25aa1c;
        case 0x25aa20u: goto label_25aa20;
        case 0x25aa24u: goto label_25aa24;
        case 0x25aa28u: goto label_25aa28;
        case 0x25aa2cu: goto label_25aa2c;
        case 0x25aa30u: goto label_25aa30;
        case 0x25aa34u: goto label_25aa34;
        case 0x25aa38u: goto label_25aa38;
        case 0x25aa3cu: goto label_25aa3c;
        case 0x25aa40u: goto label_25aa40;
        case 0x25aa44u: goto label_25aa44;
        case 0x25aa48u: goto label_25aa48;
        case 0x25aa4cu: goto label_25aa4c;
        case 0x25aa50u: goto label_25aa50;
        case 0x25aa54u: goto label_25aa54;
        case 0x25aa58u: goto label_25aa58;
        case 0x25aa5cu: goto label_25aa5c;
        case 0x25aa60u: goto label_25aa60;
        case 0x25aa64u: goto label_25aa64;
        case 0x25aa68u: goto label_25aa68;
        case 0x25aa6cu: goto label_25aa6c;
        case 0x25aa70u: goto label_25aa70;
        case 0x25aa74u: goto label_25aa74;
        case 0x25aa78u: goto label_25aa78;
        case 0x25aa7cu: goto label_25aa7c;
        case 0x25aa80u: goto label_25aa80;
        case 0x25aa84u: goto label_25aa84;
        case 0x25aa88u: goto label_25aa88;
        case 0x25aa8cu: goto label_25aa8c;
        case 0x25aa90u: goto label_25aa90;
        case 0x25aa94u: goto label_25aa94;
        case 0x25aa98u: goto label_25aa98;
        case 0x25aa9cu: goto label_25aa9c;
        case 0x25aaa0u: goto label_25aaa0;
        case 0x25aaa4u: goto label_25aaa4;
        case 0x25aaa8u: goto label_25aaa8;
        case 0x25aaacu: goto label_25aaac;
        case 0x25aab0u: goto label_25aab0;
        case 0x25aab4u: goto label_25aab4;
        case 0x25aab8u: goto label_25aab8;
        case 0x25aabcu: goto label_25aabc;
        case 0x25aac0u: goto label_25aac0;
        case 0x25aac4u: goto label_25aac4;
        case 0x25aac8u: goto label_25aac8;
        case 0x25aaccu: goto label_25aacc;
        case 0x25aad0u: goto label_25aad0;
        case 0x25aad4u: goto label_25aad4;
        case 0x25aad8u: goto label_25aad8;
        case 0x25aadcu: goto label_25aadc;
        case 0x25aae0u: goto label_25aae0;
        case 0x25aae4u: goto label_25aae4;
        case 0x25aae8u: goto label_25aae8;
        case 0x25aaecu: goto label_25aaec;
        case 0x25aaf0u: goto label_25aaf0;
        case 0x25aaf4u: goto label_25aaf4;
        case 0x25aaf8u: goto label_25aaf8;
        case 0x25aafcu: goto label_25aafc;
        case 0x25ab00u: goto label_25ab00;
        case 0x25ab04u: goto label_25ab04;
        case 0x25ab08u: goto label_25ab08;
        case 0x25ab0cu: goto label_25ab0c;
        case 0x25ab10u: goto label_25ab10;
        case 0x25ab14u: goto label_25ab14;
        case 0x25ab18u: goto label_25ab18;
        case 0x25ab1cu: goto label_25ab1c;
        case 0x25ab20u: goto label_25ab20;
        case 0x25ab24u: goto label_25ab24;
        case 0x25ab28u: goto label_25ab28;
        case 0x25ab2cu: goto label_25ab2c;
        case 0x25ab30u: goto label_25ab30;
        case 0x25ab34u: goto label_25ab34;
        case 0x25ab38u: goto label_25ab38;
        case 0x25ab3cu: goto label_25ab3c;
        case 0x25ab40u: goto label_25ab40;
        case 0x25ab44u: goto label_25ab44;
        case 0x25ab48u: goto label_25ab48;
        case 0x25ab4cu: goto label_25ab4c;
        case 0x25ab50u: goto label_25ab50;
        case 0x25ab54u: goto label_25ab54;
        case 0x25ab58u: goto label_25ab58;
        case 0x25ab5cu: goto label_25ab5c;
        case 0x25ab60u: goto label_25ab60;
        case 0x25ab64u: goto label_25ab64;
        case 0x25ab68u: goto label_25ab68;
        case 0x25ab6cu: goto label_25ab6c;
        case 0x25ab70u: goto label_25ab70;
        case 0x25ab74u: goto label_25ab74;
        case 0x25ab78u: goto label_25ab78;
        case 0x25ab7cu: goto label_25ab7c;
        case 0x25ab80u: goto label_25ab80;
        case 0x25ab84u: goto label_25ab84;
        case 0x25ab88u: goto label_25ab88;
        case 0x25ab8cu: goto label_25ab8c;
        case 0x25ab90u: goto label_25ab90;
        case 0x25ab94u: goto label_25ab94;
        case 0x25ab98u: goto label_25ab98;
        case 0x25ab9cu: goto label_25ab9c;
        case 0x25aba0u: goto label_25aba0;
        case 0x25aba4u: goto label_25aba4;
        case 0x25aba8u: goto label_25aba8;
        case 0x25abacu: goto label_25abac;
        case 0x25abb0u: goto label_25abb0;
        case 0x25abb4u: goto label_25abb4;
        case 0x25abb8u: goto label_25abb8;
        case 0x25abbcu: goto label_25abbc;
        case 0x25abc0u: goto label_25abc0;
        case 0x25abc4u: goto label_25abc4;
        case 0x25abc8u: goto label_25abc8;
        case 0x25abccu: goto label_25abcc;
        case 0x25abd0u: goto label_25abd0;
        case 0x25abd4u: goto label_25abd4;
        case 0x25abd8u: goto label_25abd8;
        case 0x25abdcu: goto label_25abdc;
        case 0x25abe0u: goto label_25abe0;
        case 0x25abe4u: goto label_25abe4;
        case 0x25abe8u: goto label_25abe8;
        case 0x25abecu: goto label_25abec;
        case 0x25abf0u: goto label_25abf0;
        case 0x25abf4u: goto label_25abf4;
        case 0x25abf8u: goto label_25abf8;
        case 0x25abfcu: goto label_25abfc;
        case 0x25ac00u: goto label_25ac00;
        case 0x25ac04u: goto label_25ac04;
        case 0x25ac08u: goto label_25ac08;
        case 0x25ac0cu: goto label_25ac0c;
        case 0x25ac10u: goto label_25ac10;
        case 0x25ac14u: goto label_25ac14;
        case 0x25ac18u: goto label_25ac18;
        case 0x25ac1cu: goto label_25ac1c;
        case 0x25ac20u: goto label_25ac20;
        case 0x25ac24u: goto label_25ac24;
        case 0x25ac28u: goto label_25ac28;
        case 0x25ac2cu: goto label_25ac2c;
        case 0x25ac30u: goto label_25ac30;
        case 0x25ac34u: goto label_25ac34;
        case 0x25ac38u: goto label_25ac38;
        case 0x25ac3cu: goto label_25ac3c;
        case 0x25ac40u: goto label_25ac40;
        case 0x25ac44u: goto label_25ac44;
        case 0x25ac48u: goto label_25ac48;
        case 0x25ac4cu: goto label_25ac4c;
        case 0x25ac50u: goto label_25ac50;
        case 0x25ac54u: goto label_25ac54;
        case 0x25ac58u: goto label_25ac58;
        case 0x25ac5cu: goto label_25ac5c;
        case 0x25ac60u: goto label_25ac60;
        case 0x25ac64u: goto label_25ac64;
        case 0x25ac68u: goto label_25ac68;
        case 0x25ac6cu: goto label_25ac6c;
        case 0x25ac70u: goto label_25ac70;
        case 0x25ac74u: goto label_25ac74;
        case 0x25ac78u: goto label_25ac78;
        case 0x25ac7cu: goto label_25ac7c;
        case 0x25ac80u: goto label_25ac80;
        case 0x25ac84u: goto label_25ac84;
        case 0x25ac88u: goto label_25ac88;
        case 0x25ac8cu: goto label_25ac8c;
        case 0x25ac90u: goto label_25ac90;
        case 0x25ac94u: goto label_25ac94;
        case 0x25ac98u: goto label_25ac98;
        case 0x25ac9cu: goto label_25ac9c;
        case 0x25aca0u: goto label_25aca0;
        case 0x25aca4u: goto label_25aca4;
        case 0x25aca8u: goto label_25aca8;
        case 0x25acacu: goto label_25acac;
        case 0x25acb0u: goto label_25acb0;
        case 0x25acb4u: goto label_25acb4;
        case 0x25acb8u: goto label_25acb8;
        case 0x25acbcu: goto label_25acbc;
        case 0x25acc0u: goto label_25acc0;
        case 0x25acc4u: goto label_25acc4;
        case 0x25acc8u: goto label_25acc8;
        case 0x25acccu: goto label_25accc;
        case 0x25acd0u: goto label_25acd0;
        case 0x25acd4u: goto label_25acd4;
        case 0x25acd8u: goto label_25acd8;
        case 0x25acdcu: goto label_25acdc;
        case 0x25ace0u: goto label_25ace0;
        case 0x25ace4u: goto label_25ace4;
        case 0x25ace8u: goto label_25ace8;
        case 0x25acecu: goto label_25acec;
        case 0x25acf0u: goto label_25acf0;
        case 0x25acf4u: goto label_25acf4;
        case 0x25acf8u: goto label_25acf8;
        case 0x25acfcu: goto label_25acfc;
        case 0x25ad00u: goto label_25ad00;
        case 0x25ad04u: goto label_25ad04;
        case 0x25ad08u: goto label_25ad08;
        case 0x25ad0cu: goto label_25ad0c;
        case 0x25ad10u: goto label_25ad10;
        case 0x25ad14u: goto label_25ad14;
        case 0x25ad18u: goto label_25ad18;
        case 0x25ad1cu: goto label_25ad1c;
        case 0x25ad20u: goto label_25ad20;
        case 0x25ad24u: goto label_25ad24;
        case 0x25ad28u: goto label_25ad28;
        case 0x25ad2cu: goto label_25ad2c;
        case 0x25ad30u: goto label_25ad30;
        case 0x25ad34u: goto label_25ad34;
        case 0x25ad38u: goto label_25ad38;
        case 0x25ad3cu: goto label_25ad3c;
        case 0x25ad40u: goto label_25ad40;
        case 0x25ad44u: goto label_25ad44;
        case 0x25ad48u: goto label_25ad48;
        case 0x25ad4cu: goto label_25ad4c;
        case 0x25ad50u: goto label_25ad50;
        case 0x25ad54u: goto label_25ad54;
        case 0x25ad58u: goto label_25ad58;
        case 0x25ad5cu: goto label_25ad5c;
        case 0x25ad60u: goto label_25ad60;
        case 0x25ad64u: goto label_25ad64;
        case 0x25ad68u: goto label_25ad68;
        case 0x25ad6cu: goto label_25ad6c;
        case 0x25ad70u: goto label_25ad70;
        case 0x25ad74u: goto label_25ad74;
        case 0x25ad78u: goto label_25ad78;
        case 0x25ad7cu: goto label_25ad7c;
        case 0x25ad80u: goto label_25ad80;
        case 0x25ad84u: goto label_25ad84;
        case 0x25ad88u: goto label_25ad88;
        case 0x25ad8cu: goto label_25ad8c;
        case 0x25ad90u: goto label_25ad90;
        case 0x25ad94u: goto label_25ad94;
        case 0x25ad98u: goto label_25ad98;
        case 0x25ad9cu: goto label_25ad9c;
        case 0x25ada0u: goto label_25ada0;
        case 0x25ada4u: goto label_25ada4;
        case 0x25ada8u: goto label_25ada8;
        case 0x25adacu: goto label_25adac;
        case 0x25adb0u: goto label_25adb0;
        case 0x25adb4u: goto label_25adb4;
        case 0x25adb8u: goto label_25adb8;
        case 0x25adbcu: goto label_25adbc;
        case 0x25adc0u: goto label_25adc0;
        case 0x25adc4u: goto label_25adc4;
        case 0x25adc8u: goto label_25adc8;
        case 0x25adccu: goto label_25adcc;
        case 0x25add0u: goto label_25add0;
        case 0x25add4u: goto label_25add4;
        case 0x25add8u: goto label_25add8;
        case 0x25addcu: goto label_25addc;
        case 0x25ade0u: goto label_25ade0;
        case 0x25ade4u: goto label_25ade4;
        case 0x25ade8u: goto label_25ade8;
        case 0x25adecu: goto label_25adec;
        case 0x25adf0u: goto label_25adf0;
        case 0x25adf4u: goto label_25adf4;
        case 0x25adf8u: goto label_25adf8;
        case 0x25adfcu: goto label_25adfc;
        case 0x25ae00u: goto label_25ae00;
        case 0x25ae04u: goto label_25ae04;
        case 0x25ae08u: goto label_25ae08;
        case 0x25ae0cu: goto label_25ae0c;
        case 0x25ae10u: goto label_25ae10;
        case 0x25ae14u: goto label_25ae14;
        case 0x25ae18u: goto label_25ae18;
        case 0x25ae1cu: goto label_25ae1c;
        case 0x25ae20u: goto label_25ae20;
        case 0x25ae24u: goto label_25ae24;
        case 0x25ae28u: goto label_25ae28;
        case 0x25ae2cu: goto label_25ae2c;
        case 0x25ae30u: goto label_25ae30;
        case 0x25ae34u: goto label_25ae34;
        case 0x25ae38u: goto label_25ae38;
        case 0x25ae3cu: goto label_25ae3c;
        case 0x25ae40u: goto label_25ae40;
        case 0x25ae44u: goto label_25ae44;
        case 0x25ae48u: goto label_25ae48;
        case 0x25ae4cu: goto label_25ae4c;
        case 0x25ae50u: goto label_25ae50;
        case 0x25ae54u: goto label_25ae54;
        case 0x25ae58u: goto label_25ae58;
        case 0x25ae5cu: goto label_25ae5c;
        case 0x25ae60u: goto label_25ae60;
        case 0x25ae64u: goto label_25ae64;
        case 0x25ae68u: goto label_25ae68;
        case 0x25ae6cu: goto label_25ae6c;
        case 0x25ae70u: goto label_25ae70;
        case 0x25ae74u: goto label_25ae74;
        case 0x25ae78u: goto label_25ae78;
        case 0x25ae7cu: goto label_25ae7c;
        case 0x25ae80u: goto label_25ae80;
        case 0x25ae84u: goto label_25ae84;
        case 0x25ae88u: goto label_25ae88;
        case 0x25ae8cu: goto label_25ae8c;
        case 0x25ae90u: goto label_25ae90;
        case 0x25ae94u: goto label_25ae94;
        case 0x25ae98u: goto label_25ae98;
        case 0x25ae9cu: goto label_25ae9c;
        case 0x25aea0u: goto label_25aea0;
        case 0x25aea4u: goto label_25aea4;
        case 0x25aea8u: goto label_25aea8;
        case 0x25aeacu: goto label_25aeac;
        case 0x25aeb0u: goto label_25aeb0;
        case 0x25aeb4u: goto label_25aeb4;
        case 0x25aeb8u: goto label_25aeb8;
        case 0x25aebcu: goto label_25aebc;
        case 0x25aec0u: goto label_25aec0;
        case 0x25aec4u: goto label_25aec4;
        case 0x25aec8u: goto label_25aec8;
        case 0x25aeccu: goto label_25aecc;
        case 0x25aed0u: goto label_25aed0;
        case 0x25aed4u: goto label_25aed4;
        case 0x25aed8u: goto label_25aed8;
        case 0x25aedcu: goto label_25aedc;
        case 0x25aee0u: goto label_25aee0;
        case 0x25aee4u: goto label_25aee4;
        case 0x25aee8u: goto label_25aee8;
        case 0x25aeecu: goto label_25aeec;
        case 0x25aef0u: goto label_25aef0;
        case 0x25aef4u: goto label_25aef4;
        case 0x25aef8u: goto label_25aef8;
        case 0x25aefcu: goto label_25aefc;
        case 0x25af00u: goto label_25af00;
        case 0x25af04u: goto label_25af04;
        case 0x25af08u: goto label_25af08;
        case 0x25af0cu: goto label_25af0c;
        case 0x25af10u: goto label_25af10;
        case 0x25af14u: goto label_25af14;
        case 0x25af18u: goto label_25af18;
        case 0x25af1cu: goto label_25af1c;
        case 0x25af20u: goto label_25af20;
        case 0x25af24u: goto label_25af24;
        case 0x25af28u: goto label_25af28;
        case 0x25af2cu: goto label_25af2c;
        case 0x25af30u: goto label_25af30;
        case 0x25af34u: goto label_25af34;
        case 0x25af38u: goto label_25af38;
        case 0x25af3cu: goto label_25af3c;
        case 0x25af40u: goto label_25af40;
        case 0x25af44u: goto label_25af44;
        case 0x25af48u: goto label_25af48;
        case 0x25af4cu: goto label_25af4c;
        case 0x25af50u: goto label_25af50;
        case 0x25af54u: goto label_25af54;
        case 0x25af58u: goto label_25af58;
        case 0x25af5cu: goto label_25af5c;
        case 0x25af60u: goto label_25af60;
        case 0x25af64u: goto label_25af64;
        case 0x25af68u: goto label_25af68;
        case 0x25af6cu: goto label_25af6c;
        case 0x25af70u: goto label_25af70;
        case 0x25af74u: goto label_25af74;
        case 0x25af78u: goto label_25af78;
        case 0x25af7cu: goto label_25af7c;
        case 0x25af80u: goto label_25af80;
        case 0x25af84u: goto label_25af84;
        case 0x25af88u: goto label_25af88;
        case 0x25af8cu: goto label_25af8c;
        case 0x25af90u: goto label_25af90;
        case 0x25af94u: goto label_25af94;
        case 0x25af98u: goto label_25af98;
        case 0x25af9cu: goto label_25af9c;
        case 0x25afa0u: goto label_25afa0;
        case 0x25afa4u: goto label_25afa4;
        case 0x25afa8u: goto label_25afa8;
        case 0x25afacu: goto label_25afac;
        case 0x25afb0u: goto label_25afb0;
        case 0x25afb4u: goto label_25afb4;
        case 0x25afb8u: goto label_25afb8;
        case 0x25afbcu: goto label_25afbc;
        case 0x25afc0u: goto label_25afc0;
        case 0x25afc4u: goto label_25afc4;
        case 0x25afc8u: goto label_25afc8;
        case 0x25afccu: goto label_25afcc;
        case 0x25afd0u: goto label_25afd0;
        case 0x25afd4u: goto label_25afd4;
        case 0x25afd8u: goto label_25afd8;
        case 0x25afdcu: goto label_25afdc;
        case 0x25afe0u: goto label_25afe0;
        case 0x25afe4u: goto label_25afe4;
        case 0x25afe8u: goto label_25afe8;
        case 0x25afecu: goto label_25afec;
        case 0x25aff0u: goto label_25aff0;
        case 0x25aff4u: goto label_25aff4;
        case 0x25aff8u: goto label_25aff8;
        case 0x25affcu: goto label_25affc;
        case 0x25b000u: goto label_25b000;
        case 0x25b004u: goto label_25b004;
        case 0x25b008u: goto label_25b008;
        case 0x25b00cu: goto label_25b00c;
        case 0x25b010u: goto label_25b010;
        case 0x25b014u: goto label_25b014;
        case 0x25b018u: goto label_25b018;
        case 0x25b01cu: goto label_25b01c;
        case 0x25b020u: goto label_25b020;
        case 0x25b024u: goto label_25b024;
        case 0x25b028u: goto label_25b028;
        case 0x25b02cu: goto label_25b02c;
        case 0x25b030u: goto label_25b030;
        case 0x25b034u: goto label_25b034;
        case 0x25b038u: goto label_25b038;
        case 0x25b03cu: goto label_25b03c;
        case 0x25b040u: goto label_25b040;
        case 0x25b044u: goto label_25b044;
        case 0x25b048u: goto label_25b048;
        case 0x25b04cu: goto label_25b04c;
        case 0x25b050u: goto label_25b050;
        case 0x25b054u: goto label_25b054;
        case 0x25b058u: goto label_25b058;
        case 0x25b05cu: goto label_25b05c;
        case 0x25b060u: goto label_25b060;
        case 0x25b064u: goto label_25b064;
        case 0x25b068u: goto label_25b068;
        case 0x25b06cu: goto label_25b06c;
        case 0x25b070u: goto label_25b070;
        case 0x25b074u: goto label_25b074;
        case 0x25b078u: goto label_25b078;
        case 0x25b07cu: goto label_25b07c;
        case 0x25b080u: goto label_25b080;
        case 0x25b084u: goto label_25b084;
        case 0x25b088u: goto label_25b088;
        case 0x25b08cu: goto label_25b08c;
        case 0x25b090u: goto label_25b090;
        case 0x25b094u: goto label_25b094;
        case 0x25b098u: goto label_25b098;
        case 0x25b09cu: goto label_25b09c;
        case 0x25b0a0u: goto label_25b0a0;
        case 0x25b0a4u: goto label_25b0a4;
        case 0x25b0a8u: goto label_25b0a8;
        case 0x25b0acu: goto label_25b0ac;
        case 0x25b0b0u: goto label_25b0b0;
        case 0x25b0b4u: goto label_25b0b4;
        case 0x25b0b8u: goto label_25b0b8;
        case 0x25b0bcu: goto label_25b0bc;
        case 0x25b0c0u: goto label_25b0c0;
        case 0x25b0c4u: goto label_25b0c4;
        case 0x25b0c8u: goto label_25b0c8;
        case 0x25b0ccu: goto label_25b0cc;
        case 0x25b0d0u: goto label_25b0d0;
        case 0x25b0d4u: goto label_25b0d4;
        case 0x25b0d8u: goto label_25b0d8;
        case 0x25b0dcu: goto label_25b0dc;
        case 0x25b0e0u: goto label_25b0e0;
        case 0x25b0e4u: goto label_25b0e4;
        case 0x25b0e8u: goto label_25b0e8;
        case 0x25b0ecu: goto label_25b0ec;
        case 0x25b0f0u: goto label_25b0f0;
        case 0x25b0f4u: goto label_25b0f4;
        case 0x25b0f8u: goto label_25b0f8;
        case 0x25b0fcu: goto label_25b0fc;
        case 0x25b100u: goto label_25b100;
        case 0x25b104u: goto label_25b104;
        case 0x25b108u: goto label_25b108;
        case 0x25b10cu: goto label_25b10c;
        case 0x25b110u: goto label_25b110;
        case 0x25b114u: goto label_25b114;
        case 0x25b118u: goto label_25b118;
        case 0x25b11cu: goto label_25b11c;
        case 0x25b120u: goto label_25b120;
        case 0x25b124u: goto label_25b124;
        case 0x25b128u: goto label_25b128;
        case 0x25b12cu: goto label_25b12c;
        case 0x25b130u: goto label_25b130;
        case 0x25b134u: goto label_25b134;
        case 0x25b138u: goto label_25b138;
        case 0x25b13cu: goto label_25b13c;
        case 0x25b140u: goto label_25b140;
        case 0x25b144u: goto label_25b144;
        case 0x25b148u: goto label_25b148;
        case 0x25b14cu: goto label_25b14c;
        case 0x25b150u: goto label_25b150;
        case 0x25b154u: goto label_25b154;
        case 0x25b158u: goto label_25b158;
        case 0x25b15cu: goto label_25b15c;
        case 0x25b160u: goto label_25b160;
        case 0x25b164u: goto label_25b164;
        case 0x25b168u: goto label_25b168;
        case 0x25b16cu: goto label_25b16c;
        case 0x25b170u: goto label_25b170;
        case 0x25b174u: goto label_25b174;
        case 0x25b178u: goto label_25b178;
        case 0x25b17cu: goto label_25b17c;
        case 0x25b180u: goto label_25b180;
        case 0x25b184u: goto label_25b184;
        case 0x25b188u: goto label_25b188;
        case 0x25b18cu: goto label_25b18c;
        case 0x25b190u: goto label_25b190;
        case 0x25b194u: goto label_25b194;
        case 0x25b198u: goto label_25b198;
        case 0x25b19cu: goto label_25b19c;
        case 0x25b1a0u: goto label_25b1a0;
        case 0x25b1a4u: goto label_25b1a4;
        case 0x25b1a8u: goto label_25b1a8;
        case 0x25b1acu: goto label_25b1ac;
        case 0x25b1b0u: goto label_25b1b0;
        case 0x25b1b4u: goto label_25b1b4;
        case 0x25b1b8u: goto label_25b1b8;
        case 0x25b1bcu: goto label_25b1bc;
        case 0x25b1c0u: goto label_25b1c0;
        case 0x25b1c4u: goto label_25b1c4;
        case 0x25b1c8u: goto label_25b1c8;
        case 0x25b1ccu: goto label_25b1cc;
        case 0x25b1d0u: goto label_25b1d0;
        case 0x25b1d4u: goto label_25b1d4;
        case 0x25b1d8u: goto label_25b1d8;
        case 0x25b1dcu: goto label_25b1dc;
        case 0x25b1e0u: goto label_25b1e0;
        case 0x25b1e4u: goto label_25b1e4;
        case 0x25b1e8u: goto label_25b1e8;
        case 0x25b1ecu: goto label_25b1ec;
        case 0x25b1f0u: goto label_25b1f0;
        case 0x25b1f4u: goto label_25b1f4;
        case 0x25b1f8u: goto label_25b1f8;
        case 0x25b1fcu: goto label_25b1fc;
        case 0x25b200u: goto label_25b200;
        case 0x25b204u: goto label_25b204;
        case 0x25b208u: goto label_25b208;
        case 0x25b20cu: goto label_25b20c;
        case 0x25b210u: goto label_25b210;
        case 0x25b214u: goto label_25b214;
        case 0x25b218u: goto label_25b218;
        case 0x25b21cu: goto label_25b21c;
        case 0x25b220u: goto label_25b220;
        case 0x25b224u: goto label_25b224;
        case 0x25b228u: goto label_25b228;
        case 0x25b22cu: goto label_25b22c;
        case 0x25b230u: goto label_25b230;
        case 0x25b234u: goto label_25b234;
        case 0x25b238u: goto label_25b238;
        case 0x25b23cu: goto label_25b23c;
        case 0x25b240u: goto label_25b240;
        case 0x25b244u: goto label_25b244;
        case 0x25b248u: goto label_25b248;
        case 0x25b24cu: goto label_25b24c;
        case 0x25b250u: goto label_25b250;
        case 0x25b254u: goto label_25b254;
        case 0x25b258u: goto label_25b258;
        case 0x25b25cu: goto label_25b25c;
        case 0x25b260u: goto label_25b260;
        case 0x25b264u: goto label_25b264;
        case 0x25b268u: goto label_25b268;
        case 0x25b26cu: goto label_25b26c;
        case 0x25b270u: goto label_25b270;
        case 0x25b274u: goto label_25b274;
        case 0x25b278u: goto label_25b278;
        case 0x25b27cu: goto label_25b27c;
        case 0x25b280u: goto label_25b280;
        case 0x25b284u: goto label_25b284;
        case 0x25b288u: goto label_25b288;
        case 0x25b28cu: goto label_25b28c;
        case 0x25b290u: goto label_25b290;
        case 0x25b294u: goto label_25b294;
        case 0x25b298u: goto label_25b298;
        case 0x25b29cu: goto label_25b29c;
        case 0x25b2a0u: goto label_25b2a0;
        case 0x25b2a4u: goto label_25b2a4;
        case 0x25b2a8u: goto label_25b2a8;
        case 0x25b2acu: goto label_25b2ac;
        case 0x25b2b0u: goto label_25b2b0;
        case 0x25b2b4u: goto label_25b2b4;
        case 0x25b2b8u: goto label_25b2b8;
        case 0x25b2bcu: goto label_25b2bc;
        case 0x25b2c0u: goto label_25b2c0;
        case 0x25b2c4u: goto label_25b2c4;
        case 0x25b2c8u: goto label_25b2c8;
        case 0x25b2ccu: goto label_25b2cc;
        case 0x25b2d0u: goto label_25b2d0;
        case 0x25b2d4u: goto label_25b2d4;
        case 0x25b2d8u: goto label_25b2d8;
        case 0x25b2dcu: goto label_25b2dc;
        case 0x25b2e0u: goto label_25b2e0;
        case 0x25b2e4u: goto label_25b2e4;
        case 0x25b2e8u: goto label_25b2e8;
        case 0x25b2ecu: goto label_25b2ec;
        case 0x25b2f0u: goto label_25b2f0;
        case 0x25b2f4u: goto label_25b2f4;
        case 0x25b2f8u: goto label_25b2f8;
        case 0x25b2fcu: goto label_25b2fc;
        case 0x25b300u: goto label_25b300;
        case 0x25b304u: goto label_25b304;
        case 0x25b308u: goto label_25b308;
        case 0x25b30cu: goto label_25b30c;
        case 0x25b310u: goto label_25b310;
        case 0x25b314u: goto label_25b314;
        case 0x25b318u: goto label_25b318;
        case 0x25b31cu: goto label_25b31c;
        case 0x25b320u: goto label_25b320;
        case 0x25b324u: goto label_25b324;
        case 0x25b328u: goto label_25b328;
        case 0x25b32cu: goto label_25b32c;
        case 0x25b330u: goto label_25b330;
        case 0x25b334u: goto label_25b334;
        case 0x25b338u: goto label_25b338;
        case 0x25b33cu: goto label_25b33c;
        case 0x25b340u: goto label_25b340;
        case 0x25b344u: goto label_25b344;
        case 0x25b348u: goto label_25b348;
        case 0x25b34cu: goto label_25b34c;
        case 0x25b350u: goto label_25b350;
        case 0x25b354u: goto label_25b354;
        case 0x25b358u: goto label_25b358;
        case 0x25b35cu: goto label_25b35c;
        case 0x25b360u: goto label_25b360;
        case 0x25b364u: goto label_25b364;
        case 0x25b368u: goto label_25b368;
        case 0x25b36cu: goto label_25b36c;
        case 0x25b370u: goto label_25b370;
        case 0x25b374u: goto label_25b374;
        case 0x25b378u: goto label_25b378;
        case 0x25b37cu: goto label_25b37c;
        case 0x25b380u: goto label_25b380;
        case 0x25b384u: goto label_25b384;
        case 0x25b388u: goto label_25b388;
        case 0x25b38cu: goto label_25b38c;
        case 0x25b390u: goto label_25b390;
        case 0x25b394u: goto label_25b394;
        case 0x25b398u: goto label_25b398;
        case 0x25b39cu: goto label_25b39c;
        case 0x25b3a0u: goto label_25b3a0;
        case 0x25b3a4u: goto label_25b3a4;
        case 0x25b3a8u: goto label_25b3a8;
        case 0x25b3acu: goto label_25b3ac;
        case 0x25b3b0u: goto label_25b3b0;
        case 0x25b3b4u: goto label_25b3b4;
        case 0x25b3b8u: goto label_25b3b8;
        case 0x25b3bcu: goto label_25b3bc;
        case 0x25b3c0u: goto label_25b3c0;
        case 0x25b3c4u: goto label_25b3c4;
        case 0x25b3c8u: goto label_25b3c8;
        case 0x25b3ccu: goto label_25b3cc;
        case 0x25b3d0u: goto label_25b3d0;
        case 0x25b3d4u: goto label_25b3d4;
        case 0x25b3d8u: goto label_25b3d8;
        case 0x25b3dcu: goto label_25b3dc;
        case 0x25b3e0u: goto label_25b3e0;
        case 0x25b3e4u: goto label_25b3e4;
        case 0x25b3e8u: goto label_25b3e8;
        case 0x25b3ecu: goto label_25b3ec;
        case 0x25b3f0u: goto label_25b3f0;
        case 0x25b3f4u: goto label_25b3f4;
        case 0x25b3f8u: goto label_25b3f8;
        case 0x25b3fcu: goto label_25b3fc;
        case 0x25b400u: goto label_25b400;
        case 0x25b404u: goto label_25b404;
        case 0x25b408u: goto label_25b408;
        case 0x25b40cu: goto label_25b40c;
        case 0x25b410u: goto label_25b410;
        case 0x25b414u: goto label_25b414;
        case 0x25b418u: goto label_25b418;
        case 0x25b41cu: goto label_25b41c;
        case 0x25b420u: goto label_25b420;
        case 0x25b424u: goto label_25b424;
        case 0x25b428u: goto label_25b428;
        case 0x25b42cu: goto label_25b42c;
        case 0x25b430u: goto label_25b430;
        case 0x25b434u: goto label_25b434;
        case 0x25b438u: goto label_25b438;
        case 0x25b43cu: goto label_25b43c;
        case 0x25b440u: goto label_25b440;
        case 0x25b444u: goto label_25b444;
        case 0x25b448u: goto label_25b448;
        case 0x25b44cu: goto label_25b44c;
        case 0x25b450u: goto label_25b450;
        case 0x25b454u: goto label_25b454;
        case 0x25b458u: goto label_25b458;
        case 0x25b45cu: goto label_25b45c;
        case 0x25b460u: goto label_25b460;
        case 0x25b464u: goto label_25b464;
        case 0x25b468u: goto label_25b468;
        case 0x25b46cu: goto label_25b46c;
        case 0x25b470u: goto label_25b470;
        case 0x25b474u: goto label_25b474;
        case 0x25b478u: goto label_25b478;
        case 0x25b47cu: goto label_25b47c;
        case 0x25b480u: goto label_25b480;
        case 0x25b484u: goto label_25b484;
        case 0x25b488u: goto label_25b488;
        case 0x25b48cu: goto label_25b48c;
        case 0x25b490u: goto label_25b490;
        case 0x25b494u: goto label_25b494;
        case 0x25b498u: goto label_25b498;
        case 0x25b49cu: goto label_25b49c;
        case 0x25b4a0u: goto label_25b4a0;
        case 0x25b4a4u: goto label_25b4a4;
        case 0x25b4a8u: goto label_25b4a8;
        case 0x25b4acu: goto label_25b4ac;
        case 0x25b4b0u: goto label_25b4b0;
        case 0x25b4b4u: goto label_25b4b4;
        case 0x25b4b8u: goto label_25b4b8;
        case 0x25b4bcu: goto label_25b4bc;
        case 0x25b4c0u: goto label_25b4c0;
        case 0x25b4c4u: goto label_25b4c4;
        case 0x25b4c8u: goto label_25b4c8;
        case 0x25b4ccu: goto label_25b4cc;
        case 0x25b4d0u: goto label_25b4d0;
        case 0x25b4d4u: goto label_25b4d4;
        case 0x25b4d8u: goto label_25b4d8;
        case 0x25b4dcu: goto label_25b4dc;
        case 0x25b4e0u: goto label_25b4e0;
        case 0x25b4e4u: goto label_25b4e4;
        case 0x25b4e8u: goto label_25b4e8;
        case 0x25b4ecu: goto label_25b4ec;
        case 0x25b4f0u: goto label_25b4f0;
        case 0x25b4f4u: goto label_25b4f4;
        case 0x25b4f8u: goto label_25b4f8;
        case 0x25b4fcu: goto label_25b4fc;
        case 0x25b500u: goto label_25b500;
        case 0x25b504u: goto label_25b504;
        case 0x25b508u: goto label_25b508;
        case 0x25b50cu: goto label_25b50c;
        case 0x25b510u: goto label_25b510;
        case 0x25b514u: goto label_25b514;
        case 0x25b518u: goto label_25b518;
        case 0x25b51cu: goto label_25b51c;
        case 0x25b520u: goto label_25b520;
        case 0x25b524u: goto label_25b524;
        case 0x25b528u: goto label_25b528;
        case 0x25b52cu: goto label_25b52c;
        case 0x25b530u: goto label_25b530;
        case 0x25b534u: goto label_25b534;
        case 0x25b538u: goto label_25b538;
        case 0x25b53cu: goto label_25b53c;
        case 0x25b540u: goto label_25b540;
        case 0x25b544u: goto label_25b544;
        case 0x25b548u: goto label_25b548;
        case 0x25b54cu: goto label_25b54c;
        case 0x25b550u: goto label_25b550;
        case 0x25b554u: goto label_25b554;
        case 0x25b558u: goto label_25b558;
        case 0x25b55cu: goto label_25b55c;
        case 0x25b560u: goto label_25b560;
        case 0x25b564u: goto label_25b564;
        case 0x25b568u: goto label_25b568;
        case 0x25b56cu: goto label_25b56c;
        case 0x25b570u: goto label_25b570;
        case 0x25b574u: goto label_25b574;
        case 0x25b578u: goto label_25b578;
        case 0x25b57cu: goto label_25b57c;
        case 0x25b580u: goto label_25b580;
        case 0x25b584u: goto label_25b584;
        case 0x25b588u: goto label_25b588;
        case 0x25b58cu: goto label_25b58c;
        case 0x25b590u: goto label_25b590;
        case 0x25b594u: goto label_25b594;
        case 0x25b598u: goto label_25b598;
        case 0x25b59cu: goto label_25b59c;
        case 0x25b5a0u: goto label_25b5a0;
        case 0x25b5a4u: goto label_25b5a4;
        case 0x25b5a8u: goto label_25b5a8;
        case 0x25b5acu: goto label_25b5ac;
        case 0x25b5b0u: goto label_25b5b0;
        case 0x25b5b4u: goto label_25b5b4;
        case 0x25b5b8u: goto label_25b5b8;
        case 0x25b5bcu: goto label_25b5bc;
        case 0x25b5c0u: goto label_25b5c0;
        case 0x25b5c4u: goto label_25b5c4;
        case 0x25b5c8u: goto label_25b5c8;
        case 0x25b5ccu: goto label_25b5cc;
        case 0x25b5d0u: goto label_25b5d0;
        case 0x25b5d4u: goto label_25b5d4;
        case 0x25b5d8u: goto label_25b5d8;
        case 0x25b5dcu: goto label_25b5dc;
        case 0x25b5e0u: goto label_25b5e0;
        case 0x25b5e4u: goto label_25b5e4;
        case 0x25b5e8u: goto label_25b5e8;
        case 0x25b5ecu: goto label_25b5ec;
        case 0x25b5f0u: goto label_25b5f0;
        case 0x25b5f4u: goto label_25b5f4;
        case 0x25b5f8u: goto label_25b5f8;
        case 0x25b5fcu: goto label_25b5fc;
        case 0x25b600u: goto label_25b600;
        case 0x25b604u: goto label_25b604;
        case 0x25b608u: goto label_25b608;
        case 0x25b60cu: goto label_25b60c;
        case 0x25b610u: goto label_25b610;
        case 0x25b614u: goto label_25b614;
        case 0x25b618u: goto label_25b618;
        case 0x25b61cu: goto label_25b61c;
        case 0x25b620u: goto label_25b620;
        case 0x25b624u: goto label_25b624;
        case 0x25b628u: goto label_25b628;
        case 0x25b62cu: goto label_25b62c;
        case 0x25b630u: goto label_25b630;
        case 0x25b634u: goto label_25b634;
        case 0x25b638u: goto label_25b638;
        case 0x25b63cu: goto label_25b63c;
        case 0x25b640u: goto label_25b640;
        case 0x25b644u: goto label_25b644;
        case 0x25b648u: goto label_25b648;
        case 0x25b64cu: goto label_25b64c;
        case 0x25b650u: goto label_25b650;
        case 0x25b654u: goto label_25b654;
        case 0x25b658u: goto label_25b658;
        case 0x25b65cu: goto label_25b65c;
        case 0x25b660u: goto label_25b660;
        case 0x25b664u: goto label_25b664;
        case 0x25b668u: goto label_25b668;
        case 0x25b66cu: goto label_25b66c;
        case 0x25b670u: goto label_25b670;
        case 0x25b674u: goto label_25b674;
        case 0x25b678u: goto label_25b678;
        case 0x25b67cu: goto label_25b67c;
        case 0x25b680u: goto label_25b680;
        case 0x25b684u: goto label_25b684;
        case 0x25b688u: goto label_25b688;
        case 0x25b68cu: goto label_25b68c;
        case 0x25b690u: goto label_25b690;
        case 0x25b694u: goto label_25b694;
        case 0x25b698u: goto label_25b698;
        case 0x25b69cu: goto label_25b69c;
        case 0x25b6a0u: goto label_25b6a0;
        case 0x25b6a4u: goto label_25b6a4;
        case 0x25b6a8u: goto label_25b6a8;
        case 0x25b6acu: goto label_25b6ac;
        case 0x25b6b0u: goto label_25b6b0;
        case 0x25b6b4u: goto label_25b6b4;
        case 0x25b6b8u: goto label_25b6b8;
        case 0x25b6bcu: goto label_25b6bc;
        case 0x25b6c0u: goto label_25b6c0;
        case 0x25b6c4u: goto label_25b6c4;
        case 0x25b6c8u: goto label_25b6c8;
        case 0x25b6ccu: goto label_25b6cc;
        case 0x25b6d0u: goto label_25b6d0;
        case 0x25b6d4u: goto label_25b6d4;
        case 0x25b6d8u: goto label_25b6d8;
        case 0x25b6dcu: goto label_25b6dc;
        case 0x25b6e0u: goto label_25b6e0;
        case 0x25b6e4u: goto label_25b6e4;
        case 0x25b6e8u: goto label_25b6e8;
        case 0x25b6ecu: goto label_25b6ec;
        case 0x25b6f0u: goto label_25b6f0;
        case 0x25b6f4u: goto label_25b6f4;
        case 0x25b6f8u: goto label_25b6f8;
        case 0x25b6fcu: goto label_25b6fc;
        case 0x25b700u: goto label_25b700;
        case 0x25b704u: goto label_25b704;
        case 0x25b708u: goto label_25b708;
        case 0x25b70cu: goto label_25b70c;
        case 0x25b710u: goto label_25b710;
        case 0x25b714u: goto label_25b714;
        case 0x25b718u: goto label_25b718;
        case 0x25b71cu: goto label_25b71c;
        case 0x25b720u: goto label_25b720;
        case 0x25b724u: goto label_25b724;
        case 0x25b728u: goto label_25b728;
        case 0x25b72cu: goto label_25b72c;
        case 0x25b730u: goto label_25b730;
        case 0x25b734u: goto label_25b734;
        case 0x25b738u: goto label_25b738;
        case 0x25b73cu: goto label_25b73c;
        case 0x25b740u: goto label_25b740;
        case 0x25b744u: goto label_25b744;
        case 0x25b748u: goto label_25b748;
        case 0x25b74cu: goto label_25b74c;
        case 0x25b750u: goto label_25b750;
        case 0x25b754u: goto label_25b754;
        case 0x25b758u: goto label_25b758;
        case 0x25b75cu: goto label_25b75c;
        case 0x25b760u: goto label_25b760;
        case 0x25b764u: goto label_25b764;
        case 0x25b768u: goto label_25b768;
        case 0x25b76cu: goto label_25b76c;
        case 0x25b770u: goto label_25b770;
        case 0x25b774u: goto label_25b774;
        case 0x25b778u: goto label_25b778;
        case 0x25b77cu: goto label_25b77c;
        case 0x25b780u: goto label_25b780;
        case 0x25b784u: goto label_25b784;
        case 0x25b788u: goto label_25b788;
        case 0x25b78cu: goto label_25b78c;
        case 0x25b790u: goto label_25b790;
        case 0x25b794u: goto label_25b794;
        case 0x25b798u: goto label_25b798;
        case 0x25b79cu: goto label_25b79c;
        case 0x25b7a0u: goto label_25b7a0;
        case 0x25b7a4u: goto label_25b7a4;
        case 0x25b7a8u: goto label_25b7a8;
        case 0x25b7acu: goto label_25b7ac;
        case 0x25b7b0u: goto label_25b7b0;
        case 0x25b7b4u: goto label_25b7b4;
        case 0x25b7b8u: goto label_25b7b8;
        case 0x25b7bcu: goto label_25b7bc;
        case 0x25b7c0u: goto label_25b7c0;
        case 0x25b7c4u: goto label_25b7c4;
        case 0x25b7c8u: goto label_25b7c8;
        case 0x25b7ccu: goto label_25b7cc;
        case 0x25b7d0u: goto label_25b7d0;
        case 0x25b7d4u: goto label_25b7d4;
        case 0x25b7d8u: goto label_25b7d8;
        case 0x25b7dcu: goto label_25b7dc;
        case 0x25b7e0u: goto label_25b7e0;
        case 0x25b7e4u: goto label_25b7e4;
        case 0x25b7e8u: goto label_25b7e8;
        case 0x25b7ecu: goto label_25b7ec;
        case 0x25b7f0u: goto label_25b7f0;
        case 0x25b7f4u: goto label_25b7f4;
        case 0x25b7f8u: goto label_25b7f8;
        case 0x25b7fcu: goto label_25b7fc;
        case 0x25b800u: goto label_25b800;
        case 0x25b804u: goto label_25b804;
        case 0x25b808u: goto label_25b808;
        case 0x25b80cu: goto label_25b80c;
        case 0x25b810u: goto label_25b810;
        case 0x25b814u: goto label_25b814;
        case 0x25b818u: goto label_25b818;
        case 0x25b81cu: goto label_25b81c;
        case 0x25b820u: goto label_25b820;
        case 0x25b824u: goto label_25b824;
        case 0x25b828u: goto label_25b828;
        case 0x25b82cu: goto label_25b82c;
        case 0x25b830u: goto label_25b830;
        case 0x25b834u: goto label_25b834;
        case 0x25b838u: goto label_25b838;
        case 0x25b83cu: goto label_25b83c;
        case 0x25b840u: goto label_25b840;
        case 0x25b844u: goto label_25b844;
        case 0x25b848u: goto label_25b848;
        case 0x25b84cu: goto label_25b84c;
        case 0x25b850u: goto label_25b850;
        case 0x25b854u: goto label_25b854;
        case 0x25b858u: goto label_25b858;
        case 0x25b85cu: goto label_25b85c;
        case 0x25b860u: goto label_25b860;
        case 0x25b864u: goto label_25b864;
        case 0x25b868u: goto label_25b868;
        case 0x25b86cu: goto label_25b86c;
        case 0x25b870u: goto label_25b870;
        case 0x25b874u: goto label_25b874;
        case 0x25b878u: goto label_25b878;
        case 0x25b87cu: goto label_25b87c;
        case 0x25b880u: goto label_25b880;
        case 0x25b884u: goto label_25b884;
        case 0x25b888u: goto label_25b888;
        case 0x25b88cu: goto label_25b88c;
        case 0x25b890u: goto label_25b890;
        case 0x25b894u: goto label_25b894;
        case 0x25b898u: goto label_25b898;
        case 0x25b89cu: goto label_25b89c;
        case 0x25b8a0u: goto label_25b8a0;
        case 0x25b8a4u: goto label_25b8a4;
        case 0x25b8a8u: goto label_25b8a8;
        case 0x25b8acu: goto label_25b8ac;
        case 0x25b8b0u: goto label_25b8b0;
        case 0x25b8b4u: goto label_25b8b4;
        case 0x25b8b8u: goto label_25b8b8;
        case 0x25b8bcu: goto label_25b8bc;
        case 0x25b8c0u: goto label_25b8c0;
        case 0x25b8c4u: goto label_25b8c4;
        case 0x25b8c8u: goto label_25b8c8;
        case 0x25b8ccu: goto label_25b8cc;
        case 0x25b8d0u: goto label_25b8d0;
        case 0x25b8d4u: goto label_25b8d4;
        case 0x25b8d8u: goto label_25b8d8;
        case 0x25b8dcu: goto label_25b8dc;
        case 0x25b8e0u: goto label_25b8e0;
        case 0x25b8e4u: goto label_25b8e4;
        case 0x25b8e8u: goto label_25b8e8;
        case 0x25b8ecu: goto label_25b8ec;
        case 0x25b8f0u: goto label_25b8f0;
        case 0x25b8f4u: goto label_25b8f4;
        case 0x25b8f8u: goto label_25b8f8;
        case 0x25b8fcu: goto label_25b8fc;
        case 0x25b900u: goto label_25b900;
        case 0x25b904u: goto label_25b904;
        case 0x25b908u: goto label_25b908;
        case 0x25b90cu: goto label_25b90c;
        case 0x25b910u: goto label_25b910;
        case 0x25b914u: goto label_25b914;
        case 0x25b918u: goto label_25b918;
        case 0x25b91cu: goto label_25b91c;
        case 0x25b920u: goto label_25b920;
        case 0x25b924u: goto label_25b924;
        case 0x25b928u: goto label_25b928;
        case 0x25b92cu: goto label_25b92c;
        case 0x25b930u: goto label_25b930;
        case 0x25b934u: goto label_25b934;
        case 0x25b938u: goto label_25b938;
        case 0x25b93cu: goto label_25b93c;
        case 0x25b940u: goto label_25b940;
        case 0x25b944u: goto label_25b944;
        case 0x25b948u: goto label_25b948;
        case 0x25b94cu: goto label_25b94c;
        case 0x25b950u: goto label_25b950;
        case 0x25b954u: goto label_25b954;
        case 0x25b958u: goto label_25b958;
        case 0x25b95cu: goto label_25b95c;
        case 0x25b960u: goto label_25b960;
        case 0x25b964u: goto label_25b964;
        case 0x25b968u: goto label_25b968;
        case 0x25b96cu: goto label_25b96c;
        case 0x25b970u: goto label_25b970;
        case 0x25b974u: goto label_25b974;
        case 0x25b978u: goto label_25b978;
        case 0x25b97cu: goto label_25b97c;
        case 0x25b980u: goto label_25b980;
        case 0x25b984u: goto label_25b984;
        case 0x25b988u: goto label_25b988;
        case 0x25b98cu: goto label_25b98c;
        case 0x25b990u: goto label_25b990;
        case 0x25b994u: goto label_25b994;
        case 0x25b998u: goto label_25b998;
        case 0x25b99cu: goto label_25b99c;
        case 0x25b9a0u: goto label_25b9a0;
        case 0x25b9a4u: goto label_25b9a4;
        case 0x25b9a8u: goto label_25b9a8;
        case 0x25b9acu: goto label_25b9ac;
        case 0x25b9b0u: goto label_25b9b0;
        case 0x25b9b4u: goto label_25b9b4;
        case 0x25b9b8u: goto label_25b9b8;
        case 0x25b9bcu: goto label_25b9bc;
        case 0x25b9c0u: goto label_25b9c0;
        case 0x25b9c4u: goto label_25b9c4;
        case 0x25b9c8u: goto label_25b9c8;
        case 0x25b9ccu: goto label_25b9cc;
        case 0x25b9d0u: goto label_25b9d0;
        case 0x25b9d4u: goto label_25b9d4;
        case 0x25b9d8u: goto label_25b9d8;
        case 0x25b9dcu: goto label_25b9dc;
        case 0x25b9e0u: goto label_25b9e0;
        case 0x25b9e4u: goto label_25b9e4;
        case 0x25b9e8u: goto label_25b9e8;
        case 0x25b9ecu: goto label_25b9ec;
        case 0x25b9f0u: goto label_25b9f0;
        case 0x25b9f4u: goto label_25b9f4;
        case 0x25b9f8u: goto label_25b9f8;
        case 0x25b9fcu: goto label_25b9fc;
        case 0x25ba00u: goto label_25ba00;
        case 0x25ba04u: goto label_25ba04;
        case 0x25ba08u: goto label_25ba08;
        case 0x25ba0cu: goto label_25ba0c;
        case 0x25ba10u: goto label_25ba10;
        case 0x25ba14u: goto label_25ba14;
        case 0x25ba18u: goto label_25ba18;
        case 0x25ba1cu: goto label_25ba1c;
        case 0x25ba20u: goto label_25ba20;
        case 0x25ba24u: goto label_25ba24;
        case 0x25ba28u: goto label_25ba28;
        case 0x25ba2cu: goto label_25ba2c;
        case 0x25ba30u: goto label_25ba30;
        case 0x25ba34u: goto label_25ba34;
        case 0x25ba38u: goto label_25ba38;
        case 0x25ba3cu: goto label_25ba3c;
        case 0x25ba40u: goto label_25ba40;
        case 0x25ba44u: goto label_25ba44;
        case 0x25ba48u: goto label_25ba48;
        case 0x25ba4cu: goto label_25ba4c;
        case 0x25ba50u: goto label_25ba50;
        case 0x25ba54u: goto label_25ba54;
        case 0x25ba58u: goto label_25ba58;
        case 0x25ba5cu: goto label_25ba5c;
        case 0x25ba60u: goto label_25ba60;
        case 0x25ba64u: goto label_25ba64;
        case 0x25ba68u: goto label_25ba68;
        case 0x25ba6cu: goto label_25ba6c;
        case 0x25ba70u: goto label_25ba70;
        case 0x25ba74u: goto label_25ba74;
        case 0x25ba78u: goto label_25ba78;
        case 0x25ba7cu: goto label_25ba7c;
        case 0x25ba80u: goto label_25ba80;
        case 0x25ba84u: goto label_25ba84;
        case 0x25ba88u: goto label_25ba88;
        case 0x25ba8cu: goto label_25ba8c;
        case 0x25ba90u: goto label_25ba90;
        case 0x25ba94u: goto label_25ba94;
        case 0x25ba98u: goto label_25ba98;
        case 0x25ba9cu: goto label_25ba9c;
        case 0x25baa0u: goto label_25baa0;
        case 0x25baa4u: goto label_25baa4;
        case 0x25baa8u: goto label_25baa8;
        case 0x25baacu: goto label_25baac;
        case 0x25bab0u: goto label_25bab0;
        case 0x25bab4u: goto label_25bab4;
        case 0x25bab8u: goto label_25bab8;
        case 0x25babcu: goto label_25babc;
        case 0x25bac0u: goto label_25bac0;
        case 0x25bac4u: goto label_25bac4;
        case 0x25bac8u: goto label_25bac8;
        case 0x25baccu: goto label_25bacc;
        case 0x25bad0u: goto label_25bad0;
        case 0x25bad4u: goto label_25bad4;
        case 0x25bad8u: goto label_25bad8;
        case 0x25badcu: goto label_25badc;
        case 0x25bae0u: goto label_25bae0;
        case 0x25bae4u: goto label_25bae4;
        case 0x25bae8u: goto label_25bae8;
        case 0x25baecu: goto label_25baec;
        case 0x25baf0u: goto label_25baf0;
        case 0x25baf4u: goto label_25baf4;
        case 0x25baf8u: goto label_25baf8;
        case 0x25bafcu: goto label_25bafc;
        case 0x25bb00u: goto label_25bb00;
        case 0x25bb04u: goto label_25bb04;
        case 0x25bb08u: goto label_25bb08;
        case 0x25bb0cu: goto label_25bb0c;
        case 0x25bb10u: goto label_25bb10;
        case 0x25bb14u: goto label_25bb14;
        case 0x25bb18u: goto label_25bb18;
        case 0x25bb1cu: goto label_25bb1c;
        case 0x25bb20u: goto label_25bb20;
        case 0x25bb24u: goto label_25bb24;
        case 0x25bb28u: goto label_25bb28;
        case 0x25bb2cu: goto label_25bb2c;
        case 0x25bb30u: goto label_25bb30;
        case 0x25bb34u: goto label_25bb34;
        case 0x25bb38u: goto label_25bb38;
        case 0x25bb3cu: goto label_25bb3c;
        case 0x25bb40u: goto label_25bb40;
        case 0x25bb44u: goto label_25bb44;
        case 0x25bb48u: goto label_25bb48;
        case 0x25bb4cu: goto label_25bb4c;
        case 0x25bb50u: goto label_25bb50;
        case 0x25bb54u: goto label_25bb54;
        case 0x25bb58u: goto label_25bb58;
        case 0x25bb5cu: goto label_25bb5c;
        case 0x25bb60u: goto label_25bb60;
        case 0x25bb64u: goto label_25bb64;
        case 0x25bb68u: goto label_25bb68;
        case 0x25bb6cu: goto label_25bb6c;
        case 0x25bb70u: goto label_25bb70;
        case 0x25bb74u: goto label_25bb74;
        case 0x25bb78u: goto label_25bb78;
        case 0x25bb7cu: goto label_25bb7c;
        case 0x25bb80u: goto label_25bb80;
        case 0x25bb84u: goto label_25bb84;
        case 0x25bb88u: goto label_25bb88;
        case 0x25bb8cu: goto label_25bb8c;
        case 0x25bb90u: goto label_25bb90;
        case 0x25bb94u: goto label_25bb94;
        case 0x25bb98u: goto label_25bb98;
        case 0x25bb9cu: goto label_25bb9c;
        case 0x25bba0u: goto label_25bba0;
        case 0x25bba4u: goto label_25bba4;
        case 0x25bba8u: goto label_25bba8;
        case 0x25bbacu: goto label_25bbac;
        case 0x25bbb0u: goto label_25bbb0;
        case 0x25bbb4u: goto label_25bbb4;
        case 0x25bbb8u: goto label_25bbb8;
        case 0x25bbbcu: goto label_25bbbc;
        case 0x25bbc0u: goto label_25bbc0;
        case 0x25bbc4u: goto label_25bbc4;
        case 0x25bbc8u: goto label_25bbc8;
        case 0x25bbccu: goto label_25bbcc;
        case 0x25bbd0u: goto label_25bbd0;
        case 0x25bbd4u: goto label_25bbd4;
        case 0x25bbd8u: goto label_25bbd8;
        case 0x25bbdcu: goto label_25bbdc;
        case 0x25bbe0u: goto label_25bbe0;
        case 0x25bbe4u: goto label_25bbe4;
        case 0x25bbe8u: goto label_25bbe8;
        case 0x25bbecu: goto label_25bbec;
        case 0x25bbf0u: goto label_25bbf0;
        case 0x25bbf4u: goto label_25bbf4;
        case 0x25bbf8u: goto label_25bbf8;
        case 0x25bbfcu: goto label_25bbfc;
        case 0x25bc00u: goto label_25bc00;
        case 0x25bc04u: goto label_25bc04;
        case 0x25bc08u: goto label_25bc08;
        case 0x25bc0cu: goto label_25bc0c;
        case 0x25bc10u: goto label_25bc10;
        case 0x25bc14u: goto label_25bc14;
        case 0x25bc18u: goto label_25bc18;
        case 0x25bc1cu: goto label_25bc1c;
        case 0x25bc20u: goto label_25bc20;
        case 0x25bc24u: goto label_25bc24;
        case 0x25bc28u: goto label_25bc28;
        case 0x25bc2cu: goto label_25bc2c;
        case 0x25bc30u: goto label_25bc30;
        case 0x25bc34u: goto label_25bc34;
        case 0x25bc38u: goto label_25bc38;
        case 0x25bc3cu: goto label_25bc3c;
        case 0x25bc40u: goto label_25bc40;
        case 0x25bc44u: goto label_25bc44;
        case 0x25bc48u: goto label_25bc48;
        case 0x25bc4cu: goto label_25bc4c;
        case 0x25bc50u: goto label_25bc50;
        case 0x25bc54u: goto label_25bc54;
        case 0x25bc58u: goto label_25bc58;
        case 0x25bc5cu: goto label_25bc5c;
        case 0x25bc60u: goto label_25bc60;
        case 0x25bc64u: goto label_25bc64;
        case 0x25bc68u: goto label_25bc68;
        case 0x25bc6cu: goto label_25bc6c;
        case 0x25bc70u: goto label_25bc70;
        case 0x25bc74u: goto label_25bc74;
        case 0x25bc78u: goto label_25bc78;
        case 0x25bc7cu: goto label_25bc7c;
        case 0x25bc80u: goto label_25bc80;
        case 0x25bc84u: goto label_25bc84;
        case 0x25bc88u: goto label_25bc88;
        case 0x25bc8cu: goto label_25bc8c;
        case 0x25bc90u: goto label_25bc90;
        case 0x25bc94u: goto label_25bc94;
        case 0x25bc98u: goto label_25bc98;
        case 0x25bc9cu: goto label_25bc9c;
        case 0x25bca0u: goto label_25bca0;
        case 0x25bca4u: goto label_25bca4;
        case 0x25bca8u: goto label_25bca8;
        case 0x25bcacu: goto label_25bcac;
        case 0x25bcb0u: goto label_25bcb0;
        case 0x25bcb4u: goto label_25bcb4;
        case 0x25bcb8u: goto label_25bcb8;
        case 0x25bcbcu: goto label_25bcbc;
        case 0x25bcc0u: goto label_25bcc0;
        case 0x25bcc4u: goto label_25bcc4;
        case 0x25bcc8u: goto label_25bcc8;
        case 0x25bcccu: goto label_25bccc;
        case 0x25bcd0u: goto label_25bcd0;
        case 0x25bcd4u: goto label_25bcd4;
        case 0x25bcd8u: goto label_25bcd8;
        case 0x25bcdcu: goto label_25bcdc;
        case 0x25bce0u: goto label_25bce0;
        case 0x25bce4u: goto label_25bce4;
        case 0x25bce8u: goto label_25bce8;
        case 0x25bcecu: goto label_25bcec;
        case 0x25bcf0u: goto label_25bcf0;
        case 0x25bcf4u: goto label_25bcf4;
        case 0x25bcf8u: goto label_25bcf8;
        case 0x25bcfcu: goto label_25bcfc;
        case 0x25bd00u: goto label_25bd00;
        case 0x25bd04u: goto label_25bd04;
        case 0x25bd08u: goto label_25bd08;
        case 0x25bd0cu: goto label_25bd0c;
        case 0x25bd10u: goto label_25bd10;
        case 0x25bd14u: goto label_25bd14;
        case 0x25bd18u: goto label_25bd18;
        case 0x25bd1cu: goto label_25bd1c;
        case 0x25bd20u: goto label_25bd20;
        case 0x25bd24u: goto label_25bd24;
        case 0x25bd28u: goto label_25bd28;
        case 0x25bd2cu: goto label_25bd2c;
        case 0x25bd30u: goto label_25bd30;
        case 0x25bd34u: goto label_25bd34;
        case 0x25bd38u: goto label_25bd38;
        case 0x25bd3cu: goto label_25bd3c;
        case 0x25bd40u: goto label_25bd40;
        case 0x25bd44u: goto label_25bd44;
        case 0x25bd48u: goto label_25bd48;
        case 0x25bd4cu: goto label_25bd4c;
        case 0x25bd50u: goto label_25bd50;
        case 0x25bd54u: goto label_25bd54;
        case 0x25bd58u: goto label_25bd58;
        case 0x25bd5cu: goto label_25bd5c;
        case 0x25bd60u: goto label_25bd60;
        case 0x25bd64u: goto label_25bd64;
        case 0x25bd68u: goto label_25bd68;
        case 0x25bd6cu: goto label_25bd6c;
        case 0x25bd70u: goto label_25bd70;
        case 0x25bd74u: goto label_25bd74;
        case 0x25bd78u: goto label_25bd78;
        case 0x25bd7cu: goto label_25bd7c;
        case 0x25bd80u: goto label_25bd80;
        case 0x25bd84u: goto label_25bd84;
        case 0x25bd88u: goto label_25bd88;
        case 0x25bd8cu: goto label_25bd8c;
        case 0x25bd90u: goto label_25bd90;
        case 0x25bd94u: goto label_25bd94;
        case 0x25bd98u: goto label_25bd98;
        case 0x25bd9cu: goto label_25bd9c;
        case 0x25bda0u: goto label_25bda0;
        case 0x25bda4u: goto label_25bda4;
        case 0x25bda8u: goto label_25bda8;
        case 0x25bdacu: goto label_25bdac;
        case 0x25bdb0u: goto label_25bdb0;
        case 0x25bdb4u: goto label_25bdb4;
        case 0x25bdb8u: goto label_25bdb8;
        case 0x25bdbcu: goto label_25bdbc;
        case 0x25bdc0u: goto label_25bdc0;
        case 0x25bdc4u: goto label_25bdc4;
        case 0x25bdc8u: goto label_25bdc8;
        case 0x25bdccu: goto label_25bdcc;
        case 0x25bdd0u: goto label_25bdd0;
        case 0x25bdd4u: goto label_25bdd4;
        case 0x25bdd8u: goto label_25bdd8;
        case 0x25bddcu: goto label_25bddc;
        case 0x25bde0u: goto label_25bde0;
        case 0x25bde4u: goto label_25bde4;
        case 0x25bde8u: goto label_25bde8;
        case 0x25bdecu: goto label_25bdec;
        case 0x25bdf0u: goto label_25bdf0;
        case 0x25bdf4u: goto label_25bdf4;
        case 0x25bdf8u: goto label_25bdf8;
        case 0x25bdfcu: goto label_25bdfc;
        case 0x25be00u: goto label_25be00;
        case 0x25be04u: goto label_25be04;
        case 0x25be08u: goto label_25be08;
        case 0x25be0cu: goto label_25be0c;
        case 0x25be10u: goto label_25be10;
        case 0x25be14u: goto label_25be14;
        case 0x25be18u: goto label_25be18;
        case 0x25be1cu: goto label_25be1c;
        case 0x25be20u: goto label_25be20;
        case 0x25be24u: goto label_25be24;
        case 0x25be28u: goto label_25be28;
        case 0x25be2cu: goto label_25be2c;
        case 0x25be30u: goto label_25be30;
        case 0x25be34u: goto label_25be34;
        case 0x25be38u: goto label_25be38;
        case 0x25be3cu: goto label_25be3c;
        case 0x25be40u: goto label_25be40;
        case 0x25be44u: goto label_25be44;
        case 0x25be48u: goto label_25be48;
        case 0x25be4cu: goto label_25be4c;
        case 0x25be50u: goto label_25be50;
        case 0x25be54u: goto label_25be54;
        case 0x25be58u: goto label_25be58;
        case 0x25be5cu: goto label_25be5c;
        case 0x25be60u: goto label_25be60;
        case 0x25be64u: goto label_25be64;
        case 0x25be68u: goto label_25be68;
        case 0x25be6cu: goto label_25be6c;
        case 0x25be70u: goto label_25be70;
        case 0x25be74u: goto label_25be74;
        case 0x25be78u: goto label_25be78;
        case 0x25be7cu: goto label_25be7c;
        case 0x25be80u: goto label_25be80;
        case 0x25be84u: goto label_25be84;
        case 0x25be88u: goto label_25be88;
        case 0x25be8cu: goto label_25be8c;
        case 0x25be90u: goto label_25be90;
        case 0x25be94u: goto label_25be94;
        case 0x25be98u: goto label_25be98;
        case 0x25be9cu: goto label_25be9c;
        case 0x25bea0u: goto label_25bea0;
        case 0x25bea4u: goto label_25bea4;
        case 0x25bea8u: goto label_25bea8;
        case 0x25beacu: goto label_25beac;
        case 0x25beb0u: goto label_25beb0;
        case 0x25beb4u: goto label_25beb4;
        case 0x25beb8u: goto label_25beb8;
        case 0x25bebcu: goto label_25bebc;
        case 0x25bec0u: goto label_25bec0;
        case 0x25bec4u: goto label_25bec4;
        case 0x25bec8u: goto label_25bec8;
        case 0x25beccu: goto label_25becc;
        case 0x25bed0u: goto label_25bed0;
        case 0x25bed4u: goto label_25bed4;
        case 0x25bed8u: goto label_25bed8;
        case 0x25bedcu: goto label_25bedc;
        case 0x25bee0u: goto label_25bee0;
        case 0x25bee4u: goto label_25bee4;
        case 0x25bee8u: goto label_25bee8;
        case 0x25beecu: goto label_25beec;
        case 0x25bef0u: goto label_25bef0;
        case 0x25bef4u: goto label_25bef4;
        case 0x25bef8u: goto label_25bef8;
        case 0x25befcu: goto label_25befc;
        case 0x25bf00u: goto label_25bf00;
        case 0x25bf04u: goto label_25bf04;
        case 0x25bf08u: goto label_25bf08;
        case 0x25bf0cu: goto label_25bf0c;
        case 0x25bf10u: goto label_25bf10;
        case 0x25bf14u: goto label_25bf14;
        case 0x25bf18u: goto label_25bf18;
        case 0x25bf1cu: goto label_25bf1c;
        case 0x25bf20u: goto label_25bf20;
        case 0x25bf24u: goto label_25bf24;
        case 0x25bf28u: goto label_25bf28;
        case 0x25bf2cu: goto label_25bf2c;
        case 0x25bf30u: goto label_25bf30;
        case 0x25bf34u: goto label_25bf34;
        case 0x25bf38u: goto label_25bf38;
        case 0x25bf3cu: goto label_25bf3c;
        case 0x25bf40u: goto label_25bf40;
        case 0x25bf44u: goto label_25bf44;
        case 0x25bf48u: goto label_25bf48;
        case 0x25bf4cu: goto label_25bf4c;
        case 0x25bf50u: goto label_25bf50;
        case 0x25bf54u: goto label_25bf54;
        case 0x25bf58u: goto label_25bf58;
        case 0x25bf5cu: goto label_25bf5c;
        case 0x25bf60u: goto label_25bf60;
        case 0x25bf64u: goto label_25bf64;
        case 0x25bf68u: goto label_25bf68;
        case 0x25bf6cu: goto label_25bf6c;
        case 0x25bf70u: goto label_25bf70;
        case 0x25bf74u: goto label_25bf74;
        case 0x25bf78u: goto label_25bf78;
        case 0x25bf7cu: goto label_25bf7c;
        case 0x25bf80u: goto label_25bf80;
        case 0x25bf84u: goto label_25bf84;
        case 0x25bf88u: goto label_25bf88;
        case 0x25bf8cu: goto label_25bf8c;
        case 0x25bf90u: goto label_25bf90;
        case 0x25bf94u: goto label_25bf94;
        case 0x25bf98u: goto label_25bf98;
        case 0x25bf9cu: goto label_25bf9c;
        case 0x25bfa0u: goto label_25bfa0;
        case 0x25bfa4u: goto label_25bfa4;
        case 0x25bfa8u: goto label_25bfa8;
        case 0x25bfacu: goto label_25bfac;
        case 0x25bfb0u: goto label_25bfb0;
        case 0x25bfb4u: goto label_25bfb4;
        case 0x25bfb8u: goto label_25bfb8;
        case 0x25bfbcu: goto label_25bfbc;
        case 0x25bfc0u: goto label_25bfc0;
        case 0x25bfc4u: goto label_25bfc4;
        case 0x25bfc8u: goto label_25bfc8;
        case 0x25bfccu: goto label_25bfcc;
        case 0x25bfd0u: goto label_25bfd0;
        case 0x25bfd4u: goto label_25bfd4;
        case 0x25bfd8u: goto label_25bfd8;
        case 0x25bfdcu: goto label_25bfdc;
        case 0x25bfe0u: goto label_25bfe0;
        case 0x25bfe4u: goto label_25bfe4;
        case 0x25bfe8u: goto label_25bfe8;
        case 0x25bfecu: goto label_25bfec;
        case 0x25bff0u: goto label_25bff0;
        case 0x25bff4u: goto label_25bff4;
        case 0x25bff8u: goto label_25bff8;
        case 0x25bffcu: goto label_25bffc;
        case 0x25c000u: goto label_25c000;
        case 0x25c004u: goto label_25c004;
        case 0x25c008u: goto label_25c008;
        case 0x25c00cu: goto label_25c00c;
        case 0x25c010u: goto label_25c010;
        case 0x25c014u: goto label_25c014;
        case 0x25c018u: goto label_25c018;
        case 0x25c01cu: goto label_25c01c;
        case 0x25c020u: goto label_25c020;
        case 0x25c024u: goto label_25c024;
        case 0x25c028u: goto label_25c028;
        case 0x25c02cu: goto label_25c02c;
        case 0x25c030u: goto label_25c030;
        case 0x25c034u: goto label_25c034;
        case 0x25c038u: goto label_25c038;
        case 0x25c03cu: goto label_25c03c;
        case 0x25c040u: goto label_25c040;
        case 0x25c044u: goto label_25c044;
        case 0x25c048u: goto label_25c048;
        case 0x25c04cu: goto label_25c04c;
        case 0x25c050u: goto label_25c050;
        case 0x25c054u: goto label_25c054;
        case 0x25c058u: goto label_25c058;
        case 0x25c05cu: goto label_25c05c;
        case 0x25c060u: goto label_25c060;
        case 0x25c064u: goto label_25c064;
        case 0x25c068u: goto label_25c068;
        case 0x25c06cu: goto label_25c06c;
        case 0x25c070u: goto label_25c070;
        case 0x25c074u: goto label_25c074;
        case 0x25c078u: goto label_25c078;
        case 0x25c07cu: goto label_25c07c;
        case 0x25c080u: goto label_25c080;
        case 0x25c084u: goto label_25c084;
        case 0x25c088u: goto label_25c088;
        case 0x25c08cu: goto label_25c08c;
        case 0x25c090u: goto label_25c090;
        case 0x25c094u: goto label_25c094;
        case 0x25c098u: goto label_25c098;
        case 0x25c09cu: goto label_25c09c;
        case 0x25c0a0u: goto label_25c0a0;
        case 0x25c0a4u: goto label_25c0a4;
        case 0x25c0a8u: goto label_25c0a8;
        case 0x25c0acu: goto label_25c0ac;
        case 0x25c0b0u: goto label_25c0b0;
        case 0x25c0b4u: goto label_25c0b4;
        case 0x25c0b8u: goto label_25c0b8;
        case 0x25c0bcu: goto label_25c0bc;
        case 0x25c0c0u: goto label_25c0c0;
        case 0x25c0c4u: goto label_25c0c4;
        case 0x25c0c8u: goto label_25c0c8;
        case 0x25c0ccu: goto label_25c0cc;
        case 0x25c0d0u: goto label_25c0d0;
        case 0x25c0d4u: goto label_25c0d4;
        case 0x25c0d8u: goto label_25c0d8;
        case 0x25c0dcu: goto label_25c0dc;
        case 0x25c0e0u: goto label_25c0e0;
        case 0x25c0e4u: goto label_25c0e4;
        case 0x25c0e8u: goto label_25c0e8;
        case 0x25c0ecu: goto label_25c0ec;
        case 0x25c0f0u: goto label_25c0f0;
        case 0x25c0f4u: goto label_25c0f4;
        case 0x25c0f8u: goto label_25c0f8;
        case 0x25c0fcu: goto label_25c0fc;
        case 0x25c100u: goto label_25c100;
        case 0x25c104u: goto label_25c104;
        case 0x25c108u: goto label_25c108;
        case 0x25c10cu: goto label_25c10c;
        case 0x25c110u: goto label_25c110;
        case 0x25c114u: goto label_25c114;
        case 0x25c118u: goto label_25c118;
        case 0x25c11cu: goto label_25c11c;
        case 0x25c120u: goto label_25c120;
        case 0x25c124u: goto label_25c124;
        case 0x25c128u: goto label_25c128;
        case 0x25c12cu: goto label_25c12c;
        case 0x25c130u: goto label_25c130;
        case 0x25c134u: goto label_25c134;
        case 0x25c138u: goto label_25c138;
        case 0x25c13cu: goto label_25c13c;
        case 0x25c140u: goto label_25c140;
        case 0x25c144u: goto label_25c144;
        case 0x25c148u: goto label_25c148;
        case 0x25c14cu: goto label_25c14c;
        case 0x25c150u: goto label_25c150;
        case 0x25c154u: goto label_25c154;
        case 0x25c158u: goto label_25c158;
        case 0x25c15cu: goto label_25c15c;
        case 0x25c160u: goto label_25c160;
        case 0x25c164u: goto label_25c164;
        case 0x25c168u: goto label_25c168;
        case 0x25c16cu: goto label_25c16c;
        case 0x25c170u: goto label_25c170;
        case 0x25c174u: goto label_25c174;
        case 0x25c178u: goto label_25c178;
        case 0x25c17cu: goto label_25c17c;
        case 0x25c180u: goto label_25c180;
        case 0x25c184u: goto label_25c184;
        case 0x25c188u: goto label_25c188;
        case 0x25c18cu: goto label_25c18c;
        case 0x25c190u: goto label_25c190;
        case 0x25c194u: goto label_25c194;
        case 0x25c198u: goto label_25c198;
        case 0x25c19cu: goto label_25c19c;
        case 0x25c1a0u: goto label_25c1a0;
        case 0x25c1a4u: goto label_25c1a4;
        case 0x25c1a8u: goto label_25c1a8;
        case 0x25c1acu: goto label_25c1ac;
        case 0x25c1b0u: goto label_25c1b0;
        case 0x25c1b4u: goto label_25c1b4;
        case 0x25c1b8u: goto label_25c1b8;
        case 0x25c1bcu: goto label_25c1bc;
        case 0x25c1c0u: goto label_25c1c0;
        case 0x25c1c4u: goto label_25c1c4;
        case 0x25c1c8u: goto label_25c1c8;
        case 0x25c1ccu: goto label_25c1cc;
        case 0x25c1d0u: goto label_25c1d0;
        case 0x25c1d4u: goto label_25c1d4;
        case 0x25c1d8u: goto label_25c1d8;
        case 0x25c1dcu: goto label_25c1dc;
        case 0x25c1e0u: goto label_25c1e0;
        case 0x25c1e4u: goto label_25c1e4;
        case 0x25c1e8u: goto label_25c1e8;
        case 0x25c1ecu: goto label_25c1ec;
        case 0x25c1f0u: goto label_25c1f0;
        case 0x25c1f4u: goto label_25c1f4;
        case 0x25c1f8u: goto label_25c1f8;
        case 0x25c1fcu: goto label_25c1fc;
        case 0x25c200u: goto label_25c200;
        case 0x25c204u: goto label_25c204;
        case 0x25c208u: goto label_25c208;
        case 0x25c20cu: goto label_25c20c;
        case 0x25c210u: goto label_25c210;
        case 0x25c214u: goto label_25c214;
        case 0x25c218u: goto label_25c218;
        case 0x25c21cu: goto label_25c21c;
        case 0x25c220u: goto label_25c220;
        case 0x25c224u: goto label_25c224;
        case 0x25c228u: goto label_25c228;
        case 0x25c22cu: goto label_25c22c;
        case 0x25c230u: goto label_25c230;
        case 0x25c234u: goto label_25c234;
        case 0x25c238u: goto label_25c238;
        case 0x25c23cu: goto label_25c23c;
        case 0x25c240u: goto label_25c240;
        case 0x25c244u: goto label_25c244;
        case 0x25c248u: goto label_25c248;
        case 0x25c24cu: goto label_25c24c;
        case 0x25c250u: goto label_25c250;
        case 0x25c254u: goto label_25c254;
        case 0x25c258u: goto label_25c258;
        case 0x25c25cu: goto label_25c25c;
        case 0x25c260u: goto label_25c260;
        case 0x25c264u: goto label_25c264;
        case 0x25c268u: goto label_25c268;
        case 0x25c26cu: goto label_25c26c;
        case 0x25c270u: goto label_25c270;
        case 0x25c274u: goto label_25c274;
        case 0x25c278u: goto label_25c278;
        case 0x25c27cu: goto label_25c27c;
        case 0x25c280u: goto label_25c280;
        case 0x25c284u: goto label_25c284;
        case 0x25c288u: goto label_25c288;
        case 0x25c28cu: goto label_25c28c;
        case 0x25c290u: goto label_25c290;
        case 0x25c294u: goto label_25c294;
        case 0x25c298u: goto label_25c298;
        case 0x25c29cu: goto label_25c29c;
        case 0x25c2a0u: goto label_25c2a0;
        case 0x25c2a4u: goto label_25c2a4;
        case 0x25c2a8u: goto label_25c2a8;
        case 0x25c2acu: goto label_25c2ac;
        case 0x25c2b0u: goto label_25c2b0;
        case 0x25c2b4u: goto label_25c2b4;
        case 0x25c2b8u: goto label_25c2b8;
        case 0x25c2bcu: goto label_25c2bc;
        case 0x25c2c0u: goto label_25c2c0;
        case 0x25c2c4u: goto label_25c2c4;
        case 0x25c2c8u: goto label_25c2c8;
        case 0x25c2ccu: goto label_25c2cc;
        case 0x25c2d0u: goto label_25c2d0;
        case 0x25c2d4u: goto label_25c2d4;
        case 0x25c2d8u: goto label_25c2d8;
        case 0x25c2dcu: goto label_25c2dc;
        case 0x25c2e0u: goto label_25c2e0;
        case 0x25c2e4u: goto label_25c2e4;
        case 0x25c2e8u: goto label_25c2e8;
        case 0x25c2ecu: goto label_25c2ec;
        case 0x25c2f0u: goto label_25c2f0;
        case 0x25c2f4u: goto label_25c2f4;
        case 0x25c2f8u: goto label_25c2f8;
        case 0x25c2fcu: goto label_25c2fc;
        case 0x25c300u: goto label_25c300;
        case 0x25c304u: goto label_25c304;
        case 0x25c308u: goto label_25c308;
        case 0x25c30cu: goto label_25c30c;
        case 0x25c310u: goto label_25c310;
        case 0x25c314u: goto label_25c314;
        case 0x25c318u: goto label_25c318;
        case 0x25c31cu: goto label_25c31c;
        case 0x25c320u: goto label_25c320;
        case 0x25c324u: goto label_25c324;
        case 0x25c328u: goto label_25c328;
        case 0x25c32cu: goto label_25c32c;
        case 0x25c330u: goto label_25c330;
        case 0x25c334u: goto label_25c334;
        case 0x25c338u: goto label_25c338;
        case 0x25c33cu: goto label_25c33c;
        case 0x25c340u: goto label_25c340;
        case 0x25c344u: goto label_25c344;
        case 0x25c348u: goto label_25c348;
        case 0x25c34cu: goto label_25c34c;
        case 0x25c350u: goto label_25c350;
        case 0x25c354u: goto label_25c354;
        case 0x25c358u: goto label_25c358;
        case 0x25c35cu: goto label_25c35c;
        case 0x25c360u: goto label_25c360;
        case 0x25c364u: goto label_25c364;
        case 0x25c368u: goto label_25c368;
        case 0x25c36cu: goto label_25c36c;
        case 0x25c370u: goto label_25c370;
        case 0x25c374u: goto label_25c374;
        case 0x25c378u: goto label_25c378;
        case 0x25c37cu: goto label_25c37c;
        case 0x25c380u: goto label_25c380;
        case 0x25c384u: goto label_25c384;
        case 0x25c388u: goto label_25c388;
        case 0x25c38cu: goto label_25c38c;
        case 0x25c390u: goto label_25c390;
        case 0x25c394u: goto label_25c394;
        case 0x25c398u: goto label_25c398;
        case 0x25c39cu: goto label_25c39c;
        case 0x25c3a0u: goto label_25c3a0;
        case 0x25c3a4u: goto label_25c3a4;
        case 0x25c3a8u: goto label_25c3a8;
        case 0x25c3acu: goto label_25c3ac;
        case 0x25c3b0u: goto label_25c3b0;
        case 0x25c3b4u: goto label_25c3b4;
        case 0x25c3b8u: goto label_25c3b8;
        case 0x25c3bcu: goto label_25c3bc;
        case 0x25c3c0u: goto label_25c3c0;
        case 0x25c3c4u: goto label_25c3c4;
        case 0x25c3c8u: goto label_25c3c8;
        case 0x25c3ccu: goto label_25c3cc;
        case 0x25c3d0u: goto label_25c3d0;
        case 0x25c3d4u: goto label_25c3d4;
        case 0x25c3d8u: goto label_25c3d8;
        case 0x25c3dcu: goto label_25c3dc;
        case 0x25c3e0u: goto label_25c3e0;
        case 0x25c3e4u: goto label_25c3e4;
        case 0x25c3e8u: goto label_25c3e8;
        case 0x25c3ecu: goto label_25c3ec;
        case 0x25c3f0u: goto label_25c3f0;
        case 0x25c3f4u: goto label_25c3f4;
        case 0x25c3f8u: goto label_25c3f8;
        case 0x25c3fcu: goto label_25c3fc;
        case 0x25c400u: goto label_25c400;
        case 0x25c404u: goto label_25c404;
        case 0x25c408u: goto label_25c408;
        case 0x25c40cu: goto label_25c40c;
        case 0x25c410u: goto label_25c410;
        case 0x25c414u: goto label_25c414;
        case 0x25c418u: goto label_25c418;
        case 0x25c41cu: goto label_25c41c;
        case 0x25c420u: goto label_25c420;
        case 0x25c424u: goto label_25c424;
        case 0x25c428u: goto label_25c428;
        case 0x25c42cu: goto label_25c42c;
        case 0x25c430u: goto label_25c430;
        case 0x25c434u: goto label_25c434;
        case 0x25c438u: goto label_25c438;
        case 0x25c43cu: goto label_25c43c;
        case 0x25c440u: goto label_25c440;
        case 0x25c444u: goto label_25c444;
        case 0x25c448u: goto label_25c448;
        case 0x25c44cu: goto label_25c44c;
        case 0x25c450u: goto label_25c450;
        case 0x25c454u: goto label_25c454;
        case 0x25c458u: goto label_25c458;
        case 0x25c45cu: goto label_25c45c;
        case 0x25c460u: goto label_25c460;
        case 0x25c464u: goto label_25c464;
        case 0x25c468u: goto label_25c468;
        case 0x25c46cu: goto label_25c46c;
        case 0x25c470u: goto label_25c470;
        case 0x25c474u: goto label_25c474;
        case 0x25c478u: goto label_25c478;
        case 0x25c47cu: goto label_25c47c;
        case 0x25c480u: goto label_25c480;
        case 0x25c484u: goto label_25c484;
        case 0x25c488u: goto label_25c488;
        case 0x25c48cu: goto label_25c48c;
        case 0x25c490u: goto label_25c490;
        case 0x25c494u: goto label_25c494;
        case 0x25c498u: goto label_25c498;
        case 0x25c49cu: goto label_25c49c;
        case 0x25c4a0u: goto label_25c4a0;
        case 0x25c4a4u: goto label_25c4a4;
        case 0x25c4a8u: goto label_25c4a8;
        case 0x25c4acu: goto label_25c4ac;
        case 0x25c4b0u: goto label_25c4b0;
        case 0x25c4b4u: goto label_25c4b4;
        case 0x25c4b8u: goto label_25c4b8;
        case 0x25c4bcu: goto label_25c4bc;
        case 0x25c4c0u: goto label_25c4c0;
        case 0x25c4c4u: goto label_25c4c4;
        case 0x25c4c8u: goto label_25c4c8;
        case 0x25c4ccu: goto label_25c4cc;
        case 0x25c4d0u: goto label_25c4d0;
        case 0x25c4d4u: goto label_25c4d4;
        case 0x25c4d8u: goto label_25c4d8;
        case 0x25c4dcu: goto label_25c4dc;
        case 0x25c4e0u: goto label_25c4e0;
        case 0x25c4e4u: goto label_25c4e4;
        case 0x25c4e8u: goto label_25c4e8;
        case 0x25c4ecu: goto label_25c4ec;
        case 0x25c4f0u: goto label_25c4f0;
        case 0x25c4f4u: goto label_25c4f4;
        case 0x25c4f8u: goto label_25c4f8;
        case 0x25c4fcu: goto label_25c4fc;
        case 0x25c500u: goto label_25c500;
        case 0x25c504u: goto label_25c504;
        case 0x25c508u: goto label_25c508;
        case 0x25c50cu: goto label_25c50c;
        case 0x25c510u: goto label_25c510;
        case 0x25c514u: goto label_25c514;
        case 0x25c518u: goto label_25c518;
        case 0x25c51cu: goto label_25c51c;
        case 0x25c520u: goto label_25c520;
        case 0x25c524u: goto label_25c524;
        case 0x25c528u: goto label_25c528;
        case 0x25c52cu: goto label_25c52c;
        case 0x25c530u: goto label_25c530;
        case 0x25c534u: goto label_25c534;
        case 0x25c538u: goto label_25c538;
        case 0x25c53cu: goto label_25c53c;
        case 0x25c540u: goto label_25c540;
        case 0x25c544u: goto label_25c544;
        case 0x25c548u: goto label_25c548;
        case 0x25c54cu: goto label_25c54c;
        case 0x25c550u: goto label_25c550;
        case 0x25c554u: goto label_25c554;
        case 0x25c558u: goto label_25c558;
        case 0x25c55cu: goto label_25c55c;
        case 0x25c560u: goto label_25c560;
        case 0x25c564u: goto label_25c564;
        case 0x25c568u: goto label_25c568;
        case 0x25c56cu: goto label_25c56c;
        case 0x25c570u: goto label_25c570;
        case 0x25c574u: goto label_25c574;
        case 0x25c578u: goto label_25c578;
        case 0x25c57cu: goto label_25c57c;
        case 0x25c580u: goto label_25c580;
        case 0x25c584u: goto label_25c584;
        case 0x25c588u: goto label_25c588;
        case 0x25c58cu: goto label_25c58c;
        case 0x25c590u: goto label_25c590;
        case 0x25c594u: goto label_25c594;
        case 0x25c598u: goto label_25c598;
        case 0x25c59cu: goto label_25c59c;
        case 0x25c5a0u: goto label_25c5a0;
        case 0x25c5a4u: goto label_25c5a4;
        case 0x25c5a8u: goto label_25c5a8;
        case 0x25c5acu: goto label_25c5ac;
        case 0x25c5b0u: goto label_25c5b0;
        case 0x25c5b4u: goto label_25c5b4;
        case 0x25c5b8u: goto label_25c5b8;
        case 0x25c5bcu: goto label_25c5bc;
        case 0x25c5c0u: goto label_25c5c0;
        case 0x25c5c4u: goto label_25c5c4;
        case 0x25c5c8u: goto label_25c5c8;
        case 0x25c5ccu: goto label_25c5cc;
        case 0x25c5d0u: goto label_25c5d0;
        case 0x25c5d4u: goto label_25c5d4;
        case 0x25c5d8u: goto label_25c5d8;
        case 0x25c5dcu: goto label_25c5dc;
        case 0x25c5e0u: goto label_25c5e0;
        case 0x25c5e4u: goto label_25c5e4;
        case 0x25c5e8u: goto label_25c5e8;
        case 0x25c5ecu: goto label_25c5ec;
        case 0x25c5f0u: goto label_25c5f0;
        case 0x25c5f4u: goto label_25c5f4;
        case 0x25c5f8u: goto label_25c5f8;
        case 0x25c5fcu: goto label_25c5fc;
        case 0x25c600u: goto label_25c600;
        case 0x25c604u: goto label_25c604;
        case 0x25c608u: goto label_25c608;
        case 0x25c60cu: goto label_25c60c;
        case 0x25c610u: goto label_25c610;
        case 0x25c614u: goto label_25c614;
        case 0x25c618u: goto label_25c618;
        case 0x25c61cu: goto label_25c61c;
        case 0x25c620u: goto label_25c620;
        case 0x25c624u: goto label_25c624;
        case 0x25c628u: goto label_25c628;
        case 0x25c62cu: goto label_25c62c;
        case 0x25c630u: goto label_25c630;
        case 0x25c634u: goto label_25c634;
        case 0x25c638u: goto label_25c638;
        case 0x25c63cu: goto label_25c63c;
        case 0x25c640u: goto label_25c640;
        case 0x25c644u: goto label_25c644;
        case 0x25c648u: goto label_25c648;
        case 0x25c64cu: goto label_25c64c;
        case 0x25c650u: goto label_25c650;
        case 0x25c654u: goto label_25c654;
        case 0x25c658u: goto label_25c658;
        case 0x25c65cu: goto label_25c65c;
        case 0x25c660u: goto label_25c660;
        case 0x25c664u: goto label_25c664;
        case 0x25c668u: goto label_25c668;
        case 0x25c66cu: goto label_25c66c;
        case 0x25c670u: goto label_25c670;
        case 0x25c674u: goto label_25c674;
        case 0x25c678u: goto label_25c678;
        case 0x25c67cu: goto label_25c67c;
        case 0x25c680u: goto label_25c680;
        case 0x25c684u: goto label_25c684;
        case 0x25c688u: goto label_25c688;
        case 0x25c68cu: goto label_25c68c;
        case 0x25c690u: goto label_25c690;
        case 0x25c694u: goto label_25c694;
        case 0x25c698u: goto label_25c698;
        case 0x25c69cu: goto label_25c69c;
        case 0x25c6a0u: goto label_25c6a0;
        case 0x25c6a4u: goto label_25c6a4;
        case 0x25c6a8u: goto label_25c6a8;
        case 0x25c6acu: goto label_25c6ac;
        case 0x25c6b0u: goto label_25c6b0;
        case 0x25c6b4u: goto label_25c6b4;
        case 0x25c6b8u: goto label_25c6b8;
        case 0x25c6bcu: goto label_25c6bc;
        case 0x25c6c0u: goto label_25c6c0;
        case 0x25c6c4u: goto label_25c6c4;
        case 0x25c6c8u: goto label_25c6c8;
        case 0x25c6ccu: goto label_25c6cc;
        case 0x25c6d0u: goto label_25c6d0;
        case 0x25c6d4u: goto label_25c6d4;
        case 0x25c6d8u: goto label_25c6d8;
        case 0x25c6dcu: goto label_25c6dc;
        case 0x25c6e0u: goto label_25c6e0;
        case 0x25c6e4u: goto label_25c6e4;
        case 0x25c6e8u: goto label_25c6e8;
        case 0x25c6ecu: goto label_25c6ec;
        case 0x25c6f0u: goto label_25c6f0;
        case 0x25c6f4u: goto label_25c6f4;
        case 0x25c6f8u: goto label_25c6f8;
        case 0x25c6fcu: goto label_25c6fc;
        case 0x25c700u: goto label_25c700;
        case 0x25c704u: goto label_25c704;
        case 0x25c708u: goto label_25c708;
        case 0x25c70cu: goto label_25c70c;
        case 0x25c710u: goto label_25c710;
        case 0x25c714u: goto label_25c714;
        case 0x25c718u: goto label_25c718;
        case 0x25c71cu: goto label_25c71c;
        case 0x25c720u: goto label_25c720;
        case 0x25c724u: goto label_25c724;
        case 0x25c728u: goto label_25c728;
        case 0x25c72cu: goto label_25c72c;
        case 0x25c730u: goto label_25c730;
        case 0x25c734u: goto label_25c734;
        case 0x25c738u: goto label_25c738;
        case 0x25c73cu: goto label_25c73c;
        case 0x25c740u: goto label_25c740;
        case 0x25c744u: goto label_25c744;
        case 0x25c748u: goto label_25c748;
        case 0x25c74cu: goto label_25c74c;
        case 0x25c750u: goto label_25c750;
        case 0x25c754u: goto label_25c754;
        case 0x25c758u: goto label_25c758;
        case 0x25c75cu: goto label_25c75c;
        case 0x25c760u: goto label_25c760;
        case 0x25c764u: goto label_25c764;
        case 0x25c768u: goto label_25c768;
        case 0x25c76cu: goto label_25c76c;
        case 0x25c770u: goto label_25c770;
        case 0x25c774u: goto label_25c774;
        case 0x25c778u: goto label_25c778;
        case 0x25c77cu: goto label_25c77c;
        case 0x25c780u: goto label_25c780;
        case 0x25c784u: goto label_25c784;
        case 0x25c788u: goto label_25c788;
        case 0x25c78cu: goto label_25c78c;
        case 0x25c790u: goto label_25c790;
        case 0x25c794u: goto label_25c794;
        case 0x25c798u: goto label_25c798;
        case 0x25c79cu: goto label_25c79c;
        case 0x25c7a0u: goto label_25c7a0;
        case 0x25c7a4u: goto label_25c7a4;
        case 0x25c7a8u: goto label_25c7a8;
        case 0x25c7acu: goto label_25c7ac;
        case 0x25c7b0u: goto label_25c7b0;
        case 0x25c7b4u: goto label_25c7b4;
        case 0x25c7b8u: goto label_25c7b8;
        case 0x25c7bcu: goto label_25c7bc;
        case 0x25c7c0u: goto label_25c7c0;
        case 0x25c7c4u: goto label_25c7c4;
        case 0x25c7c8u: goto label_25c7c8;
        case 0x25c7ccu: goto label_25c7cc;
        case 0x25c7d0u: goto label_25c7d0;
        case 0x25c7d4u: goto label_25c7d4;
        case 0x25c7d8u: goto label_25c7d8;
        case 0x25c7dcu: goto label_25c7dc;
        case 0x25c7e0u: goto label_25c7e0;
        case 0x25c7e4u: goto label_25c7e4;
        case 0x25c7e8u: goto label_25c7e8;
        case 0x25c7ecu: goto label_25c7ec;
        case 0x25c7f0u: goto label_25c7f0;
        case 0x25c7f4u: goto label_25c7f4;
        case 0x25c7f8u: goto label_25c7f8;
        case 0x25c7fcu: goto label_25c7fc;
        case 0x25c800u: goto label_25c800;
        case 0x25c804u: goto label_25c804;
        case 0x25c808u: goto label_25c808;
        case 0x25c80cu: goto label_25c80c;
        case 0x25c810u: goto label_25c810;
        case 0x25c814u: goto label_25c814;
        case 0x25c818u: goto label_25c818;
        case 0x25c81cu: goto label_25c81c;
        case 0x25c820u: goto label_25c820;
        case 0x25c824u: goto label_25c824;
        case 0x25c828u: goto label_25c828;
        case 0x25c82cu: goto label_25c82c;
        case 0x25c830u: goto label_25c830;
        case 0x25c834u: goto label_25c834;
        case 0x25c838u: goto label_25c838;
        case 0x25c83cu: goto label_25c83c;
        case 0x25c840u: goto label_25c840;
        case 0x25c844u: goto label_25c844;
        case 0x25c848u: goto label_25c848;
        case 0x25c84cu: goto label_25c84c;
        case 0x25c850u: goto label_25c850;
        case 0x25c854u: goto label_25c854;
        case 0x25c858u: goto label_25c858;
        case 0x25c85cu: goto label_25c85c;
        case 0x25c860u: goto label_25c860;
        case 0x25c864u: goto label_25c864;
        case 0x25c868u: goto label_25c868;
        case 0x25c86cu: goto label_25c86c;
        case 0x25c870u: goto label_25c870;
        case 0x25c874u: goto label_25c874;
        case 0x25c878u: goto label_25c878;
        case 0x25c87cu: goto label_25c87c;
        case 0x25c880u: goto label_25c880;
        case 0x25c884u: goto label_25c884;
        case 0x25c888u: goto label_25c888;
        case 0x25c88cu: goto label_25c88c;
        case 0x25c890u: goto label_25c890;
        case 0x25c894u: goto label_25c894;
        case 0x25c898u: goto label_25c898;
        case 0x25c89cu: goto label_25c89c;
        case 0x25c8a0u: goto label_25c8a0;
        case 0x25c8a4u: goto label_25c8a4;
        case 0x25c8a8u: goto label_25c8a8;
        case 0x25c8acu: goto label_25c8ac;
        case 0x25c8b0u: goto label_25c8b0;
        case 0x25c8b4u: goto label_25c8b4;
        case 0x25c8b8u: goto label_25c8b8;
        case 0x25c8bcu: goto label_25c8bc;
        case 0x25c8c0u: goto label_25c8c0;
        case 0x25c8c4u: goto label_25c8c4;
        case 0x25c8c8u: goto label_25c8c8;
        case 0x25c8ccu: goto label_25c8cc;
        case 0x25c8d0u: goto label_25c8d0;
        case 0x25c8d4u: goto label_25c8d4;
        case 0x25c8d8u: goto label_25c8d8;
        case 0x25c8dcu: goto label_25c8dc;
        case 0x25c8e0u: goto label_25c8e0;
        case 0x25c8e4u: goto label_25c8e4;
        case 0x25c8e8u: goto label_25c8e8;
        case 0x25c8ecu: goto label_25c8ec;
        case 0x25c8f0u: goto label_25c8f0;
        case 0x25c8f4u: goto label_25c8f4;
        case 0x25c8f8u: goto label_25c8f8;
        case 0x25c8fcu: goto label_25c8fc;
        case 0x25c900u: goto label_25c900;
        case 0x25c904u: goto label_25c904;
        case 0x25c908u: goto label_25c908;
        case 0x25c90cu: goto label_25c90c;
        case 0x25c910u: goto label_25c910;
        case 0x25c914u: goto label_25c914;
        case 0x25c918u: goto label_25c918;
        case 0x25c91cu: goto label_25c91c;
        case 0x25c920u: goto label_25c920;
        case 0x25c924u: goto label_25c924;
        case 0x25c928u: goto label_25c928;
        case 0x25c92cu: goto label_25c92c;
        case 0x25c930u: goto label_25c930;
        case 0x25c934u: goto label_25c934;
        case 0x25c938u: goto label_25c938;
        case 0x25c93cu: goto label_25c93c;
        case 0x25c940u: goto label_25c940;
        case 0x25c944u: goto label_25c944;
        case 0x25c948u: goto label_25c948;
        case 0x25c94cu: goto label_25c94c;
        case 0x25c950u: goto label_25c950;
        case 0x25c954u: goto label_25c954;
        case 0x25c958u: goto label_25c958;
        case 0x25c95cu: goto label_25c95c;
        case 0x25c960u: goto label_25c960;
        case 0x25c964u: goto label_25c964;
        case 0x25c968u: goto label_25c968;
        case 0x25c96cu: goto label_25c96c;
        case 0x25c970u: goto label_25c970;
        case 0x25c974u: goto label_25c974;
        case 0x25c978u: goto label_25c978;
        case 0x25c97cu: goto label_25c97c;
        case 0x25c980u: goto label_25c980;
        case 0x25c984u: goto label_25c984;
        case 0x25c988u: goto label_25c988;
        case 0x25c98cu: goto label_25c98c;
        case 0x25c990u: goto label_25c990;
        case 0x25c994u: goto label_25c994;
        case 0x25c998u: goto label_25c998;
        case 0x25c99cu: goto label_25c99c;
        case 0x25c9a0u: goto label_25c9a0;
        case 0x25c9a4u: goto label_25c9a4;
        case 0x25c9a8u: goto label_25c9a8;
        case 0x25c9acu: goto label_25c9ac;
        case 0x25c9b0u: goto label_25c9b0;
        case 0x25c9b4u: goto label_25c9b4;
        case 0x25c9b8u: goto label_25c9b8;
        case 0x25c9bcu: goto label_25c9bc;
        case 0x25c9c0u: goto label_25c9c0;
        case 0x25c9c4u: goto label_25c9c4;
        case 0x25c9c8u: goto label_25c9c8;
        case 0x25c9ccu: goto label_25c9cc;
        case 0x25c9d0u: goto label_25c9d0;
        case 0x25c9d4u: goto label_25c9d4;
        case 0x25c9d8u: goto label_25c9d8;
        case 0x25c9dcu: goto label_25c9dc;
        case 0x25c9e0u: goto label_25c9e0;
        case 0x25c9e4u: goto label_25c9e4;
        case 0x25c9e8u: goto label_25c9e8;
        case 0x25c9ecu: goto label_25c9ec;
        case 0x25c9f0u: goto label_25c9f0;
        case 0x25c9f4u: goto label_25c9f4;
        case 0x25c9f8u: goto label_25c9f8;
        case 0x25c9fcu: goto label_25c9fc;
        case 0x25ca00u: goto label_25ca00;
        case 0x25ca04u: goto label_25ca04;
        case 0x25ca08u: goto label_25ca08;
        case 0x25ca0cu: goto label_25ca0c;
        case 0x25ca10u: goto label_25ca10;
        case 0x25ca14u: goto label_25ca14;
        case 0x25ca18u: goto label_25ca18;
        case 0x25ca1cu: goto label_25ca1c;
        case 0x25ca20u: goto label_25ca20;
        case 0x25ca24u: goto label_25ca24;
        case 0x25ca28u: goto label_25ca28;
        case 0x25ca2cu: goto label_25ca2c;
        case 0x25ca30u: goto label_25ca30;
        case 0x25ca34u: goto label_25ca34;
        case 0x25ca38u: goto label_25ca38;
        case 0x25ca3cu: goto label_25ca3c;
        case 0x25ca40u: goto label_25ca40;
        case 0x25ca44u: goto label_25ca44;
        case 0x25ca48u: goto label_25ca48;
        case 0x25ca4cu: goto label_25ca4c;
        case 0x25ca50u: goto label_25ca50;
        case 0x25ca54u: goto label_25ca54;
        case 0x25ca58u: goto label_25ca58;
        case 0x25ca5cu: goto label_25ca5c;
        case 0x25ca60u: goto label_25ca60;
        case 0x25ca64u: goto label_25ca64;
        case 0x25ca68u: goto label_25ca68;
        case 0x25ca6cu: goto label_25ca6c;
        case 0x25ca70u: goto label_25ca70;
        case 0x25ca74u: goto label_25ca74;
        case 0x25ca78u: goto label_25ca78;
        case 0x25ca7cu: goto label_25ca7c;
        case 0x25ca80u: goto label_25ca80;
        case 0x25ca84u: goto label_25ca84;
        case 0x25ca88u: goto label_25ca88;
        case 0x25ca8cu: goto label_25ca8c;
        case 0x25ca90u: goto label_25ca90;
        case 0x25ca94u: goto label_25ca94;
        case 0x25ca98u: goto label_25ca98;
        case 0x25ca9cu: goto label_25ca9c;
        case 0x25caa0u: goto label_25caa0;
        case 0x25caa4u: goto label_25caa4;
        case 0x25caa8u: goto label_25caa8;
        case 0x25caacu: goto label_25caac;
        case 0x25cab0u: goto label_25cab0;
        case 0x25cab4u: goto label_25cab4;
        case 0x25cab8u: goto label_25cab8;
        case 0x25cabcu: goto label_25cabc;
        case 0x25cac0u: goto label_25cac0;
        case 0x25cac4u: goto label_25cac4;
        case 0x25cac8u: goto label_25cac8;
        case 0x25caccu: goto label_25cacc;
        case 0x25cad0u: goto label_25cad0;
        case 0x25cad4u: goto label_25cad4;
        case 0x25cad8u: goto label_25cad8;
        case 0x25cadcu: goto label_25cadc;
        case 0x25cae0u: goto label_25cae0;
        case 0x25cae4u: goto label_25cae4;
        case 0x25cae8u: goto label_25cae8;
        case 0x25caecu: goto label_25caec;
        case 0x25caf0u: goto label_25caf0;
        case 0x25caf4u: goto label_25caf4;
        case 0x25caf8u: goto label_25caf8;
        case 0x25cafcu: goto label_25cafc;
        case 0x25cb00u: goto label_25cb00;
        case 0x25cb04u: goto label_25cb04;
        case 0x25cb08u: goto label_25cb08;
        case 0x25cb0cu: goto label_25cb0c;
        case 0x25cb10u: goto label_25cb10;
        case 0x25cb14u: goto label_25cb14;
        case 0x25cb18u: goto label_25cb18;
        case 0x25cb1cu: goto label_25cb1c;
        case 0x25cb20u: goto label_25cb20;
        case 0x25cb24u: goto label_25cb24;
        case 0x25cb28u: goto label_25cb28;
        case 0x25cb2cu: goto label_25cb2c;
        case 0x25cb30u: goto label_25cb30;
        case 0x25cb34u: goto label_25cb34;
        case 0x25cb38u: goto label_25cb38;
        case 0x25cb3cu: goto label_25cb3c;
        case 0x25cb40u: goto label_25cb40;
        case 0x25cb44u: goto label_25cb44;
        case 0x25cb48u: goto label_25cb48;
        case 0x25cb4cu: goto label_25cb4c;
        case 0x25cb50u: goto label_25cb50;
        case 0x25cb54u: goto label_25cb54;
        case 0x25cb58u: goto label_25cb58;
        case 0x25cb5cu: goto label_25cb5c;
        case 0x25cb60u: goto label_25cb60;
        case 0x25cb64u: goto label_25cb64;
        case 0x25cb68u: goto label_25cb68;
        case 0x25cb6cu: goto label_25cb6c;
        case 0x25cb70u: goto label_25cb70;
        case 0x25cb74u: goto label_25cb74;
        case 0x25cb78u: goto label_25cb78;
        case 0x25cb7cu: goto label_25cb7c;
        case 0x25cb80u: goto label_25cb80;
        case 0x25cb84u: goto label_25cb84;
        case 0x25cb88u: goto label_25cb88;
        case 0x25cb8cu: goto label_25cb8c;
        case 0x25cb90u: goto label_25cb90;
        case 0x25cb94u: goto label_25cb94;
        case 0x25cb98u: goto label_25cb98;
        case 0x25cb9cu: goto label_25cb9c;
        case 0x25cba0u: goto label_25cba0;
        case 0x25cba4u: goto label_25cba4;
        case 0x25cba8u: goto label_25cba8;
        case 0x25cbacu: goto label_25cbac;
        case 0x25cbb0u: goto label_25cbb0;
        case 0x25cbb4u: goto label_25cbb4;
        case 0x25cbb8u: goto label_25cbb8;
        case 0x25cbbcu: goto label_25cbbc;
        case 0x25cbc0u: goto label_25cbc0;
        case 0x25cbc4u: goto label_25cbc4;
        case 0x25cbc8u: goto label_25cbc8;
        case 0x25cbccu: goto label_25cbcc;
        case 0x25cbd0u: goto label_25cbd0;
        case 0x25cbd4u: goto label_25cbd4;
        case 0x25cbd8u: goto label_25cbd8;
        case 0x25cbdcu: goto label_25cbdc;
        case 0x25cbe0u: goto label_25cbe0;
        case 0x25cbe4u: goto label_25cbe4;
        case 0x25cbe8u: goto label_25cbe8;
        case 0x25cbecu: goto label_25cbec;
        case 0x25cbf0u: goto label_25cbf0;
        case 0x25cbf4u: goto label_25cbf4;
        case 0x25cbf8u: goto label_25cbf8;
        case 0x25cbfcu: goto label_25cbfc;
        case 0x25cc00u: goto label_25cc00;
        case 0x25cc04u: goto label_25cc04;
        case 0x25cc08u: goto label_25cc08;
        case 0x25cc0cu: goto label_25cc0c;
        case 0x25cc10u: goto label_25cc10;
        case 0x25cc14u: goto label_25cc14;
        case 0x25cc18u: goto label_25cc18;
        case 0x25cc1cu: goto label_25cc1c;
        case 0x25cc20u: goto label_25cc20;
        case 0x25cc24u: goto label_25cc24;
        case 0x25cc28u: goto label_25cc28;
        case 0x25cc2cu: goto label_25cc2c;
        case 0x25cc30u: goto label_25cc30;
        case 0x25cc34u: goto label_25cc34;
        case 0x25cc38u: goto label_25cc38;
        case 0x25cc3cu: goto label_25cc3c;
        case 0x25cc40u: goto label_25cc40;
        case 0x25cc44u: goto label_25cc44;
        case 0x25cc48u: goto label_25cc48;
        case 0x25cc4cu: goto label_25cc4c;
        case 0x25cc50u: goto label_25cc50;
        case 0x25cc54u: goto label_25cc54;
        case 0x25cc58u: goto label_25cc58;
        case 0x25cc5cu: goto label_25cc5c;
        case 0x25cc60u: goto label_25cc60;
        case 0x25cc64u: goto label_25cc64;
        case 0x25cc68u: goto label_25cc68;
        case 0x25cc6cu: goto label_25cc6c;
        case 0x25cc70u: goto label_25cc70;
        case 0x25cc74u: goto label_25cc74;
        case 0x25cc78u: goto label_25cc78;
        case 0x25cc7cu: goto label_25cc7c;
        case 0x25cc80u: goto label_25cc80;
        case 0x25cc84u: goto label_25cc84;
        case 0x25cc88u: goto label_25cc88;
        case 0x25cc8cu: goto label_25cc8c;
        case 0x25cc90u: goto label_25cc90;
        case 0x25cc94u: goto label_25cc94;
        case 0x25cc98u: goto label_25cc98;
        case 0x25cc9cu: goto label_25cc9c;
        case 0x25cca0u: goto label_25cca0;
        case 0x25cca4u: goto label_25cca4;
        case 0x25cca8u: goto label_25cca8;
        case 0x25ccacu: goto label_25ccac;
        case 0x25ccb0u: goto label_25ccb0;
        case 0x25ccb4u: goto label_25ccb4;
        case 0x25ccb8u: goto label_25ccb8;
        case 0x25ccbcu: goto label_25ccbc;
        case 0x25ccc0u: goto label_25ccc0;
        case 0x25ccc4u: goto label_25ccc4;
        case 0x25ccc8u: goto label_25ccc8;
        case 0x25ccccu: goto label_25cccc;
        case 0x25ccd0u: goto label_25ccd0;
        case 0x25ccd4u: goto label_25ccd4;
        case 0x25ccd8u: goto label_25ccd8;
        case 0x25ccdcu: goto label_25ccdc;
        case 0x25cce0u: goto label_25cce0;
        case 0x25cce4u: goto label_25cce4;
        case 0x25cce8u: goto label_25cce8;
        case 0x25ccecu: goto label_25ccec;
        case 0x25ccf0u: goto label_25ccf0;
        case 0x25ccf4u: goto label_25ccf4;
        case 0x25ccf8u: goto label_25ccf8;
        case 0x25ccfcu: goto label_25ccfc;
        case 0x25cd00u: goto label_25cd00;
        case 0x25cd04u: goto label_25cd04;
        case 0x25cd08u: goto label_25cd08;
        case 0x25cd0cu: goto label_25cd0c;
        case 0x25cd10u: goto label_25cd10;
        case 0x25cd14u: goto label_25cd14;
        case 0x25cd18u: goto label_25cd18;
        case 0x25cd1cu: goto label_25cd1c;
        case 0x25cd20u: goto label_25cd20;
        case 0x25cd24u: goto label_25cd24;
        case 0x25cd28u: goto label_25cd28;
        case 0x25cd2cu: goto label_25cd2c;
        case 0x25cd30u: goto label_25cd30;
        case 0x25cd34u: goto label_25cd34;
        case 0x25cd38u: goto label_25cd38;
        case 0x25cd3cu: goto label_25cd3c;
        case 0x25cd40u: goto label_25cd40;
        case 0x25cd44u: goto label_25cd44;
        case 0x25cd48u: goto label_25cd48;
        case 0x25cd4cu: goto label_25cd4c;
        case 0x25cd50u: goto label_25cd50;
        case 0x25cd54u: goto label_25cd54;
        case 0x25cd58u: goto label_25cd58;
        case 0x25cd5cu: goto label_25cd5c;
        case 0x25cd60u: goto label_25cd60;
        case 0x25cd64u: goto label_25cd64;
        case 0x25cd68u: goto label_25cd68;
        case 0x25cd6cu: goto label_25cd6c;
        case 0x25cd70u: goto label_25cd70;
        case 0x25cd74u: goto label_25cd74;
        case 0x25cd78u: goto label_25cd78;
        case 0x25cd7cu: goto label_25cd7c;
        case 0x25cd80u: goto label_25cd80;
        case 0x25cd84u: goto label_25cd84;
        case 0x25cd88u: goto label_25cd88;
        case 0x25cd8cu: goto label_25cd8c;
        case 0x25cd90u: goto label_25cd90;
        case 0x25cd94u: goto label_25cd94;
        case 0x25cd98u: goto label_25cd98;
        case 0x25cd9cu: goto label_25cd9c;
        case 0x25cda0u: goto label_25cda0;
        case 0x25cda4u: goto label_25cda4;
        case 0x25cda8u: goto label_25cda8;
        case 0x25cdacu: goto label_25cdac;
        case 0x25cdb0u: goto label_25cdb0;
        case 0x25cdb4u: goto label_25cdb4;
        case 0x25cdb8u: goto label_25cdb8;
        case 0x25cdbcu: goto label_25cdbc;
        case 0x25cdc0u: goto label_25cdc0;
        case 0x25cdc4u: goto label_25cdc4;
        case 0x25cdc8u: goto label_25cdc8;
        case 0x25cdccu: goto label_25cdcc;
        case 0x25cdd0u: goto label_25cdd0;
        case 0x25cdd4u: goto label_25cdd4;
        case 0x25cdd8u: goto label_25cdd8;
        case 0x25cddcu: goto label_25cddc;
        case 0x25cde0u: goto label_25cde0;
        case 0x25cde4u: goto label_25cde4;
        case 0x25cde8u: goto label_25cde8;
        case 0x25cdecu: goto label_25cdec;
        case 0x25cdf0u: goto label_25cdf0;
        case 0x25cdf4u: goto label_25cdf4;
        case 0x25cdf8u: goto label_25cdf8;
        case 0x25cdfcu: goto label_25cdfc;
        case 0x25ce00u: goto label_25ce00;
        case 0x25ce04u: goto label_25ce04;
        case 0x25ce08u: goto label_25ce08;
        case 0x25ce0cu: goto label_25ce0c;
        case 0x25ce10u: goto label_25ce10;
        case 0x25ce14u: goto label_25ce14;
        case 0x25ce18u: goto label_25ce18;
        case 0x25ce1cu: goto label_25ce1c;
        case 0x25ce20u: goto label_25ce20;
        case 0x25ce24u: goto label_25ce24;
        case 0x25ce28u: goto label_25ce28;
        case 0x25ce2cu: goto label_25ce2c;
        case 0x25ce30u: goto label_25ce30;
        case 0x25ce34u: goto label_25ce34;
        case 0x25ce38u: goto label_25ce38;
        case 0x25ce3cu: goto label_25ce3c;
        case 0x25ce40u: goto label_25ce40;
        case 0x25ce44u: goto label_25ce44;
        case 0x25ce48u: goto label_25ce48;
        case 0x25ce4cu: goto label_25ce4c;
        case 0x25ce50u: goto label_25ce50;
        case 0x25ce54u: goto label_25ce54;
        case 0x25ce58u: goto label_25ce58;
        case 0x25ce5cu: goto label_25ce5c;
        case 0x25ce60u: goto label_25ce60;
        case 0x25ce64u: goto label_25ce64;
        case 0x25ce68u: goto label_25ce68;
        case 0x25ce6cu: goto label_25ce6c;
        case 0x25ce70u: goto label_25ce70;
        case 0x25ce74u: goto label_25ce74;
        case 0x25ce78u: goto label_25ce78;
        case 0x25ce7cu: goto label_25ce7c;
        case 0x25ce80u: goto label_25ce80;
        case 0x25ce84u: goto label_25ce84;
        case 0x25ce88u: goto label_25ce88;
        case 0x25ce8cu: goto label_25ce8c;
        case 0x25ce90u: goto label_25ce90;
        case 0x25ce94u: goto label_25ce94;
        case 0x25ce98u: goto label_25ce98;
        case 0x25ce9cu: goto label_25ce9c;
        case 0x25cea0u: goto label_25cea0;
        case 0x25cea4u: goto label_25cea4;
        case 0x25cea8u: goto label_25cea8;
        case 0x25ceacu: goto label_25ceac;
        case 0x25ceb0u: goto label_25ceb0;
        case 0x25ceb4u: goto label_25ceb4;
        case 0x25ceb8u: goto label_25ceb8;
        case 0x25cebcu: goto label_25cebc;
        case 0x25cec0u: goto label_25cec0;
        case 0x25cec4u: goto label_25cec4;
        case 0x25cec8u: goto label_25cec8;
        case 0x25ceccu: goto label_25cecc;
        case 0x25ced0u: goto label_25ced0;
        case 0x25ced4u: goto label_25ced4;
        case 0x25ced8u: goto label_25ced8;
        case 0x25cedcu: goto label_25cedc;
        case 0x25cee0u: goto label_25cee0;
        case 0x25cee4u: goto label_25cee4;
        case 0x25cee8u: goto label_25cee8;
        case 0x25ceecu: goto label_25ceec;
        case 0x25cef0u: goto label_25cef0;
        case 0x25cef4u: goto label_25cef4;
        case 0x25cef8u: goto label_25cef8;
        case 0x25cefcu: goto label_25cefc;
        case 0x25cf00u: goto label_25cf00;
        case 0x25cf04u: goto label_25cf04;
        case 0x25cf08u: goto label_25cf08;
        case 0x25cf0cu: goto label_25cf0c;
        case 0x25cf10u: goto label_25cf10;
        case 0x25cf14u: goto label_25cf14;
        case 0x25cf18u: goto label_25cf18;
        case 0x25cf1cu: goto label_25cf1c;
        case 0x25cf20u: goto label_25cf20;
        case 0x25cf24u: goto label_25cf24;
        case 0x25cf28u: goto label_25cf28;
        case 0x25cf2cu: goto label_25cf2c;
        case 0x25cf30u: goto label_25cf30;
        case 0x25cf34u: goto label_25cf34;
        case 0x25cf38u: goto label_25cf38;
        case 0x25cf3cu: goto label_25cf3c;
        case 0x25cf40u: goto label_25cf40;
        case 0x25cf44u: goto label_25cf44;
        case 0x25cf48u: goto label_25cf48;
        case 0x25cf4cu: goto label_25cf4c;
        case 0x25cf50u: goto label_25cf50;
        case 0x25cf54u: goto label_25cf54;
        case 0x25cf58u: goto label_25cf58;
        case 0x25cf5cu: goto label_25cf5c;
        case 0x25cf60u: goto label_25cf60;
        case 0x25cf64u: goto label_25cf64;
        case 0x25cf68u: goto label_25cf68;
        case 0x25cf6cu: goto label_25cf6c;
        case 0x25cf70u: goto label_25cf70;
        case 0x25cf74u: goto label_25cf74;
        case 0x25cf78u: goto label_25cf78;
        case 0x25cf7cu: goto label_25cf7c;
        case 0x25cf80u: goto label_25cf80;
        case 0x25cf84u: goto label_25cf84;
        case 0x25cf88u: goto label_25cf88;
        case 0x25cf8cu: goto label_25cf8c;
        case 0x25cf90u: goto label_25cf90;
        case 0x25cf94u: goto label_25cf94;
        case 0x25cf98u: goto label_25cf98;
        case 0x25cf9cu: goto label_25cf9c;
        case 0x25cfa0u: goto label_25cfa0;
        case 0x25cfa4u: goto label_25cfa4;
        case 0x25cfa8u: goto label_25cfa8;
        case 0x25cfacu: goto label_25cfac;
        case 0x25cfb0u: goto label_25cfb0;
        case 0x25cfb4u: goto label_25cfb4;
        case 0x25cfb8u: goto label_25cfb8;
        case 0x25cfbcu: goto label_25cfbc;
        case 0x25cfc0u: goto label_25cfc0;
        case 0x25cfc4u: goto label_25cfc4;
        case 0x25cfc8u: goto label_25cfc8;
        case 0x25cfccu: goto label_25cfcc;
        case 0x25cfd0u: goto label_25cfd0;
        case 0x25cfd4u: goto label_25cfd4;
        case 0x25cfd8u: goto label_25cfd8;
        case 0x25cfdcu: goto label_25cfdc;
        case 0x25cfe0u: goto label_25cfe0;
        case 0x25cfe4u: goto label_25cfe4;
        case 0x25cfe8u: goto label_25cfe8;
        case 0x25cfecu: goto label_25cfec;
        case 0x25cff0u: goto label_25cff0;
        case 0x25cff4u: goto label_25cff4;
        case 0x25cff8u: goto label_25cff8;
        case 0x25cffcu: goto label_25cffc;
        case 0x25d000u: goto label_25d000;
        case 0x25d004u: goto label_25d004;
        case 0x25d008u: goto label_25d008;
        case 0x25d00cu: goto label_25d00c;
        case 0x25d010u: goto label_25d010;
        case 0x25d014u: goto label_25d014;
        case 0x25d018u: goto label_25d018;
        case 0x25d01cu: goto label_25d01c;
        case 0x25d020u: goto label_25d020;
        case 0x25d024u: goto label_25d024;
        case 0x25d028u: goto label_25d028;
        case 0x25d02cu: goto label_25d02c;
        case 0x25d030u: goto label_25d030;
        case 0x25d034u: goto label_25d034;
        case 0x25d038u: goto label_25d038;
        case 0x25d03cu: goto label_25d03c;
        case 0x25d040u: goto label_25d040;
        case 0x25d044u: goto label_25d044;
        case 0x25d048u: goto label_25d048;
        case 0x25d04cu: goto label_25d04c;
        case 0x25d050u: goto label_25d050;
        case 0x25d054u: goto label_25d054;
        case 0x25d058u: goto label_25d058;
        case 0x25d05cu: goto label_25d05c;
        case 0x25d060u: goto label_25d060;
        case 0x25d064u: goto label_25d064;
        case 0x25d068u: goto label_25d068;
        case 0x25d06cu: goto label_25d06c;
        case 0x25d070u: goto label_25d070;
        case 0x25d074u: goto label_25d074;
        case 0x25d078u: goto label_25d078;
        case 0x25d07cu: goto label_25d07c;
        case 0x25d080u: goto label_25d080;
        case 0x25d084u: goto label_25d084;
        case 0x25d088u: goto label_25d088;
        case 0x25d08cu: goto label_25d08c;
        case 0x25d090u: goto label_25d090;
        case 0x25d094u: goto label_25d094;
        case 0x25d098u: goto label_25d098;
        case 0x25d09cu: goto label_25d09c;
        case 0x25d0a0u: goto label_25d0a0;
        case 0x25d0a4u: goto label_25d0a4;
        case 0x25d0a8u: goto label_25d0a8;
        case 0x25d0acu: goto label_25d0ac;
        case 0x25d0b0u: goto label_25d0b0;
        case 0x25d0b4u: goto label_25d0b4;
        case 0x25d0b8u: goto label_25d0b8;
        case 0x25d0bcu: goto label_25d0bc;
        case 0x25d0c0u: goto label_25d0c0;
        case 0x25d0c4u: goto label_25d0c4;
        case 0x25d0c8u: goto label_25d0c8;
        case 0x25d0ccu: goto label_25d0cc;
        case 0x25d0d0u: goto label_25d0d0;
        case 0x25d0d4u: goto label_25d0d4;
        case 0x25d0d8u: goto label_25d0d8;
        case 0x25d0dcu: goto label_25d0dc;
        case 0x25d0e0u: goto label_25d0e0;
        case 0x25d0e4u: goto label_25d0e4;
        case 0x25d0e8u: goto label_25d0e8;
        case 0x25d0ecu: goto label_25d0ec;
        case 0x25d0f0u: goto label_25d0f0;
        case 0x25d0f4u: goto label_25d0f4;
        case 0x25d0f8u: goto label_25d0f8;
        case 0x25d0fcu: goto label_25d0fc;
        case 0x25d100u: goto label_25d100;
        case 0x25d104u: goto label_25d104;
        case 0x25d108u: goto label_25d108;
        case 0x25d10cu: goto label_25d10c;
        case 0x25d110u: goto label_25d110;
        case 0x25d114u: goto label_25d114;
        case 0x25d118u: goto label_25d118;
        case 0x25d11cu: goto label_25d11c;
        case 0x25d120u: goto label_25d120;
        case 0x25d124u: goto label_25d124;
        case 0x25d128u: goto label_25d128;
        case 0x25d12cu: goto label_25d12c;
        case 0x25d130u: goto label_25d130;
        case 0x25d134u: goto label_25d134;
        case 0x25d138u: goto label_25d138;
        case 0x25d13cu: goto label_25d13c;
        case 0x25d140u: goto label_25d140;
        case 0x25d144u: goto label_25d144;
        case 0x25d148u: goto label_25d148;
        case 0x25d14cu: goto label_25d14c;
        case 0x25d150u: goto label_25d150;
        case 0x25d154u: goto label_25d154;
        case 0x25d158u: goto label_25d158;
        case 0x25d15cu: goto label_25d15c;
        case 0x25d160u: goto label_25d160;
        case 0x25d164u: goto label_25d164;
        case 0x25d168u: goto label_25d168;
        case 0x25d16cu: goto label_25d16c;
        case 0x25d170u: goto label_25d170;
        case 0x25d174u: goto label_25d174;
        case 0x25d178u: goto label_25d178;
        case 0x25d17cu: goto label_25d17c;
        case 0x25d180u: goto label_25d180;
        case 0x25d184u: goto label_25d184;
        case 0x25d188u: goto label_25d188;
        case 0x25d18cu: goto label_25d18c;
        case 0x25d190u: goto label_25d190;
        case 0x25d194u: goto label_25d194;
        case 0x25d198u: goto label_25d198;
        case 0x25d19cu: goto label_25d19c;
        case 0x25d1a0u: goto label_25d1a0;
        case 0x25d1a4u: goto label_25d1a4;
        case 0x25d1a8u: goto label_25d1a8;
        case 0x25d1acu: goto label_25d1ac;
        case 0x25d1b0u: goto label_25d1b0;
        case 0x25d1b4u: goto label_25d1b4;
        case 0x25d1b8u: goto label_25d1b8;
        case 0x25d1bcu: goto label_25d1bc;
        case 0x25d1c0u: goto label_25d1c0;
        case 0x25d1c4u: goto label_25d1c4;
        case 0x25d1c8u: goto label_25d1c8;
        case 0x25d1ccu: goto label_25d1cc;
        case 0x25d1d0u: goto label_25d1d0;
        case 0x25d1d4u: goto label_25d1d4;
        case 0x25d1d8u: goto label_25d1d8;
        case 0x25d1dcu: goto label_25d1dc;
        case 0x25d1e0u: goto label_25d1e0;
        case 0x25d1e4u: goto label_25d1e4;
        case 0x25d1e8u: goto label_25d1e8;
        case 0x25d1ecu: goto label_25d1ec;
        case 0x25d1f0u: goto label_25d1f0;
        case 0x25d1f4u: goto label_25d1f4;
        case 0x25d1f8u: goto label_25d1f8;
        case 0x25d1fcu: goto label_25d1fc;
        case 0x25d200u: goto label_25d200;
        case 0x25d204u: goto label_25d204;
        case 0x25d208u: goto label_25d208;
        case 0x25d20cu: goto label_25d20c;
        case 0x25d210u: goto label_25d210;
        case 0x25d214u: goto label_25d214;
        case 0x25d218u: goto label_25d218;
        case 0x25d21cu: goto label_25d21c;
        case 0x25d220u: goto label_25d220;
        case 0x25d224u: goto label_25d224;
        case 0x25d228u: goto label_25d228;
        case 0x25d22cu: goto label_25d22c;
        case 0x25d230u: goto label_25d230;
        case 0x25d234u: goto label_25d234;
        case 0x25d238u: goto label_25d238;
        case 0x25d23cu: goto label_25d23c;
        case 0x25d240u: goto label_25d240;
        case 0x25d244u: goto label_25d244;
        case 0x25d248u: goto label_25d248;
        case 0x25d24cu: goto label_25d24c;
        case 0x25d250u: goto label_25d250;
        case 0x25d254u: goto label_25d254;
        case 0x25d258u: goto label_25d258;
        case 0x25d25cu: goto label_25d25c;
        case 0x25d260u: goto label_25d260;
        case 0x25d264u: goto label_25d264;
        case 0x25d268u: goto label_25d268;
        case 0x25d26cu: goto label_25d26c;
        case 0x25d270u: goto label_25d270;
        case 0x25d274u: goto label_25d274;
        case 0x25d278u: goto label_25d278;
        case 0x25d27cu: goto label_25d27c;
        case 0x25d280u: goto label_25d280;
        case 0x25d284u: goto label_25d284;
        case 0x25d288u: goto label_25d288;
        case 0x25d28cu: goto label_25d28c;
        case 0x25d290u: goto label_25d290;
        case 0x25d294u: goto label_25d294;
        case 0x25d298u: goto label_25d298;
        case 0x25d29cu: goto label_25d29c;
        case 0x25d2a0u: goto label_25d2a0;
        case 0x25d2a4u: goto label_25d2a4;
        case 0x25d2a8u: goto label_25d2a8;
        case 0x25d2acu: goto label_25d2ac;
        case 0x25d2b0u: goto label_25d2b0;
        case 0x25d2b4u: goto label_25d2b4;
        case 0x25d2b8u: goto label_25d2b8;
        case 0x25d2bcu: goto label_25d2bc;
        case 0x25d2c0u: goto label_25d2c0;
        case 0x25d2c4u: goto label_25d2c4;
        case 0x25d2c8u: goto label_25d2c8;
        case 0x25d2ccu: goto label_25d2cc;
        case 0x25d2d0u: goto label_25d2d0;
        case 0x25d2d4u: goto label_25d2d4;
        case 0x25d2d8u: goto label_25d2d8;
        case 0x25d2dcu: goto label_25d2dc;
        case 0x25d2e0u: goto label_25d2e0;
        case 0x25d2e4u: goto label_25d2e4;
        case 0x25d2e8u: goto label_25d2e8;
        case 0x25d2ecu: goto label_25d2ec;
        case 0x25d2f0u: goto label_25d2f0;
        case 0x25d2f4u: goto label_25d2f4;
        case 0x25d2f8u: goto label_25d2f8;
        case 0x25d2fcu: goto label_25d2fc;
        case 0x25d300u: goto label_25d300;
        case 0x25d304u: goto label_25d304;
        case 0x25d308u: goto label_25d308;
        case 0x25d30cu: goto label_25d30c;
        case 0x25d310u: goto label_25d310;
        case 0x25d314u: goto label_25d314;
        case 0x25d318u: goto label_25d318;
        case 0x25d31cu: goto label_25d31c;
        case 0x25d320u: goto label_25d320;
        case 0x25d324u: goto label_25d324;
        case 0x25d328u: goto label_25d328;
        case 0x25d32cu: goto label_25d32c;
        case 0x25d330u: goto label_25d330;
        case 0x25d334u: goto label_25d334;
        case 0x25d338u: goto label_25d338;
        case 0x25d33cu: goto label_25d33c;
        case 0x25d340u: goto label_25d340;
        case 0x25d344u: goto label_25d344;
        case 0x25d348u: goto label_25d348;
        case 0x25d34cu: goto label_25d34c;
        case 0x25d350u: goto label_25d350;
        case 0x25d354u: goto label_25d354;
        case 0x25d358u: goto label_25d358;
        case 0x25d35cu: goto label_25d35c;
        case 0x25d360u: goto label_25d360;
        case 0x25d364u: goto label_25d364;
        case 0x25d368u: goto label_25d368;
        case 0x25d36cu: goto label_25d36c;
        case 0x25d370u: goto label_25d370;
        case 0x25d374u: goto label_25d374;
        case 0x25d378u: goto label_25d378;
        case 0x25d37cu: goto label_25d37c;
        case 0x25d380u: goto label_25d380;
        case 0x25d384u: goto label_25d384;
        case 0x25d388u: goto label_25d388;
        case 0x25d38cu: goto label_25d38c;
        case 0x25d390u: goto label_25d390;
        case 0x25d394u: goto label_25d394;
        case 0x25d398u: goto label_25d398;
        case 0x25d39cu: goto label_25d39c;
        case 0x25d3a0u: goto label_25d3a0;
        case 0x25d3a4u: goto label_25d3a4;
        case 0x25d3a8u: goto label_25d3a8;
        case 0x25d3acu: goto label_25d3ac;
        case 0x25d3b0u: goto label_25d3b0;
        case 0x25d3b4u: goto label_25d3b4;
        case 0x25d3b8u: goto label_25d3b8;
        case 0x25d3bcu: goto label_25d3bc;
        case 0x25d3c0u: goto label_25d3c0;
        case 0x25d3c4u: goto label_25d3c4;
        case 0x25d3c8u: goto label_25d3c8;
        case 0x25d3ccu: goto label_25d3cc;
        case 0x25d3d0u: goto label_25d3d0;
        case 0x25d3d4u: goto label_25d3d4;
        case 0x25d3d8u: goto label_25d3d8;
        case 0x25d3dcu: goto label_25d3dc;
        case 0x25d3e0u: goto label_25d3e0;
        case 0x25d3e4u: goto label_25d3e4;
        case 0x25d3e8u: goto label_25d3e8;
        case 0x25d3ecu: goto label_25d3ec;
        case 0x25d3f0u: goto label_25d3f0;
        case 0x25d3f4u: goto label_25d3f4;
        case 0x25d3f8u: goto label_25d3f8;
        case 0x25d3fcu: goto label_25d3fc;
        case 0x25d400u: goto label_25d400;
        case 0x25d404u: goto label_25d404;
        case 0x25d408u: goto label_25d408;
        case 0x25d40cu: goto label_25d40c;
        case 0x25d410u: goto label_25d410;
        case 0x25d414u: goto label_25d414;
        case 0x25d418u: goto label_25d418;
        case 0x25d41cu: goto label_25d41c;
        case 0x25d420u: goto label_25d420;
        case 0x25d424u: goto label_25d424;
        case 0x25d428u: goto label_25d428;
        case 0x25d42cu: goto label_25d42c;
        case 0x25d430u: goto label_25d430;
        case 0x25d434u: goto label_25d434;
        case 0x25d438u: goto label_25d438;
        case 0x25d43cu: goto label_25d43c;
        case 0x25d440u: goto label_25d440;
        case 0x25d444u: goto label_25d444;
        case 0x25d448u: goto label_25d448;
        case 0x25d44cu: goto label_25d44c;
        case 0x25d450u: goto label_25d450;
        case 0x25d454u: goto label_25d454;
        case 0x25d458u: goto label_25d458;
        case 0x25d45cu: goto label_25d45c;
        case 0x25d460u: goto label_25d460;
        case 0x25d464u: goto label_25d464;
        case 0x25d468u: goto label_25d468;
        case 0x25d46cu: goto label_25d46c;
        case 0x25d470u: goto label_25d470;
        case 0x25d474u: goto label_25d474;
        case 0x25d478u: goto label_25d478;
        case 0x25d47cu: goto label_25d47c;
        case 0x25d480u: goto label_25d480;
        case 0x25d484u: goto label_25d484;
        case 0x25d488u: goto label_25d488;
        case 0x25d48cu: goto label_25d48c;
        case 0x25d490u: goto label_25d490;
        case 0x25d494u: goto label_25d494;
        case 0x25d498u: goto label_25d498;
        case 0x25d49cu: goto label_25d49c;
        case 0x25d4a0u: goto label_25d4a0;
        case 0x25d4a4u: goto label_25d4a4;
        case 0x25d4a8u: goto label_25d4a8;
        case 0x25d4acu: goto label_25d4ac;
        case 0x25d4b0u: goto label_25d4b0;
        case 0x25d4b4u: goto label_25d4b4;
        case 0x25d4b8u: goto label_25d4b8;
        case 0x25d4bcu: goto label_25d4bc;
        case 0x25d4c0u: goto label_25d4c0;
        case 0x25d4c4u: goto label_25d4c4;
        case 0x25d4c8u: goto label_25d4c8;
        case 0x25d4ccu: goto label_25d4cc;
        case 0x25d4d0u: goto label_25d4d0;
        case 0x25d4d4u: goto label_25d4d4;
        case 0x25d4d8u: goto label_25d4d8;
        case 0x25d4dcu: goto label_25d4dc;
        case 0x25d4e0u: goto label_25d4e0;
        case 0x25d4e4u: goto label_25d4e4;
        case 0x25d4e8u: goto label_25d4e8;
        case 0x25d4ecu: goto label_25d4ec;
        case 0x25d4f0u: goto label_25d4f0;
        case 0x25d4f4u: goto label_25d4f4;
        case 0x25d4f8u: goto label_25d4f8;
        case 0x25d4fcu: goto label_25d4fc;
        case 0x25d500u: goto label_25d500;
        case 0x25d504u: goto label_25d504;
        case 0x25d508u: goto label_25d508;
        case 0x25d50cu: goto label_25d50c;
        case 0x25d510u: goto label_25d510;
        case 0x25d514u: goto label_25d514;
        case 0x25d518u: goto label_25d518;
        case 0x25d51cu: goto label_25d51c;
        case 0x25d520u: goto label_25d520;
        case 0x25d524u: goto label_25d524;
        case 0x25d528u: goto label_25d528;
        case 0x25d52cu: goto label_25d52c;
        case 0x25d530u: goto label_25d530;
        case 0x25d534u: goto label_25d534;
        case 0x25d538u: goto label_25d538;
        case 0x25d53cu: goto label_25d53c;
        case 0x25d540u: goto label_25d540;
        case 0x25d544u: goto label_25d544;
        case 0x25d548u: goto label_25d548;
        case 0x25d54cu: goto label_25d54c;
        case 0x25d550u: goto label_25d550;
        case 0x25d554u: goto label_25d554;
        case 0x25d558u: goto label_25d558;
        case 0x25d55cu: goto label_25d55c;
        case 0x25d560u: goto label_25d560;
        case 0x25d564u: goto label_25d564;
        case 0x25d568u: goto label_25d568;
        case 0x25d56cu: goto label_25d56c;
        case 0x25d570u: goto label_25d570;
        case 0x25d574u: goto label_25d574;
        case 0x25d578u: goto label_25d578;
        case 0x25d57cu: goto label_25d57c;
        case 0x25d580u: goto label_25d580;
        case 0x25d584u: goto label_25d584;
        case 0x25d588u: goto label_25d588;
        case 0x25d58cu: goto label_25d58c;
        case 0x25d590u: goto label_25d590;
        case 0x25d594u: goto label_25d594;
        case 0x25d598u: goto label_25d598;
        case 0x25d59cu: goto label_25d59c;
        case 0x25d5a0u: goto label_25d5a0;
        case 0x25d5a4u: goto label_25d5a4;
        case 0x25d5a8u: goto label_25d5a8;
        case 0x25d5acu: goto label_25d5ac;
        case 0x25d5b0u: goto label_25d5b0;
        case 0x25d5b4u: goto label_25d5b4;
        case 0x25d5b8u: goto label_25d5b8;
        case 0x25d5bcu: goto label_25d5bc;
        case 0x25d5c0u: goto label_25d5c0;
        case 0x25d5c4u: goto label_25d5c4;
        case 0x25d5c8u: goto label_25d5c8;
        case 0x25d5ccu: goto label_25d5cc;
        case 0x25d5d0u: goto label_25d5d0;
        case 0x25d5d4u: goto label_25d5d4;
        case 0x25d5d8u: goto label_25d5d8;
        case 0x25d5dcu: goto label_25d5dc;
        case 0x25d5e0u: goto label_25d5e0;
        case 0x25d5e4u: goto label_25d5e4;
        case 0x25d5e8u: goto label_25d5e8;
        case 0x25d5ecu: goto label_25d5ec;
        case 0x25d5f0u: goto label_25d5f0;
        case 0x25d5f4u: goto label_25d5f4;
        case 0x25d5f8u: goto label_25d5f8;
        case 0x25d5fcu: goto label_25d5fc;
        case 0x25d600u: goto label_25d600;
        case 0x25d604u: goto label_25d604;
        case 0x25d608u: goto label_25d608;
        case 0x25d60cu: goto label_25d60c;
        case 0x25d610u: goto label_25d610;
        case 0x25d614u: goto label_25d614;
        case 0x25d618u: goto label_25d618;
        case 0x25d61cu: goto label_25d61c;
        case 0x25d620u: goto label_25d620;
        case 0x25d624u: goto label_25d624;
        case 0x25d628u: goto label_25d628;
        case 0x25d62cu: goto label_25d62c;
        case 0x25d630u: goto label_25d630;
        case 0x25d634u: goto label_25d634;
        case 0x25d638u: goto label_25d638;
        case 0x25d63cu: goto label_25d63c;
        case 0x25d640u: goto label_25d640;
        case 0x25d644u: goto label_25d644;
        case 0x25d648u: goto label_25d648;
        case 0x25d64cu: goto label_25d64c;
        case 0x25d650u: goto label_25d650;
        case 0x25d654u: goto label_25d654;
        case 0x25d658u: goto label_25d658;
        case 0x25d65cu: goto label_25d65c;
        case 0x25d660u: goto label_25d660;
        case 0x25d664u: goto label_25d664;
        case 0x25d668u: goto label_25d668;
        case 0x25d66cu: goto label_25d66c;
        case 0x25d670u: goto label_25d670;
        case 0x25d674u: goto label_25d674;
        case 0x25d678u: goto label_25d678;
        case 0x25d67cu: goto label_25d67c;
        case 0x25d680u: goto label_25d680;
        case 0x25d684u: goto label_25d684;
        case 0x25d688u: goto label_25d688;
        case 0x25d68cu: goto label_25d68c;
        case 0x25d690u: goto label_25d690;
        case 0x25d694u: goto label_25d694;
        case 0x25d698u: goto label_25d698;
        case 0x25d69cu: goto label_25d69c;
        case 0x25d6a0u: goto label_25d6a0;
        case 0x25d6a4u: goto label_25d6a4;
        case 0x25d6a8u: goto label_25d6a8;
        case 0x25d6acu: goto label_25d6ac;
        case 0x25d6b0u: goto label_25d6b0;
        case 0x25d6b4u: goto label_25d6b4;
        case 0x25d6b8u: goto label_25d6b8;
        case 0x25d6bcu: goto label_25d6bc;
        case 0x25d6c0u: goto label_25d6c0;
        case 0x25d6c4u: goto label_25d6c4;
        case 0x25d6c8u: goto label_25d6c8;
        case 0x25d6ccu: goto label_25d6cc;
        case 0x25d6d0u: goto label_25d6d0;
        case 0x25d6d4u: goto label_25d6d4;
        case 0x25d6d8u: goto label_25d6d8;
        case 0x25d6dcu: goto label_25d6dc;
        case 0x25d6e0u: goto label_25d6e0;
        case 0x25d6e4u: goto label_25d6e4;
        case 0x25d6e8u: goto label_25d6e8;
        case 0x25d6ecu: goto label_25d6ec;
        case 0x25d6f0u: goto label_25d6f0;
        case 0x25d6f4u: goto label_25d6f4;
        case 0x25d6f8u: goto label_25d6f8;
        case 0x25d6fcu: goto label_25d6fc;
        case 0x25d700u: goto label_25d700;
        case 0x25d704u: goto label_25d704;
        case 0x25d708u: goto label_25d708;
        case 0x25d70cu: goto label_25d70c;
        case 0x25d710u: goto label_25d710;
        case 0x25d714u: goto label_25d714;
        case 0x25d718u: goto label_25d718;
        case 0x25d71cu: goto label_25d71c;
        case 0x25d720u: goto label_25d720;
        case 0x25d724u: goto label_25d724;
        case 0x25d728u: goto label_25d728;
        case 0x25d72cu: goto label_25d72c;
        case 0x25d730u: goto label_25d730;
        case 0x25d734u: goto label_25d734;
        case 0x25d738u: goto label_25d738;
        case 0x25d73cu: goto label_25d73c;
        case 0x25d740u: goto label_25d740;
        case 0x25d744u: goto label_25d744;
        case 0x25d748u: goto label_25d748;
        case 0x25d74cu: goto label_25d74c;
        case 0x25d750u: goto label_25d750;
        case 0x25d754u: goto label_25d754;
        case 0x25d758u: goto label_25d758;
        case 0x25d75cu: goto label_25d75c;
        case 0x25d760u: goto label_25d760;
        case 0x25d764u: goto label_25d764;
        case 0x25d768u: goto label_25d768;
        case 0x25d76cu: goto label_25d76c;
        case 0x25d770u: goto label_25d770;
        case 0x25d774u: goto label_25d774;
        case 0x25d778u: goto label_25d778;
        case 0x25d77cu: goto label_25d77c;
        case 0x25d780u: goto label_25d780;
        case 0x25d784u: goto label_25d784;
        case 0x25d788u: goto label_25d788;
        case 0x25d78cu: goto label_25d78c;
        case 0x25d790u: goto label_25d790;
        case 0x25d794u: goto label_25d794;
        case 0x25d798u: goto label_25d798;
        case 0x25d79cu: goto label_25d79c;
        case 0x25d7a0u: goto label_25d7a0;
        case 0x25d7a4u: goto label_25d7a4;
        case 0x25d7a8u: goto label_25d7a8;
        case 0x25d7acu: goto label_25d7ac;
        case 0x25d7b0u: goto label_25d7b0;
        case 0x25d7b4u: goto label_25d7b4;
        case 0x25d7b8u: goto label_25d7b8;
        case 0x25d7bcu: goto label_25d7bc;
        case 0x25d7c0u: goto label_25d7c0;
        case 0x25d7c4u: goto label_25d7c4;
        case 0x25d7c8u: goto label_25d7c8;
        case 0x25d7ccu: goto label_25d7cc;
        case 0x25d7d0u: goto label_25d7d0;
        case 0x25d7d4u: goto label_25d7d4;
        case 0x25d7d8u: goto label_25d7d8;
        case 0x25d7dcu: goto label_25d7dc;
        case 0x25d7e0u: goto label_25d7e0;
        case 0x25d7e4u: goto label_25d7e4;
        case 0x25d7e8u: goto label_25d7e8;
        case 0x25d7ecu: goto label_25d7ec;
        case 0x25d7f0u: goto label_25d7f0;
        case 0x25d7f4u: goto label_25d7f4;
        case 0x25d7f8u: goto label_25d7f8;
        case 0x25d7fcu: goto label_25d7fc;
        case 0x25d800u: goto label_25d800;
        case 0x25d804u: goto label_25d804;
        case 0x25d808u: goto label_25d808;
        case 0x25d80cu: goto label_25d80c;
        case 0x25d810u: goto label_25d810;
        case 0x25d814u: goto label_25d814;
        case 0x25d818u: goto label_25d818;
        case 0x25d81cu: goto label_25d81c;
        case 0x25d820u: goto label_25d820;
        case 0x25d824u: goto label_25d824;
        case 0x25d828u: goto label_25d828;
        case 0x25d82cu: goto label_25d82c;
        case 0x25d830u: goto label_25d830;
        case 0x25d834u: goto label_25d834;
        case 0x25d838u: goto label_25d838;
        case 0x25d83cu: goto label_25d83c;
        case 0x25d840u: goto label_25d840;
        case 0x25d844u: goto label_25d844;
        case 0x25d848u: goto label_25d848;
        case 0x25d84cu: goto label_25d84c;
        case 0x25d850u: goto label_25d850;
        case 0x25d854u: goto label_25d854;
        case 0x25d858u: goto label_25d858;
        case 0x25d85cu: goto label_25d85c;
        case 0x25d860u: goto label_25d860;
        case 0x25d864u: goto label_25d864;
        case 0x25d868u: goto label_25d868;
        case 0x25d86cu: goto label_25d86c;
        case 0x25d870u: goto label_25d870;
        case 0x25d874u: goto label_25d874;
        case 0x25d878u: goto label_25d878;
        case 0x25d87cu: goto label_25d87c;
        case 0x25d880u: goto label_25d880;
        case 0x25d884u: goto label_25d884;
        case 0x25d888u: goto label_25d888;
        case 0x25d88cu: goto label_25d88c;
        case 0x25d890u: goto label_25d890;
        case 0x25d894u: goto label_25d894;
        case 0x25d898u: goto label_25d898;
        case 0x25d89cu: goto label_25d89c;
        default: break;
    }

    ctx->pc = 0x25a6c0u;

label_25a6c0:
    // 0x25a6c0: 0x6e018000  ldr         $at, -0x8000($s0)
    ctx->pc = 0x25a6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_25a6c4:
    // 0x25a6c4: 0x1004  sllv        $v0, $zero, $zero
    ctx->pc = 0x25a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25a6c8:
    // 0x25a6c8: 0x62048002  daddi       $a0, $s0, -0x7FFE
    ctx->pc = 0x25a6c8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 16); int64_t imm = (int64_t)(int32_t)4294934530; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, res); }
label_25a6cc:
    // 0x25a6cc: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a6ccu;
    
label_25a6d0:
    // 0x25a6d0: 0x14000002  bnez        $zero, . + 4 + (0x2 << 2)
label_25a6d4:
    if (ctx->pc == 0x25A6D4u) {
        ctx->pc = 0x25A6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6D0u;
        // 0x25a6d4: 0x1000101  .word       0x01000101                   # INVALID     $t0, $zero, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A6D4 raw=0x01000101");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A6D8u;
        goto label_25a6d8;
    }
    ctx->pc = 0x25A6D0u;
    {
        const bool branch_taken_0x25a6d0 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6D0u;
        // 0x25a6d4: 0x1000101  .word       0x01000101                   # INVALID     $t0, $zero, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A6D4 raw=0x01000101");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a6d0) {
            ctx->pc = 0x25A6DCu;
            goto label_25a6dc;
        }
    }
    ctx->pc = 0x25A6D8u;
label_25a6d8:
    // 0x25a6d8: 0x6e018000  ldr         $at, -0x8000($s0)
    ctx->pc = 0x25a6d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_25a6dc:
    // 0x25a6dc: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25a6dcu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25a6e0:
    // 0x25a6e0: 0x62048001  daddi       $a0, $s0, -0x7FFF
    ctx->pc = 0x25a6e0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 16); int64_t imm = (int64_t)(int32_t)4294934529; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 4, res); }
label_25a6e4:
    // 0x25a6e4: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a6e4u;
    
label_25a6e8:
    // 0x25a6e8: 0x14000008  bnez        $zero, . + 4 + (0x8 << 2)
label_25a6ec:
    if (ctx->pc == 0x25A6ECu) {
        ctx->pc = 0x25A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6E8u;
        // 0x25a6ec: 0x6e018000  ldr         $at, -0x8000($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A6F0u;
        goto label_25a6f0;
    }
    ctx->pc = 0x25A6E8u;
    {
        const bool branch_taken_0x25a6e8 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6E8u;
        // 0x25a6ec: 0x6e018000  ldr         $at, -0x8000($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a6e8) {
            ctx->pc = 0x25A70Cu;
            goto label_25a70c;
        }
    }
    ctx->pc = 0x25A6F0u;
label_25a6f0:
    // 0x25a6f0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25a6f0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25a6f4:
    // 0x25a6f4: 0x68048001  ldl         $a0, -0x7FFF($zero)
    ctx->pc = 0x25a6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294934529); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_25a6f8:
    // 0x25a6f8: 0x0  nop
    ctx->pc = 0x25a6f8u;
    // NOP
label_25a6fc:
    // 0x25a6fc: 0x0  nop
    ctx->pc = 0x25a6fcu;
    // NOP
label_25a700:
    // 0x25a700: 0x0  nop
    ctx->pc = 0x25a700u;
    // NOP
label_25a704:
    // 0x25a704: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a704u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25a708:
    // 0x25a708: 0x0  nop
    ctx->pc = 0x25a708u;
    // NOP
label_25a70c:
    // 0x25a70c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a70cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A70C raw=0x00000001");
label_25a710:
    // 0x25a710: 0x0  nop
    ctx->pc = 0x25a710u;
    // NOP
label_25a714:
    // 0x25a714: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a714u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25a718:
    // 0x25a718: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25a718u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25a71c:
    // 0x25a71c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a71cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25a720:
    // 0x25a720: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a720u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25a724:
    // 0x25a724: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x25a724u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25a728:
    // 0x25a728: 0x1400000c  bnez        $zero, . + 4 + (0xC << 2)
label_25a72c:
    if (ctx->pc == 0x25A72Cu) {
        ctx->pc = 0x25A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A728u;
        // 0x25a72c: 0x62028000  daddi       $v0, $s0, -0x8000 (Delay Slot)
        { int64_t src = (int64_t)GPR_S64(ctx, 16); int64_t imm = (int64_t)(int32_t)4294934528; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A730u;
        goto label_25a730;
    }
    ctx->pc = 0x25A728u;
    {
        const bool branch_taken_0x25a728 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A728u;
        // 0x25a72c: 0x62028000  daddi       $v0, $s0, -0x8000 (Delay Slot)
        { int64_t src = (int64_t)GPR_S64(ctx, 16); int64_t imm = (int64_t)(int32_t)4294934528; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a728) {
            ctx->pc = 0x25A75Cu;
            goto label_25a75c;
        }
    }
    ctx->pc = 0x25A730u;
label_25a730:
    // 0x25a730: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a730u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A730 raw=0x00000001");
label_25a734:
    // 0x25a734: 0x14000026  bnez        $zero, . + 4 + (0x26 << 2)
label_25a738:
    if (ctx->pc == 0x25A738u) {
        ctx->pc = 0x25A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A734u;
        // 0x25a738: 0x6c038000  ldr         $v1, -0x8000($zero) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A73Cu;
        goto label_25a73c;
    }
    ctx->pc = 0x25A734u;
    {
        const bool branch_taken_0x25a734 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A734u;
        // 0x25a738: 0x6c038000  ldr         $v1, -0x8000($zero) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a734) {
            ctx->pc = 0x25A7D0u;
            goto label_25a7d0;
        }
    }
    ctx->pc = 0x25A73Cu;
label_25a73c:
    // 0x25a73c: 0x8002  srl         $s0, $zero, 0
    ctx->pc = 0x25a73cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25a740:
    // 0x25a740: 0x10000000  b           . + 4 + (0x0 << 2)
label_25a744:
    if (ctx->pc == 0x25A744u) {
        ctx->pc = 0x25A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A740u;
        // 0x25a744: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25A744 raw=0x0000000E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A748u;
        goto label_25a748;
    }
    ctx->pc = 0x25A740u;
    {
        const bool branch_taken_0x25a740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A740u;
        // 0x25a744: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25A744 raw=0x0000000E");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a740) {
            ctx->pc = 0x25A744u;
            goto label_25a744;
        }
    }
    ctx->pc = 0x25A748u;
label_25a748:
    // 0x25a748: 0x0  nop
    ctx->pc = 0x25a748u;
    // NOP
label_25a74c:
    // 0x25a74c: 0x0  nop
    ctx->pc = 0x25a74cu;
    // NOP
label_25a750:
    // 0x25a750: 0x0  nop
    ctx->pc = 0x25a750u;
    // NOP
label_25a754:
    // 0x25a754: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25a754u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25a758:
    // 0x25a758: 0x0  nop
    ctx->pc = 0x25a758u;
    // NOP
label_25a75c:
    // 0x25a75c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25a75cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25a760:
    // 0x25a760: 0x0  nop
    ctx->pc = 0x25a760u;
    // NOP
label_25a764:
    // 0x25a764: 0x1b  divu        $zero, $zero, $zero
    ctx->pc = 0x25a764u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_25a768:
    // 0x25a768: 0x0  nop
    ctx->pc = 0x25a768u;
    // NOP
label_25a76c:
    // 0x25a76c: 0x14000014  bnez        $zero, . + 4 + (0x14 << 2)
label_25a770:
    if (ctx->pc == 0x25A770u) {
        ctx->pc = 0x25A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A76Cu;
        // 0x25a770: 0x6a058000  ldl         $a1, -0x8000($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A774u;
        goto label_25a774;
    }
    ctx->pc = 0x25A76Cu;
    {
        const bool branch_taken_0x25a76c = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A76Cu;
        // 0x25a770: 0x6a058000  ldl         $a1, -0x8000($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a76c) {
            ctx->pc = 0x25A7C0u;
            goto label_25a7c0;
        }
    }
    ctx->pc = 0x25A774u;
label_25a774:
    // 0x25a774: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25a774u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25a778:
    // 0x25a778: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x25a778u;
    
label_25a77c:
    // 0x25a77c: 0x2000201  .word       0x02000201                   # INVALID     $s0, $zero, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a77cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A77C raw=0x02000201");
label_25a780:
    // 0x25a780: 0x30003  sra         $zero, $v1, 0
    ctx->pc = 0x25a780u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 0));
label_25a784:
    // 0x25a784: 0x14000010  bnez        $zero, . + 4 + (0x10 << 2)
label_25a788:
    if (ctx->pc == 0x25A788u) {
        ctx->pc = 0x25A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A784u;
        // 0x25a788: 0x6c028000  ldr         $v0, -0x8000($zero) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A78Cu;
        goto label_25a78c;
    }
    ctx->pc = 0x25A784u;
    {
        const bool branch_taken_0x25a784 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A784u;
        // 0x25a788: 0x6c028000  ldr         $v0, -0x8000($zero) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294934528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a784) {
            ctx->pc = 0x25A7C8u;
            goto label_25a7c8;
        }
    }
    ctx->pc = 0x25A78Cu;
label_25a78c:
    // 0x25a78c: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a78cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A78C raw=0x00008001");
label_25a790:
    // 0x25a790: 0x10000000  b           . + 4 + (0x0 << 2)
label_25a794:
    if (ctx->pc == 0x25A794u) {
        ctx->pc = 0x25A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A790u;
        // 0x25a794: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25A794 raw=0x0000000E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A798u;
        goto label_25a798;
    }
    ctx->pc = 0x25A790u;
    {
        const bool branch_taken_0x25a790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A790u;
        // 0x25a794: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25A794 raw=0x0000000E");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a790) {
            ctx->pc = 0x25A794u;
            goto label_25a794;
        }
    }
    ctx->pc = 0x25A798u;
label_25a798:
    // 0x25a798: 0x0  nop
    ctx->pc = 0x25a798u;
    // NOP
label_25a79c:
    // 0x25a79c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a79cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A79C raw=0x00000001");
label_25a7a0:
    // 0x25a7a0: 0x0  nop
    ctx->pc = 0x25a7a0u;
    // NOP
label_25a7a4:
    // 0x25a7a4: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25a7a4u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25a7a8:
    // 0x25a7a8: 0x0  nop
    ctx->pc = 0x25a7a8u;
    // NOP
label_25a7ac:
    // 0x25a7ac: 0x14000014  bnez        $zero, . + 4 + (0x14 << 2)
label_25a7b0:
    if (ctx->pc == 0x25A7B0u) {
        ctx->pc = 0x25A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7ACu;
        // 0x25a7b0: 0x11000000  beqz        $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25A7B0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A7B4u;
        goto label_25a7b4;
    }
    ctx->pc = 0x25A7ACu;
    {
        const bool branch_taken_0x25a7ac = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7ACu;
        // 0x25a7b0: 0x11000000  beqz        $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25A7B0 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a7ac) {
            ctx->pc = 0x25A800u;
            goto label_25a800;
        }
    }
    ctx->pc = 0x25A7B4u;
label_25a7b4:
    // 0x25a7b4: 0x0  nop
    ctx->pc = 0x25a7b4u;
    // NOP
label_25a7b8:
    // 0x25a7b8: 0x0  nop
    ctx->pc = 0x25a7b8u;
    // NOP
label_25a7bc:
    // 0x25a7bc: 0x0  nop
    ctx->pc = 0x25a7bcu;
    // NOP
label_25a7c0:
    // 0x25a7c0: 0x3406bc0f  ori         $a2, $zero, 0xBC0F
    ctx->pc = 0x25a7c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48143);
label_25a7c4:
    // 0x25a7c4: 0xe6bf99c4  swc1        $f31, -0x663C($s5)
    ctx->pc = 0x25a7c4u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4294941124), bits); }
label_25a7c8:
    // 0x25a7c8: 0x2458b5ee  addiu       $t8, $v0, -0x4A12
    ctx->pc = 0x25a7c8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948334));
label_25a7cc:
    // 0x25a7cc: 0xe4b1ddb  jal         func_92C776C
label_25a7d0:
    if (ctx->pc == 0x25A7D0u) {
        ctx->pc = 0x25A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7CCu;
        // 0x25a7d0: 0x94816ee3  lhu         $at, 0x6EE3($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 1, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28387)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A7D4u;
        goto label_25a7d4;
    }
    ctx->pc = 0x25A7CCu;
    SET_GPR_U32(ctx, 31, 0x25A7D4u);
    ctx->pc = 0x25A7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7CCu;
    // 0x25a7d0: 0x94816ee3  lhu         $at, 0x6EE3($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 1, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28387)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x92C776Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x92C776Cu, 0x25A7CCu, 0x25A7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7D4u;
label_25a7d4:
    // 0x25a7d4: 0x5c196621  .word       0x5C196621                   # bgtzl       $zero, . + 4 + (0x6621 << 2) # 00190000 <InstrIdType: CPU_NORMAL>
label_25a7d8:
    if (ctx->pc == 0x25A7D8u) {
        ctx->pc = 0x25A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7D4u;
        // 0x25a7d8: 0x6956891b  ldl         $s6, -0x76E5($t2) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 10), 4294936859); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 22, (GPR_U64(ctx, 22) & keepMask) | (mem << shift)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A7DCu;
        goto label_25a7dc;
    }
    ctx->pc = 0x25A7D4u;
    {
        const bool branch_taken_0x25a7d4 = (GPR_S64(ctx, 0) > 0);
        if (branch_taken_0x25a7d4) {
            ctx->pc = 0x25A7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A7D4u;
            // 0x25a7d8: 0x6956891b  ldl         $s6, -0x76E5($t2) (Delay Slot)
            { uint32_t addr = ADD32(GPR_U32(ctx, 10), 4294936859); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 22, (GPR_U64(ctx, 22) & keepMask) | (mem << shift)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x27405Cu;
            return;
        }
    }
    ctx->pc = 0x25A7DCu;
label_25a7dc:
    // 0x25a7dc: 0x857e0555  lh          $fp, 0x555($t3)
    ctx->pc = 0x25a7dcu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 1365)));
label_25a7e0:
    // 0x25a7e0: 0x2e145b3f  sltiu       $s4, $s0, 0x5B3F
    ctx->pc = 0x25a7e0u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)23359) ? 1 : 0);
label_25a7e4:
    // 0x25a7e4: 0xfa977075  sqc2        $vf23, 0x7075($s4)
    ctx->pc = 0x25a7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 28789), _mm_castps_si128(ctx->vu0_vf[23]));
label_25a7e8:
    // 0x25a7e8: 0xed82953b  .word       0xED82953B                   # INVALID     $t4, $v0, -0x6AC5 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a7e8u;
    throw std::runtime_error("Unhandled opcode: 0x3B at 0x25A7E8 raw=0xED82953B");
label_25a7ec:
    // 0x25a7ec: 0xad4e43fb  sw          $t6, 0x43FB($t2)
    ctx->pc = 0x25a7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 17403), GPR_U32(ctx, 14));
label_25a7f0:
    // 0x25a7f0: 0x2c28f5f9  sltiu       $t0, $at, -0xA07
    ctx->pc = 0x25a7f0u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 1) < (uint64_t)(int64_t)(int32_t)4294964729) ? 1 : 0);
label_25a7f4:
    // 0x25a7f4: 0x540131ac  bnel        $zero, $at, . + 4 + (0x31AC << 2)
label_25a7f8:
    if (ctx->pc == 0x25A7F8u) {
        ctx->pc = 0x25A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7F4u;
        // 0x25a7f8: 0x760a228d  .word       0x760A228D                   # INVALID     $s0, $t2, 0x228D # 00000000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        throw std::runtime_error("Unhandled opcode: 0x1D at 0x25A7F8 raw=0x760A228D");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A7FCu;
        goto label_25a7fc;
    }
    ctx->pc = 0x25A7F4u;
    {
        const bool branch_taken_0x25a7f4 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 1));
        if (branch_taken_0x25a7f4) {
            ctx->pc = 0x25A7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A7F4u;
            // 0x25a7f8: 0x760a228d  .word       0x760A228D                   # INVALID     $s0, $t2, 0x228D # 00000000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            throw std::runtime_error("Unhandled opcode: 0x1D at 0x25A7F8 raw=0x760A228D");
            ctx->in_delay_slot = false;
            ctx->pc = 0x266EA8u;
            return;
        }
    }
    ctx->pc = 0x25A7FCu;
label_25a7fc:
    // 0x25a7fc: 0x1e2a3961  .word       0x1E2A3961                   # bgtz        $s1, . + 4 + (0x3961 << 2) # 000A0000 <InstrIdType: CPU_NORMAL>
label_25a800:
    if (ctx->pc == 0x25A800u) {
        ctx->pc = 0x25A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7FCu;
        // 0x25a800: 0xcb4cd460  lwc2        $12, -0x2BA0($k0) (Delay Slot)
        throw std::runtime_error("Unhandled opcode: 0x32 at 0x25A800 raw=0xCB4CD460");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A804u;
        goto label_25a804;
    }
    ctx->pc = 0x25A7FCu;
    {
        const bool branch_taken_0x25a7fc = (GPR_S64(ctx, 17) > 0);
        ctx->pc = 0x25A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7FCu;
        // 0x25a800: 0xcb4cd460  lwc2        $12, -0x2BA0($k0) (Delay Slot)
        throw std::runtime_error("Unhandled opcode: 0x32 at 0x25A800 raw=0xCB4CD460");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a7fc) {
            ctx->pc = 0x268D84u;
            return;
        }
    }
    ctx->pc = 0x25A804u;
label_25a804:
    // 0x25a804: 0x15bdc737  bne         $t5, $sp, . + 4 + (-0x38C9 << 2)
label_25a808:
    if (ctx->pc == 0x25A808u) {
        ctx->pc = 0x25A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A804u;
        // 0x25a808: 0xfec29841  sd          $v0, -0x67BF($s6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 22), 4294940737), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A80Cu;
        goto label_25a80c;
    }
    ctx->pc = 0x25A804u;
    {
        const bool branch_taken_0x25a804 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 29));
        ctx->pc = 0x25A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A804u;
        // 0x25a808: 0xfec29841  sd          $v0, -0x67BF($s6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 22), 4294940737), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a804) {
            ctx->pc = 0x24C4E4u;
            return;
        }
    }
    ctx->pc = 0x25A80Cu;
label_25a80c:
    // 0x25a80c: 0x49b3ca0c  .word       0x49B3CA0C                   # INVALID     $t5, $s3, -0x35F4 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x25a80cu;
    throw std::runtime_error("Unhandled COP2 format: 0xD at 0x25A80C raw=0x49B3CA0C");
label_25a810:
    // 0x25a810: 0xff910017  sd          $s1, 0x17($gp)
    ctx->pc = 0x25a810u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23), GPR_U64(ctx, 17));
label_25a814:
    // 0x25a814: 0xb09247a5  sdl         $s2, 0x47A5($a0)
    ctx->pc = 0x25a814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 18341); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 18); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_25a818:
    // 0x25a818: 0xd2c0797d  lld         $zero, 0x797D($s6)
    ctx->pc = 0x25a818u;
    throw std::runtime_error("Unhandled opcode: 0x34 at 0x25A818 raw=0xD2C0797D");
label_25a81c:
    // 0x25a81c: 0xf477afdf  sdc1        $f23, -0x5021($v1)
    ctx->pc = 0x25a81cu;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x25A81C raw=0xF477AFDF");
label_25a820:
    // 0x25a820: 0x8ae1306a  lwl         $at, 0x306A($s7)
    ctx->pc = 0x25a820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 12394); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 1) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 1, (int32_t)merged); }
label_25a824:
    // 0x25a824: 0xbb408723  swr         $zero, -0x78DD($k0)
    ctx->pc = 0x25a824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 26), 4294936355); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 0); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_25a828:
    // 0x25a828: 0x800d8ba8  lb          $t5, -0x7458($zero)
    ctx->pc = 0x25a828u;
    SET_GPR_S32(ctx, 13, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF8BA8u));
label_25a82c:
    // 0x25a82c: 0xcdde1f62  pref        0x1E, 0x1F62($t6)
    ctx->pc = 0x25a82cu;
    // PREF instruction (ignored)
label_25a830:
    // 0x25a830: 0xf707e4d8  sdc1        $f7, -0x1B28($t8)
    ctx->pc = 0x25a830u;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x25A830 raw=0xF707E4D8");
label_25a834:
    // 0x25a834: 0x5f3a68da  .word       0x5F3A68DA                   # bgtzl       $t9, . + 4 + (0x68DA << 2) # 001A0000 <InstrIdType: CPU_NORMAL>
label_25a838:
    if (ctx->pc == 0x25A838u) {
        ctx->pc = 0x25A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A834u;
        // 0x25a838: 0x42259fd5  .word       0x42259FD5                   # INVALID     $s1, $a1, -0x602B # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x25A838 raw=0x42259FD5");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A83Cu;
        goto label_25a83c;
    }
    ctx->pc = 0x25A834u;
    {
        const bool branch_taken_0x25a834 = (GPR_S64(ctx, 25) > 0);
        if (branch_taken_0x25a834) {
            ctx->pc = 0x25A838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A834u;
            // 0x25a838: 0x42259fd5  .word       0x42259FD5                   # INVALID     $s1, $a1, -0x602B # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
            throw std::runtime_error("Unhandled COP0 instruction format: 0x11 at 0x25A838 raw=0x42259FD5");
            ctx->in_delay_slot = false;
            ctx->pc = 0x274BA0u;
            return;
        }
    }
    ctx->pc = 0x25A83Cu;
label_25a83c:
    // 0x25a83c: 0x78c9baf6  lq          $t1, -0x450A($a2)
    ctx->pc = 0x25a83cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 4294949622)));
label_25a840:
    // 0x25a840: 0x639e388e  daddi       $fp, $gp, 0x388E
    ctx->pc = 0x25a840u;
    { int64_t src = (int64_t)GPR_S64(ctx, 28); int64_t imm = (int64_t)(int32_t)14478; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 30, res); }
label_25a844:
    // 0x25a844: 0xf3ccbe50  scd         $t4, -0x41B0($fp)
    ctx->pc = 0x25a844u;
    throw std::runtime_error("Unhandled opcode: 0x3C at 0x25A844 raw=0xF3CCBE50");
label_25a848:
    // 0x25a848: 0xd032a0aa  lld         $s2, -0x5F56($at)
    ctx->pc = 0x25a848u;
    throw std::runtime_error("Unhandled opcode: 0x34 at 0x25A848 raw=0xD032A0AA");
label_25a84c:
    // 0x25a84c: 0x966fc659  lhu         $t7, -0x39A7($s3)
    ctx->pc = 0x25a84cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4294952537)));
label_25a850:
    // 0x25a850: 0xefd7a6d1  .word       0xEFD7A6D1                   # INVALID     $fp, $s7, -0x592F # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a850u;
    throw std::runtime_error("Unhandled opcode: 0x3B at 0x25A850 raw=0xEFD7A6D1");
label_25a854:
    // 0x25a854: 0xc3336b90  ll          $s3, 0x6B90($t9)
    ctx->pc = 0x25a854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 25), 27536); SET_GPR_S32(ctx, 19, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25a858:
    // 0x25a858: 0x831a51a4  lb          $k0, 0x51A4($t8)
    ctx->pc = 0x25a858u;
    SET_GPR_S32(ctx, 26, (int8_t)READ8(ADD32(GPR_U32(ctx, 24), 20900)));
label_25a85c:
    // 0x25a85c: 0x2735dcec  addiu       $s5, $t9, -0x2314
    ctx->pc = 0x25a85cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 25), 4294958316));
label_25a860:
    // 0x25a860: 0xcea7b6d3  pref        0x07, -0x492D($s5)
    ctx->pc = 0x25a860u;
    // PREF instruction (ignored)
label_25a864:
    // 0x25a864: 0xa32b0318  sb          $t3, 0x318($t9)
    ctx->pc = 0x25a864u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 792), (uint8_t)GPR_U32(ctx, 11));
label_25a868:
    // 0x25a868: 0xab712f8f  swl         $s1, 0x2F8F($k1)
    ctx->pc = 0x25a868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 12175); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 17); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_25a86c:
    // 0x25a86c: 0xb24a4f5d  sdl         $t2, 0x4F5D($s2)
    ctx->pc = 0x25a86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 20317); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_25a870:
    // 0x25a870: 0x12f2ea5e  beq         $s7, $s2, . + 4 + (-0x15A2 << 2)
label_25a874:
    if (ctx->pc == 0x25A874u) {
        ctx->pc = 0x25A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A870u;
        // 0x25a874: 0x74d93eb7  .word       0x74D93EB7                   # INVALID     $a2, $t9, 0x3EB7 # 00000000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        throw std::runtime_error("Unhandled opcode: 0x1D at 0x25A874 raw=0x74D93EB7");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A878u;
        goto label_25a878;
    }
    ctx->pc = 0x25A870u;
    {
        const bool branch_taken_0x25a870 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 18));
        ctx->pc = 0x25A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A870u;
        // 0x25a874: 0x74d93eb7  .word       0x74D93EB7                   # INVALID     $a2, $t9, 0x3EB7 # 00000000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        throw std::runtime_error("Unhandled opcode: 0x1D at 0x25A874 raw=0x74D93EB7");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a870) {
            ctx->pc = 0x2551ECu;
            return;
        }
    }
    ctx->pc = 0x25A878u;
label_25a878:
    // 0x25a878: 0x1cf02009  .word       0x1CF02009                   # bgtz        $a3, . + 4 + (0x2009 << 2) # 00100000 <InstrIdType: CPU_NORMAL>
label_25a87c:
    if (ctx->pc == 0x25A87Cu) {
        ctx->pc = 0x25A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A878u;
        // 0x25a87c: 0xfc52888c  sd          $s2, -0x7774($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 4294936716), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A880u;
        goto label_25a880;
    }
    ctx->pc = 0x25A878u;
    {
        const bool branch_taken_0x25a878 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x25A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A878u;
        // 0x25a87c: 0xfc52888c  sd          $s2, -0x7774($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 4294936716), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a878) {
            ctx->pc = 0x2628A0u;
            return;
        }
    }
    ctx->pc = 0x25A880u;
label_25a880:
    // 0x25a880: 0xb148a19c  sdl         $t0, -0x5E64($t2)
    ctx->pc = 0x25a880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 4294943132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_25a884:
    // 0x25a884: 0xe7677f3d  swc1        $f7, 0x7F3D($k1)
    ctx->pc = 0x25a884u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 27), 32573), bits); }
label_25a888:
    // 0x25a888: 0x116cf802  beq         $t3, $t4, . + 4 + (-0x7FE << 2)
label_25a88c:
    if (ctx->pc == 0x25A88Cu) {
        ctx->pc = 0x25A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A888u;
        // 0x25a88c: 0x16539b9d  bne         $s2, $s3, . + 4 + (-0x6463 << 2) (Delay Slot)
        // Likely branch instruction at 0x25A88C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A890u;
        goto label_25a890;
    }
    ctx->pc = 0x25A888u;
    {
        const bool branch_taken_0x25a888 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 12));
        ctx->pc = 0x25A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A888u;
        // 0x25a88c: 0x16539b9d  bne         $s2, $s3, . + 4 + (-0x6463 << 2) (Delay Slot)
        // Likely branch instruction at 0x25A88C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a888) {
            ctx->pc = 0x258894u;
            return;
        }
    }
    ctx->pc = 0x25A890u;
label_25a890:
    // 0x25a890: 0xa9f1eb93  swl         $s1, -0x146D($t7)
    ctx->pc = 0x25a890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 4294962067); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 17); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_25a894:
    // 0x25a894: 0xb957dd0b  swr         $s7, -0x22F5($t2)
    ctx->pc = 0x25a894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 4294958347); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 23); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_25a898:
    // 0x25a898: 0xb444c83c  sdr         $a0, -0x37C4($v0)
    ctx->pc = 0x25a898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4294953020); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_25a89c:
    // 0x25a89c: 0x7cfd7be0  sq          $sp, 0x7BE0($a3)
    ctx->pc = 0x25a89cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 31712), GPR_VEC(ctx, 29));
label_25a8a0:
    // 0x25a8a0: 0xc173b84d  ll          $s3, -0x47B3($t3)
    ctx->pc = 0x25a8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 4294948941); SET_GPR_S32(ctx, 19, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25a8a4:
    // 0x25a8a4: 0x6d4564a2  ldr         $a1, 0x64A2($t2)
    ctx->pc = 0x25a8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 25762); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_25a8a8:
    // 0x25a8a8: 0x4610e5cf  .word       0x4610E5CF                   # floor.w.s   $f23, $f28 # 00100000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25a8a8u;
    { int32_t tmp = FPU_FLOOR_W_S(ctx->f[28]); std::memcpy(&ctx->f[23], &tmp, sizeof(tmp)); }
label_25a8ac:
    // 0x25a8ac: 0x2d840413  sltiu       $a0, $t4, 0x413
    ctx->pc = 0x25a8acu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)1043) ? 1 : 0);
label_25a8b0:
    // 0x25a8b0: 0x5a293672  .word       0x5A293672                   # blezl       $s1, . + 4 + (0x3672 << 2) # 00090000 <InstrIdType: CPU_NORMAL>
label_25a8b4:
    if (ctx->pc == 0x25A8B4u) {
        ctx->pc = 0x25A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8B0u;
        // 0x25a8b4: 0x8608ae7a  lh          $t0, -0x5186($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294946426)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A8B8u;
        goto label_25a8b8;
    }
    ctx->pc = 0x25A8B0u;
    {
        const bool branch_taken_0x25a8b0 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x25a8b0) {
            ctx->pc = 0x25A8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A8B0u;
            // 0x25a8b4: 0x8608ae7a  lh          $t0, -0x5186($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294946426)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26827Cu;
            return;
        }
    }
    ctx->pc = 0x25A8B8u;
label_25a8b8:
    // 0x25a8b8: 0x9ae2e8d6  lwr         $v0, -0x172A($s7)
    ctx->pc = 0x25a8b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 4294961366); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_25a8bc:
    // 0x25a8bc: 0x26e965c5  addiu       $t1, $s7, 0x65C5
    ctx->pc = 0x25a8bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 23), 26053));
label_25a8c0:
    // 0x25a8c0: 0x19000c8  .word       0x019000C8                   # jr          $t4 # 001000C0 <InstrIdType: CPU_SPECIAL>
label_25a8c4:
    if (ctx->pc == 0x25A8C4u) {
        ctx->pc = 0x25A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8C0u;
        // 0x25a8c4: 0xc80190  .word       0x00C80190                   # mfhi        $zero # 00C80180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A8C8u;
        goto label_25a8c8;
    }
    ctx->pc = 0x25A8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        ctx->pc = 0x25A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8C0u;
        // 0x25a8c4: 0xc80190  .word       0x00C80190                   # mfhi        $zero # 00C80180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A8C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25A8C8u;
label_25a8c8:
    // 0x25a8c8: 0x20200  sll         $zero, $v0, 8
    ctx->pc = 0x25a8c8u;
    
label_25a8cc:
    // 0x25a8cc: 0x20002  srl         $zero, $v0, 0
    ctx->pc = 0x25a8ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_25a8d0:
    // 0x25a8d0: 0x20002  srl         $zero, $v0, 0
    ctx->pc = 0x25a8d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_25a8d4:
    // 0x25a8d4: 0x20002  srl         $zero, $v0, 0
    ctx->pc = 0x25a8d4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_25a8d8:
    // 0x25a8d8: 0xa0002  srl         $zero, $t2, 0
    ctx->pc = 0x25a8d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 10), 0));
label_25a8dc:
    // 0x25a8dc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a8dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A8DC raw=0x00000001");
label_25a8e0:
    // 0x25a8e0: 0x182c10  .word       0x00182C10                   # mfhi        $a1 # 00180400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a8e0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25a8e4:
    // 0x25a8e4: 0x0  nop
    ctx->pc = 0x25a8e4u;
    // NOP
label_25a8e8:
    // 0x25a8e8: 0x182c50  .word       0x00182C50                   # mfhi        $a1 # 00180440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a8e8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25a8ec:
    // 0x25a8ec: 0x0  nop
    ctx->pc = 0x25a8ecu;
    // NOP
label_25a8f0:
    // 0x25a8f0: 0x182cc0  sll         $a1, $t8, 19
    ctx->pc = 0x25a8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 24), 19));
label_25a8f4:
    // 0x25a8f4: 0x0  nop
    ctx->pc = 0x25a8f4u;
    // NOP
label_25a8f8:
    // 0x25a8f8: 0x182ab0  tge         $zero, $t8, 170
    ctx->pc = 0x25a8f8u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_25a8fc:
    // 0x25a8fc: 0x0  nop
    ctx->pc = 0x25a8fcu;
    // NOP
label_25a900:
    // 0x25a900: 0x182ae0  .word       0x00182AE0                   # add         $a1, $zero, $t8 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a900u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25a904:
    // 0x25a904: 0x0  nop
    ctx->pc = 0x25a904u;
    // NOP
label_25a908:
    // 0x25a908: 0x182b30  tge         $zero, $t8, 172
    ctx->pc = 0x25a908u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 24)) { runtime->handleTrap(rdram, ctx); }
label_25a90c:
    // 0x25a90c: 0x0  nop
    ctx->pc = 0x25a90cu;
    // NOP
label_25a910:
    // 0x25a910: 0x182b60  .word       0x00182B60                   # add         $a1, $zero, $t8 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a910u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25a914:
    // 0x25a914: 0x0  nop
    ctx->pc = 0x25a914u;
    // NOP
label_25a918:
    // 0x25a918: 0x182b90  .word       0x00182B90                   # mfhi        $a1 # 00180380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a918u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25a91c:
    // 0x25a91c: 0x0  nop
    ctx->pc = 0x25a91cu;
    // NOP
label_25a920:
    // 0x25a920: 0x182be0  .word       0x00182BE0                   # add         $a1, $zero, $t8 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a920u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25a924:
    // 0x25a924: 0x0  nop
    ctx->pc = 0x25a924u;
    // NOP
label_25a928:
    // 0x25a928: 0x0  nop
    ctx->pc = 0x25a928u;
    // NOP
label_25a92c:
    // 0x25a92c: 0x0  nop
    ctx->pc = 0x25a92cu;
    // NOP
label_25a930:
    // 0x25a930: 0x0  nop
    ctx->pc = 0x25a930u;
    // NOP
label_25a934:
    // 0x25a934: 0x0  nop
    ctx->pc = 0x25a934u;
    // NOP
label_25a938:
    // 0x25a938: 0x0  nop
    ctx->pc = 0x25a938u;
    // NOP
label_25a93c:
    // 0x25a93c: 0x0  nop
    ctx->pc = 0x25a93cu;
    // NOP
label_25a940:
    // 0x25a940: 0x0  nop
    ctx->pc = 0x25a940u;
    // NOP
label_25a944:
    // 0x25a944: 0x0  nop
    ctx->pc = 0x25a944u;
    // NOP
label_25a948:
    // 0x25a948: 0x0  nop
    ctx->pc = 0x25a948u;
    // NOP
label_25a94c:
    // 0x25a94c: 0x0  nop
    ctx->pc = 0x25a94cu;
    // NOP
label_25a950:
    // 0x25a950: 0x0  nop
    ctx->pc = 0x25a950u;
    // NOP
label_25a954:
    // 0x25a954: 0x0  nop
    ctx->pc = 0x25a954u;
    // NOP
label_25a958:
    // 0x25a958: 0x0  nop
    ctx->pc = 0x25a958u;
    // NOP
label_25a95c:
    // 0x25a95c: 0x0  nop
    ctx->pc = 0x25a95cu;
    // NOP
label_25a960:
    // 0x25a960: 0x0  nop
    ctx->pc = 0x25a960u;
    // NOP
label_25a964:
    // 0x25a964: 0x0  nop
    ctx->pc = 0x25a964u;
    // NOP
label_25a968:
    // 0x25a968: 0x0  nop
    ctx->pc = 0x25a968u;
    // NOP
label_25a96c:
    // 0x25a96c: 0x0  nop
    ctx->pc = 0x25a96cu;
    // NOP
label_25a970:
    // 0x25a970: 0x0  nop
    ctx->pc = 0x25a970u;
    // NOP
label_25a974:
    // 0x25a974: 0x0  nop
    ctx->pc = 0x25a974u;
    // NOP
label_25a978:
    // 0x25a978: 0x0  nop
    ctx->pc = 0x25a978u;
    // NOP
label_25a97c:
    // 0x25a97c: 0x0  nop
    ctx->pc = 0x25a97cu;
    // NOP
label_25a980:
    // 0x25a980: 0x0  nop
    ctx->pc = 0x25a980u;
    // NOP
label_25a984:
    // 0x25a984: 0x0  nop
    ctx->pc = 0x25a984u;
    // NOP
label_25a988:
    // 0x25a988: 0x0  nop
    ctx->pc = 0x25a988u;
    // NOP
label_25a98c:
    // 0x25a98c: 0x0  nop
    ctx->pc = 0x25a98cu;
    // NOP
label_25a990:
    // 0x25a990: 0x0  nop
    ctx->pc = 0x25a990u;
    // NOP
label_25a994:
    // 0x25a994: 0x0  nop
    ctx->pc = 0x25a994u;
    // NOP
label_25a998:
    // 0x25a998: 0x0  nop
    ctx->pc = 0x25a998u;
    // NOP
label_25a99c:
    // 0x25a99c: 0x0  nop
    ctx->pc = 0x25a99cu;
    // NOP
label_25a9a0:
    // 0x25a9a0: 0x0  nop
    ctx->pc = 0x25a9a0u;
    // NOP
label_25a9a4:
    // 0x25a9a4: 0x0  nop
    ctx->pc = 0x25a9a4u;
    // NOP
label_25a9a8:
    // 0x25a9a8: 0x0  nop
    ctx->pc = 0x25a9a8u;
    // NOP
label_25a9ac:
    // 0x25a9ac: 0x0  nop
    ctx->pc = 0x25a9acu;
    // NOP
label_25a9b0:
    // 0x25a9b0: 0x0  nop
    ctx->pc = 0x25a9b0u;
    // NOP
label_25a9b4:
    // 0x25a9b4: 0x0  nop
    ctx->pc = 0x25a9b4u;
    // NOP
label_25a9b8:
    // 0x25a9b8: 0x0  nop
    ctx->pc = 0x25a9b8u;
    // NOP
label_25a9bc:
    // 0x25a9bc: 0x0  nop
    ctx->pc = 0x25a9bcu;
    // NOP
label_25a9c0:
    // 0x25a9c0: 0x0  nop
    ctx->pc = 0x25a9c0u;
    // NOP
label_25a9c4:
    // 0x25a9c4: 0x0  nop
    ctx->pc = 0x25a9c4u;
    // NOP
label_25a9c8:
    // 0x25a9c8: 0x0  nop
    ctx->pc = 0x25a9c8u;
    // NOP
label_25a9cc:
    // 0x25a9cc: 0x0  nop
    ctx->pc = 0x25a9ccu;
    // NOP
label_25a9d0:
    // 0x25a9d0: 0x0  nop
    ctx->pc = 0x25a9d0u;
    // NOP
label_25a9d4:
    // 0x25a9d4: 0x0  nop
    ctx->pc = 0x25a9d4u;
    // NOP
label_25a9d8:
    // 0x25a9d8: 0x0  nop
    ctx->pc = 0x25a9d8u;
    // NOP
label_25a9dc:
    // 0x25a9dc: 0x0  nop
    ctx->pc = 0x25a9dcu;
    // NOP
label_25a9e0:
    // 0x25a9e0: 0x0  nop
    ctx->pc = 0x25a9e0u;
    // NOP
label_25a9e4:
    // 0x25a9e4: 0x0  nop
    ctx->pc = 0x25a9e4u;
    // NOP
label_25a9e8:
    // 0x25a9e8: 0x0  nop
    ctx->pc = 0x25a9e8u;
    // NOP
label_25a9ec:
    // 0x25a9ec: 0x0  nop
    ctx->pc = 0x25a9ecu;
    // NOP
label_25a9f0:
    // 0x25a9f0: 0x0  nop
    ctx->pc = 0x25a9f0u;
    // NOP
label_25a9f4:
    // 0x25a9f4: 0x0  nop
    ctx->pc = 0x25a9f4u;
    // NOP
label_25a9f8:
    // 0x25a9f8: 0x0  nop
    ctx->pc = 0x25a9f8u;
    // NOP
label_25a9fc:
    // 0x25a9fc: 0x0  nop
    ctx->pc = 0x25a9fcu;
    // NOP
label_25aa00:
    // 0x25aa00: 0x0  nop
    ctx->pc = 0x25aa00u;
    // NOP
label_25aa04:
    // 0x25aa04: 0x0  nop
    ctx->pc = 0x25aa04u;
    // NOP
label_25aa08:
    // 0x25aa08: 0x0  nop
    ctx->pc = 0x25aa08u;
    // NOP
label_25aa0c:
    // 0x25aa0c: 0x0  nop
    ctx->pc = 0x25aa0cu;
    // NOP
label_25aa10:
    // 0x25aa10: 0x0  nop
    ctx->pc = 0x25aa10u;
    // NOP
label_25aa14:
    // 0x25aa14: 0x0  nop
    ctx->pc = 0x25aa14u;
    // NOP
label_25aa18:
    // 0x25aa18: 0x0  nop
    ctx->pc = 0x25aa18u;
    // NOP
label_25aa1c:
    // 0x25aa1c: 0x0  nop
    ctx->pc = 0x25aa1cu;
    // NOP
label_25aa20:
    // 0x25aa20: 0x0  nop
    ctx->pc = 0x25aa20u;
    // NOP
label_25aa24:
    // 0x25aa24: 0x0  nop
    ctx->pc = 0x25aa24u;
    // NOP
label_25aa28:
    // 0x25aa28: 0x0  nop
    ctx->pc = 0x25aa28u;
    // NOP
label_25aa2c:
    // 0x25aa2c: 0x0  nop
    ctx->pc = 0x25aa2cu;
    // NOP
label_25aa30:
    // 0x25aa30: 0x0  nop
    ctx->pc = 0x25aa30u;
    // NOP
label_25aa34:
    // 0x25aa34: 0x0  nop
    ctx->pc = 0x25aa34u;
    // NOP
label_25aa38:
    // 0x25aa38: 0x0  nop
    ctx->pc = 0x25aa38u;
    // NOP
label_25aa3c:
    // 0x25aa3c: 0x0  nop
    ctx->pc = 0x25aa3cu;
    // NOP
label_25aa40:
    // 0x25aa40: 0x0  nop
    ctx->pc = 0x25aa40u;
    // NOP
label_25aa44:
    // 0x25aa44: 0x0  nop
    ctx->pc = 0x25aa44u;
    // NOP
label_25aa48:
    // 0x25aa48: 0x182b60  .word       0x00182B60                   # add         $a1, $zero, $t8 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa48u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25aa4c:
    // 0x25aa4c: 0x0  nop
    ctx->pc = 0x25aa4cu;
    // NOP
label_25aa50:
    // 0x25aa50: 0x182b90  .word       0x00182B90                   # mfhi        $a1 # 00180380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa50u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25aa54:
    // 0x25aa54: 0x0  nop
    ctx->pc = 0x25aa54u;
    // NOP
label_25aa58:
    // 0x25aa58: 0x182be0  .word       0x00182BE0                   # add         $a1, $zero, $t8 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa58u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25aa5c:
    // 0x25aa5c: 0x0  nop
    ctx->pc = 0x25aa5cu;
    // NOP
label_25aa60:
    // 0x25aa60: 0x182b60  .word       0x00182B60                   # add         $a1, $zero, $t8 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa60u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25aa64:
    // 0x25aa64: 0x0  nop
    ctx->pc = 0x25aa64u;
    // NOP
label_25aa68:
    // 0x25aa68: 0x182b90  .word       0x00182B90                   # mfhi        $a1 # 00180380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa68u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25aa6c:
    // 0x25aa6c: 0x0  nop
    ctx->pc = 0x25aa6cu;
    // NOP
label_25aa70:
    // 0x25aa70: 0x182be0  .word       0x00182BE0                   # add         $a1, $zero, $t8 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa70u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 24);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25aa74:
    // 0x25aa74: 0x0  nop
    ctx->pc = 0x25aa74u;
    // NOP
label_25aa78:
    // 0x25aa78: 0x0  nop
    ctx->pc = 0x25aa78u;
    // NOP
label_25aa7c:
    // 0x25aa7c: 0x0  nop
    ctx->pc = 0x25aa7cu;
    // NOP
label_25aa80:
    // 0x25aa80: 0x1cad40  sll         $s5, $gp, 21
    ctx->pc = 0x25aa80u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 28), 21));
label_25aa84:
    // 0x25aa84: 0x1cae10  .word       0x001CAE10                   # mfhi        $s5 # 001C0600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa84u;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_25aa88:
    // 0x25aa88: 0x1caee0  .word       0x001CAEE0                   # add         $s5, $zero, $gp # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa88u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 21, (int32_t)result);     } }
label_25aa8c:
    // 0x25aa8c: 0x1cafc0  sll         $s5, $gp, 31
    ctx->pc = 0x25aa8cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 28), 31));
label_25aa90:
    // 0x25aa90: 0x1cb0a0  .word       0x001CB0A0                   # add         $s6, $zero, $gp # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa90u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 28);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_25aa94:
    // 0x25aa94: 0x1cb170  tge         $zero, $gp, 709
    ctx->pc = 0x25aa94u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 28)) { runtime->handleTrap(rdram, ctx); }
label_25aa98:
    // 0x25aa98: 0x1217e0  .word       0x001217E0                   # add         $v0, $zero, $s2 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa98u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_25aa9c:
    // 0x25aa9c: 0x121850  .word       0x00121850                   # mfhi        $v1 # 00120040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aa9cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_25aaa0:
    // 0x25aaa0: 0x1219a0  .word       0x001219A0                   # add         $v1, $zero, $s2 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aaa0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_25aaa4:
    // 0x25aaa4: 0x121a20  .word       0x00121A20                   # add         $v1, $zero, $s2 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aaa4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_25aaa8:
    // 0x25aaa8: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x25aaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_25aaac:
    // 0x25aaac: 0x121930  tge         $zero, $s2, 100
    ctx->pc = 0x25aaacu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_25aab0:
    // 0x25aab0: 0x1217e0  .word       0x001217E0                   # add         $v0, $zero, $s2 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aab0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_25aab4:
    // 0x25aab4: 0x121850  .word       0x00121850                   # mfhi        $v1 # 00120040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aab4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_25aab8:
    // 0x25aab8: 0x1219a0  .word       0x001219A0                   # add         $v1, $zero, $s2 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aab8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_25aabc:
    // 0x25aabc: 0x121a20  .word       0x00121A20                   # add         $v1, $zero, $s2 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aabcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_25aac0:
    // 0x25aac0: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x25aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_25aac4:
    // 0x25aac4: 0x121930  tge         $zero, $s2, 100
    ctx->pc = 0x25aac4u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_25aac8:
    // 0x25aac8: 0x0  nop
    ctx->pc = 0x25aac8u;
    // NOP
label_25aacc:
    // 0x25aacc: 0x0  nop
    ctx->pc = 0x25aaccu;
    // NOP
label_25aad0:
    // 0x25aad0: 0x0  nop
    ctx->pc = 0x25aad0u;
    // NOP
label_25aad4:
    // 0x25aad4: 0x0  nop
    ctx->pc = 0x25aad4u;
    // NOP
label_25aad8:
    // 0x25aad8: 0x0  nop
    ctx->pc = 0x25aad8u;
    // NOP
label_25aadc:
    // 0x25aadc: 0x0  nop
    ctx->pc = 0x25aadcu;
    // NOP
label_25aae0:
    // 0x25aae0: 0x0  nop
    ctx->pc = 0x25aae0u;
    // NOP
label_25aae4:
    // 0x25aae4: 0x0  nop
    ctx->pc = 0x25aae4u;
    // NOP
label_25aae8:
    // 0x25aae8: 0x0  nop
    ctx->pc = 0x25aae8u;
    // NOP
label_25aaec:
    // 0x25aaec: 0x0  nop
    ctx->pc = 0x25aaecu;
    // NOP
label_25aaf0:
    // 0x25aaf0: 0x0  nop
    ctx->pc = 0x25aaf0u;
    // NOP
label_25aaf4:
    // 0x25aaf4: 0x0  nop
    ctx->pc = 0x25aaf4u;
    // NOP
label_25aaf8:
    // 0x25aaf8: 0x0  nop
    ctx->pc = 0x25aaf8u;
    // NOP
label_25aafc:
    // 0x25aafc: 0x0  nop
    ctx->pc = 0x25aafcu;
    // NOP
label_25ab00:
    // 0x25ab00: 0x0  nop
    ctx->pc = 0x25ab00u;
    // NOP
label_25ab04:
    // 0x25ab04: 0x0  nop
    ctx->pc = 0x25ab04u;
    // NOP
label_25ab08:
    // 0x25ab08: 0x0  nop
    ctx->pc = 0x25ab08u;
    // NOP
label_25ab0c:
    // 0x25ab0c: 0x0  nop
    ctx->pc = 0x25ab0cu;
    // NOP
label_25ab10:
    // 0x25ab10: 0x0  nop
    ctx->pc = 0x25ab10u;
    // NOP
label_25ab14:
    // 0x25ab14: 0x0  nop
    ctx->pc = 0x25ab14u;
    // NOP
label_25ab18:
    // 0x25ab18: 0x0  nop
    ctx->pc = 0x25ab18u;
    // NOP
label_25ab1c:
    // 0x25ab1c: 0x0  nop
    ctx->pc = 0x25ab1cu;
    // NOP
label_25ab20:
    // 0x25ab20: 0x0  nop
    ctx->pc = 0x25ab20u;
    // NOP
label_25ab24:
    // 0x25ab24: 0x0  nop
    ctx->pc = 0x25ab24u;
    // NOP
label_25ab28:
    // 0x25ab28: 0x1217e0  .word       0x001217E0                   # add         $v0, $zero, $s2 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ab28u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
label_25ab2c:
    // 0x25ab2c: 0x121850  .word       0x00121850                   # mfhi        $v1 # 00120040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ab2cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_25ab30:
    // 0x25ab30: 0x1219a0  .word       0x001219A0                   # add         $v1, $zero, $s2 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ab30u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_25ab34:
    // 0x25ab34: 0x121a20  .word       0x00121A20                   # add         $v1, $zero, $s2 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ab34u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 18);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 3, (int32_t)result);     } }
label_25ab38:
    // 0x25ab38: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x25ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_25ab3c:
    // 0x25ab3c: 0x121930  tge         $zero, $s2, 100
    ctx->pc = 0x25ab3cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 18)) { runtime->handleTrap(rdram, ctx); }
label_25ab40:
    // 0x25ab40: 0x1211100f  beq         $s0, $s1, . + 4 + (0x100F << 2)
label_25ab44:
    if (ctx->pc == 0x25AB44u) {
        ctx->pc = 0x25AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB40u;
        // 0x25ab44: 0x1211100f  beq         $s0, $s1, . + 4 + (0x100F << 2) (Delay Slot)
        // Likely branch instruction at 0x25AB44 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB48u;
        goto label_25ab48;
    }
    ctx->pc = 0x25AB40u;
    {
        const bool branch_taken_0x25ab40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x25AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB40u;
        // 0x25ab44: 0x1211100f  beq         $s0, $s1, . + 4 + (0x100F << 2) (Delay Slot)
        // Likely branch instruction at 0x25AB44 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab40) {
            ctx->pc = 0x25EB80u;
            return;
        }
    }
    ctx->pc = 0x25AB48u;
label_25ab48:
    // 0x25ab48: 0x16141513  bne         $s0, $s4, . + 4 + (0x1513 << 2)
label_25ab4c:
    if (ctx->pc == 0x25AB4Cu) {
        ctx->pc = 0x25AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB48u;
        // 0x25ab4c: 0x16141513  bne         $s0, $s4, . + 4 + (0x1513 << 2) (Delay Slot)
        // Likely branch instruction at 0x25AB4C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB50u;
        goto label_25ab50;
    }
    ctx->pc = 0x25AB48u;
    {
        const bool branch_taken_0x25ab48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x25AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB48u;
        // 0x25ab4c: 0x16141513  bne         $s0, $s4, . + 4 + (0x1513 << 2) (Delay Slot)
        // Likely branch instruction at 0x25AB4C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab48) {
            ctx->pc = 0x25FF98u;
            return;
        }
    }
    ctx->pc = 0x25AB50u;
label_25ab50:
    // 0x25ab50: 0x0  nop
    ctx->pc = 0x25ab50u;
    // NOP
label_25ab54:
    // 0x25ab54: 0x0  nop
    ctx->pc = 0x25ab54u;
    // NOP
label_25ab58:
    // 0x25ab58: 0x0  nop
    ctx->pc = 0x25ab58u;
    // NOP
label_25ab5c:
    // 0x25ab5c: 0x0  nop
    ctx->pc = 0x25ab5cu;
    // NOP
label_25ab60:
    // 0x25ab60: 0x70c0908  teqi        $t8, 0x908
    ctx->pc = 0x25ab60u;
    if (GPR_S64(ctx, 24) == (int64_t)(int32_t)2312) { runtime->handleTrap(rdram, ctx); }
label_25ab64:
    // 0x25ab64: 0x70c0908  teqi        $t8, 0x908
    ctx->pc = 0x25ab64u;
    if (GPR_S64(ctx, 24) == (int64_t)(int32_t)2312) { runtime->handleTrap(rdram, ctx); }
label_25ab68:
    // 0x25ab68: 0xd060e0a  jal         func_4183828
label_25ab6c:
    if (ctx->pc == 0x25AB6Cu) {
        ctx->pc = 0x25AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB68u;
        // 0x25ab6c: 0xd060e0a  jal         func_4183828 (Delay Slot)
        // JAL 0x4183828 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB70u;
        goto label_25ab70;
    }
    ctx->pc = 0x25AB68u;
    SET_GPR_U32(ctx, 31, 0x25AB70u);
    ctx->pc = 0x25AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AB68u;
    // 0x25ab6c: 0xd060e0a  jal         func_4183828 (Delay Slot)
    // JAL 0x4183828 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183828u, 0x25AB68u, 0x25AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AB70u;
label_25ab70:
    // 0x25ab70: 0x3d4ccccd  .word       0x3D4CCCCD                   # lui         $t4, 0xCCCD # 01400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab70u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)52429 << 16));
label_25ab74:
    // 0x25ab74: 0x3e99999a  .word       0x3E99999A                   # lui         $t9, 0x999A # 02800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab74u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)39322 << 16));
label_25ab78:
    // 0x25ab78: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab78u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25ab7c:
    // 0x25ab7c: 0x3f333333  .word       0x3F333333                   # lui         $s3, 0x3333 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab7cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)13107 << 16));
label_25ab80:
    // 0x25ab80: 0x3f59999a  .word       0x3F59999A                   # lui         $t9, 0x999A # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab80u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)39322 << 16));
label_25ab84:
    // 0x25ab84: 0x3f666666  .word       0x3F666666                   # lui         $a2, 0x6666 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26214 << 16));
label_25ab88:
    // 0x25ab88: 0x3f6b851f  .word       0x3F6B851F                   # lui         $t3, 0x851F # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab88u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)34079 << 16));
label_25ab8c:
    // 0x25ab8c: 0x3f70a3d7  .word       0x3F70A3D7                   # lui         $s0, 0xA3D7 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41943 << 16));
label_25ab90:
    // 0x25ab90: 0x3f75c28f  .word       0x3F75C28F                   # lui         $s5, 0xC28F # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab90u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)49807 << 16));
label_25ab94:
    // 0x25ab94: 0x3f7ae148  .word       0x3F7AE148                   # lui         $k0, 0xE148 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab94u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)57672 << 16));
label_25ab98:
    // 0x25ab98: 0x3f7d70a4  .word       0x3F7D70A4                   # lui         $sp, 0x70A4 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab98u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)28836 << 16));
label_25ab9c:
    // 0x25ab9c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25ab9cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25aba0:
    // 0x25aba0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25aba0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25aba4:
    // 0x25aba4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25aba4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25aba8:
    // 0x25aba8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25aba8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25abac:
    // 0x25abac: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25abacu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25abb0:
    // 0x25abb0: 0x3f7d70a4  .word       0x3F7D70A4                   # lui         $sp, 0x70A4 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25abb0u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)28836 << 16));
label_25abb4:
    // 0x25abb4: 0x0  nop
    ctx->pc = 0x25abb4u;
    // NOP
label_25abb8:
    // 0x25abb8: 0x0  nop
    ctx->pc = 0x25abb8u;
    // NOP
label_25abbc:
    // 0x25abbc: 0x0  nop
    ctx->pc = 0x25abbcu;
    // NOP
label_25abc0:
    // 0x25abc0: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25abc0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25abc4:
    // 0x25abc4: 0x0  nop
    ctx->pc = 0x25abc4u;
    // NOP
label_25abc8:
    // 0x25abc8: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25abc8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25abcc:
    // 0x25abcc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25abccu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25abd0:
    // 0x25abd0: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x25abd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25abd4:
    // 0x25abd4: 0x0  nop
    ctx->pc = 0x25abd4u;
    // NOP
label_25abd8:
    // 0x25abd8: 0x0  nop
    ctx->pc = 0x25abd8u;
    // NOP
label_25abdc:
    // 0x25abdc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25abdcu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25abe0:
    // 0x25abe0: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25abe0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x25ABE0 raw=0x41A00000");
label_25abe4:
    // 0x25abe4: 0x0  nop
    ctx->pc = 0x25abe4u;
    // NOP
label_25abe8:
    // 0x25abe8: 0x0  nop
    ctx->pc = 0x25abe8u;
    // NOP
label_25abec:
    // 0x25abec: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25abecu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25abf0:
    // 0x25abf0: 0x0  nop
    ctx->pc = 0x25abf0u;
    // NOP
label_25abf4:
    // 0x25abf4: 0x60  .word       0x00000060                   # add         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25abf4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25abf8:
    // 0x25abf8: 0x1e001e  ddiv        $zero, $zero, $fp
    ctx->pc = 0x25abf8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x25ABF8 raw=0x001E001E");
label_25abfc:
    // 0x25abfc: 0x60  .word       0x00000060                   # add         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25abfcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25ac00:
    // 0x25ac00: 0x190018  mult        $zero, $zero, $t9
    ctx->pc = 0x25ac00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25ac04:
    // 0x25ac04: 0x9c  .word       0x0000009C                   # dmult       $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ac04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25AC04 raw=0x0000009C");
label_25ac08:
    // 0x25ac08: 0xa001c  dmult       $zero, $t2
    ctx->pc = 0x25ac08u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25AC08 raw=0x000A001C");
label_25ac0c:
    // 0x25ac0c: 0xcc  syscall     3
    ctx->pc = 0x25ac0cu;
    ctx->pc = 0x25AC10u;
runtime->handleSyscall(rdram, ctx, 0x3u);
label_25ac10:
    // 0x25ac10: 0x80046  .word       0x00080046                   # srlv        $zero, $t0, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ac10u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 0) & 0x1F));
label_25ac14:
    // 0x25ac14: 0x104  .word       0x00000104                   # sllv        $zero, $zero, $zero # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ac14u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25ac18:
    // 0x25ac18: 0xf000a  movz        $zero, $zero, $t7
    ctx->pc = 0x25ac18u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25ac1c:
    // 0x25ac1c: 0x190  .word       0x00000190                   # mfhi        $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ac1cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25ac20:
    // 0x25ac20: 0x120007  srav        $zero, $s2, $zero
    ctx->pc = 0x25ac20u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 18), GPR_U32(ctx, 0) & 0x1F));
label_25ac24:
    // 0x25ac24: 0x1a4  .word       0x000001A4                   # and         $zero, $zero, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ac24u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25ac28:
    // 0x25ac28: 0x140007  srav        $zero, $s4, $zero
    ctx->pc = 0x25ac28u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 20), GPR_U32(ctx, 0) & 0x1F));
label_25ac2c:
    // 0x25ac2c: 0x1b2  tlt         $zero, $zero, 6
    ctx->pc = 0x25ac2cu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25ac30:
    // 0x25ac30: 0x130017  dsrav       $zero, $s3, $zero
    ctx->pc = 0x25ac30u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 19) >> (GPR_U32(ctx, 0) & 0x3F));
label_25ac34:
    // 0x25ac34: 0x1c0  sll         $zero, $zero, 7
    ctx->pc = 0x25ac34u;
    
label_25ac38:
    // 0x25ac38: 0xd000d  break       13
    ctx->pc = 0x25ac38u;
    runtime->handleBreak(rdram, ctx);
label_25ac3c:
    // 0x25ac3c: 0x1ee  .word       0x000001EE                   # dsub        $zero, $zero, $zero # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ac3cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25ac40:
    // 0x25ac40: 0xc001e  ddiv        $zero, $zero, $t4
    ctx->pc = 0x25ac40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x25AC40 raw=0x000C001E");
label_25ac44:
    // 0x25ac44: 0x208  .word       0x00000208                   # jr          $zero # 00000200 <InstrIdType: CPU_SPECIAL>
label_25ac48:
    if (ctx->pc == 0x25AC48u) {
        ctx->pc = 0x25AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC44u;
        // 0x25ac48: 0xd001f  ddivu       $zero, $zero, $t5 (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25AC48 raw=0x000D001F");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC4Cu;
        goto label_25ac4c;
    }
    ctx->pc = 0x25AC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC44u;
        // 0x25ac48: 0xd001f  ddivu       $zero, $zero, $t5 (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25AC48 raw=0x000D001F");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AC44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25AC4Cu;
label_25ac4c:
    // 0x25ac4c: 0x244  .word       0x00000244                   # sllv        $zero, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ac4cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25ac50:
    // 0x25ac50: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac50u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac54:
    // 0x25ac54: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac54u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac58:
    // 0x25ac58: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac58u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac5c:
    // 0x25ac5c: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac5cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac60:
    // 0x25ac60: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac60u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac64:
    // 0x25ac64: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac64u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac68:
    // 0x25ac68: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac68u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac6c:
    // 0x25ac6c: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac6cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac70:
    // 0x25ac70: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac70u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac74:
    // 0x25ac74: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac74u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac78:
    // 0x25ac78: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac78u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac7c:
    // 0x25ac7c: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac7cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac80:
    // 0x25ac80: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac80u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac84:
    // 0x25ac84: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac84u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac88:
    // 0x25ac88: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ac88u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ac8c:
    // 0x25ac8c: 0x58004000  blezl       $zero, . + 4 + (0x4000 << 2)
label_25ac90:
    if (ctx->pc == 0x25AC90u) {
        ctx->pc = 0x25AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC8Cu;
        // 0x25ac90: 0x8c008000  lw          $zero, -0x8000($zero) (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)READ32(ADD32(GPR_U32(ctx, 0), 4294934528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC94u;
        goto label_25ac94;
    }
    ctx->pc = 0x25AC8Cu;
    {
        const bool branch_taken_0x25ac8c = (GPR_S64(ctx, 0) <= 0);
        if (branch_taken_0x25ac8c) {
            ctx->pc = 0x25AC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AC8Cu;
            // 0x25ac90: 0x8c008000  lw          $zero, -0x8000($zero) (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)READ32(ADD32(GPR_U32(ctx, 0), 4294934528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AC90u;
            return;
        }
    }
    ctx->pc = 0x25AC94u;
label_25ac94:
    // 0x25ac94: 0xa4009400  sh          $zero, -0x6C00($zero)
    ctx->pc = 0x25ac94u;
    runtime->Store16(rdram, ctx, 0xFFFF9400u, (uint16_t)GPR_U32(ctx, 0));
label_25ac98:
    // 0x25ac98: 0xc000b400  ll          $zero, -0x4C00($zero)
    ctx->pc = 0x25ac98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294947840); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ac9c:
    // 0x25ac9c: 0x8000c001  lb          $zero, -0x3FFF($zero)
    ctx->pc = 0x25ac9cu;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFC001u));
label_25aca0:
    // 0x25aca0: 0x40004000  mfc0        $zero, BadVaddr
    ctx->pc = 0x25aca0u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_badvaddr);
label_25aca4:
    // 0x25aca4: 0x50004000  beql        $zero, $zero, . + 4 + (0x4000 << 2)
label_25aca8:
    if (ctx->pc == 0x25ACA8u) {
        ctx->pc = 0x25ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACA4u;
        // 0x25aca8: 0x60006000  daddi       $zero, $zero, 0x6000 (Delay Slot)
        { int64_t src = (int64_t)GPR_S64(ctx, 0); int64_t imm = (int64_t)(int32_t)24576; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ACACu;
        goto label_25acac;
    }
    ctx->pc = 0x25ACA4u;
    {
        const bool branch_taken_0x25aca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25aca4) {
            ctx->pc = 0x25ACA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ACA4u;
            // 0x25aca8: 0x60006000  daddi       $zero, $zero, 0x6000 (Delay Slot)
            { int64_t src = (int64_t)GPR_S64(ctx, 0); int64_t imm = (int64_t)(int32_t)24576; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26ACA8u;
            return;
        }
    }
    ctx->pc = 0x25ACACu;
label_25acac:
    // 0x25acac: 0x50016000  beql        $zero, $at, . + 4 + (0x6000 << 2)
label_25acb0:
    if (ctx->pc == 0x25ACB0u) {
        ctx->pc = 0x25ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACACu;
        // 0x25acb0: 0x40004001  .word       0x40004001                   # mfc0        $zero, BadVaddr # 00000001 <InstrIdType: R5900_COP0> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_badvaddr);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ACB4u;
        goto label_25acb4;
    }
    ctx->pc = 0x25ACACu;
    {
        const bool branch_taken_0x25acac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 1));
        if (branch_taken_0x25acac) {
            ctx->pc = 0x25ACB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ACACu;
            // 0x25acb0: 0x40004001  .word       0x40004001                   # mfc0        $zero, BadVaddr # 00000001 <InstrIdType: R5900_COP0> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_badvaddr);
            ctx->in_delay_slot = false;
            ctx->pc = 0x272CB0u;
            return;
        }
    }
    ctx->pc = 0x25ACB4u;
label_25acb4:
    // 0x25acb4: 0x40004000  mfc0        $zero, BadVaddr
    ctx->pc = 0x25acb4u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_badvaddr);
label_25acb8:
    // 0x25acb8: 0x94006400  lhu         $zero, 0x6400($zero)
    ctx->pc = 0x25acb8u;
    SET_GPR_ZE32(ctx, 0, (uint16_t)FAST_READ16(0x6400u));
label_25acbc:
    // 0x25acbc: 0x60004000  daddi       $zero, $zero, 0x4000
    ctx->pc = 0x25acbcu;
    { int64_t src = (int64_t)GPR_S64(ctx, 0); int64_t imm = (int64_t)(int32_t)16384; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_25acc0:
    // 0x25acc0: 0xdc01b000  ld          $at, -0x5000($zero)
    ctx->pc = 0x25acc0u;
    SET_GPR_U64(ctx, 1, runtime->Load64(rdram, ctx, 0xFFFFB000u));
label_25acc4:
    // 0x25acc4: 0xe801e801  swc2        $1, -0x17FF($zero)
    ctx->pc = 0x25acc4u;
    throw std::runtime_error("Unhandled opcode: 0x3A at 0x25ACC4 raw=0xE801E801");
label_25acc8:
    // 0x25acc8: 0xe801e801  swc2        $1, -0x17FF($zero)
    ctx->pc = 0x25acc8u;
    throw std::runtime_error("Unhandled opcode: 0x3A at 0x25ACC8 raw=0xE801E801");
label_25accc:
    // 0x25accc: 0xb000d000  sdl         $zero, -0x3000($zero)
    ctx->pc = 0x25acccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294955008); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 0); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_25acd0:
    // 0x25acd0: 0x6c004c00  ldr         $zero, 0x4C00($zero)
    ctx->pc = 0x25acd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 19456); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_25acd4:
    // 0x25acd4: 0x9c009400  lwu         $zero, -0x6C00($zero)
    ctx->pc = 0x25acd4u;
    SET_GPR_ZE32(ctx, 0, runtime->Load32(rdram, ctx, 0xFFFF9400u));
label_25acd8:
    // 0x25acd8: 0x9c009c00  lwu         $zero, -0x6400($zero)
    ctx->pc = 0x25acd8u;
    SET_GPR_ZE32(ctx, 0, runtime->Load32(rdram, ctx, 0xFFFF9C00u));
label_25acdc:
    // 0x25acdc: 0x58009c00  blezl       $zero, . + 4 + (-0x6400 << 2)
label_25ace0:
    if (ctx->pc == 0x25ACE0u) {
        ctx->pc = 0x25ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACDCu;
        // 0x25ace0: 0x74016800  .word       0x74016800                   # INVALID     $zero, $at, 0x6800 # 00000000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        throw std::runtime_error("Unhandled opcode: 0x1D at 0x25ACE0 raw=0x74016800");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ACE4u;
        goto label_25ace4;
    }
    ctx->pc = 0x25ACDCu;
    {
        const bool branch_taken_0x25acdc = (GPR_S64(ctx, 0) <= 0);
        if (branch_taken_0x25acdc) {
            ctx->pc = 0x25ACE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ACDCu;
            // 0x25ace0: 0x74016800  .word       0x74016800                   # INVALID     $zero, $at, 0x6800 # 00000000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            throw std::runtime_error("Unhandled opcode: 0x1D at 0x25ACE0 raw=0x74016800");
            ctx->in_delay_slot = false;
            ctx->pc = 0x241CE0u;
            return;
        }
    }
    ctx->pc = 0x25ACE4u;
label_25ace4:
    // 0x25ace4: 0x80018001  lb          $at, -0x7FFF($zero)
    ctx->pc = 0x25ace4u;
    SET_GPR_S32(ctx, 1, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF8001u));
label_25ace8:
    // 0x25ace8: 0x68017401  ldl         $at, 0x7401($zero)
    ctx->pc = 0x25ace8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 29697); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
label_25acec:
    // 0x25acec: 0x6001  .word       0x00006001                   # INVALID     $zero, $zero, 0x6001 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25acecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25ACEC raw=0x00006001");
label_25acf0:
    // 0x25acf0: 0x10000  sll         $zero, $at, 0
    ctx->pc = 0x25acf0u;
    
label_25acf4:
    // 0x25acf4: 0x40000000  mfc0        $zero, Index
    ctx->pc = 0x25acf4u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_25acf8:
    // 0x25acf8: 0xc0008000  ll          $zero, -0x8000($zero)
    ctx->pc = 0x25acf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294934528); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25acfc:
    // 0x25acfc: 0xff00ff01  sd          $zero, -0xFF($t8)
    ctx->pc = 0x25acfcu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967041), GPR_U64(ctx, 0));
label_25ad00:
    // 0x25ad00: 0xff01ff00  sd          $at, -0x100($t8)
    ctx->pc = 0x25ad00u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 1));
label_25ad04:
    // 0x25ad04: 0xff00ff00  sd          $zero, -0x100($t8)
    ctx->pc = 0x25ad04u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 0));
label_25ad08:
    // 0x25ad08: 0xff00ff01  sd          $zero, -0xFF($t8)
    ctx->pc = 0x25ad08u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967041), GPR_U64(ctx, 0));
label_25ad0c:
    // 0x25ad0c: 0xff01ff00  sd          $at, -0x100($t8)
    ctx->pc = 0x25ad0cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 1));
label_25ad10:
    // 0x25ad10: 0xff00ff00  sd          $zero, -0x100($t8)
    ctx->pc = 0x25ad10u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 0));
label_25ad14:
    // 0x25ad14: 0xff00ff01  sd          $zero, -0xFF($t8)
    ctx->pc = 0x25ad14u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967041), GPR_U64(ctx, 0));
label_25ad18:
    // 0x25ad18: 0xff01ff00  sd          $at, -0x100($t8)
    ctx->pc = 0x25ad18u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 1));
label_25ad1c:
    // 0x25ad1c: 0xff00ff00  sd          $zero, -0x100($t8)
    ctx->pc = 0x25ad1cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 0));
label_25ad20:
    // 0x25ad20: 0xff00ff01  sd          $zero, -0xFF($t8)
    ctx->pc = 0x25ad20u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967041), GPR_U64(ctx, 0));
label_25ad24:
    // 0x25ad24: 0xff01ff00  sd          $at, -0x100($t8)
    ctx->pc = 0x25ad24u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 1));
label_25ad28:
    // 0x25ad28: 0xff00ff00  sd          $zero, -0x100($t8)
    ctx->pc = 0x25ad28u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 0));
label_25ad2c:
    // 0x25ad2c: 0xff00ff01  sd          $zero, -0xFF($t8)
    ctx->pc = 0x25ad2cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967041), GPR_U64(ctx, 0));
label_25ad30:
    // 0x25ad30: 0xff01ff00  sd          $at, -0x100($t8)
    ctx->pc = 0x25ad30u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 1));
label_25ad34:
    // 0x25ad34: 0xff00ff00  sd          $zero, -0x100($t8)
    ctx->pc = 0x25ad34u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 0));
label_25ad38:
    // 0x25ad38: 0xc000ff01  ll          $zero, -0xFF($zero)
    ctx->pc = 0x25ad38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294967041); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ad3c:
    // 0x25ad3c: 0x80018000  lb          $at, -0x8000($zero)
    ctx->pc = 0x25ad3cu;
    SET_GPR_S32(ctx, 1, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF8000u));
label_25ad40:
    // 0x25ad40: 0xa8009400  swl         $zero, -0x6C00($zero)
    ctx->pc = 0x25ad40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294939648); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 0); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_25ad44:
    // 0x25ad44: 0xa800a800  swl         $zero, -0x5800($zero)
    ctx->pc = 0x25ad44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294944768); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 0); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_25ad48:
    // 0x25ad48: 0x80009400  lb          $zero, -0x6C00($zero)
    ctx->pc = 0x25ad48u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF9400u));
label_25ad4c:
    // 0x25ad4c: 0x40006000  mfc0        $zero, Status
    ctx->pc = 0x25ad4cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_status);
label_25ad50:
    // 0x25ad50: 0x30003000  andi        $zero, $zero, 0x3000
    ctx->pc = 0x25ad50u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)12288);
label_25ad54:
    // 0x25ad54: 0xa0007000  sb          $zero, 0x7000($zero)
    ctx->pc = 0x25ad54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x7000u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x7000u, _value); } while (0);
label_25ad58:
    // 0x25ad58: 0xc000c001  ll          $zero, -0x3FFF($zero)
    ctx->pc = 0x25ad58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294950913); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ad5c:
    // 0x25ad5c: 0xc001c000  ll          $at, -0x4000($zero)
    ctx->pc = 0x25ad5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294950912); SET_GPR_S32(ctx, 1, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ad60:
    // 0x25ad60: 0x8000c000  lb          $zero, -0x4000($zero)
    ctx->pc = 0x25ad60u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFC000u));
label_25ad64:
    // 0x25ad64: 0x40008001  .word       0x40008001                   # mfc0        $zero, Config # 00000001 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25ad64u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_config);
label_25ad68:
    // 0x25ad68: 0x40014000  mfc0        $at, BadVaddr
    ctx->pc = 0x25ad68u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_badvaddr);
label_25ad6c:
    // 0x25ad6c: 0x4000  sll         $t0, $zero, 0
    ctx->pc = 0x25ad6cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25ad70:
    // 0x25ad70: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ad70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25AD70 raw=0x00000001");
label_25ad74:
    // 0x25ad74: 0x0  nop
    ctx->pc = 0x25ad74u;
    // NOP
label_25ad78:
    // 0x25ad78: 0x0  nop
    ctx->pc = 0x25ad78u;
    // NOP
label_25ad7c:
    // 0x25ad7c: 0x0  nop
    ctx->pc = 0x25ad7cu;
    // NOP
label_25ad80:
    // 0x25ad80: 0xe801a400  swc2        $1, -0x5C00($zero)
    ctx->pc = 0x25ad80u;
    throw std::runtime_error("Unhandled opcode: 0x3A at 0x25AD80 raw=0xE801A400");
label_25ad84:
    // 0x25ad84: 0xc401e801  lwc1        $f1, -0x17FF($zero)
    ctx->pc = 0x25ad84u;
    { uint32_t bits = runtime->Load32(rdram, ctx, 0xFFFFE801u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_25ad88:
    // 0x25ad88: 0x80019001  lb          $at, -0x6FFF($zero)
    ctx->pc = 0x25ad88u;
    SET_GPR_S32(ctx, 1, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF9001u));
label_25ad8c:
    // 0x25ad8c: 0x70007800  madd        $t7, $zero, $zero
    ctx->pc = 0x25ad8cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_25ad90:
    // 0x25ad90: 0x60006800  daddi       $zero, $zero, 0x6800
    ctx->pc = 0x25ad90u;
    { int64_t src = (int64_t)GPR_S64(ctx, 0); int64_t imm = (int64_t)(int32_t)26624; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_25ad94:
    // 0x25ad94: 0x88018000  lwl         $at, -0x8000($zero)
    ctx->pc = 0x25ad94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294934528); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 1) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 1, (int32_t)merged); }
label_25ad98:
    // 0x25ad98: 0xa8009401  swl         $zero, -0x6BFF($zero)
    ctx->pc = 0x25ad98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294939649); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 0); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_25ad9c:
    // 0x25ad9c: 0x80008800  lb          $zero, -0x7800($zero)
    ctx->pc = 0x25ad9cu;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF8800u));
label_25ada0:
    // 0x25ada0: 0xa4017800  sh          $at, 0x7800($zero)
    ctx->pc = 0x25ada0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 1)); ps2TraceGuestWrite(rdram, 0x7800u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x7800u, _value); } while (0);
label_25ada4:
    // 0x25ada4: 0x70008800  madd        $s1, $zero, $zero
    ctx->pc = 0x25ada4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_25ada8:
    // 0x25ada8: 0x5c016401  .word       0x5C016401                   # bgtzl       $zero, . + 4 + (0x6401 << 2) # 00010000 <InstrIdType: CPU_NORMAL>
label_25adac:
    if (ctx->pc == 0x25ADACu) {
        ctx->pc = 0x25ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADA8u;
        // 0x25adac: 0x58005800  blezl       $zero, . + 4 + (0x5800 << 2) (Delay Slot)
        // Likely branch instruction at 0x25ADAC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ADB0u;
        goto label_25adb0;
    }
    ctx->pc = 0x25ADA8u;
    {
        const bool branch_taken_0x25ada8 = (GPR_S64(ctx, 0) > 0);
        if (branch_taken_0x25ada8) {
            ctx->pc = 0x25ADACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ADA8u;
            // 0x25adac: 0x58005800  blezl       $zero, . + 4 + (0x5800 << 2) (Delay Slot)
            // Likely branch instruction at 0x25ADAC - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x273DB0u;
            return;
        }
    }
    ctx->pc = 0x25ADB0u;
label_25adb0:
    // 0x25adb0: 0xff00ff00  sd          $zero, -0x100($t8)
    ctx->pc = 0x25adb0u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 0));
label_25adb4:
    // 0x25adb4: 0xff00ff00  sd          $zero, -0x100($t8)
    ctx->pc = 0x25adb4u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294967040), GPR_U64(ctx, 0));
label_25adb8:
    // 0x25adb8: 0xac00c000  sw          $zero, -0x4000($zero)
    ctx->pc = 0x25adb8u;
    runtime->Store32(rdram, ctx, 0xFFFFC000u, GPR_U32(ctx, 0));
label_25adbc:
    // 0x25adbc: 0x80009800  lb          $zero, -0x6800($zero)
    ctx->pc = 0x25adbcu;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF9800u));
label_25adc0:
    // 0x25adc0: 0x54006c00  bnel        $zero, $zero, . + 4 + (0x6C00 << 2)
label_25adc4:
    if (ctx->pc == 0x25ADC4u) {
        ctx->pc = 0x25ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADC0u;
        // 0x25adc4: 0x2c004000  sltiu       $zero, $zero, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)(int64_t)(int32_t)16384) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ADC8u;
        goto label_25adc8;
    }
    ctx->pc = 0x25ADC0u;
    {
        const bool branch_taken_0x25adc0 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        if (branch_taken_0x25adc0) {
            ctx->pc = 0x25ADC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ADC0u;
            // 0x25adc4: 0x2c004000  sltiu       $zero, $zero, 0x4000 (Delay Slot)
            SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)(int64_t)(int32_t)16384) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x275DC4u;
            return;
        }
    }
    ctx->pc = 0x25ADC8u;
label_25adc8:
    // 0x25adc8: 0x11800  sll         $v1, $at, 0
    ctx->pc = 0x25adc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_25adcc:
    // 0x25adcc: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25adccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25ADCC raw=0x00010001");
label_25add0:
    // 0x25add0: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25add0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25ADD0 raw=0x00010001");
label_25add4:
    // 0x25add4: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25add4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25ADD4 raw=0x00010001");
label_25add8:
    // 0x25add8: 0x10001  .word       0x00010001                   # INVALID     $zero, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25add8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25ADD8 raw=0x00010001");
label_25addc:
    // 0x25addc: 0x40000001  .word       0x40000001                   # mfc0        $zero, Index # 00000001 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25addcu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_25ade0:
    // 0x25ade0: 0xc0008000  ll          $zero, -0x8000($zero)
    ctx->pc = 0x25ade0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294934528); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ade4:
    // 0x25ade4: 0xc000c000  ll          $zero, -0x4000($zero)
    ctx->pc = 0x25ade4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294950912); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ade8:
    // 0x25ade8: 0xc000c000  ll          $zero, -0x4000($zero)
    ctx->pc = 0x25ade8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294950912); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25adec:
    // 0x25adec: 0x40018000  mfc0        $at, Config
    ctx->pc = 0x25adecu;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_config);
label_25adf0:
    // 0x25adf0: 0x40014001  .word       0x40014001                   # mfc0        $at, BadVaddr # 00000001 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25adf0u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_badvaddr);
label_25adf4:
    // 0x25adf4: 0x14001  .word       0x00014001                   # INVALID     $zero, $at, 0x4001 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25adf4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25ADF4 raw=0x00014001");
label_25adf8:
    // 0x25adf8: 0x28012000  slti        $at, $zero, 0x2000
    ctx->pc = 0x25adf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)(int32_t)8192) ? 1 : 0);
label_25adfc:
    // 0x25adfc: 0x4c003c01  .word       0x4C003C01                   # INVALID     $zero, $zero, 0x3C01 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25adfcu;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x25ADFC raw=0x4C003C01");
label_25ae00:
    // 0x25ae00: 0x5c015c00  .word       0x5C015C00                   # bgtzl       $zero, . + 4 + (0x5C00 << 2) # 00010000 <InstrIdType: CPU_NORMAL>
label_25ae04:
    if (ctx->pc == 0x25AE04u) {
        ctx->pc = 0x25AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE00u;
        // 0x25ae04: 0x80007001  lb          $zero, 0x7001($zero) (Delay Slot)
        SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 0), 28673)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE08u;
        goto label_25ae08;
    }
    ctx->pc = 0x25AE00u;
    {
        const bool branch_taken_0x25ae00 = (GPR_S64(ctx, 0) > 0);
        if (branch_taken_0x25ae00) {
            ctx->pc = 0x25AE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AE00u;
            // 0x25ae04: 0x80007001  lb          $zero, 0x7001($zero) (Delay Slot)
            SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 0), 28673)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271E04u;
            return;
        }
    }
    ctx->pc = 0x25AE08u;
label_25ae08:
    // 0x25ae08: 0x80018000  lb          $at, -0x8000($zero)
    ctx->pc = 0x25ae08u;
    SET_GPR_S32(ctx, 1, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF8000u));
label_25ae0c:
    // 0x25ae0c: 0x54006c01  bnel        $zero, $zero, . + 4 + (0x6C01 << 2)
label_25ae10:
    if (ctx->pc == 0x25AE10u) {
        ctx->pc = 0x25AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE0Cu;
        // 0x25ae10: 0x40014000  mfc0        $at, BadVaddr (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_badvaddr);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE14u;
        goto label_25ae14;
    }
    ctx->pc = 0x25AE0Cu;
    {
        const bool branch_taken_0x25ae0c = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ae0c) {
            ctx->pc = 0x25AE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AE0Cu;
            // 0x25ae10: 0x40014000  mfc0        $at, BadVaddr (Delay Slot)
            SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_badvaddr);
            ctx->in_delay_slot = false;
            ctx->pc = 0x275E14u;
            return;
        }
    }
    ctx->pc = 0x25AE14u;
label_25ae14:
    // 0x25ae14: 0x14003001  bnez        $zero, . + 4 + (0x3001 << 2)
label_25ae18:
    if (ctx->pc == 0x25AE18u) {
        ctx->pc = 0x25AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE14u;
        // 0x25ae18: 0x10000  sll         $zero, $at, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE1Cu;
        goto label_25ae1c;
    }
    ctx->pc = 0x25AE14u;
    {
        const bool branch_taken_0x25ae14 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        ctx->pc = 0x25AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE14u;
        // 0x25ae18: 0x10000  sll         $zero, $at, 0 (Delay Slot)
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ae14) {
            ctx->pc = 0x266E1Cu;
            return;
        }
    }
    ctx->pc = 0x25AE1Cu;
label_25ae1c:
    // 0x25ae1c: 0x24001001  addiu       $zero, $zero, 0x1001
    ctx->pc = 0x25ae1cu;
    // NOP (addiu $zero, ...)
label_25ae20:
    // 0x25ae20: 0x40013000  mfc0        $at, Wired
    ctx->pc = 0x25ae20u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_wired);
label_25ae24:
    // 0x25ae24: 0x38004001  xori        $zero, $zero, 0x4001
    ctx->pc = 0x25ae24u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ (uint64_t)(uint16_t)16385);
label_25ae28:
    // 0x25ae28: 0x18012c00  .word       0x18012C00                   # blez        $zero, . + 4 + (0x2C00 << 2) # 00010000 <InstrIdType: CPU_NORMAL>
label_25ae2c:
    if (ctx->pc == 0x25AE2Cu) {
        ctx->pc = 0x25AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE28u;
        // 0x25ae2c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25AE2C raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE30u;
        goto label_25ae30;
    }
    ctx->pc = 0x25AE28u;
    {
        const bool branch_taken_0x25ae28 = (GPR_S64(ctx, 0) <= 0);
        ctx->pc = 0x25AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE28u;
        // 0x25ae2c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25AE2C raw=0x00000001");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ae28) {
            ctx->pc = 0x265E2Cu;
            return;
        }
    }
    ctx->pc = 0x25AE30u;
label_25ae30:
    // 0x25ae30: 0x30011c00  andi        $at, $zero, 0x1C00
    ctx->pc = 0x25ae30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)7168);
label_25ae34:
    // 0x25ae34: 0x40001400  .word       0x40001400                   # mfc0        $zero, EntryLo0 # 00000400 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25ae34u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_entrylo0);
label_25ae38:
    // 0x25ae38: 0x80006400  lb          $zero, 0x6400($zero)
    ctx->pc = 0x25ae38u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x6400u));
label_25ae3c:
    // 0x25ae3c: 0xc001a000  ll          $at, -0x6000($zero)
    ctx->pc = 0x25ae3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294942720); SET_GPR_S32(ctx, 1, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ae40:
    // 0x25ae40: 0xa400c001  sh          $zero, -0x3FFF($zero)
    ctx->pc = 0x25ae40u;
    runtime->Store16(rdram, ctx, 0xFFFFC001u, (uint16_t)GPR_U32(ctx, 0));
label_25ae44:
    // 0x25ae44: 0x60008000  daddi       $zero, $zero, -0x8000
    ctx->pc = 0x25ae44u;
    { int64_t src = (int64_t)GPR_S64(ctx, 0); int64_t imm = (int64_t)(int32_t)4294934528; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_25ae48:
    // 0x25ae48: 0x40004000  mfc0        $zero, BadVaddr
    ctx->pc = 0x25ae48u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_badvaddr);
label_25ae4c:
    // 0x25ae4c: 0x40004000  mfc0        $zero, BadVaddr
    ctx->pc = 0x25ae4cu;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_badvaddr);
label_25ae50:
    // 0x25ae50: 0x40004000  mfc0        $zero, BadVaddr
    ctx->pc = 0x25ae50u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_badvaddr);
label_25ae54:
    // 0x25ae54: 0x80008000  lb          $zero, -0x8000($zero)
    ctx->pc = 0x25ae54u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFF8000u));
label_25ae58:
    // 0x25ae58: 0xc001c001  ll          $at, -0x3FFF($zero)
    ctx->pc = 0x25ae58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294950913); SET_GPR_S32(ctx, 1, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ae5c:
    // 0x25ae5c: 0xc000c000  ll          $zero, -0x4000($zero)
    ctx->pc = 0x25ae5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294950912); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ae60:
    // 0x25ae60: 0xc001c000  ll          $at, -0x4000($zero)
    ctx->pc = 0x25ae60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 0), 4294950912); SET_GPR_S32(ctx, 1, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_25ae64:
    // 0x25ae64: 0x8000c001  lb          $zero, -0x3FFF($zero)
    ctx->pc = 0x25ae64u;
    SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFC001u));
label_25ae68:
    // 0x25ae68: 0x40008000  mfc0        $zero, Config
    ctx->pc = 0x25ae68u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_config);
label_25ae6c:
    // 0x25ae6c: 0x4000  sll         $t0, $zero, 0
    ctx->pc = 0x25ae6cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25ae70:
    // 0x25ae70: 0x0  nop
    ctx->pc = 0x25ae70u;
    // NOP
label_25ae74:
    // 0x25ae74: 0x0  nop
    ctx->pc = 0x25ae74u;
    // NOP
label_25ae78:
    // 0x25ae78: 0x0  nop
    ctx->pc = 0x25ae78u;
    // NOP
label_25ae7c:
    // 0x25ae7c: 0x0  nop
    ctx->pc = 0x25ae7cu;
    // NOP
label_25ae80:
    // 0x25ae80: 0x1f000a  movz        $zero, $zero, $ra
    ctx->pc = 0x25ae80u;
    if (GPR_U64(ctx, 31) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25ae84:
    // 0x25ae84: 0x21000b  movn        $zero, $at, $at
    ctx->pc = 0x25ae84u;
    if (GPR_U64(ctx, 1) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25ae88:
    // 0x25ae88: 0x23000a  movz        $zero, $at, $v1
    ctx->pc = 0x25ae88u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25ae8c:
    // 0x25ae8c: 0x25000a  movz        $zero, $at, $a1
    ctx->pc = 0x25ae8cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25ae90:
    // 0x25ae90: 0x270009  .word       0x00270009                   # jalr        $zero, $at # 00070000 <InstrIdType: CPU_SPECIAL>
label_25ae94:
    if (ctx->pc == 0x25AE94u) {
        ctx->pc = 0x25AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE90u;
        // 0x25ae94: 0x29000a  movz        $zero, $at, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE98u;
        goto label_25ae98;
    }
    ctx->pc = 0x25AE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE90u;
        // 0x25ae94: 0x29000a  movz        $zero, $at, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AE90u, 0x25AE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25AE98u;
label_25ae98:
    // 0x25ae98: 0x2b0007  srav        $zero, $t3, $at
    ctx->pc = 0x25ae98u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 1) & 0x1F));
label_25ae9c:
    // 0x25ae9c: 0x2d0004  sllv        $zero, $t5, $at
    ctx->pc = 0x25ae9cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 1) & 0x1F));
label_25aea0:
    // 0x25aea0: 0x0  nop
    ctx->pc = 0x25aea0u;
    // NOP
label_25aea4:
    // 0x25aea4: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aea4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEA4 raw=0x42C80000");
label_25aea8:
    // 0x25aea8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aea8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEA8 raw=0x42C80000");
label_25aeac:
    // 0x25aeac: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aeacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25AEAC raw=0x00000001");
label_25aeb0:
    // 0x25aeb0: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aeb0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEB0 raw=0x42C80000");
label_25aeb4:
    // 0x25aeb4: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aeb4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEB4 raw=0x42C80000");
label_25aeb8:
    // 0x25aeb8: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25aeb8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25aebc:
    // 0x25aebc: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aebcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEBC raw=0x42C80000");
label_25aec0:
    // 0x25aec0: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aec0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEC0 raw=0x42C80000");
label_25aec4:
    // 0x25aec4: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x25aec4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25aec8:
    // 0x25aec8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aec8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEC8 raw=0x42C80000");
label_25aecc:
    // 0x25aecc: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aeccu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AECC raw=0x42C80000");
label_25aed0:
    // 0x25aed0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25aed0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25aed4:
    // 0x25aed4: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aed4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AED4 raw=0x42C80000");
label_25aed8:
    // 0x25aed8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aed8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AED8 raw=0x42C80000");
label_25aedc:
    // 0x25aedc: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25aedcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25AEDC raw=0x00000005");
label_25aee0:
    // 0x25aee0: 0x42480000  .word       0x42480000                   # INVALID     $s2, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aee0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x25AEE0 raw=0x42480000");
label_25aee4:
    // 0x25aee4: 0x42480000  .word       0x42480000                   # INVALID     $s2, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aee4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x25AEE4 raw=0x42480000");
label_25aee8:
    // 0x25aee8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25aee8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25aeec:
    // 0x25aeec: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aeecu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEEC raw=0x42C80000");
label_25aef0:
    // 0x25aef0: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aef0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEF0 raw=0x42C80000");
label_25aef4:
    // 0x25aef4: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25aef4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25aef8:
    // 0x25aef8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aef8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEF8 raw=0x42C80000");
label_25aefc:
    // 0x25aefc: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25aefcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AEFC raw=0x42C80000");
label_25af00:
    // 0x25af00: 0x8  jr          $zero
label_25af04:
    if (ctx->pc == 0x25AF04u) {
        ctx->pc = 0x25AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF00u;
        // 0x25af04: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF04 raw=0x42C80000");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AF08u;
        goto label_25af08;
    }
    ctx->pc = 0x25AF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF00u;
        // 0x25af04: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF04 raw=0x42C80000");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AF00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25AF08u;
label_25af08:
    // 0x25af08: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af08u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF08 raw=0x42C80000");
label_25af0c:
    // 0x25af0c: 0x9  jalr        $zero, $zero
label_25af10:
    if (ctx->pc == 0x25AF10u) {
        ctx->pc = 0x25AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF0Cu;
        // 0x25af10: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF10 raw=0x42C80000");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AF14u;
        goto label_25af14;
    }
    ctx->pc = 0x25AF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF0Cu;
        // 0x25af10: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0> (Delay Slot)
        throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF10 raw=0x42C80000");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AF0Cu, 0x25AF14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25AF14u;
label_25af14:
    // 0x25af14: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af14u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF14 raw=0x42C80000");
label_25af18:
    // 0x25af18: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25af18u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25af1c:
    // 0x25af1c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af1cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF1C raw=0x42C80000");
label_25af20:
    // 0x25af20: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af20u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF20 raw=0x42C80000");
label_25af24:
    // 0x25af24: 0xb  movn        $zero, $zero, $zero
    ctx->pc = 0x25af24u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25af28:
    // 0x25af28: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af28u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF28 raw=0x42C80000");
label_25af2c:
    // 0x25af2c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af2cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF2C raw=0x42C80000");
label_25af30:
    // 0x25af30: 0xc  syscall     0
    ctx->pc = 0x25af30u;
    ctx->pc = 0x25AF34u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_25af34:
    // 0x25af34: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af34u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF34 raw=0x42C80000");
label_25af38:
    // 0x25af38: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af38u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF38 raw=0x42C80000");
label_25af3c:
    // 0x25af3c: 0xd  break       0
    ctx->pc = 0x25af3cu;
    runtime->handleBreak(rdram, ctx);
label_25af40:
    // 0x25af40: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af40u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF40 raw=0x42C80000");
label_25af44:
    // 0x25af44: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af44u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF44 raw=0x42C80000");
label_25af48:
    // 0x25af48: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25af48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25AF48 raw=0x0000000E");
label_25af4c:
    // 0x25af4c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af4cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF4C raw=0x42C80000");
label_25af50:
    // 0x25af50: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af50u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF50 raw=0x42C80000");
label_25af54:
    // 0x25af54: 0xf  sync
    ctx->pc = 0x25af54u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25af58:
    // 0x25af58: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af58u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF58 raw=0x42C80000");
label_25af5c:
    // 0x25af5c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af5cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF5C raw=0x42C80000");
label_25af60:
    // 0x25af60: 0x10  mfhi        $zero
    ctx->pc = 0x25af60u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25af64:
    // 0x25af64: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af64u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF64 raw=0x42C80000");
label_25af68:
    // 0x25af68: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af68u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF68 raw=0x42C80000");
label_25af6c:
    // 0x25af6c: 0x11  mthi        $zero
    ctx->pc = 0x25af6cu;
    ctx->hi = GPR_U64(ctx, 0);
label_25af70:
    // 0x25af70: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af70u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF70 raw=0x42C80000");
label_25af74:
    // 0x25af74: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af74u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF74 raw=0x42C80000");
label_25af78:
    // 0x25af78: 0x12  mflo        $zero
    ctx->pc = 0x25af78u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25af7c:
    // 0x25af7c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af7cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF7C raw=0x42C80000");
label_25af80:
    // 0x25af80: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af80u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF80 raw=0x42C80000");
label_25af84:
    // 0x25af84: 0x13  mtlo        $zero
    ctx->pc = 0x25af84u;
    ctx->lo = GPR_U64(ctx, 0);
label_25af88:
    // 0x25af88: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af88u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF88 raw=0x42C80000");
label_25af8c:
    // 0x25af8c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af8cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF8C raw=0x42C80000");
label_25af90:
    // 0x25af90: 0x14  dsllv       $zero, $zero, $zero
    ctx->pc = 0x25af90u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_25af94:
    // 0x25af94: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af94u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF94 raw=0x42C80000");
label_25af98:
    // 0x25af98: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25af98u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AF98 raw=0x42C80000");
label_25af9c:
    // 0x25af9c: 0x15  .word       0x00000015                   # INVALID     $zero, $zero, 0x15 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25af9cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25AF9C raw=0x00000015");
label_25afa0:
    // 0x25afa0: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afa0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFA0 raw=0x42C80000");
label_25afa4:
    // 0x25afa4: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afa4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFA4 raw=0x42C80000");
label_25afa8:
    // 0x25afa8: 0x16  dsrlv       $zero, $zero, $zero
    ctx->pc = 0x25afa8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25afac:
    // 0x25afac: 0x49742400  .word       0x49742400                   # INVALID     $t3, $s4, 0x2400 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x25afacu;
    throw std::runtime_error("Unhandled COP2 format: 0xB at 0x25AFAC raw=0x49742400");
label_25afb0:
    // 0x25afb0: 0x49742400  .word       0x49742400                   # INVALID     $t3, $s4, 0x2400 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x25afb0u;
    throw std::runtime_error("Unhandled COP2 format: 0xB at 0x25AFB0 raw=0x49742400");
label_25afb4:
    // 0x25afb4: 0x17  dsrav       $zero, $zero, $zero
    ctx->pc = 0x25afb4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25afb8:
    // 0x25afb8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afb8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFB8 raw=0x42C80000");
label_25afbc:
    // 0x25afbc: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afbcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFBC raw=0x42C80000");
label_25afc0:
    // 0x25afc0: 0x18  mult        $zero, $zero, $zero
    ctx->pc = 0x25afc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25afc4:
    // 0x25afc4: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afc4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFC4 raw=0x42C80000");
label_25afc8:
    // 0x25afc8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afc8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFC8 raw=0x42C80000");
label_25afcc:
    // 0x25afcc: 0x19  multu       $zero, $zero
    ctx->pc = 0x25afccu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25afd0:
    // 0x25afd0: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afd0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFD0 raw=0x42C80000");
label_25afd4:
    // 0x25afd4: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afd4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFD4 raw=0x42C80000");
label_25afd8:
    // 0x25afd8: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25afd8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25afdc:
    // 0x25afdc: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afdcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFDC raw=0x42C80000");
label_25afe0:
    // 0x25afe0: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afe0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFE0 raw=0x42C80000");
label_25afe4:
    // 0x25afe4: 0x1b  divu        $zero, $zero, $zero
    ctx->pc = 0x25afe4u;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_25afe8:
    // 0x25afe8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afe8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFE8 raw=0x42C80000");
label_25afec:
    // 0x25afec: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25afecu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25AFEC raw=0x42C80000");
label_25aff0:
    // 0x25aff0: 0x1c  dmult       $zero, $zero
    ctx->pc = 0x25aff0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25AFF0 raw=0x0000001C");
label_25aff4:
    // 0x25aff4: 0x447a0000  .word       0x447A0000                   # INVALID     $v1, $k0, 0x0 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25aff4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x25AFF4 raw=0x447A0000");
label_25aff8:
    // 0x25aff8: 0x447a0000  .word       0x447A0000                   # INVALID     $v1, $k0, 0x0 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25aff8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x25AFF8 raw=0x447A0000");
label_25affc:
    // 0x25affc: 0x1d  dmultu      $zero, $zero
    ctx->pc = 0x25affcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1D at 0x25AFFC raw=0x0000001D");
label_25b000:
    // 0x25b000: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b000u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B000 raw=0x42C80000");
label_25b004:
    // 0x25b004: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b004u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B004 raw=0x42C80000");
label_25b008:
    // 0x25b008: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x25b008u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x25B008 raw=0x0000001E");
label_25b00c:
    // 0x25b00c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b00cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B00C raw=0x42C80000");
label_25b010:
    // 0x25b010: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b010u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B010 raw=0x42C80000");
label_25b014:
    // 0x25b014: 0x1f  ddivu       $zero, $zero, $zero
    ctx->pc = 0x25b014u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25B014 raw=0x0000001F");
label_25b018:
    // 0x25b018: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b018u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B018 raw=0x42C80000");
label_25b01c:
    // 0x25b01c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b01cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B01C raw=0x42C80000");
label_25b020:
    // 0x25b020: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x25b020u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25b024:
    // 0x25b024: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b024u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B024 raw=0x42C80000");
label_25b028:
    // 0x25b028: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b028u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B028 raw=0x42C80000");
label_25b02c:
    // 0x25b02c: 0x21  addu        $zero, $zero, $zero
    ctx->pc = 0x25b02cu;
    SET_GPR_S32(ctx, 0, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25b030:
    // 0x25b030: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b030u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B030 raw=0x42C80000");
label_25b034:
    // 0x25b034: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b034u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B034 raw=0x42C80000");
label_25b038:
    // 0x25b038: 0x22  neg         $zero, $zero
    ctx->pc = 0x25b038u;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_25b03c:
    // 0x25b03c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b03cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B03C raw=0x42C80000");
label_25b040:
    // 0x25b040: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b040u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B040 raw=0x42C80000");
label_25b044:
    // 0x25b044: 0x23  negu        $zero, $zero
    ctx->pc = 0x25b044u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25b048:
    // 0x25b048: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b048u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B048 raw=0x42C80000");
label_25b04c:
    // 0x25b04c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b04cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B04C raw=0x42C80000");
label_25b050:
    // 0x25b050: 0x24  and         $zero, $zero, $zero
    ctx->pc = 0x25b050u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b054:
    // 0x25b054: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b054u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B054 raw=0x42C80000");
label_25b058:
    // 0x25b058: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b058u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B058 raw=0x42C80000");
label_25b05c:
    // 0x25b05c: 0x25  move        $zero, $zero
    ctx->pc = 0x25b05cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_25b060:
    // 0x25b060: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b060u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B060 raw=0x42C80000");
label_25b064:
    // 0x25b064: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b064u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B064 raw=0x42C80000");
label_25b068:
    // 0x25b068: 0x26  xor         $zero, $zero, $zero
    ctx->pc = 0x25b068u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_25b06c:
    // 0x25b06c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b06cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B06C raw=0x42C80000");
label_25b070:
    // 0x25b070: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b070u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B070 raw=0x42C80000");
label_25b074:
    // 0x25b074: 0x27  not         $zero, $zero
    ctx->pc = 0x25b074u;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_25b078:
    // 0x25b078: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b078u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B078 raw=0x42C80000");
label_25b07c:
    // 0x25b07c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b07cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B07C raw=0x42C80000");
label_25b080:
    // 0x25b080: 0x28  mfsa        $zero
    ctx->pc = 0x25b080u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25b084:
    // 0x25b084: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b084u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B084 raw=0x42C80000");
label_25b088:
    // 0x25b088: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b088u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B088 raw=0x42C80000");
label_25b08c:
    // 0x25b08c: 0x2a  slt         $zero, $zero, $zero
    ctx->pc = 0x25b08cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_25b090:
    // 0x25b090: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b090u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B090 raw=0x42C80000");
label_25b094:
    // 0x25b094: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b094u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B094 raw=0x42C80000");
label_25b098:
    // 0x25b098: 0x2b  sltu        $zero, $zero, $zero
    ctx->pc = 0x25b098u;
    SET_GPR_U64(ctx, 0, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 0)) ? 1 : 0);
label_25b09c:
    // 0x25b09c: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b09cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B09C raw=0x42C80000");
label_25b0a0:
    // 0x25b0a0: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b0a0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B0A0 raw=0x42C80000");
label_25b0a4:
    // 0x25b0a4: 0x2c  dadd        $zero, $zero, $zero
    ctx->pc = 0x25b0a4u;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25b0a8:
    // 0x25b0a8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b0a8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B0A8 raw=0x42C80000");
label_25b0ac:
    // 0x25b0ac: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b0acu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B0AC raw=0x42C80000");
label_25b0b0:
    // 0x25b0b0: 0x2d  daddu       $zero, $zero, $zero
    ctx->pc = 0x25b0b0u;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b0b4:
    // 0x25b0b4: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b0b4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B0B4 raw=0x42C80000");
label_25b0b8:
    // 0x25b0b8: 0x42c80000  .word       0x42C80000                   # INVALID     $s6, $t0, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25b0b8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x16 at 0x25B0B8 raw=0x42C80000");
label_25b0bc:
    // 0x25b0bc: 0x0  nop
    ctx->pc = 0x25b0bcu;
    // NOP
label_25b0c0:
    // 0x25b0c0: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25b0c0u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b0c4:
    // 0x25b0c4: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25b0c4u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b0c8:
    // 0x25b0c8: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25b0c8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b0cc:
    // 0x25b0cc: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25b0ccu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b0d0:
    // 0x25b0d0: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25b0d0u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b0d4:
    // 0x25b0d4: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25b0d4u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b0d8:
    // 0x25b0d8: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25b0d8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b0dc:
    // 0x25b0dc: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25b0dcu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b0e0:
    // 0x25b0e0: 0x272618  .word       0x00272618                   # mult        $a0, $at, $a3 # 00000600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25b0e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_25b0e4:
    // 0x25b0e4: 0x272628  .word       0x00272628                   # mfsa        $a0 # 00270600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25b0e4u;
    SET_GPR_U32(ctx, 4, ctx->sa);
label_25b0e8:
    // 0x25b0e8: 0x272638  .word       0x00272638                   # dsll        $a0, $a3, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b0e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << 24);
label_25b0ec:
    // 0x25b0ec: 0x272648  .word       0x00272648                   # jr          $at # 00072640 <InstrIdType: CPU_SPECIAL>
label_25b0f0:
    if (ctx->pc == 0x25B0F0u) {
        ctx->pc = 0x25B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0ECu;
        // 0x25b0f0: 0x272648  .word       0x00272648                   # jr          $at # 00072640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B0F4u;
        goto label_25b0f4;
    }
    ctx->pc = 0x25B0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0ECu;
        // 0x25b0f0: 0x272648  .word       0x00272648                   # jr          $at # 00072640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B0ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B0F4u;
label_25b0f4:
    // 0x25b0f4: 0x272648  .word       0x00272648                   # jr          $at # 00072640 <InstrIdType: CPU_SPECIAL>
label_25b0f8:
    if (ctx->pc == 0x25B0F8u) {
        ctx->pc = 0x25B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0F4u;
        // 0x25b0f8: 0x272648  .word       0x00272648                   # jr          $at # 00072640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B0FCu;
        goto label_25b0fc;
    }
    ctx->pc = 0x25B0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0F4u;
        // 0x25b0f8: 0x272648  .word       0x00272648                   # jr          $at # 00072640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B0F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B0FCu;
label_25b0fc:
    // 0x25b0fc: 0x272648  .word       0x00272648                   # jr          $at # 00072640 <InstrIdType: CPU_SPECIAL>
label_25b100:
    if (ctx->pc == 0x25B100u) {
        ctx->pc = 0x25B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0FCu;
        // 0x25b100: 0xa  movz        $zero, $zero, $zero (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B104u;
        goto label_25b104;
    }
    ctx->pc = 0x25B0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0FCu;
        // 0x25b100: 0xa  movz        $zero, $zero, $zero (Delay Slot)
        if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B0FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B104u;
label_25b104:
    // 0x25b104: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b104u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b108:
    // 0x25b108: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b108u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25B108 raw=0x00000005");
label_25b10c:
    // 0x25b10c: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x25b10cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25b110:
    // 0x25b110: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b110u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b114:
    // 0x25b114: 0x0  nop
    ctx->pc = 0x25b114u;
    // NOP
label_25b118:
    // 0x25b118: 0x0  nop
    ctx->pc = 0x25b118u;
    // NOP
label_25b11c:
    // 0x25b11c: 0x0  nop
    ctx->pc = 0x25b11cu;
    // NOP
label_25b120:
    // 0x25b120: 0x0  nop
    ctx->pc = 0x25b120u;
    // NOP
label_25b124:
    // 0x25b124: 0x0  nop
    ctx->pc = 0x25b124u;
    // NOP
label_25b128:
    // 0x25b128: 0xa0000  sll         $zero, $t2, 0
    ctx->pc = 0x25b128u;
    
label_25b12c:
    // 0x25b12c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b12cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B12C raw=0x00000001");
label_25b130:
    // 0x25b130: 0x0  nop
    ctx->pc = 0x25b130u;
    // NOP
label_25b134:
    // 0x25b134: 0x0  nop
    ctx->pc = 0x25b134u;
    // NOP
label_25b138:
    // 0x25b138: 0x0  nop
    ctx->pc = 0x25b138u;
    // NOP
label_25b13c:
    // 0x25b13c: 0x0  nop
    ctx->pc = 0x25b13cu;
    // NOP
label_25b140:
    // 0x25b140: 0x0  nop
    ctx->pc = 0x25b140u;
    // NOP
label_25b144:
    // 0x25b144: 0x0  nop
    ctx->pc = 0x25b144u;
    // NOP
label_25b148:
    // 0x25b148: 0x0  nop
    ctx->pc = 0x25b148u;
    // NOP
label_25b14c:
    // 0x25b14c: 0x0  nop
    ctx->pc = 0x25b14cu;
    // NOP
label_25b150:
    // 0x25b150: 0x0  nop
    ctx->pc = 0x25b150u;
    // NOP
label_25b154:
    // 0x25b154: 0x0  nop
    ctx->pc = 0x25b154u;
    // NOP
label_25b158:
    // 0x25b158: 0x0  nop
    ctx->pc = 0x25b158u;
    // NOP
label_25b15c:
    // 0x25b15c: 0x0  nop
    ctx->pc = 0x25b15cu;
    // NOP
label_25b160:
    // 0x25b160: 0x0  nop
    ctx->pc = 0x25b160u;
    // NOP
label_25b164:
    // 0x25b164: 0x0  nop
    ctx->pc = 0x25b164u;
    // NOP
label_25b168:
    // 0x25b168: 0x0  nop
    ctx->pc = 0x25b168u;
    // NOP
label_25b16c:
    // 0x25b16c: 0x0  nop
    ctx->pc = 0x25b16cu;
    // NOP
label_25b170:
    // 0x25b170: 0x0  nop
    ctx->pc = 0x25b170u;
    // NOP
label_25b174:
    // 0x25b174: 0x0  nop
    ctx->pc = 0x25b174u;
    // NOP
label_25b178:
    // 0x25b178: 0x0  nop
    ctx->pc = 0x25b178u;
    // NOP
label_25b17c:
    // 0x25b17c: 0x0  nop
    ctx->pc = 0x25b17cu;
    // NOP
label_25b180:
    // 0x25b180: 0x0  nop
    ctx->pc = 0x25b180u;
    // NOP
label_25b184:
    // 0x25b184: 0x0  nop
    ctx->pc = 0x25b184u;
    // NOP
label_25b188:
    // 0x25b188: 0x0  nop
    ctx->pc = 0x25b188u;
    // NOP
label_25b18c:
    // 0x25b18c: 0x0  nop
    ctx->pc = 0x25b18cu;
    // NOP
label_25b190:
    // 0x25b190: 0x0  nop
    ctx->pc = 0x25b190u;
    // NOP
label_25b194:
    // 0x25b194: 0x0  nop
    ctx->pc = 0x25b194u;
    // NOP
label_25b198:
    // 0x25b198: 0x0  nop
    ctx->pc = 0x25b198u;
    // NOP
label_25b19c:
    // 0x25b19c: 0x0  nop
    ctx->pc = 0x25b19cu;
    // NOP
label_25b1a0:
    // 0x25b1a0: 0x13c00  sll         $a3, $at, 16
    ctx->pc = 0x25b1a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), 16));
label_25b1a4:
    // 0x25b1a4: 0x272820  add         $a1, $at, $a3
    ctx->pc = 0x25b1a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b1a8:
    // 0x25b1a8: 0x0  nop
    ctx->pc = 0x25b1a8u;
    // NOP
label_25b1ac:
    // 0x25b1ac: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b1acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25b1b0:
    // 0x25b1b0: 0x13e00  sll         $a3, $at, 24
    ctx->pc = 0x25b1b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), 24));
label_25b1b4:
    // 0x25b1b4: 0x272830  tge         $at, $a3, 160
    ctx->pc = 0x25b1b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b1b8:
    // 0x25b1b8: 0x0  nop
    ctx->pc = 0x25b1b8u;
    // NOP
label_25b1bc:
    // 0x25b1bc: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b1bcu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25b1c0:
    // 0x25b1c0: 0x14000  sll         $t0, $at, 0
    ctx->pc = 0x25b1c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_25b1c4:
    // 0x25b1c4: 0x272840  .word       0x00272840                   # sll         $a1, $a3, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_25b1c8:
    // 0x25b1c8: 0x0  nop
    ctx->pc = 0x25b1c8u;
    // NOP
label_25b1cc:
    // 0x25b1cc: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b1ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25b1d0:
    // 0x25b1d0: 0x14100  sll         $t0, $at, 4
    ctx->pc = 0x25b1d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 1), 4));
label_25b1d4:
    // 0x25b1d4: 0x272850  .word       0x00272850                   # mfhi        $a1 # 00270040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b1d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b1d8:
    // 0x25b1d8: 0x0  nop
    ctx->pc = 0x25b1d8u;
    // NOP
label_25b1dc:
    // 0x25b1dc: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b1dcu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25b1e0:
    // 0x25b1e0: 0x14300  sll         $t0, $at, 12
    ctx->pc = 0x25b1e0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 1), 12));
label_25b1e4:
    // 0x25b1e4: 0x272860  .word       0x00272860                   # add         $a1, $at, $a3 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b1e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b1e8:
    // 0x25b1e8: 0x0  nop
    ctx->pc = 0x25b1e8u;
    // NOP
label_25b1ec:
    // 0x25b1ec: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b1ecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b1f0:
    // 0x25b1f0: 0x14500  sll         $t0, $at, 20
    ctx->pc = 0x25b1f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 1), 20));
label_25b1f4:
    // 0x25b1f4: 0x272870  tge         $at, $a3, 161
    ctx->pc = 0x25b1f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b1f8:
    // 0x25b1f8: 0x0  nop
    ctx->pc = 0x25b1f8u;
    // NOP
label_25b1fc:
    // 0x25b1fc: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x25b1fcu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25b200:
    // 0x25b200: 0x14700  sll         $t0, $at, 28
    ctx->pc = 0x25b200u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 1), 28));
label_25b204:
    // 0x25b204: 0x272880  .word       0x00272880                   # sll         $a1, $a3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b204u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_25b208:
    // 0x25b208: 0x0  nop
    ctx->pc = 0x25b208u;
    // NOP
label_25b20c:
    // 0x25b20c: 0x62  .word       0x00000062                   # neg         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b20cu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_25b210:
    // 0x25b210: 0x14800  sll         $t1, $at, 0
    ctx->pc = 0x25b210u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_25b214:
    // 0x25b214: 0x272890  .word       0x00272890                   # mfhi        $a1 # 00270080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b214u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b218:
    // 0x25b218: 0x0  nop
    ctx->pc = 0x25b218u;
    // NOP
label_25b21c:
    // 0x25b21c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25b21cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_25b220:
    // 0x25b220: 0x13c01  .word       0x00013C01                   # INVALID     $zero, $at, 0x3C01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b220u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B220 raw=0x00013C01");
label_25b224:
    // 0x25b224: 0x2728a0  .word       0x002728A0                   # add         $a1, $at, $a3 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b224u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b228:
    // 0x25b228: 0x0  nop
    ctx->pc = 0x25b228u;
    // NOP
label_25b22c:
    // 0x25b22c: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b22cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25b230:
    // 0x25b230: 0x13e01  .word       0x00013E01                   # INVALID     $zero, $at, 0x3E01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b230u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B230 raw=0x00013E01");
label_25b234:
    // 0x25b234: 0x2728b0  tge         $at, $a3, 162
    ctx->pc = 0x25b234u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b238:
    // 0x25b238: 0x0  nop
    ctx->pc = 0x25b238u;
    // NOP
label_25b23c:
    // 0x25b23c: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b23cu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25b240:
    // 0x25b240: 0x14001  .word       0x00014001                   # INVALID     $zero, $at, 0x4001 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b240u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B240 raw=0x00014001");
label_25b244:
    // 0x25b244: 0x2728c0  .word       0x002728C0                   # sll         $a1, $a3, 3 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b244u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_25b248:
    // 0x25b248: 0x0  nop
    ctx->pc = 0x25b248u;
    // NOP
label_25b24c:
    // 0x25b24c: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b24cu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25b250:
    // 0x25b250: 0x14101  .word       0x00014101                   # INVALID     $zero, $at, 0x4101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b250u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B250 raw=0x00014101");
label_25b254:
    // 0x25b254: 0x2728d0  .word       0x002728D0                   # mfhi        $a1 # 002700C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b254u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b258:
    // 0x25b258: 0x0  nop
    ctx->pc = 0x25b258u;
    // NOP
label_25b25c:
    // 0x25b25c: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b25cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25b260:
    // 0x25b260: 0x14301  .word       0x00014301                   # INVALID     $zero, $at, 0x4301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b260u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B260 raw=0x00014301");
label_25b264:
    // 0x25b264: 0x2728e0  .word       0x002728E0                   # add         $a1, $at, $a3 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b264u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b268:
    // 0x25b268: 0x0  nop
    ctx->pc = 0x25b268u;
    // NOP
label_25b26c:
    // 0x25b26c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b26cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b270:
    // 0x25b270: 0x14501  .word       0x00014501                   # INVALID     $zero, $at, 0x4501 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b270u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B270 raw=0x00014501");
label_25b274:
    // 0x25b274: 0x2728f0  tge         $at, $a3, 163
    ctx->pc = 0x25b274u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b278:
    // 0x25b278: 0x0  nop
    ctx->pc = 0x25b278u;
    // NOP
label_25b27c:
    // 0x25b27c: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x25b27cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25b280:
    // 0x25b280: 0x14701  .word       0x00014701                   # INVALID     $zero, $at, 0x4701 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b280u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B280 raw=0x00014701");
label_25b284:
    // 0x25b284: 0x272900  .word       0x00272900                   # sll         $a1, $a3, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b284u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_25b288:
    // 0x25b288: 0x0  nop
    ctx->pc = 0x25b288u;
    // NOP
label_25b28c:
    // 0x25b28c: 0x62  .word       0x00000062                   # neg         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b28cu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_25b290:
    // 0x25b290: 0x14801  .word       0x00014801                   # INVALID     $zero, $at, 0x4801 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b290u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B290 raw=0x00014801");
label_25b294:
    // 0x25b294: 0x272910  .word       0x00272910                   # mfhi        $a1 # 00270100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b294u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b298:
    // 0x25b298: 0x0  nop
    ctx->pc = 0x25b298u;
    // NOP
label_25b29c:
    // 0x25b29c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25b29cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_25b2a0:
    // 0x25b2a0: 0x13c02  srl         $a3, $at, 16
    ctx->pc = 0x25b2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 1), 16));
label_25b2a4:
    // 0x25b2a4: 0x272920  .word       0x00272920                   # add         $a1, $at, $a3 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b2a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b2a8:
    // 0x25b2a8: 0x0  nop
    ctx->pc = 0x25b2a8u;
    // NOP
label_25b2ac:
    // 0x25b2ac: 0x66  .word       0x00000066                   # xor         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b2acu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_25b2b0:
    // 0x25b2b0: 0x13e02  srl         $a3, $at, 24
    ctx->pc = 0x25b2b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 1), 24));
label_25b2b4:
    // 0x25b2b4: 0x272930  tge         $at, $a3, 164
    ctx->pc = 0x25b2b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b2b8:
    // 0x25b2b8: 0x0  nop
    ctx->pc = 0x25b2b8u;
    // NOP
label_25b2bc:
    // 0x25b2bc: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b2bcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b2c0:
    // 0x25b2c0: 0x14002  srl         $t0, $at, 0
    ctx->pc = 0x25b2c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 1), 0));
label_25b2c4:
    // 0x25b2c4: 0x272940  .word       0x00272940                   # sll         $a1, $a3, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
label_25b2c8:
    // 0x25b2c8: 0x0  nop
    ctx->pc = 0x25b2c8u;
    // NOP
label_25b2cc:
    // 0x25b2cc: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b2ccu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b2d0:
    // 0x25b2d0: 0x14102  srl         $t0, $at, 4
    ctx->pc = 0x25b2d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 1), 4));
label_25b2d4:
    // 0x25b2d4: 0x272950  .word       0x00272950                   # mfhi        $a1 # 00270140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b2d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b2d8:
    // 0x25b2d8: 0x0  nop
    ctx->pc = 0x25b2d8u;
    // NOP
label_25b2dc:
    // 0x25b2dc: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b2dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b2e0:
    // 0x25b2e0: 0x14302  srl         $t0, $at, 12
    ctx->pc = 0x25b2e0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 1), 12));
label_25b2e4:
    // 0x25b2e4: 0x272960  .word       0x00272960                   # add         $a1, $at, $a3 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b2e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b2e8:
    // 0x25b2e8: 0x0  nop
    ctx->pc = 0x25b2e8u;
    // NOP
label_25b2ec:
    // 0x25b2ec: 0x7e  dsrl32      $zero, $zero, 1
    ctx->pc = 0x25b2ecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
label_25b2f0:
    // 0x25b2f0: 0x14502  srl         $t0, $at, 20
    ctx->pc = 0x25b2f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 1), 20));
label_25b2f4:
    // 0x25b2f4: 0x272970  tge         $at, $a3, 165
    ctx->pc = 0x25b2f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b2f8:
    // 0x25b2f8: 0x0  nop
    ctx->pc = 0x25b2f8u;
    // NOP
label_25b2fc:
    // 0x25b2fc: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b2fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b300:
    // 0x25b300: 0x14702  srl         $t0, $at, 28
    ctx->pc = 0x25b300u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 1), 28));
label_25b304:
    // 0x25b304: 0x272980  .word       0x00272980                   # sll         $a1, $a3, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b304u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
label_25b308:
    // 0x25b308: 0x0  nop
    ctx->pc = 0x25b308u;
    // NOP
label_25b30c:
    // 0x25b30c: 0x7d  .word       0x0000007D                   # INVALID     $zero, $zero, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b30cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x25B30C raw=0x0000007D");
label_25b310:
    // 0x25b310: 0x14802  srl         $t1, $at, 0
    ctx->pc = 0x25b310u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 1), 0));
label_25b314:
    // 0x25b314: 0x272990  .word       0x00272990                   # mfhi        $a1 # 00270180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b314u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b318:
    // 0x25b318: 0x0  nop
    ctx->pc = 0x25b318u;
    // NOP
label_25b31c:
    // 0x25b31c: 0x6d  .word       0x0000006D                   # daddu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b31cu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b320:
    // 0x25b320: 0x14a02  srl         $t1, $at, 8
    ctx->pc = 0x25b320u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 1), 8));
label_25b324:
    // 0x25b324: 0x2729a0  .word       0x002729A0                   # add         $a1, $at, $a3 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b324u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b328:
    // 0x25b328: 0x0  nop
    ctx->pc = 0x25b328u;
    // NOP
label_25b32c:
    // 0x25b32c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b32cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b330:
    // 0x25b330: 0x13c03  sra         $a3, $at, 16
    ctx->pc = 0x25b330u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 1), 16));
label_25b334:
    // 0x25b334: 0x2729b0  tge         $at, $a3, 166
    ctx->pc = 0x25b334u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b338:
    // 0x25b338: 0x0  nop
    ctx->pc = 0x25b338u;
    // NOP
label_25b33c:
    // 0x25b33c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b33cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b340:
    // 0x25b340: 0x13e03  sra         $a3, $at, 24
    ctx->pc = 0x25b340u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 1), 24));
label_25b344:
    // 0x25b344: 0x2729c0  .word       0x002729C0                   # sll         $a1, $a3, 7 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b344u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
label_25b348:
    // 0x25b348: 0x0  nop
    ctx->pc = 0x25b348u;
    // NOP
label_25b34c:
    // 0x25b34c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b34cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b350:
    // 0x25b350: 0x14003  sra         $t0, $at, 0
    ctx->pc = 0x25b350u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 1), 0));
label_25b354:
    // 0x25b354: 0x2729d0  .word       0x002729D0                   # mfhi        $a1 # 002701C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b354u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b358:
    // 0x25b358: 0x0  nop
    ctx->pc = 0x25b358u;
    // NOP
label_25b35c:
    // 0x25b35c: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b35cu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b360:
    // 0x25b360: 0x14103  sra         $t0, $at, 4
    ctx->pc = 0x25b360u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 1), 4));
label_25b364:
    // 0x25b364: 0x2729e0  .word       0x002729E0                   # add         $a1, $at, $a3 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b364u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b368:
    // 0x25b368: 0x0  nop
    ctx->pc = 0x25b368u;
    // NOP
label_25b36c:
    // 0x25b36c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b36cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b370:
    // 0x25b370: 0x14303  sra         $t0, $at, 12
    ctx->pc = 0x25b370u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 1), 12));
label_25b374:
    // 0x25b374: 0x2729f0  tge         $at, $a3, 167
    ctx->pc = 0x25b374u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b378:
    // 0x25b378: 0x0  nop
    ctx->pc = 0x25b378u;
    // NOP
label_25b37c:
    // 0x25b37c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b37cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b380:
    // 0x25b380: 0x14403  sra         $t0, $at, 16
    ctx->pc = 0x25b380u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 1), 16));
label_25b384:
    // 0x25b384: 0x272a00  .word       0x00272A00                   # sll         $a1, $a3, 8 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b384u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
label_25b388:
    // 0x25b388: 0x0  nop
    ctx->pc = 0x25b388u;
    // NOP
label_25b38c:
    // 0x25b38c: 0x7c  dsll32      $zero, $zero, 1
    ctx->pc = 0x25b38cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 1));
label_25b390:
    // 0x25b390: 0x14503  sra         $t0, $at, 20
    ctx->pc = 0x25b390u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 1), 20));
label_25b394:
    // 0x25b394: 0x272a10  .word       0x00272A10                   # mfhi        $a1 # 00270200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b394u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b398:
    // 0x25b398: 0x0  nop
    ctx->pc = 0x25b398u;
    // NOP
label_25b39c:
    // 0x25b39c: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b39cu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b3a0:
    // 0x25b3a0: 0x14703  sra         $t0, $at, 28
    ctx->pc = 0x25b3a0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 1), 28));
label_25b3a4:
    // 0x25b3a4: 0x272a20  .word       0x00272A20                   # add         $a1, $at, $a3 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b3a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b3a8:
    // 0x25b3a8: 0x0  nop
    ctx->pc = 0x25b3a8u;
    // NOP
label_25b3ac:
    // 0x25b3ac: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b3acu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b3b0:
    // 0x25b3b0: 0x14803  sra         $t1, $at, 0
    ctx->pc = 0x25b3b0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 1), 0));
label_25b3b4:
    // 0x25b3b4: 0x272a30  tge         $at, $a3, 168
    ctx->pc = 0x25b3b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b3b8:
    // 0x25b3b8: 0x0  nop
    ctx->pc = 0x25b3b8u;
    // NOP
label_25b3bc:
    // 0x25b3bc: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b3bcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b3c0:
    // 0x25b3c0: 0x14a03  sra         $t1, $at, 8
    ctx->pc = 0x25b3c0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 1), 8));
label_25b3c4:
    // 0x25b3c4: 0x272a40  .word       0x00272A40                   # sll         $a1, $a3, 9 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 9));
label_25b3c8:
    // 0x25b3c8: 0x0  nop
    ctx->pc = 0x25b3c8u;
    // NOP
label_25b3cc:
    // 0x25b3cc: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b3ccu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b3d0:
    // 0x25b3d0: 0x14c03  sra         $t1, $at, 16
    ctx->pc = 0x25b3d0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 1), 16));
label_25b3d4:
    // 0x25b3d4: 0x272a50  .word       0x00272A50                   # mfhi        $a1 # 00270240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b3d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b3d8:
    // 0x25b3d8: 0x0  nop
    ctx->pc = 0x25b3d8u;
    // NOP
label_25b3dc:
    // 0x25b3dc: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b3dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b3e0:
    // 0x25b3e0: 0x14d03  sra         $t1, $at, 20
    ctx->pc = 0x25b3e0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 1), 20));
label_25b3e4:
    // 0x25b3e4: 0x272a60  .word       0x00272A60                   # add         $a1, $at, $a3 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b3e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b3e8:
    // 0x25b3e8: 0x0  nop
    ctx->pc = 0x25b3e8u;
    // NOP
label_25b3ec:
    // 0x25b3ec: 0x76  tne         $zero, $zero, 1
    ctx->pc = 0x25b3ecu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25b3f0:
    // 0x25b3f0: 0x14f03  sra         $t1, $at, 28
    ctx->pc = 0x25b3f0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 1), 28));
label_25b3f4:
    // 0x25b3f4: 0x272a70  tge         $at, $a3, 169
    ctx->pc = 0x25b3f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b3f8:
    // 0x25b3f8: 0x0  nop
    ctx->pc = 0x25b3f8u;
    // NOP
label_25b3fc:
    // 0x25b3fc: 0x7c  dsll32      $zero, $zero, 1
    ctx->pc = 0x25b3fcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 1));
label_25b400:
    // 0x25b400: 0x15103  sra         $t2, $at, 4
    ctx->pc = 0x25b400u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 1), 4));
label_25b404:
    // 0x25b404: 0x272a80  .word       0x00272A80                   # sll         $a1, $a3, 10 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b404u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 10));
label_25b408:
    // 0x25b408: 0x0  nop
    ctx->pc = 0x25b408u;
    // NOP
label_25b40c:
    // 0x25b40c: 0x62  .word       0x00000062                   # neg         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b40cu;
    { uint32_t tmp; bool ov; SUB32_OV(GPR_U32(ctx, 0), GPR_U32(ctx, 0), tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 0, (int32_t)tmp); }
label_25b410:
    // 0x25b410: 0x15303  sra         $t2, $at, 12
    ctx->pc = 0x25b410u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 1), 12));
label_25b414:
    // 0x25b414: 0x272a90  .word       0x00272A90                   # mfhi        $a1 # 00270280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b414u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b418:
    // 0x25b418: 0x0  nop
    ctx->pc = 0x25b418u;
    // NOP
label_25b41c:
    // 0x25b41c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b41cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b420:
    // 0x25b420: 0x15403  sra         $t2, $at, 16
    ctx->pc = 0x25b420u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 1), 16));
label_25b424:
    // 0x25b424: 0x272aa0  .word       0x00272AA0                   # add         $a1, $at, $a3 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b424u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b428:
    // 0x25b428: 0x0  nop
    ctx->pc = 0x25b428u;
    // NOP
label_25b42c:
    // 0x25b42c: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b42cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B42C raw=0x0000004E");
label_25b430:
    // 0x25b430: 0x15603  sra         $t2, $at, 24
    ctx->pc = 0x25b430u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 1), 24));
label_25b434:
    // 0x25b434: 0x272ab0  tge         $at, $a3, 170
    ctx->pc = 0x25b434u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b438:
    // 0x25b438: 0x0  nop
    ctx->pc = 0x25b438u;
    // NOP
label_25b43c:
    // 0x25b43c: 0x7c  dsll32      $zero, $zero, 1
    ctx->pc = 0x25b43cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 1));
label_25b440:
    // 0x25b440: 0x13c04  .word       0x00013C04                   # sllv        $a3, $at, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b440u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
label_25b444:
    // 0x25b444: 0x272ac0  .word       0x00272AC0                   # sll         $a1, $a3, 11 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b444u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 11));
label_25b448:
    // 0x25b448: 0x0  nop
    ctx->pc = 0x25b448u;
    // NOP
label_25b44c:
    // 0x25b44c: 0x7c  dsll32      $zero, $zero, 1
    ctx->pc = 0x25b44cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 1));
label_25b450:
    // 0x25b450: 0x13d04  .word       0x00013D04                   # sllv        $a3, $at, $zero # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b450u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
label_25b454:
    // 0x25b454: 0x272ad0  .word       0x00272AD0                   # mfhi        $a1 # 002702C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b454u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b458:
    // 0x25b458: 0x0  nop
    ctx->pc = 0x25b458u;
    // NOP
label_25b45c:
    // 0x25b45c: 0x7d  .word       0x0000007D                   # INVALID     $zero, $zero, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b45cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x25B45C raw=0x0000007D");
label_25b460:
    // 0x25b460: 0x13e04  .word       0x00013E04                   # sllv        $a3, $at, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b460u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
label_25b464:
    // 0x25b464: 0x272ae0  .word       0x00272AE0                   # add         $a1, $at, $a3 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b464u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b468:
    // 0x25b468: 0x0  nop
    ctx->pc = 0x25b468u;
    // NOP
label_25b46c:
    // 0x25b46c: 0x7e  dsrl32      $zero, $zero, 1
    ctx->pc = 0x25b46cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
label_25b470:
    // 0x25b470: 0x14004  sllv        $t0, $at, $zero
    ctx->pc = 0x25b470u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 0) & 0x1F));
label_25b474:
    // 0x25b474: 0x272af0  tge         $at, $a3, 171
    ctx->pc = 0x25b474u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b478:
    // 0x25b478: 0x0  nop
    ctx->pc = 0x25b478u;
    // NOP
label_25b47c:
    // 0x25b47c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b47cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b480:
    // 0x25b480: 0x3c00  sll         $a3, $zero, 16
    ctx->pc = 0x25b480u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 0), 16));
label_25b484:
    // 0x25b484: 0x272b00  .word       0x00272B00                   # sll         $a1, $a3, 12 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b484u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 12));
label_25b488:
    // 0x25b488: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b488u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B488 raw=0x00000001");
label_25b48c:
    // 0x25b48c: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b48cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25B48C raw=0x00000055");
label_25b490:
    // 0x25b490: 0x3e00  sll         $a3, $zero, 24
    ctx->pc = 0x25b490u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 0), 24));
label_25b494:
    // 0x25b494: 0x272b10  .word       0x00272B10                   # mfhi        $a1 # 00270300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b494u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b498:
    // 0x25b498: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b498u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B498 raw=0x00000001");
label_25b49c:
    // 0x25b49c: 0x6d  .word       0x0000006D                   # daddu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b49cu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b4a0:
    // 0x25b4a0: 0x4000  sll         $t0, $zero, 0
    ctx->pc = 0x25b4a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25b4a4:
    // 0x25b4a4: 0x272b20  .word       0x00272B20                   # add         $a1, $at, $a3 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b4a8:
    // 0x25b4a8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B4A8 raw=0x00000001");
label_25b4ac:
    // 0x25b4ac: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4acu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25b4b0:
    // 0x25b4b0: 0x4100  sll         $t0, $zero, 4
    ctx->pc = 0x25b4b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 0), 4));
label_25b4b4:
    // 0x25b4b4: 0x272b30  tge         $at, $a3, 172
    ctx->pc = 0x25b4b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b4b8:
    // 0x25b4b8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B4B8 raw=0x00000001");
label_25b4bc:
    // 0x25b4bc: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4bcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b4c0:
    // 0x25b4c0: 0x4300  sll         $t0, $zero, 12
    ctx->pc = 0x25b4c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 0), 12));
label_25b4c4:
    // 0x25b4c4: 0x272b40  .word       0x00272B40                   # sll         $a1, $a3, 13 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 13));
label_25b4c8:
    // 0x25b4c8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B4C8 raw=0x00000001");
label_25b4cc:
    // 0x25b4cc: 0x63  .word       0x00000063                   # negu        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4ccu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25b4d0:
    // 0x25b4d0: 0x4500  sll         $t0, $zero, 20
    ctx->pc = 0x25b4d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 0), 20));
label_25b4d4:
    // 0x25b4d4: 0x272b50  .word       0x00272B50                   # mfhi        $a1 # 00270340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b4d8:
    // 0x25b4d8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B4D8 raw=0x00000001");
label_25b4dc:
    // 0x25b4dc: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4dcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_25b4e0:
    // 0x25b4e0: 0x4700  sll         $t0, $zero, 28
    ctx->pc = 0x25b4e0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 0), 28));
label_25b4e4:
    // 0x25b4e4: 0x272b60  .word       0x00272B60                   # add         $a1, $at, $a3 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b4e8:
    // 0x25b4e8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B4E8 raw=0x00000001");
label_25b4ec:
    // 0x25b4ec: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4ecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_25b4f0:
    // 0x25b4f0: 0x4800  sll         $t1, $zero, 0
    ctx->pc = 0x25b4f0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25b4f4:
    // 0x25b4f4: 0x272b70  tge         $at, $a3, 173
    ctx->pc = 0x25b4f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b4f8:
    // 0x25b4f8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B4F8 raw=0x00000001");
label_25b4fc:
    // 0x25b4fc: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b4fcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b500:
    // 0x25b500: 0x4a00  sll         $t1, $zero, 8
    ctx->pc = 0x25b500u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 0), 8));
label_25b504:
    // 0x25b504: 0x272b80  .word       0x00272B80                   # sll         $a1, $a3, 14 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b504u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 14));
label_25b508:
    // 0x25b508: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b508u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B508 raw=0x00000001");
label_25b50c:
    // 0x25b50c: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b50cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25b510:
    // 0x25b510: 0x4c00  sll         $t1, $zero, 16
    ctx->pc = 0x25b510u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 0), 16));
label_25b514:
    // 0x25b514: 0x272b90  .word       0x00272B90                   # mfhi        $a1 # 00270380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b514u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b518:
    // 0x25b518: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b518u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B518 raw=0x00000001");
label_25b51c:
    // 0x25b51c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b51cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b520:
    // 0x25b520: 0x23c00  sll         $a3, $v0, 16
    ctx->pc = 0x25b520u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_25b524:
    // 0x25b524: 0x272ba0  .word       0x00272BA0                   # add         $a1, $at, $a3 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b524u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b528:
    // 0x25b528: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b528u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b52c:
    // 0x25b52c: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b52cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B52C raw=0x0000004E");
label_25b530:
    // 0x25b530: 0x23e00  sll         $a3, $v0, 24
    ctx->pc = 0x25b530u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25b534:
    // 0x25b534: 0x272bb0  tge         $at, $a3, 174
    ctx->pc = 0x25b534u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b538:
    // 0x25b538: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b538u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b53c:
    // 0x25b53c: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b53cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25b540:
    // 0x25b540: 0x24000  sll         $t0, $v0, 0
    ctx->pc = 0x25b540u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 0));
label_25b544:
    // 0x25b544: 0x272bc0  .word       0x00272BC0                   # sll         $a1, $a3, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b544u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 15));
label_25b548:
    // 0x25b548: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b548u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b54c:
    // 0x25b54c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b54cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b550:
    // 0x25b550: 0x24100  sll         $t0, $v0, 4
    ctx->pc = 0x25b550u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_25b554:
    // 0x25b554: 0x272bd0  .word       0x00272BD0                   # mfhi        $a1 # 002703C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b554u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b558:
    // 0x25b558: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b558u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b55c:
    // 0x25b55c: 0x7d  .word       0x0000007D                   # INVALID     $zero, $zero, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b55cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x25B55C raw=0x0000007D");
label_25b560:
    // 0x25b560: 0x24300  sll         $t0, $v0, 12
    ctx->pc = 0x25b560u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_25b564:
    // 0x25b564: 0x272be0  .word       0x00272BE0                   # add         $a1, $at, $a3 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b564u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b568:
    // 0x25b568: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b568u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b56c:
    // 0x25b56c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b56cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b570:
    // 0x25b570: 0x24500  sll         $t0, $v0, 20
    ctx->pc = 0x25b570u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
label_25b574:
    // 0x25b574: 0x272bf0  tge         $at, $a3, 175
    ctx->pc = 0x25b574u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b578:
    // 0x25b578: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b578u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b57c:
    // 0x25b57c: 0x7e  dsrl32      $zero, $zero, 1
    ctx->pc = 0x25b57cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
label_25b580:
    // 0x25b580: 0x24700  sll         $t0, $v0, 28
    ctx->pc = 0x25b580u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 28));
label_25b584:
    // 0x25b584: 0x272c00  .word       0x00272C00                   # sll         $a1, $a3, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b584u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_25b588:
    // 0x25b588: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b588u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b58c:
    // 0x25b58c: 0x7c  dsll32      $zero, $zero, 1
    ctx->pc = 0x25b58cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 1));
label_25b590:
    // 0x25b590: 0x24800  sll         $t1, $v0, 0
    ctx->pc = 0x25b590u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 0));
label_25b594:
    // 0x25b594: 0x272c10  .word       0x00272C10                   # mfhi        $a1 # 00270400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b594u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b598:
    // 0x25b598: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b598u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b59c:
    // 0x25b59c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b59cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b5a0:
    // 0x25b5a0: 0x24a00  sll         $t1, $v0, 8
    ctx->pc = 0x25b5a0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_25b5a4:
    // 0x25b5a4: 0x272c20  .word       0x00272C20                   # add         $a1, $at, $a3 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b5a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b5a8:
    // 0x25b5a8: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b5a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b5ac:
    // 0x25b5ac: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b5acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b5b0:
    // 0x25b5b0: 0x24c00  sll         $t1, $v0, 16
    ctx->pc = 0x25b5b0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_25b5b4:
    // 0x25b5b4: 0x272c30  tge         $at, $a3, 176
    ctx->pc = 0x25b5b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b5b8:
    // 0x25b5b8: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b5b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b5bc:
    // 0x25b5bc: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b5bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b5c0:
    // 0x25b5c0: 0x24d00  sll         $t1, $v0, 20
    ctx->pc = 0x25b5c0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
label_25b5c4:
    // 0x25b5c4: 0x272c40  .word       0x00272C40                   # sll         $a1, $a3, 17 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 17));
label_25b5c8:
    // 0x25b5c8: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b5c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b5cc:
    // 0x25b5cc: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b5ccu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b5d0:
    // 0x25b5d0: 0x24f00  sll         $t1, $v0, 28
    ctx->pc = 0x25b5d0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 28));
label_25b5d4:
    // 0x25b5d4: 0x272c50  .word       0x00272C50                   # mfhi        $a1 # 00270440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b5d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b5d8:
    // 0x25b5d8: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x25b5d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25b5dc:
    // 0x25b5dc: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b5dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b5e0:
    // 0x25b5e0: 0x13c00  sll         $a3, $at, 16
    ctx->pc = 0x25b5e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), 16));
label_25b5e4:
    // 0x25b5e4: 0x272c60  .word       0x00272C60                   # add         $a1, $at, $a3 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b5e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b5e8:
    // 0x25b5e8: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x25b5e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25b5ec:
    // 0x25b5ec: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b5ecu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b5f0:
    // 0x25b5f0: 0x13e00  sll         $a3, $at, 24
    ctx->pc = 0x25b5f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), 24));
label_25b5f4:
    // 0x25b5f4: 0x272c70  tge         $at, $a3, 177
    ctx->pc = 0x25b5f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b5f8:
    // 0x25b5f8: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x25b5f8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25b5fc:
    // 0x25b5fc: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x25b5fcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_25b600:
    // 0x25b600: 0x13c00  sll         $a3, $at, 16
    ctx->pc = 0x25b600u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), 16));
label_25b604:
    // 0x25b604: 0x272c80  .word       0x00272C80                   # sll         $a1, $a3, 18 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b604u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 18));
label_25b608:
    // 0x25b608: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25b608u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b60c:
    // 0x25b60c: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25b60cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25b610:
    // 0x25b610: 0x13e00  sll         $a3, $at, 24
    ctx->pc = 0x25b610u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), 24));
label_25b614:
    // 0x25b614: 0x272c90  .word       0x00272C90                   # mfhi        $a1 # 00270480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b614u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b618:
    // 0x25b618: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25b618u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b61c:
    // 0x25b61c: 0x37  .word       0x00000037                   # INVALID     $zero, $zero, 0x37 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b61cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x25B61C raw=0x00000037");
label_25b620:
    // 0x25b620: 0x13c00  sll         $a3, $at, 16
    ctx->pc = 0x25b620u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 1), 16));
label_25b624:
    // 0x25b624: 0x272ca0  .word       0x00272CA0                   # add         $a1, $at, $a3 # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b624u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b628:
    // 0x25b628: 0x5  .word       0x00000005                   # INVALID     $zero, $zero, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b628u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25B628 raw=0x00000005");
label_25b62c:
    // 0x25b62c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b62cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b630:
    // 0x25b630: 0x33c00  sll         $a3, $v1, 16
    ctx->pc = 0x25b630u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b634:
    // 0x25b634: 0x272cb0  tge         $at, $a3, 178
    ctx->pc = 0x25b634u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b638:
    // 0x25b638: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b638u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b63c:
    // 0x25b63c: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x25b63cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25b640:
    // 0x25b640: 0x33e00  sll         $a3, $v1, 24
    ctx->pc = 0x25b640u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25b644:
    // 0x25b644: 0x272cc0  .word       0x00272CC0                   # sll         $a1, $a3, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b644u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 19));
label_25b648:
    // 0x25b648: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b648u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b64c:
    // 0x25b64c: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b64cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25b650:
    // 0x25b650: 0x34000  sll         $t0, $v1, 0
    ctx->pc = 0x25b650u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b654:
    // 0x25b654: 0x272cd0  .word       0x00272CD0                   # mfhi        $a1 # 002704C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b654u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b658:
    // 0x25b658: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b658u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b65c:
    // 0x25b65c: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25b65cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25b660:
    // 0x25b660: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x25b660u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25b664:
    // 0x25b664: 0x272ce0  .word       0x00272CE0                   # add         $a1, $at, $a3 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b664u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b668:
    // 0x25b668: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b668u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b66c:
    // 0x25b66c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b66cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b670:
    // 0x25b670: 0x34300  sll         $t0, $v1, 12
    ctx->pc = 0x25b670u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_25b674:
    // 0x25b674: 0x272cf0  tge         $at, $a3, 179
    ctx->pc = 0x25b674u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b678:
    // 0x25b678: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b678u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b67c:
    // 0x25b67c: 0xf  sync
    ctx->pc = 0x25b67cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25b680:
    // 0x25b680: 0x34500  sll         $t0, $v1, 20
    ctx->pc = 0x25b680u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25b684:
    // 0x25b684: 0x272d00  .word       0x00272D00                   # sll         $a1, $a3, 20 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b684u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 20));
label_25b688:
    // 0x25b688: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b688u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b68c:
    // 0x25b68c: 0x19  multu       $zero, $zero
    ctx->pc = 0x25b68cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25b690:
    // 0x25b690: 0x34700  sll         $t0, $v1, 28
    ctx->pc = 0x25b690u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 28));
label_25b694:
    // 0x25b694: 0x272d10  .word       0x00272D10                   # mfhi        $a1 # 00270500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b694u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b698:
    // 0x25b698: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b698u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b69c:
    // 0x25b69c: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25b69cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25b6a0:
    // 0x25b6a0: 0x34800  sll         $t1, $v1, 0
    ctx->pc = 0x25b6a0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b6a4:
    // 0x25b6a4: 0x272d20  .word       0x00272D20                   # add         $a1, $at, $a3 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b6a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b6a8:
    // 0x25b6a8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b6a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b6ac:
    // 0x25b6ac: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b6acu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b6b0:
    // 0x25b6b0: 0x34a00  sll         $t1, $v1, 8
    ctx->pc = 0x25b6b0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_25b6b4:
    // 0x25b6b4: 0x272d30  tge         $at, $a3, 180
    ctx->pc = 0x25b6b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b6b8:
    // 0x25b6b8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b6b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b6bc:
    // 0x25b6bc: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b6bcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b6c0:
    // 0x25b6c0: 0x34c00  sll         $t1, $v1, 16
    ctx->pc = 0x25b6c0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b6c4:
    // 0x25b6c4: 0x272d40  .word       0x00272D40                   # sll         $a1, $a3, 21 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 21));
label_25b6c8:
    // 0x25b6c8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b6c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b6cc:
    // 0x25b6cc: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x25b6ccu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25b6d0:
    // 0x25b6d0: 0x34d00  sll         $t1, $v1, 20
    ctx->pc = 0x25b6d0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25b6d4:
    // 0x25b6d4: 0x272d50  .word       0x00272D50                   # mfhi        $a1 # 00270540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b6d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b6d8:
    // 0x25b6d8: 0x6  srlv        $zero, $zero, $zero
    ctx->pc = 0x25b6d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b6dc:
    // 0x25b6dc: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b6dcu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b6e0:
    // 0x25b6e0: 0x33e00  sll         $a3, $v1, 24
    ctx->pc = 0x25b6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25b6e4:
    // 0x25b6e4: 0x272d60  .word       0x00272D60                   # add         $a1, $at, $a3 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b6e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b6e8:
    // 0x25b6e8: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b6e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b6ec:
    // 0x25b6ec: 0x4d  break       0, 1
    ctx->pc = 0x25b6ecu;
    runtime->handleBreak(rdram, ctx);
label_25b6f0:
    // 0x25b6f0: 0x34000  sll         $t0, $v1, 0
    ctx->pc = 0x25b6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b6f4:
    // 0x25b6f4: 0x272d70  tge         $at, $a3, 181
    ctx->pc = 0x25b6f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b6f8:
    // 0x25b6f8: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b6f8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b6fc:
    // 0x25b6fc: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b6fcu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b700:
    // 0x25b700: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x25b700u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25b704:
    // 0x25b704: 0x272d80  .word       0x00272D80                   # sll         $a1, $a3, 22 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b704u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 22));
label_25b708:
    // 0x25b708: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b708u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b70c:
    // 0x25b70c: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b70cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25B70C raw=0x00000055");
label_25b710:
    // 0x25b710: 0x34300  sll         $t0, $v1, 12
    ctx->pc = 0x25b710u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_25b714:
    // 0x25b714: 0x272d90  .word       0x00272D90                   # mfhi        $a1 # 00270580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b714u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b718:
    // 0x25b718: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b718u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b71c:
    // 0x25b71c: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25b71cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25b720:
    // 0x25b720: 0x34500  sll         $t0, $v1, 20
    ctx->pc = 0x25b720u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25b724:
    // 0x25b724: 0x272da0  .word       0x00272DA0                   # add         $a1, $at, $a3 # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b724u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b728:
    // 0x25b728: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b728u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b72c:
    // 0x25b72c: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b72cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b730:
    // 0x25b730: 0x34700  sll         $t0, $v1, 28
    ctx->pc = 0x25b730u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 28));
label_25b734:
    // 0x25b734: 0x272db0  tge         $at, $a3, 182
    ctx->pc = 0x25b734u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b738:
    // 0x25b738: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b738u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b73c:
    // 0x25b73c: 0x5c  .word       0x0000005C                   # dmult       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b73cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25B73C raw=0x0000005C");
label_25b740:
    // 0x25b740: 0x34800  sll         $t1, $v1, 0
    ctx->pc = 0x25b740u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b744:
    // 0x25b744: 0x272dc0  .word       0x00272DC0                   # sll         $a1, $a3, 23 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b744u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 23));
label_25b748:
    // 0x25b748: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b748u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b74c:
    // 0x25b74c: 0x7e  dsrl32      $zero, $zero, 1
    ctx->pc = 0x25b74cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
label_25b750:
    // 0x25b750: 0x34a00  sll         $t1, $v1, 8
    ctx->pc = 0x25b750u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_25b754:
    // 0x25b754: 0x272dd0  .word       0x00272DD0                   # mfhi        $a1 # 002705C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b754u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b758:
    // 0x25b758: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b758u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b75c:
    // 0x25b75c: 0x7e  dsrl32      $zero, $zero, 1
    ctx->pc = 0x25b75cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 1));
label_25b760:
    // 0x25b760: 0x34c00  sll         $t1, $v1, 16
    ctx->pc = 0x25b760u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b764:
    // 0x25b764: 0x272de0  .word       0x00272DE0                   # add         $a1, $at, $a3 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b764u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b768:
    // 0x25b768: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b768u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b76c:
    // 0x25b76c: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x25b76cu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25b770:
    // 0x25b770: 0x34d00  sll         $t1, $v1, 20
    ctx->pc = 0x25b770u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25b774:
    // 0x25b774: 0x272df0  tge         $at, $a3, 183
    ctx->pc = 0x25b774u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b778:
    // 0x25b778: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25b778u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b77c:
    // 0x25b77c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b77cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b780:
    // 0x25b780: 0x33c00  sll         $a3, $v1, 16
    ctx->pc = 0x25b780u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b784:
    // 0x25b784: 0x272e00  .word       0x00272E00                   # sll         $a1, $a3, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b784u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_25b788:
    // 0x25b788: 0x8  jr          $zero
label_25b78c:
    if (ctx->pc == 0x25B78Cu) {
        ctx->pc = 0x25B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B788u;
        // 0x25b78c: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B78C raw=0x00000041");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B790u;
        goto label_25b790;
    }
    ctx->pc = 0x25B788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B788u;
        // 0x25b78c: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B78C raw=0x00000041");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B788u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B790u;
label_25b790:
    // 0x25b790: 0x33e00  sll         $a3, $v1, 24
    ctx->pc = 0x25b790u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25b794:
    // 0x25b794: 0x272e10  .word       0x00272E10                   # mfhi        $a1 # 00270600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b794u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b798:
    // 0x25b798: 0x8  jr          $zero
label_25b79c:
    if (ctx->pc == 0x25B79Cu) {
        ctx->pc = 0x25B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B798u;
        // 0x25b79c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        ctx->sa = GPR_U32(ctx, 0) & 0x7F;
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B7A0u;
        goto label_25b7a0;
    }
    ctx->pc = 0x25B798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B798u;
        // 0x25b79c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        ctx->sa = GPR_U32(ctx, 0) & 0x7F;
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B798u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B7A0u;
label_25b7a0:
    // 0x25b7a0: 0x33c00  sll         $a3, $v1, 16
    ctx->pc = 0x25b7a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b7a4:
    // 0x25b7a4: 0x272e20  .word       0x00272E20                   # add         $a1, $at, $a3 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b7a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b7a8:
    // 0x25b7a8: 0x9  jalr        $zero, $zero
label_25b7ac:
    if (ctx->pc == 0x25B7ACu) {
        ctx->pc = 0x25B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7A8u;
        // 0x25b7ac: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B7B0u;
        goto label_25b7b0;
    }
    ctx->pc = 0x25B7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7A8u;
        // 0x25b7ac: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B7A8u, 0x25B7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B7B0u;
label_25b7b0:
    // 0x25b7b0: 0x33e00  sll         $a3, $v1, 24
    ctx->pc = 0x25b7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25b7b4:
    // 0x25b7b4: 0x272e30  tge         $at, $a3, 184
    ctx->pc = 0x25b7b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b7b8:
    // 0x25b7b8: 0x9  jalr        $zero, $zero
label_25b7bc:
    if (ctx->pc == 0x25B7BCu) {
        ctx->pc = 0x25B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7B8u;
        // 0x25b7bc: 0x73  tltu        $zero, $zero, 1 (Delay Slot)
        if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B7C0u;
        goto label_25b7c0;
    }
    ctx->pc = 0x25B7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7B8u;
        // 0x25b7bc: 0x73  tltu        $zero, $zero, 1 (Delay Slot)
        if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B7B8u, 0x25B7C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B7C0u;
label_25b7c0:
    // 0x25b7c0: 0x34000  sll         $t0, $v1, 0
    ctx->pc = 0x25b7c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b7c4:
    // 0x25b7c4: 0x272e40  .word       0x00272E40                   # sll         $a1, $a3, 25 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 25));
label_25b7c8:
    // 0x25b7c8: 0x9  jalr        $zero, $zero
label_25b7cc:
    if (ctx->pc == 0x25B7CCu) {
        ctx->pc = 0x25B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7C8u;
        // 0x25b7cc: 0x7f  dsra32      $zero, $zero, 1 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B7D0u;
        goto label_25b7d0;
    }
    ctx->pc = 0x25B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7C8u;
        // 0x25b7cc: 0x7f  dsra32      $zero, $zero, 1 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B7C8u, 0x25B7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B7D0u;
label_25b7d0:
    // 0x25b7d0: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x25b7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25b7d4:
    // 0x25b7d4: 0x272e50  .word       0x00272E50                   # mfhi        $a1 # 00270640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b7d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b7d8:
    // 0x25b7d8: 0x9  jalr        $zero, $zero
label_25b7dc:
    if (ctx->pc == 0x25B7DCu) {
        ctx->pc = 0x25B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7D8u;
        // 0x25b7dc: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B7E0u;
        goto label_25b7e0;
    }
    ctx->pc = 0x25B7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7D8u;
        // 0x25b7dc: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B7D8u, 0x25B7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B7E0u;
label_25b7e0:
    // 0x25b7e0: 0x34300  sll         $t0, $v1, 12
    ctx->pc = 0x25b7e0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_25b7e4:
    // 0x25b7e4: 0x272e60  .word       0x00272E60                   # add         $a1, $at, $a3 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b7e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b7e8:
    // 0x25b7e8: 0x9  jalr        $zero, $zero
label_25b7ec:
    if (ctx->pc == 0x25B7ECu) {
        ctx->pc = 0x25B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7E8u;
        // 0x25b7ec: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B7F0u;
        goto label_25b7f0;
    }
    ctx->pc = 0x25B7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7E8u;
        // 0x25b7ec: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B7E8u, 0x25B7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B7F0u;
label_25b7f0:
    // 0x25b7f0: 0x34500  sll         $t0, $v1, 20
    ctx->pc = 0x25b7f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25b7f4:
    // 0x25b7f4: 0x272e70  tge         $at, $a3, 185
    ctx->pc = 0x25b7f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b7f8:
    // 0x25b7f8: 0x9  jalr        $zero, $zero
label_25b7fc:
    if (ctx->pc == 0x25B7FCu) {
        ctx->pc = 0x25B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7F8u;
        // 0x25b7fc: 0x3b  dsra        $zero, $zero, 0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B800u;
        goto label_25b800;
    }
    ctx->pc = 0x25B7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7F8u;
        // 0x25b7fc: 0x3b  dsra        $zero, $zero, 0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B7F8u, 0x25B800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B800u;
label_25b800:
    // 0x25b800: 0x33c00  sll         $a3, $v1, 16
    ctx->pc = 0x25b800u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b804:
    // 0x25b804: 0x272e80  .word       0x00272E80                   # sll         $a1, $a3, 26 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b804u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 26));
label_25b808:
    // 0x25b808: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25b808u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b80c:
    // 0x25b80c: 0x5f  .word       0x0000005F                   # ddivu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b80cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25B80C raw=0x0000005F");
label_25b810:
    // 0x25b810: 0x33e00  sll         $a3, $v1, 24
    ctx->pc = 0x25b810u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25b814:
    // 0x25b814: 0x272e90  .word       0x00272E90                   # mfhi        $a1 # 00270680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b814u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b818:
    // 0x25b818: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25b818u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b81c:
    // 0x25b81c: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b81cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25b820:
    // 0x25b820: 0x34000  sll         $t0, $v1, 0
    ctx->pc = 0x25b820u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b824:
    // 0x25b824: 0x272ea0  .word       0x00272EA0                   # add         $a1, $at, $a3 # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b824u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b828:
    // 0x25b828: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25b828u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b82c:
    // 0x25b82c: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b82cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25B82C raw=0x00000055");
label_25b830:
    // 0x25b830: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x25b830u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25b834:
    // 0x25b834: 0x272eb0  tge         $at, $a3, 186
    ctx->pc = 0x25b834u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b838:
    // 0x25b838: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25b838u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b83c:
    // 0x25b83c: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b83cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b840:
    // 0x25b840: 0x34300  sll         $t0, $v1, 12
    ctx->pc = 0x25b840u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_25b844:
    // 0x25b844: 0x272ec0  .word       0x00272EC0                   # sll         $a1, $a3, 27 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b844u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 27));
label_25b848:
    // 0x25b848: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25b848u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b84c:
    // 0x25b84c: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b84cu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b850:
    // 0x25b850: 0x34500  sll         $t0, $v1, 20
    ctx->pc = 0x25b850u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25b854:
    // 0x25b854: 0x272ed0  .word       0x00272ED0                   # mfhi        $a1 # 002706C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b854u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b858:
    // 0x25b858: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25b858u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b85c:
    // 0x25b85c: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b85cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B85C raw=0x0000004E");
label_25b860:
    // 0x25b860: 0x34700  sll         $t0, $v1, 28
    ctx->pc = 0x25b860u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 28));
label_25b864:
    // 0x25b864: 0x272ee0  .word       0x00272EE0                   # add         $a1, $at, $a3 # 000006C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b864u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b868:
    // 0x25b868: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25b868u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b86c:
    // 0x25b86c: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b86cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25B86C raw=0x00000055");
label_25b870:
    // 0x25b870: 0x23c00  sll         $a3, $v0, 16
    ctx->pc = 0x25b870u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_25b874:
    // 0x25b874: 0x272ef0  tge         $at, $a3, 187
    ctx->pc = 0x25b874u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b878:
    // 0x25b878: 0xb  movn        $zero, $zero, $zero
    ctx->pc = 0x25b878u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b87c:
    // 0x25b87c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b87cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b880:
    // 0x25b880: 0x23c01  .word       0x00023C01                   # INVALID     $zero, $v0, 0x3C01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b880u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B880 raw=0x00023C01");
label_25b884:
    // 0x25b884: 0x272f00  .word       0x00272F00                   # sll         $a1, $a3, 28 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b884u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 28));
label_25b888:
    // 0x25b888: 0xb  movn        $zero, $zero, $zero
    ctx->pc = 0x25b888u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b88c:
    // 0x25b88c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b88cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b890:
    // 0x25b890: 0x23e01  .word       0x00023E01                   # INVALID     $zero, $v0, 0x3E01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b890u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B890 raw=0x00023E01");
label_25b894:
    // 0x25b894: 0x272f10  .word       0x00272F10                   # mfhi        $a1 # 00270700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b894u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b898:
    // 0x25b898: 0xb  movn        $zero, $zero, $zero
    ctx->pc = 0x25b898u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b89c:
    // 0x25b89c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b89cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b8a0:
    // 0x25b8a0: 0x24001  .word       0x00024001                   # INVALID     $zero, $v0, 0x4001 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25B8A0 raw=0x00024001");
label_25b8a4:
    // 0x25b8a4: 0x272f20  .word       0x00272F20                   # add         $a1, $at, $a3 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b8a8:
    // 0x25b8a8: 0xb  movn        $zero, $zero, $zero
    ctx->pc = 0x25b8a8u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25b8ac:
    // 0x25b8ac: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8acu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25b8b0:
    // 0x25b8b0: 0x33c00  sll         $a3, $v1, 16
    ctx->pc = 0x25b8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b8b4:
    // 0x25b8b4: 0x272f30  tge         $at, $a3, 188
    ctx->pc = 0x25b8b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b8b8:
    // 0x25b8b8: 0xc  syscall     0
    ctx->pc = 0x25b8b8u;
    ctx->pc = 0x25B8BCu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_25b8bc:
    // 0x25b8bc: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8bcu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25b8c0:
    // 0x25b8c0: 0x33e00  sll         $a3, $v1, 24
    ctx->pc = 0x25b8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25b8c4:
    // 0x25b8c4: 0x272f40  .word       0x00272F40                   # sll         $a1, $a3, 29 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 29));
label_25b8c8:
    // 0x25b8c8: 0xc  syscall     0
    ctx->pc = 0x25b8c8u;
    ctx->pc = 0x25B8CCu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_25b8cc:
    // 0x25b8cc: 0x7d  .word       0x0000007D                   # INVALID     $zero, $zero, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x25B8CC raw=0x0000007D");
label_25b8d0:
    // 0x25b8d0: 0x34000  sll         $t0, $v1, 0
    ctx->pc = 0x25b8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b8d4:
    // 0x25b8d4: 0x272f50  .word       0x00272F50                   # mfhi        $a1 # 00270740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b8d8:
    // 0x25b8d8: 0xc  syscall     0
    ctx->pc = 0x25b8d8u;
    ctx->pc = 0x25B8DCu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_25b8dc:
    // 0x25b8dc: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25B8DC raw=0x00000055");
label_25b8e0:
    // 0x25b8e0: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x25b8e0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25b8e4:
    // 0x25b8e4: 0x272f60  .word       0x00272F60                   # add         $a1, $at, $a3 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b8e8:
    // 0x25b8e8: 0xc  syscall     0
    ctx->pc = 0x25b8e8u;
    ctx->pc = 0x25B8ECu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_25b8ec:
    // 0x25b8ec: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b8ecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b8f0:
    // 0x25b8f0: 0x34300  sll         $t0, $v1, 12
    ctx->pc = 0x25b8f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_25b8f4:
    // 0x25b8f4: 0x272f70  tge         $at, $a3, 189
    ctx->pc = 0x25b8f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b8f8:
    // 0x25b8f8: 0xc  syscall     0
    ctx->pc = 0x25b8f8u;
    ctx->pc = 0x25B8FCu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_25b8fc:
    // 0x25b8fc: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b8fcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25b900:
    // 0x25b900: 0x33c00  sll         $a3, $v1, 16
    ctx->pc = 0x25b900u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b904:
    // 0x25b904: 0x272f80  .word       0x00272F80                   # sll         $a1, $a3, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b904u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 30));
label_25b908:
    // 0x25b908: 0xd  break       0
    ctx->pc = 0x25b908u;
    runtime->handleBreak(rdram, ctx);
label_25b90c:
    // 0x25b90c: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b90cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25B90C raw=0x00000055");
label_25b910:
    // 0x25b910: 0x33e00  sll         $a3, $v1, 24
    ctx->pc = 0x25b910u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25b914:
    // 0x25b914: 0x272f90  .word       0x00272F90                   # mfhi        $a1 # 00270780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b914u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b918:
    // 0x25b918: 0xd  break       0
    ctx->pc = 0x25b918u;
    runtime->handleBreak(rdram, ctx);
label_25b91c:
    // 0x25b91c: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b91cu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25b920:
    // 0x25b920: 0x34000  sll         $t0, $v1, 0
    ctx->pc = 0x25b920u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b924:
    // 0x25b924: 0x272fa0  .word       0x00272FA0                   # add         $a1, $at, $a3 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b924u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b928:
    // 0x25b928: 0xd  break       0
    ctx->pc = 0x25b928u;
    runtime->handleBreak(rdram, ctx);
label_25b92c:
    // 0x25b92c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b92cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25b930:
    // 0x25b930: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x25b930u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25b934:
    // 0x25b934: 0x272fb0  tge         $at, $a3, 190
    ctx->pc = 0x25b934u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b938:
    // 0x25b938: 0xd  break       0
    ctx->pc = 0x25b938u;
    runtime->handleBreak(rdram, ctx);
label_25b93c:
    // 0x25b93c: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b93cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b940:
    // 0x25b940: 0x34300  sll         $t0, $v1, 12
    ctx->pc = 0x25b940u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_25b944:
    // 0x25b944: 0x272fc0  .word       0x00272FC0                   # sll         $a1, $a3, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b944u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 31));
label_25b948:
    // 0x25b948: 0xd  break       0
    ctx->pc = 0x25b948u;
    runtime->handleBreak(rdram, ctx);
label_25b94c:
    // 0x25b94c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25b94cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25b950:
    // 0x25b950: 0x34500  sll         $t0, $v1, 20
    ctx->pc = 0x25b950u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25b954:
    // 0x25b954: 0x272fd0  .word       0x00272FD0                   # mfhi        $a1 # 002707C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b954u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_25b958:
    // 0x25b958: 0xd  break       0
    ctx->pc = 0x25b958u;
    runtime->handleBreak(rdram, ctx);
label_25b95c:
    // 0x25b95c: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b95cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b960:
    // 0x25b960: 0x34700  sll         $t0, $v1, 28
    ctx->pc = 0x25b960u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 28));
label_25b964:
    // 0x25b964: 0x272fe0  .word       0x00272FE0                   # add         $a1, $at, $a3 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b964u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_25b968:
    // 0x25b968: 0xd  break       0
    ctx->pc = 0x25b968u;
    runtime->handleBreak(rdram, ctx);
label_25b96c:
    // 0x25b96c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b96cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b970:
    // 0x25b970: 0x33c00  sll         $a3, $v1, 16
    ctx->pc = 0x25b970u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25b974:
    // 0x25b974: 0x272ff0  tge         $at, $a3, 191
    ctx->pc = 0x25b974u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b978:
    // 0x25b978: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b978u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B978 raw=0x0000000E");
label_25b97c:
    // 0x25b97c: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b97cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25b980:
    // 0x25b980: 0x33e00  sll         $a3, $v1, 24
    ctx->pc = 0x25b980u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25b984:
    // 0x25b984: 0x273000  .word       0x00273000                   # sll         $a2, $a3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b984u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_25b988:
    // 0x25b988: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b988u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B988 raw=0x0000000E");
label_25b98c:
    // 0x25b98c: 0x43  sra         $zero, $zero, 1
    ctx->pc = 0x25b98cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 1));
label_25b990:
    // 0x25b990: 0x34000  sll         $t0, $v1, 0
    ctx->pc = 0x25b990u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b994:
    // 0x25b994: 0x273010  .word       0x00273010                   # mfhi        $a2 # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b994u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25b998:
    // 0x25b998: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b998u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B998 raw=0x0000000E");
label_25b99c:
    // 0x25b99c: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25b99cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25b9a0:
    // 0x25b9a0: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x25b9a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25b9a4:
    // 0x25b9a4: 0x273020  add         $a2, $at, $a3
    ctx->pc = 0x25b9a4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25b9a8:
    // 0x25b9a8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B9A8 raw=0x0000000E");
label_25b9ac:
    // 0x25b9ac: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9acu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25b9b0:
    // 0x25b9b0: 0x34300  sll         $t0, $v1, 12
    ctx->pc = 0x25b9b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_25b9b4:
    // 0x25b9b4: 0x273030  tge         $at, $a3, 192
    ctx->pc = 0x25b9b4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b9b8:
    // 0x25b9b8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B9B8 raw=0x0000000E");
label_25b9bc:
    // 0x25b9bc: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25B9BC raw=0x00000055");
label_25b9c0:
    // 0x25b9c0: 0x34500  sll         $t0, $v1, 20
    ctx->pc = 0x25b9c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25b9c4:
    // 0x25b9c4: 0x273040  .word       0x00273040                   # sll         $a2, $a3, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_25b9c8:
    // 0x25b9c8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B9C8 raw=0x0000000E");
label_25b9cc:
    // 0x25b9cc: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9ccu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25b9d0:
    // 0x25b9d0: 0x34700  sll         $t0, $v1, 28
    ctx->pc = 0x25b9d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 28));
label_25b9d4:
    // 0x25b9d4: 0x273050  .word       0x00273050                   # mfhi        $a2 # 00270040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9d4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25b9d8:
    // 0x25b9d8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B9D8 raw=0x0000000E");
label_25b9dc:
    // 0x25b9dc: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b9dcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b9e0:
    // 0x25b9e0: 0x34800  sll         $t1, $v1, 0
    ctx->pc = 0x25b9e0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25b9e4:
    // 0x25b9e4: 0x273060  .word       0x00273060                   # add         $a2, $at, $a3 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9e4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25b9e8:
    // 0x25b9e8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B9E8 raw=0x0000000E");
label_25b9ec:
    // 0x25b9ec: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25b9ecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25b9f0:
    // 0x25b9f0: 0x34a00  sll         $t1, $v1, 8
    ctx->pc = 0x25b9f0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_25b9f4:
    // 0x25b9f4: 0x273070  tge         $at, $a3, 193
    ctx->pc = 0x25b9f4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25b9f8:
    // 0x25b9f8: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25b9f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25B9F8 raw=0x0000000E");
label_25b9fc:
    // 0x25b9fc: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x25b9fcu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25ba00:
    // 0x25ba00: 0x34c00  sll         $t1, $v1, 16
    ctx->pc = 0x25ba00u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25ba04:
    // 0x25ba04: 0x273080  .word       0x00273080                   # sll         $a2, $a3, 2 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_25ba08:
    // 0x25ba08: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba08u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BA08 raw=0x0000000E");
label_25ba0c:
    // 0x25ba0c: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba0cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25BA0C raw=0x00000055");
label_25ba10:
    // 0x25ba10: 0x34d00  sll         $t1, $v1, 20
    ctx->pc = 0x25ba10u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_25ba14:
    // 0x25ba14: 0x273090  .word       0x00273090                   # mfhi        $a2 # 00270080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba14u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25ba18:
    // 0x25ba18: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba18u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BA18 raw=0x0000000E");
label_25ba1c:
    // 0x25ba1c: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba1cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25ba20:
    // 0x25ba20: 0x34f00  sll         $t1, $v1, 28
    ctx->pc = 0x25ba20u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 28));
label_25ba24:
    // 0x25ba24: 0x2730a0  .word       0x002730A0                   # add         $a2, $at, $a3 # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba24u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25ba28:
    // 0x25ba28: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba28u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BA28 raw=0x0000000E");
label_25ba2c:
    // 0x25ba2c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25ba2cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_25ba30:
    // 0x25ba30: 0x35100  sll         $t2, $v1, 4
    ctx->pc = 0x25ba30u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25ba34:
    // 0x25ba34: 0x2730b0  tge         $at, $a3, 194
    ctx->pc = 0x25ba34u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25ba38:
    // 0x25ba38: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba38u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BA38 raw=0x0000000E");
label_25ba3c:
    // 0x25ba3c: 0x0  nop
    ctx->pc = 0x25ba3cu;
    // NOP
label_25ba40:
    // 0x25ba40: 0x35300  sll         $t2, $v1, 12
    ctx->pc = 0x25ba40u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_25ba44:
    // 0x25ba44: 0x2730c0  .word       0x002730C0                   # sll         $a2, $a3, 3 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_25ba48:
    // 0x25ba48: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BA48 raw=0x0000000E");
label_25ba4c:
    // 0x25ba4c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25ba4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25ba50:
    // 0x25ba50: 0x35400  sll         $t2, $v1, 16
    ctx->pc = 0x25ba50u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_25ba54:
    // 0x25ba54: 0x2730d0  .word       0x002730D0                   # mfhi        $a2 # 002700C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba54u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25ba58:
    // 0x25ba58: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BA58 raw=0x0000000E");
label_25ba5c:
    // 0x25ba5c: 0x76  tne         $zero, $zero, 1
    ctx->pc = 0x25ba5cu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25ba60:
    // 0x25ba60: 0x35600  sll         $t2, $v1, 24
    ctx->pc = 0x25ba60u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_25ba64:
    // 0x25ba64: 0x2730e0  .word       0x002730E0                   # add         $a2, $at, $a3 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba64u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25ba68:
    // 0x25ba68: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba68u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BA68 raw=0x0000000E");
label_25ba6c:
    // 0x25ba6c: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba6cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25ba70:
    // 0x25ba70: 0x35800  sll         $t3, $v1, 0
    ctx->pc = 0x25ba70u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 0));
label_25ba74:
    // 0x25ba74: 0x2730f0  tge         $at, $a3, 195
    ctx->pc = 0x25ba74u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25ba78:
    // 0x25ba78: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba78u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BA78 raw=0x0000000E");
label_25ba7c:
    // 0x25ba7c: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba7cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25ba80:
    // 0x25ba80: 0x23c00  sll         $a3, $v0, 16
    ctx->pc = 0x25ba80u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_25ba84:
    // 0x25ba84: 0x273100  .word       0x00273100                   # sll         $a2, $a3, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_25ba88:
    // 0x25ba88: 0xf  sync
    ctx->pc = 0x25ba88u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25ba8c:
    // 0x25ba8c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25ba8cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25ba90:
    // 0x25ba90: 0x23e00  sll         $a3, $v0, 24
    ctx->pc = 0x25ba90u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25ba94:
    // 0x25ba94: 0x273110  .word       0x00273110                   # mfhi        $a2 # 00270100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ba94u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25ba98:
    // 0x25ba98: 0xf  sync
    ctx->pc = 0x25ba98u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25ba9c:
    // 0x25ba9c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25ba9cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25baa0:
    // 0x25baa0: 0x24000  sll         $t0, $v0, 0
    ctx->pc = 0x25baa0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 0));
label_25baa4:
    // 0x25baa4: 0x273120  .word       0x00273120                   # add         $a2, $at, $a3 # 00000100 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25baa4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25baa8:
    // 0x25baa8: 0xf  sync
    ctx->pc = 0x25baa8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25baac:
    // 0x25baac: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25baacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25bab0:
    // 0x25bab0: 0x24100  sll         $t0, $v0, 4
    ctx->pc = 0x25bab0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_25bab4:
    // 0x25bab4: 0x273130  tge         $at, $a3, 196
    ctx->pc = 0x25bab4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25bab8:
    // 0x25bab8: 0xf  sync
    ctx->pc = 0x25bab8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25babc:
    // 0x25babc: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25babcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25bac0:
    // 0x25bac0: 0x24300  sll         $t0, $v0, 12
    ctx->pc = 0x25bac0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_25bac4:
    // 0x25bac4: 0x273140  .word       0x00273140                   # sll         $a2, $a3, 5 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bac4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
label_25bac8:
    // 0x25bac8: 0xf  sync
    ctx->pc = 0x25bac8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25bacc:
    // 0x25bacc: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x25baccu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25bad0:
    // 0x25bad0: 0x24500  sll         $t0, $v0, 20
    ctx->pc = 0x25bad0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
label_25bad4:
    // 0x25bad4: 0x273150  .word       0x00273150                   # mfhi        $a2 # 00270140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bad4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25bad8:
    // 0x25bad8: 0xf  sync
    ctx->pc = 0x25bad8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25badc:
    // 0x25badc: 0x71  tgeu        $zero, $zero, 1
    ctx->pc = 0x25badcu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25bae0:
    // 0x25bae0: 0x24700  sll         $t0, $v0, 28
    ctx->pc = 0x25bae0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 28));
label_25bae4:
    // 0x25bae4: 0x273160  .word       0x00273160                   # add         $a2, $at, $a3 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bae4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25bae8:
    // 0x25bae8: 0xf  sync
    ctx->pc = 0x25bae8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25baec:
    // 0x25baec: 0x7d  .word       0x0000007D                   # INVALID     $zero, $zero, 0x7D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25baecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x25BAEC raw=0x0000007D");
label_25baf0:
    // 0x25baf0: 0x24800  sll         $t1, $v0, 0
    ctx->pc = 0x25baf0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 0));
label_25baf4:
    // 0x25baf4: 0x273170  tge         $at, $a3, 197
    ctx->pc = 0x25baf4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25baf8:
    // 0x25baf8: 0xf  sync
    ctx->pc = 0x25baf8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25bafc:
    // 0x25bafc: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bafcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25bb00:
    // 0x25bb00: 0x24a00  sll         $t1, $v0, 8
    ctx->pc = 0x25bb00u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_25bb04:
    // 0x25bb04: 0x273180  .word       0x00273180                   # sll         $a2, $a3, 6 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
label_25bb08:
    // 0x25bb08: 0xf  sync
    ctx->pc = 0x25bb08u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25bb0c:
    // 0x25bb0c: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb0cu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25bb10:
    // 0x25bb10: 0x24c00  sll         $t1, $v0, 16
    ctx->pc = 0x25bb10u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_25bb14:
    // 0x25bb14: 0x273190  .word       0x00273190                   # mfhi        $a2 # 00270180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb14u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25bb18:
    // 0x25bb18: 0xf  sync
    ctx->pc = 0x25bb18u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25bb1c:
    // 0x25bb1c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25bb1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25bb20:
    // 0x25bb20: 0x24d00  sll         $t1, $v0, 20
    ctx->pc = 0x25bb20u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
label_25bb24:
    // 0x25bb24: 0x2731a0  .word       0x002731A0                   # add         $a2, $at, $a3 # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb24u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25bb28:
    // 0x25bb28: 0xf  sync
    ctx->pc = 0x25bb28u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25bb2c:
    // 0x25bb2c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bb2cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_25bb30:
    // 0x25bb30: 0x24f00  sll         $t1, $v0, 28
    ctx->pc = 0x25bb30u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 28));
label_25bb34:
    // 0x25bb34: 0x2731b0  tge         $at, $a3, 198
    ctx->pc = 0x25bb34u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25bb38:
    // 0x25bb38: 0xf  sync
    ctx->pc = 0x25bb38u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25bb3c:
    // 0x25bb3c: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb3cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bb40:
    // 0x25bb40: 0x25100  sll         $t2, $v0, 4
    ctx->pc = 0x25bb40u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_25bb44:
    // 0x25bb44: 0x2731c0  .word       0x002731C0                   # sll         $a2, $a3, 7 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
label_25bb48:
    // 0x25bb48: 0xf  sync
    ctx->pc = 0x25bb48u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25bb4c:
    // 0x25bb4c: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25bb4cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25bb50:
    // 0x25bb50: 0x25300  sll         $t2, $v0, 12
    ctx->pc = 0x25bb50u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_25bb54:
    // 0x25bb54: 0x2731d0  .word       0x002731D0                   # mfhi        $a2 # 002701C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb54u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25bb58:
    // 0x25bb58: 0xf  sync
    ctx->pc = 0x25bb58u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25bb5c:
    // 0x25bb5c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bb5cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_25bb60:
    // 0x25bb60: 0x23c00  sll         $a3, $v0, 16
    ctx->pc = 0x25bb60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_25bb64:
    // 0x25bb64: 0x2731e0  .word       0x002731E0                   # add         $a2, $at, $a3 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb64u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25bb68:
    // 0x25bb68: 0x10  mfhi        $zero
    ctx->pc = 0x25bb68u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bb6c:
    // 0x25bb6c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb6cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25bb70:
    // 0x25bb70: 0x23e00  sll         $a3, $v0, 24
    ctx->pc = 0x25bb70u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25bb74:
    // 0x25bb74: 0x2731f0  tge         $at, $a3, 199
    ctx->pc = 0x25bb74u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25bb78:
    // 0x25bb78: 0x10  mfhi        $zero
    ctx->pc = 0x25bb78u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bb7c:
    // 0x25bb7c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bb7cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_25bb80:
    // 0x25bb80: 0x24000  sll         $t0, $v0, 0
    ctx->pc = 0x25bb80u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 0));
label_25bb84:
    // 0x25bb84: 0x273200  .word       0x00273200                   # sll         $a2, $a3, 8 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
label_25bb88:
    // 0x25bb88: 0x10  mfhi        $zero
    ctx->pc = 0x25bb88u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bb8c:
    // 0x25bb8c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb8cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25bb90:
    // 0x25bb90: 0x24100  sll         $t0, $v0, 4
    ctx->pc = 0x25bb90u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_25bb94:
    // 0x25bb94: 0x273210  .word       0x00273210                   # mfhi        $a2 # 00270200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb94u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25bb98:
    // 0x25bb98: 0x10  mfhi        $zero
    ctx->pc = 0x25bb98u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bb9c:
    // 0x25bb9c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bb9cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25bba0:
    // 0x25bba0: 0x24300  sll         $t0, $v0, 12
    ctx->pc = 0x25bba0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_25bba4:
    // 0x25bba4: 0x273220  .word       0x00273220                   # add         $a2, $at, $a3 # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bba4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25bba8:
    // 0x25bba8: 0x10  mfhi        $zero
    ctx->pc = 0x25bba8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bbac:
    // 0x25bbac: 0x6a  .word       0x0000006A                   # slt         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bbacu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_25bbb0:
    // 0x25bbb0: 0x24500  sll         $t0, $v0, 20
    ctx->pc = 0x25bbb0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
label_25bbb4:
    // 0x25bbb4: 0x273230  tge         $at, $a3, 200
    ctx->pc = 0x25bbb4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25bbb8:
    // 0x25bbb8: 0x10  mfhi        $zero
    ctx->pc = 0x25bbb8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bbbc:
    // 0x25bbbc: 0x66  .word       0x00000066                   # xor         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bbbcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_25bbc0:
    // 0x25bbc0: 0x24700  sll         $t0, $v0, 28
    ctx->pc = 0x25bbc0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 28));
label_25bbc4:
    // 0x25bbc4: 0x273240  .word       0x00273240                   # sll         $a2, $a3, 9 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 9));
label_25bbc8:
    // 0x25bbc8: 0x10  mfhi        $zero
    ctx->pc = 0x25bbc8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bbcc:
    // 0x25bbcc: 0x67  .word       0x00000067                   # not         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bbccu;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_25bbd0:
    // 0x25bbd0: 0x24800  sll         $t1, $v0, 0
    ctx->pc = 0x25bbd0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 0));
label_25bbd4:
    // 0x25bbd4: 0x273250  .word       0x00273250                   # mfhi        $a2 # 00270240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bbd4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25bbd8:
    // 0x25bbd8: 0x10  mfhi        $zero
    ctx->pc = 0x25bbd8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bbdc:
    // 0x25bbdc: 0x68  .word       0x00000068                   # mfsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bbdcu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25bbe0:
    // 0x25bbe0: 0x24a00  sll         $t1, $v0, 8
    ctx->pc = 0x25bbe0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_25bbe4:
    // 0x25bbe4: 0x273260  .word       0x00273260                   # add         $a2, $at, $a3 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bbe4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25bbe8:
    // 0x25bbe8: 0x10  mfhi        $zero
    ctx->pc = 0x25bbe8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bbec:
    // 0x25bbec: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bbecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_25bbf0:
    // 0x25bbf0: 0x24c00  sll         $t1, $v0, 16
    ctx->pc = 0x25bbf0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_25bbf4:
    // 0x25bbf4: 0x273270  tge         $at, $a3, 201
    ctx->pc = 0x25bbf4u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25bbf8:
    // 0x25bbf8: 0x10  mfhi        $zero
    ctx->pc = 0x25bbf8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bbfc:
    // 0x25bbfc: 0x70  tge         $zero, $zero, 1
    ctx->pc = 0x25bbfcu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25bc00:
    // 0x25bc00: 0x24d00  sll         $t1, $v0, 20
    ctx->pc = 0x25bc00u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
label_25bc04:
    // 0x25bc04: 0x273280  .word       0x00273280                   # sll         $a2, $a3, 10 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 10));
label_25bc08:
    // 0x25bc08: 0x10  mfhi        $zero
    ctx->pc = 0x25bc08u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bc0c:
    // 0x25bc0c: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc0cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bc10:
    // 0x25bc10: 0x24f00  sll         $t1, $v0, 28
    ctx->pc = 0x25bc10u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 28));
label_25bc14:
    // 0x25bc14: 0x273290  .word       0x00273290                   # mfhi        $a2 # 00270280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc14u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25bc18:
    // 0x25bc18: 0x10  mfhi        $zero
    ctx->pc = 0x25bc18u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bc1c:
    // 0x25bc1c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25bc1cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25bc20:
    // 0x25bc20: 0x25100  sll         $t2, $v0, 4
    ctx->pc = 0x25bc20u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_25bc24:
    // 0x25bc24: 0x2732a0  .word       0x002732A0                   # add         $a2, $at, $a3 # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc24u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25bc28:
    // 0x25bc28: 0x10  mfhi        $zero
    ctx->pc = 0x25bc28u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bc2c:
    // 0x25bc2c: 0x67  .word       0x00000067                   # not         $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc2cu;
    SET_GPR_U64(ctx, 0, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 0)));
label_25bc30:
    // 0x25bc30: 0x25300  sll         $t2, $v0, 12
    ctx->pc = 0x25bc30u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_25bc34:
    // 0x25bc34: 0x2732a8  .word       0x002732A8                   # mfsa        $a2 # 00270280 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bc34u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bc38:
    // 0x25bc38: 0x10  mfhi        $zero
    ctx->pc = 0x25bc38u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bc3c:
    // 0x25bc3c: 0x6d  .word       0x0000006D                   # daddu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc3cu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25bc40:
    // 0x25bc40: 0x25400  sll         $t2, $v0, 16
    ctx->pc = 0x25bc40u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_25bc44:
    // 0x25bc44: 0x2732b8  .word       0x002732B8                   # dsll        $a2, $a3, 10 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 10);
label_25bc48:
    // 0x25bc48: 0x10  mfhi        $zero
    ctx->pc = 0x25bc48u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bc4c:
    // 0x25bc4c: 0x68  .word       0x00000068                   # mfsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bc4cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25bc50:
    // 0x25bc50: 0x25600  sll         $t2, $v0, 24
    ctx->pc = 0x25bc50u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25bc54:
    // 0x25bc54: 0x2732c8  .word       0x002732C8                   # jr          $at # 000732C0 <InstrIdType: CPU_SPECIAL>
label_25bc58:
    if (ctx->pc == 0x25BC58u) {
        ctx->pc = 0x25BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC54u;
        // 0x25bc58: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC5Cu;
        goto label_25bc5c;
    }
    ctx->pc = 0x25BC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC54u;
        // 0x25bc58: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BC54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BC5Cu;
label_25bc5c:
    // 0x25bc5c: 0x73  tltu        $zero, $zero, 1
    ctx->pc = 0x25bc5cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25bc60:
    // 0x25bc60: 0x23c01  .word       0x00023C01                   # INVALID     $zero, $v0, 0x3C01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BC60 raw=0x00023C01");
label_25bc64:
    // 0x25bc64: 0x2732d8  .word       0x002732D8                   # mult        $a2, $at, $a3 # 000002C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bc64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bc68:
    // 0x25bc68: 0x10  mfhi        $zero
    ctx->pc = 0x25bc68u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bc6c:
    // 0x25bc6c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25bc6cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25bc70:
    // 0x25bc70: 0x23e01  .word       0x00023E01                   # INVALID     $zero, $v0, 0x3E01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc70u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BC70 raw=0x00023E01");
label_25bc74:
    // 0x25bc74: 0x2732e8  .word       0x002732E8                   # mfsa        $a2 # 002702C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bc74u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bc78:
    // 0x25bc78: 0x10  mfhi        $zero
    ctx->pc = 0x25bc78u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bc7c:
    // 0x25bc7c: 0x69  .word       0x00000069                   # mtsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bc7cu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_25bc80:
    // 0x25bc80: 0x24001  .word       0x00024001                   # INVALID     $zero, $v0, 0x4001 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BC80 raw=0x00024001");
label_25bc84:
    // 0x25bc84: 0x2732f8  .word       0x002732F8                   # dsll        $a2, $a3, 11 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 11);
label_25bc88:
    // 0x25bc88: 0x10  mfhi        $zero
    ctx->pc = 0x25bc88u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bc8c:
    // 0x25bc8c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25bc8cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25bc90:
    // 0x25bc90: 0x24101  .word       0x00024101                   # INVALID     $zero, $v0, 0x4101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BC90 raw=0x00024101");
label_25bc94:
    // 0x25bc94: 0x273308  .word       0x00273308                   # jr          $at # 00073300 <InstrIdType: CPU_SPECIAL>
label_25bc98:
    if (ctx->pc == 0x25BC98u) {
        ctx->pc = 0x25BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC94u;
        // 0x25bc98: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC9Cu;
        goto label_25bc9c;
    }
    ctx->pc = 0x25BC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC94u;
        // 0x25bc98: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BC94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BC9Cu;
label_25bc9c:
    // 0x25bc9c: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bc9cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bca0:
    // 0x25bca0: 0x24301  .word       0x00024301                   # INVALID     $zero, $v0, 0x4301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bca0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BCA0 raw=0x00024301");
label_25bca4:
    // 0x25bca4: 0x273318  .word       0x00273318                   # mult        $a2, $at, $a3 # 00000300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bca8:
    // 0x25bca8: 0x10  mfhi        $zero
    ctx->pc = 0x25bca8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bcac:
    // 0x25bcac: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bcacu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bcb0:
    // 0x25bcb0: 0x24501  .word       0x00024501                   # INVALID     $zero, $v0, 0x4501 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bcb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BCB0 raw=0x00024501");
label_25bcb4:
    // 0x25bcb4: 0x273328  .word       0x00273328                   # mfsa        $a2 # 00270300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bcb4u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bcb8:
    // 0x25bcb8: 0x10  mfhi        $zero
    ctx->pc = 0x25bcb8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bcbc:
    // 0x25bcbc: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25bcbcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25bcc0:
    // 0x25bcc0: 0x24701  .word       0x00024701                   # INVALID     $zero, $v0, 0x4701 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bcc0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BCC0 raw=0x00024701");
label_25bcc4:
    // 0x25bcc4: 0x273338  .word       0x00273338                   # dsll        $a2, $a3, 12 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bcc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 12);
label_25bcc8:
    // 0x25bcc8: 0x10  mfhi        $zero
    ctx->pc = 0x25bcc8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bccc:
    // 0x25bccc: 0x70  tge         $zero, $zero, 1
    ctx->pc = 0x25bcccu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25bcd0:
    // 0x25bcd0: 0x24801  .word       0x00024801                   # INVALID     $zero, $v0, 0x4801 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bcd0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BCD0 raw=0x00024801");
label_25bcd4:
    // 0x25bcd4: 0x273348  .word       0x00273348                   # jr          $at # 00073340 <InstrIdType: CPU_SPECIAL>
label_25bcd8:
    if (ctx->pc == 0x25BCD8u) {
        ctx->pc = 0x25BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCD4u;
        // 0x25bcd8: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BCDCu;
        goto label_25bcdc;
    }
    ctx->pc = 0x25BCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCD4u;
        // 0x25bcd8: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BCD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BCDCu;
label_25bcdc:
    // 0x25bcdc: 0x5c  .word       0x0000005C                   # dmult       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bcdcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25BCDC raw=0x0000005C");
label_25bce0:
    // 0x25bce0: 0x24a01  .word       0x00024A01                   # INVALID     $zero, $v0, 0x4A01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bce0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BCE0 raw=0x00024A01");
label_25bce4:
    // 0x25bce4: 0x273358  .word       0x00273358                   # mult        $a2, $at, $a3 # 00000340 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bce4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bce8:
    // 0x25bce8: 0x10  mfhi        $zero
    ctx->pc = 0x25bce8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bcec:
    // 0x25bcec: 0x7a  dsrl        $zero, $zero, 1
    ctx->pc = 0x25bcecu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 1);
label_25bcf0:
    // 0x25bcf0: 0x24c01  .word       0x00024C01                   # INVALID     $zero, $v0, 0x4C01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bcf0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BCF0 raw=0x00024C01");
label_25bcf4:
    // 0x25bcf4: 0x273368  .word       0x00273368                   # mfsa        $a2 # 00270340 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bcf4u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bcf8:
    // 0x25bcf8: 0x10  mfhi        $zero
    ctx->pc = 0x25bcf8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bcfc:
    // 0x25bcfc: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bcfcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bd00:
    // 0x25bd00: 0x24d01  .word       0x00024D01                   # INVALID     $zero, $v0, 0x4D01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BD00 raw=0x00024D01");
label_25bd04:
    // 0x25bd04: 0x273378  .word       0x00273378                   # dsll        $a2, $a3, 13 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 13);
label_25bd08:
    // 0x25bd08: 0x10  mfhi        $zero
    ctx->pc = 0x25bd08u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bd0c:
    // 0x25bd0c: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd0cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bd10:
    // 0x25bd10: 0x24f01  .word       0x00024F01                   # INVALID     $zero, $v0, 0x4F01 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd10u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BD10 raw=0x00024F01");
label_25bd14:
    // 0x25bd14: 0x273388  .word       0x00273388                   # jr          $at # 00073380 <InstrIdType: CPU_SPECIAL>
label_25bd18:
    if (ctx->pc == 0x25BD18u) {
        ctx->pc = 0x25BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD14u;
        // 0x25bd18: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD1Cu;
        goto label_25bd1c;
    }
    ctx->pc = 0x25BD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD14u;
        // 0x25bd18: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BD14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BD1Cu;
label_25bd1c:
    // 0x25bd1c: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd1cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bd20:
    // 0x25bd20: 0x25101  .word       0x00025101                   # INVALID     $zero, $v0, 0x5101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BD20 raw=0x00025101");
label_25bd24:
    // 0x25bd24: 0x273398  .word       0x00273398                   # mult        $a2, $at, $a3 # 00000380 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bd24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bd28:
    // 0x25bd28: 0x10  mfhi        $zero
    ctx->pc = 0x25bd28u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bd2c:
    // 0x25bd2c: 0x65  .word       0x00000065                   # move        $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd2cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_25bd30:
    // 0x25bd30: 0x25301  .word       0x00025301                   # INVALID     $zero, $v0, 0x5301 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd30u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BD30 raw=0x00025301");
label_25bd34:
    // 0x25bd34: 0x2733a8  .word       0x002733A8                   # mfsa        $a2 # 00270380 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bd34u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bd38:
    // 0x25bd38: 0x10  mfhi        $zero
    ctx->pc = 0x25bd38u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bd3c:
    // 0x25bd3c: 0x68  .word       0x00000068                   # mfsa        $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bd3cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25bd40:
    // 0x25bd40: 0x25401  .word       0x00025401                   # INVALID     $zero, $v0, 0x5401 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd40u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BD40 raw=0x00025401");
label_25bd44:
    // 0x25bd44: 0x2733b8  .word       0x002733B8                   # dsll        $a2, $a3, 14 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 14);
label_25bd48:
    // 0x25bd48: 0x10  mfhi        $zero
    ctx->pc = 0x25bd48u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bd4c:
    // 0x25bd4c: 0x51  .word       0x00000051                   # mthi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd4cu;
    ctx->hi = GPR_U64(ctx, 0);
label_25bd50:
    // 0x25bd50: 0x25601  .word       0x00025601                   # INVALID     $zero, $v0, 0x5601 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25BD50 raw=0x00025601");
label_25bd54:
    // 0x25bd54: 0x2733c8  .word       0x002733C8                   # jr          $at # 000733C0 <InstrIdType: CPU_SPECIAL>
label_25bd58:
    if (ctx->pc == 0x25BD58u) {
        ctx->pc = 0x25BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD54u;
        // 0x25bd58: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD5Cu;
        goto label_25bd5c;
    }
    ctx->pc = 0x25BD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD54u;
        // 0x25bd58: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BD54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BD5Cu;
label_25bd5c:
    // 0x25bd5c: 0x6c  .word       0x0000006C                   # dadd        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd5cu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bd60:
    // 0x25bd60: 0x23c02  srl         $a3, $v0, 16
    ctx->pc = 0x25bd60u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_25bd64:
    // 0x25bd64: 0x2733d8  .word       0x002733D8                   # mult        $a2, $at, $a3 # 000003C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bd64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bd68:
    // 0x25bd68: 0x10  mfhi        $zero
    ctx->pc = 0x25bd68u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bd6c:
    // 0x25bd6c: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x25bd6cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_25bd70:
    // 0x25bd70: 0x23e02  srl         $a3, $v0, 24
    ctx->pc = 0x25bd70u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
label_25bd74:
    // 0x25bd74: 0x2733e8  .word       0x002733E8                   # mfsa        $a2 # 002703C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bd74u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bd78:
    // 0x25bd78: 0x10  mfhi        $zero
    ctx->pc = 0x25bd78u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bd7c:
    // 0x25bd7c: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25bd7cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25bd80:
    // 0x25bd80: 0x24002  srl         $t0, $v0, 0
    ctx->pc = 0x25bd80u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_25bd84:
    // 0x25bd84: 0x2733f8  .word       0x002733F8                   # dsll        $a2, $a3, 15 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 15);
label_25bd88:
    // 0x25bd88: 0x10  mfhi        $zero
    ctx->pc = 0x25bd88u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bd8c:
    // 0x25bd8c: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd8cu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25bd90:
    // 0x25bd90: 0x24102  srl         $t0, $v0, 4
    ctx->pc = 0x25bd90u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_25bd94:
    // 0x25bd94: 0x273408  .word       0x00273408                   # jr          $at # 00073400 <InstrIdType: CPU_SPECIAL>
label_25bd98:
    if (ctx->pc == 0x25BD98u) {
        ctx->pc = 0x25BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD94u;
        // 0x25bd98: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD9Cu;
        goto label_25bd9c;
    }
    ctx->pc = 0x25BD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD94u;
        // 0x25bd98: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BD94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BD9Cu;
label_25bd9c:
    // 0x25bd9c: 0x64  .word       0x00000064                   # and         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bd9cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25bda0:
    // 0x25bda0: 0x24302  srl         $t0, $v0, 12
    ctx->pc = 0x25bda0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
label_25bda4:
    // 0x25bda4: 0x273418  .word       0x00273418                   # mult        $a2, $at, $a3 # 00000400 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bda4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bda8:
    // 0x25bda8: 0x10  mfhi        $zero
    ctx->pc = 0x25bda8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bdac:
    // 0x25bdac: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x25bdacu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_25bdb0:
    // 0x25bdb0: 0x24502  srl         $t0, $v0, 20
    ctx->pc = 0x25bdb0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 20));
label_25bdb4:
    // 0x25bdb4: 0x273428  .word       0x00273428                   # mfsa        $a2 # 00270400 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bdb4u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bdb8:
    // 0x25bdb8: 0x10  mfhi        $zero
    ctx->pc = 0x25bdb8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bdbc:
    // 0x25bdbc: 0x71  tgeu        $zero, $zero, 1
    ctx->pc = 0x25bdbcu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25bdc0:
    // 0x25bdc0: 0x24702  srl         $t0, $v0, 28
    ctx->pc = 0x25bdc0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 28));
label_25bdc4:
    // 0x25bdc4: 0x273438  .word       0x00273438                   # dsll        $a2, $a3, 16 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bdc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 16);
label_25bdc8:
    // 0x25bdc8: 0x10  mfhi        $zero
    ctx->pc = 0x25bdc8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bdcc:
    // 0x25bdcc: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bdccu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bdd0:
    // 0x25bdd0: 0x24802  srl         $t1, $v0, 0
    ctx->pc = 0x25bdd0u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_25bdd4:
    // 0x25bdd4: 0x273448  .word       0x00273448                   # jr          $at # 00073440 <InstrIdType: CPU_SPECIAL>
label_25bdd8:
    if (ctx->pc == 0x25BDD8u) {
        ctx->pc = 0x25BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDD4u;
        // 0x25bdd8: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BDDCu;
        goto label_25bddc;
    }
    ctx->pc = 0x25BDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDD4u;
        // 0x25bdd8: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BDD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BDDCu;
label_25bddc:
    // 0x25bddc: 0x6e  .word       0x0000006E                   # dsub        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bddcu;
    { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
label_25bde0:
    // 0x25bde0: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x25bde0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
label_25bde4:
    // 0x25bde4: 0x273458  .word       0x00273458                   # mult        $a2, $at, $a3 # 00000440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bde4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bde8:
    // 0x25bde8: 0x10  mfhi        $zero
    ctx->pc = 0x25bde8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bdec:
    // 0x25bdec: 0x76  tne         $zero, $zero, 1
    ctx->pc = 0x25bdecu;
    if (GPR_U64(ctx, 0) != GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25bdf0:
    // 0x25bdf0: 0x23e03  sra         $a3, $v0, 24
    ctx->pc = 0x25bdf0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 24));
label_25bdf4:
    // 0x25bdf4: 0x273468  .word       0x00273468                   # mfsa        $a2 # 00270440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bdf4u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bdf8:
    // 0x25bdf8: 0x10  mfhi        $zero
    ctx->pc = 0x25bdf8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25bdfc:
    // 0x25bdfc: 0x78  dsll        $zero, $zero, 1
    ctx->pc = 0x25bdfcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 1);
label_25be00:
    // 0x25be00: 0x24003  sra         $t0, $v0, 0
    ctx->pc = 0x25be00u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 0));
label_25be04:
    // 0x25be04: 0x273478  .word       0x00273478                   # dsll        $a2, $a3, 17 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25be04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 17);
label_25be08:
    // 0x25be08: 0x10  mfhi        $zero
    ctx->pc = 0x25be08u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25be0c:
    // 0x25be0c: 0x6a  .word       0x0000006A                   # slt         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25be0cu;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
label_25be10:
    // 0x25be10: 0x23c04  .word       0x00023C04                   # sllv        $a3, $v0, $zero # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25be10u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_25be14:
    // 0x25be14: 0x273488  .word       0x00273488                   # jr          $at # 00073480 <InstrIdType: CPU_SPECIAL>
label_25be18:
    if (ctx->pc == 0x25BE18u) {
        ctx->pc = 0x25BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE14u;
        // 0x25be18: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BE1Cu;
        goto label_25be1c;
    }
    ctx->pc = 0x25BE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE14u;
        // 0x25be18: 0x10  mfhi        $zero (Delay Slot)
        SET_GPR_U64(ctx, 0, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BE14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BE1Cu;
label_25be1c:
    // 0x25be1c: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x25be1cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_25be20:
    // 0x25be20: 0x23e04  .word       0x00023E04                   # sllv        $a3, $v0, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25be20u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_25be24:
    // 0x25be24: 0x273498  .word       0x00273498                   # mult        $a2, $at, $a3 # 00000480 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25be24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25be28:
    // 0x25be28: 0x10  mfhi        $zero
    ctx->pc = 0x25be28u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25be2c:
    // 0x25be2c: 0x7b  dsra        $zero, $zero, 1
    ctx->pc = 0x25be2cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 1);
label_25be30:
    // 0x25be30: 0x24004  sllv        $t0, $v0, $zero
    ctx->pc = 0x25be30u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 0) & 0x1F));
label_25be34:
    // 0x25be34: 0x2734a8  .word       0x002734A8                   # mfsa        $a2 # 00270480 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25be34u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25be38:
    // 0x25be38: 0x10  mfhi        $zero
    ctx->pc = 0x25be38u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25be3c:
    // 0x25be3c: 0x6f  .word       0x0000006F                   # dsubu       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25be3cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_25be40:
    // 0x25be40: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25be40u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25be44:
    // 0x25be44: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25be44u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25be48:
    // 0x25be48: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25be48u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25be4c:
    // 0x25be4c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25be4cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25be50:
    // 0x25be50: 0x0  nop
    ctx->pc = 0x25be50u;
    // NOP
label_25be54:
    // 0x25be54: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25be54u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25be58:
    // 0x25be58: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25be58u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25be5c:
    // 0x25be5c: 0x0  nop
    ctx->pc = 0x25be5cu;
    // NOP
label_25be60:
    // 0x25be60: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25be60u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25be64:
    // 0x25be64: 0x2734b8  .word       0x002734B8                   # dsll        $a2, $a3, 18 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25be64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 18);
label_25be68:
    // 0x25be68: 0x10c60000  beq         $a2, $a2, . + 4 + (0x0 << 2)
label_25be6c:
    if (ctx->pc == 0x25BE6Cu) {
        ctx->pc = 0x25BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE68u;
        // 0x25be6c: 0x10c60001  beq         $a2, $a2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BE6C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BE70u;
        goto label_25be70;
    }
    ctx->pc = 0x25BE68u;
    {
        const bool branch_taken_0x25be68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 6));
        ctx->pc = 0x25BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE68u;
        // 0x25be6c: 0x10c60001  beq         $a2, $a2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BE6C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25be68) {
            ctx->pc = 0x25BE6Cu;
            goto label_25be6c;
        }
    }
    ctx->pc = 0x25BE70u;
label_25be70:
    // 0x25be70: 0x10c60000  beq         $a2, $a2, . + 4 + (0x0 << 2)
label_25be74:
    if (ctx->pc == 0x25BE74u) {
        ctx->pc = 0x25BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE70u;
        // 0x25be74: 0x10c60002  beq         $a2, $a2, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BE74 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BE78u;
        goto label_25be78;
    }
    ctx->pc = 0x25BE70u;
    {
        const bool branch_taken_0x25be70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 6));
        ctx->pc = 0x25BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE70u;
        // 0x25be74: 0x10c60002  beq         $a2, $a2, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BE74 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25be70) {
            ctx->pc = 0x25BE74u;
            goto label_25be74;
        }
    }
    ctx->pc = 0x25BE78u;
label_25be78:
    // 0x25be78: 0x0  nop
    ctx->pc = 0x25be78u;
    // NOP
label_25be7c:
    // 0x25be7c: 0x6900  sll         $t5, $zero, 4
    ctx->pc = 0x25be7cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 0), 4));
label_25be80:
    // 0x25be80: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25be80u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25be84:
    // 0x25be84: 0x23  negu        $zero, $zero
    ctx->pc = 0x25be84u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25be88:
    // 0x25be88: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25be88u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25be8c:
    // 0x25be8c: 0x2734c8  .word       0x002734C8                   # jr          $at # 000734C0 <InstrIdType: CPU_SPECIAL>
label_25be90:
    if (ctx->pc == 0x25BE90u) {
        ctx->pc = 0x25BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE8Cu;
        // 0x25be90: 0x10a80000  beq         $a1, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BE90 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BE94u;
        goto label_25be94;
    }
    ctx->pc = 0x25BE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE8Cu;
        // 0x25be90: 0x10a80000  beq         $a1, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BE90 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BE8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BE94u;
label_25be94:
    // 0x25be94: 0x10a80001  beq         $a1, $t0, . + 4 + (0x1 << 2)
label_25be98:
    if (ctx->pc == 0x25BE98u) {
        ctx->pc = 0x25BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE94u;
        // 0x25be98: 0x10a80000  beq         $a1, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BE98 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BE9Cu;
        goto label_25be9c;
    }
    ctx->pc = 0x25BE94u;
    {
        const bool branch_taken_0x25be94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        ctx->pc = 0x25BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE94u;
        // 0x25be98: 0x10a80000  beq         $a1, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BE98 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25be94) {
            ctx->pc = 0x25BE9Cu;
            goto label_25be9c;
        }
    }
    ctx->pc = 0x25BE9Cu;
label_25be9c:
    // 0x25be9c: 0x10a80002  beq         $a1, $t0, . + 4 + (0x2 << 2)
label_25bea0:
    if (ctx->pc == 0x25BEA0u) {
        ctx->pc = 0x25BEA4u;
        goto label_25bea4;
    }
    ctx->pc = 0x25BE9Cu;
    {
        const bool branch_taken_0x25be9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x25be9c) {
            ctx->pc = 0x25BEA8u;
            goto label_25bea8;
        }
    }
    ctx->pc = 0x25BEA4u;
label_25bea4:
    // 0x25bea4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25bea4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25bea8:
    // 0x25bea8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25bea8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25beac:
    // 0x25beac: 0x37  .word       0x00000037                   # INVALID     $zero, $zero, 0x37 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25beacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x25BEAC raw=0x00000037");
label_25beb0:
    // 0x25beb0: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25beb0u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25beb4:
    // 0x25beb4: 0x2734d0  .word       0x002734D0                   # mfhi        $a2 # 002704C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25beb4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25beb8:
    // 0x25beb8: 0x10a90000  beq         $a1, $t1, . + 4 + (0x0 << 2)
label_25bebc:
    if (ctx->pc == 0x25BEBCu) {
        ctx->pc = 0x25BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEB8u;
        // 0x25bebc: 0x10a90001  beq         $a1, $t1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BEBC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BEC0u;
        goto label_25bec0;
    }
    ctx->pc = 0x25BEB8u;
    {
        const bool branch_taken_0x25beb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        ctx->pc = 0x25BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEB8u;
        // 0x25bebc: 0x10a90001  beq         $a1, $t1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BEBC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25beb8) {
            ctx->pc = 0x25BEBCu;
            goto label_25bebc;
        }
    }
    ctx->pc = 0x25BEC0u;
label_25bec0:
    // 0x25bec0: 0x10a90000  beq         $a1, $t1, . + 4 + (0x0 << 2)
label_25bec4:
    if (ctx->pc == 0x25BEC4u) {
        ctx->pc = 0x25BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEC0u;
        // 0x25bec4: 0x10a90002  beq         $a1, $t1, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BEC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BEC8u;
        goto label_25bec8;
    }
    ctx->pc = 0x25BEC0u;
    {
        const bool branch_taken_0x25bec0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        ctx->pc = 0x25BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEC0u;
        // 0x25bec4: 0x10a90002  beq         $a1, $t1, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BEC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bec0) {
            ctx->pc = 0x25BEC4u;
            goto label_25bec4;
        }
    }
    ctx->pc = 0x25BEC8u;
label_25bec8:
    // 0x25bec8: 0x0  nop
    ctx->pc = 0x25bec8u;
    // NOP
label_25becc:
    // 0x25becc: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25beccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25bed0:
    // 0x25bed0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25bed0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25bed4:
    // 0x25bed4: 0x28  mfsa        $zero
    ctx->pc = 0x25bed4u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25bed8:
    // 0x25bed8: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25bed8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25bedc:
    // 0x25bedc: 0x2734d8  .word       0x002734D8                   # mult        $a2, $at, $a3 # 000004C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bedcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bee0:
    // 0x25bee0: 0x10aa0000  beq         $a1, $t2, . + 4 + (0x0 << 2)
label_25bee4:
    if (ctx->pc == 0x25BEE4u) {
        ctx->pc = 0x25BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEE0u;
        // 0x25bee4: 0x10aa0001  beq         $a1, $t2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BEE4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BEE8u;
        goto label_25bee8;
    }
    ctx->pc = 0x25BEE0u;
    {
        const bool branch_taken_0x25bee0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        ctx->pc = 0x25BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEE0u;
        // 0x25bee4: 0x10aa0001  beq         $a1, $t2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BEE4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bee0) {
            ctx->pc = 0x25BEE4u;
            goto label_25bee4;
        }
    }
    ctx->pc = 0x25BEE8u;
label_25bee8:
    // 0x25bee8: 0x10aa0000  beq         $a1, $t2, . + 4 + (0x0 << 2)
label_25beec:
    if (ctx->pc == 0x25BEECu) {
        ctx->pc = 0x25BEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEE8u;
        // 0x25beec: 0x10aa0002  beq         $a1, $t2, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BEEC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BEF0u;
        goto label_25bef0;
    }
    ctx->pc = 0x25BEE8u;
    {
        const bool branch_taken_0x25bee8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        ctx->pc = 0x25BEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEE8u;
        // 0x25beec: 0x10aa0002  beq         $a1, $t2, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BEEC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bee8) {
            ctx->pc = 0x25BEECu;
            goto label_25beec;
        }
    }
    ctx->pc = 0x25BEF0u;
label_25bef0:
    // 0x25bef0: 0x0  nop
    ctx->pc = 0x25bef0u;
    // NOP
label_25bef4:
    // 0x25bef4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25bef4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25bef8:
    // 0x25bef8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25bef8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25befc:
    // 0x25befc: 0x19  multu       $zero, $zero
    ctx->pc = 0x25befcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25bf00:
    // 0x25bf00: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bf00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25BF00 raw=0x0000004E");
label_25bf04:
    // 0x25bf04: 0x2734e0  .word       0x002734E0                   # add         $a2, $at, $a3 # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bf04u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25bf08:
    // 0x25bf08: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf08u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf0c:
    // 0x25bf0c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf0cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf10:
    // 0x25bf10: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf10u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf14:
    // 0x25bf14: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf14u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf18:
    // 0x25bf18: 0x0  nop
    ctx->pc = 0x25bf18u;
    // NOP
label_25bf1c:
    // 0x25bf1c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25bf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25bf20:
    // 0x25bf20: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25bf20u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25bf24:
    // 0x25bf24: 0x0  nop
    ctx->pc = 0x25bf24u;
    // NOP
label_25bf28:
    // 0x25bf28: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25bf28u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25bf2c:
    // 0x25bf2c: 0x2734e8  .word       0x002734E8                   # mfsa        $a2 # 002704C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bf2cu;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25bf30:
    // 0x25bf30: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf30u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf34:
    // 0x25bf34: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf34u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf38:
    // 0x25bf38: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf38u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf3c:
    // 0x25bf3c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf3cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf40:
    // 0x25bf40: 0x0  nop
    ctx->pc = 0x25bf40u;
    // NOP
label_25bf44:
    // 0x25bf44: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25bf44u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25bf48:
    // 0x25bf48: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25bf48u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25bf4c:
    // 0x25bf4c: 0x0  nop
    ctx->pc = 0x25bf4cu;
    // NOP
label_25bf50:
    // 0x25bf50: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25bf50u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25bf54:
    // 0x25bf54: 0x2734f8  .word       0x002734F8                   # dsll        $a2, $a3, 19 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bf54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 19);
label_25bf58:
    // 0x25bf58: 0x10ab0000  beq         $a1, $t3, . + 4 + (0x0 << 2)
label_25bf5c:
    if (ctx->pc == 0x25BF5Cu) {
        ctx->pc = 0x25BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF58u;
        // 0x25bf5c: 0x10ab0001  beq         $a1, $t3, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BF5C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BF60u;
        goto label_25bf60;
    }
    ctx->pc = 0x25BF58u;
    {
        const bool branch_taken_0x25bf58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 11));
        ctx->pc = 0x25BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF58u;
        // 0x25bf5c: 0x10ab0001  beq         $a1, $t3, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BF5C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf58) {
            ctx->pc = 0x25BF5Cu;
            goto label_25bf5c;
        }
    }
    ctx->pc = 0x25BF60u;
label_25bf60:
    // 0x25bf60: 0x10ab0000  beq         $a1, $t3, . + 4 + (0x0 << 2)
label_25bf64:
    if (ctx->pc == 0x25BF64u) {
        ctx->pc = 0x25BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF60u;
        // 0x25bf64: 0x10ab0002  beq         $a1, $t3, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BF64 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BF68u;
        goto label_25bf68;
    }
    ctx->pc = 0x25BF60u;
    {
        const bool branch_taken_0x25bf60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 11));
        ctx->pc = 0x25BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF60u;
        // 0x25bf64: 0x10ab0002  beq         $a1, $t3, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BF64 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf60) {
            ctx->pc = 0x25BF64u;
            goto label_25bf64;
        }
    }
    ctx->pc = 0x25BF68u;
label_25bf68:
    // 0x25bf68: 0x0  nop
    ctx->pc = 0x25bf68u;
    // NOP
label_25bf6c:
    // 0x25bf6c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25bf6cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25bf70:
    // 0x25bf70: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25bf70u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25bf74:
    // 0x25bf74: 0x23  negu        $zero, $zero
    ctx->pc = 0x25bf74u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25bf78:
    // 0x25bf78: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bf78u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25bf7c:
    // 0x25bf7c: 0x273508  .word       0x00273508                   # jr          $at # 00073500 <InstrIdType: CPU_SPECIAL>
label_25bf80:
    if (ctx->pc == 0x25BF80u) {
        ctx->pc = 0x25BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF7Cu;
        // 0x25bf80: 0xffffffff  sd          $ra, -0x1($ra) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BF84u;
        goto label_25bf84;
    }
    ctx->pc = 0x25BF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF7Cu;
        // 0x25bf80: 0xffffffff  sd          $ra, -0x1($ra) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BF7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25BF84u;
label_25bf84:
    // 0x25bf84: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf84u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf88:
    // 0x25bf88: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf88u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf8c:
    // 0x25bf8c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25bf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25bf90:
    // 0x25bf90: 0x0  nop
    ctx->pc = 0x25bf90u;
    // NOP
label_25bf94:
    // 0x25bf94: 0x0  nop
    ctx->pc = 0x25bf94u;
    // NOP
label_25bf98:
    // 0x25bf98: 0x0  nop
    ctx->pc = 0x25bf98u;
    // NOP
label_25bf9c:
    // 0x25bf9c: 0x23  negu        $zero, $zero
    ctx->pc = 0x25bf9cu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25bfa0:
    // 0x25bfa0: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25bfa0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25bfa4:
    // 0x25bfa4: 0x273510  .word       0x00273510                   # mfhi        $a2 # 00270500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bfa4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25bfa8:
    // 0x25bfa8: 0x10ac0000  beq         $a1, $t4, . + 4 + (0x0 << 2)
label_25bfac:
    if (ctx->pc == 0x25BFACu) {
        ctx->pc = 0x25BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFA8u;
        // 0x25bfac: 0x10ac0001  beq         $a1, $t4, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFAC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BFB0u;
        goto label_25bfb0;
    }
    ctx->pc = 0x25BFA8u;
    {
        const bool branch_taken_0x25bfa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 12));
        ctx->pc = 0x25BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFA8u;
        // 0x25bfac: 0x10ac0001  beq         $a1, $t4, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFAC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bfa8) {
            ctx->pc = 0x25BFACu;
            goto label_25bfac;
        }
    }
    ctx->pc = 0x25BFB0u;
label_25bfb0:
    // 0x25bfb0: 0x10ac0000  beq         $a1, $t4, . + 4 + (0x0 << 2)
label_25bfb4:
    if (ctx->pc == 0x25BFB4u) {
        ctx->pc = 0x25BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFB0u;
        // 0x25bfb4: 0x10ac0002  beq         $a1, $t4, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFB4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BFB8u;
        goto label_25bfb8;
    }
    ctx->pc = 0x25BFB0u;
    {
        const bool branch_taken_0x25bfb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 12));
        ctx->pc = 0x25BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFB0u;
        // 0x25bfb4: 0x10ac0002  beq         $a1, $t4, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFB4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bfb0) {
            ctx->pc = 0x25BFB4u;
            goto label_25bfb4;
        }
    }
    ctx->pc = 0x25BFB8u;
label_25bfb8:
    // 0x25bfb8: 0x0  nop
    ctx->pc = 0x25bfb8u;
    // NOP
label_25bfbc:
    // 0x25bfbc: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25bfbcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25bfc0:
    // 0x25bfc0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25bfc0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25bfc4:
    // 0x25bfc4: 0x17  dsrav       $zero, $zero, $zero
    ctx->pc = 0x25bfc4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25bfc8:
    // 0x25bfc8: 0x4d  break       0, 1
    ctx->pc = 0x25bfc8u;
    runtime->handleBreak(rdram, ctx);
label_25bfcc:
    // 0x25bfcc: 0x273518  .word       0x00273518                   # mult        $a2, $at, $a3 # 00000500 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25bfccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25bfd0:
    // 0x25bfd0: 0x10ad0000  beq         $a1, $t5, . + 4 + (0x0 << 2)
label_25bfd4:
    if (ctx->pc == 0x25BFD4u) {
        ctx->pc = 0x25BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFD0u;
        // 0x25bfd4: 0x10ad0001  beq         $a1, $t5, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BFD8u;
        goto label_25bfd8;
    }
    ctx->pc = 0x25BFD0u;
    {
        const bool branch_taken_0x25bfd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 13));
        ctx->pc = 0x25BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFD0u;
        // 0x25bfd4: 0x10ad0001  beq         $a1, $t5, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bfd0) {
            ctx->pc = 0x25BFD4u;
            goto label_25bfd4;
        }
    }
    ctx->pc = 0x25BFD8u;
label_25bfd8:
    // 0x25bfd8: 0x10ad0000  beq         $a1, $t5, . + 4 + (0x0 << 2)
label_25bfdc:
    if (ctx->pc == 0x25BFDCu) {
        ctx->pc = 0x25BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFD8u;
        // 0x25bfdc: 0x10ad0002  beq         $a1, $t5, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFDC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BFE0u;
        goto label_25bfe0;
    }
    ctx->pc = 0x25BFD8u;
    {
        const bool branch_taken_0x25bfd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 13));
        ctx->pc = 0x25BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFD8u;
        // 0x25bfdc: 0x10ad0002  beq         $a1, $t5, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFDC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bfd8) {
            ctx->pc = 0x25BFDCu;
            goto label_25bfdc;
        }
    }
    ctx->pc = 0x25BFE0u;
label_25bfe0:
    // 0x25bfe0: 0x0  nop
    ctx->pc = 0x25bfe0u;
    // NOP
label_25bfe4:
    // 0x25bfe4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25bfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25bfe8:
    // 0x25bfe8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25bfe8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25bfec:
    // 0x25bfec: 0x28  mfsa        $zero
    ctx->pc = 0x25bfecu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25bff0:
    // 0x25bff0: 0x39  .word       0x00000039                   # INVALID     $zero, $zero, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bff0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x25BFF0 raw=0x00000039");
label_25bff4:
    // 0x25bff4: 0x273520  .word       0x00273520                   # add         $a2, $at, $a3 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25bff4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25bff8:
    // 0x25bff8: 0x10ae0000  beq         $a1, $t6, . + 4 + (0x0 << 2)
label_25bffc:
    if (ctx->pc == 0x25BFFCu) {
        ctx->pc = 0x25BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFF8u;
        // 0x25bffc: 0x10ae0001  beq         $a1, $t6, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFFC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C000u;
        goto label_25c000;
    }
    ctx->pc = 0x25BFF8u;
    {
        const bool branch_taken_0x25bff8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        ctx->pc = 0x25BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFF8u;
        // 0x25bffc: 0x10ae0001  beq         $a1, $t6, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25BFFC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bff8) {
            ctx->pc = 0x25BFFCu;
            goto label_25bffc;
        }
    }
    ctx->pc = 0x25C000u;
label_25c000:
    // 0x25c000: 0x10ae0000  beq         $a1, $t6, . + 4 + (0x0 << 2)
label_25c004:
    if (ctx->pc == 0x25C004u) {
        ctx->pc = 0x25C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C000u;
        // 0x25c004: 0x10ae0002  beq         $a1, $t6, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C004 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C008u;
        goto label_25c008;
    }
    ctx->pc = 0x25C000u;
    {
        const bool branch_taken_0x25c000 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 14));
        ctx->pc = 0x25C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C000u;
        // 0x25c004: 0x10ae0002  beq         $a1, $t6, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C004 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c000) {
            ctx->pc = 0x25C004u;
            goto label_25c004;
        }
    }
    ctx->pc = 0x25C008u;
label_25c008:
    // 0x25c008: 0x0  nop
    ctx->pc = 0x25c008u;
    // NOP
label_25c00c:
    // 0x25c00c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c00cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c010:
    // 0x25c010: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c010u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c014:
    // 0x25c014: 0xf  sync
    ctx->pc = 0x25c014u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25c018:
    // 0x25c018: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25c018u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25c01c:
    // 0x25c01c: 0x273528  .word       0x00273528                   # mfsa        $a2 # 00270500 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25c01cu;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25c020:
    // 0x25c020: 0x10af0000  beq         $a1, $t7, . + 4 + (0x0 << 2)
label_25c024:
    if (ctx->pc == 0x25C024u) {
        ctx->pc = 0x25C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C020u;
        // 0x25c024: 0x10af0001  beq         $a1, $t7, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C024 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C028u;
        goto label_25c028;
    }
    ctx->pc = 0x25C020u;
    {
        const bool branch_taken_0x25c020 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x25C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C020u;
        // 0x25c024: 0x10af0001  beq         $a1, $t7, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C024 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c020) {
            ctx->pc = 0x25C024u;
            goto label_25c024;
        }
    }
    ctx->pc = 0x25C028u;
label_25c028:
    // 0x25c028: 0x10af0000  beq         $a1, $t7, . + 4 + (0x0 << 2)
label_25c02c:
    if (ctx->pc == 0x25C02Cu) {
        ctx->pc = 0x25C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C028u;
        // 0x25c02c: 0x10af0002  beq         $a1, $t7, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C02C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C030u;
        goto label_25c030;
    }
    ctx->pc = 0x25C028u;
    {
        const bool branch_taken_0x25c028 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x25C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C028u;
        // 0x25c02c: 0x10af0002  beq         $a1, $t7, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C02C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c028) {
            ctx->pc = 0x25C02Cu;
            goto label_25c02c;
        }
    }
    ctx->pc = 0x25C030u;
label_25c030:
    // 0x25c030: 0x0  nop
    ctx->pc = 0x25c030u;
    // NOP
label_25c034:
    // 0x25c034: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c034u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c038:
    // 0x25c038: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c038u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c03c:
    // 0x25c03c: 0x2d  daddu       $zero, $zero, $zero
    ctx->pc = 0x25c03cu;
    SET_GPR_U64(ctx, 0, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25c040:
    // 0x25c040: 0x3b  dsra        $zero, $zero, 0
    ctx->pc = 0x25c040u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 0);
label_25c044:
    // 0x25c044: 0x273530  tge         $at, $a3, 212
    ctx->pc = 0x25c044u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25c048:
    // 0x25c048: 0x10b00000  beq         $a1, $s0, . + 4 + (0x0 << 2)
label_25c04c:
    if (ctx->pc == 0x25C04Cu) {
        ctx->pc = 0x25C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C048u;
        // 0x25c04c: 0x10b00001  beq         $a1, $s0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C04C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C050u;
        goto label_25c050;
    }
    ctx->pc = 0x25C048u;
    {
        const bool branch_taken_0x25c048 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x25C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C048u;
        // 0x25c04c: 0x10b00001  beq         $a1, $s0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C04C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c048) {
            ctx->pc = 0x25C04Cu;
            goto label_25c04c;
        }
    }
    ctx->pc = 0x25C050u;
label_25c050:
    // 0x25c050: 0x10b00000  beq         $a1, $s0, . + 4 + (0x0 << 2)
label_25c054:
    if (ctx->pc == 0x25C054u) {
        ctx->pc = 0x25C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C050u;
        // 0x25c054: 0x10b00002  beq         $a1, $s0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C054 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C058u;
        goto label_25c058;
    }
    ctx->pc = 0x25C050u;
    {
        const bool branch_taken_0x25c050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x25C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C050u;
        // 0x25c054: 0x10b00002  beq         $a1, $s0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C054 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c050) {
            ctx->pc = 0x25C054u;
            goto label_25c054;
        }
    }
    ctx->pc = 0x25C058u;
label_25c058:
    // 0x25c058: 0x0  nop
    ctx->pc = 0x25c058u;
    // NOP
label_25c05c:
    // 0x25c05c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c05cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c060:
    // 0x25c060: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c060u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c064:
    // 0x25c064: 0xf  sync
    ctx->pc = 0x25c064u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25c068:
    // 0x25c068: 0x37  .word       0x00000037                   # INVALID     $zero, $zero, 0x37 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c068u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x25C068 raw=0x00000037");
label_25c06c:
    // 0x25c06c: 0x273538  .word       0x00273538                   # dsll        $a2, $a3, 20 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c06cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 20);
label_25c070:
    // 0x25c070: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c070u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c074:
    // 0x25c074: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c074u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c078:
    // 0x25c078: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c078u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c07c:
    // 0x25c07c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c07cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c080:
    // 0x25c080: 0x0  nop
    ctx->pc = 0x25c080u;
    // NOP
label_25c084:
    // 0x25c084: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c084u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c088:
    // 0x25c088: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c088u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c08c:
    // 0x25c08c: 0x0  nop
    ctx->pc = 0x25c08cu;
    // NOP
label_25c090:
    // 0x25c090: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c090u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c094:
    // 0x25c094: 0x273540  .word       0x00273540                   # sll         $a2, $a3, 21 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c094u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 21));
label_25c098:
    // 0x25c098: 0x10b10000  beq         $a1, $s1, . + 4 + (0x0 << 2)
label_25c09c:
    if (ctx->pc == 0x25C09Cu) {
        ctx->pc = 0x25C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C098u;
        // 0x25c09c: 0x10b10001  beq         $a1, $s1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C09C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0A0u;
        goto label_25c0a0;
    }
    ctx->pc = 0x25C098u;
    {
        const bool branch_taken_0x25c098 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x25C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C098u;
        // 0x25c09c: 0x10b10001  beq         $a1, $s1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C09C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c098) {
            ctx->pc = 0x25C09Cu;
            goto label_25c09c;
        }
    }
    ctx->pc = 0x25C0A0u;
label_25c0a0:
    // 0x25c0a0: 0x10b10000  beq         $a1, $s1, . + 4 + (0x0 << 2)
label_25c0a4:
    if (ctx->pc == 0x25C0A4u) {
        ctx->pc = 0x25C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0A0u;
        // 0x25c0a4: 0x10b10002  beq         $a1, $s1, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0A8u;
        goto label_25c0a8;
    }
    ctx->pc = 0x25C0A0u;
    {
        const bool branch_taken_0x25c0a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x25C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0A0u;
        // 0x25c0a4: 0x10b10002  beq         $a1, $s1, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c0a0) {
            ctx->pc = 0x25C0A4u;
            goto label_25c0a4;
        }
    }
    ctx->pc = 0x25C0A8u;
label_25c0a8:
    // 0x25c0a8: 0x0  nop
    ctx->pc = 0x25c0a8u;
    // NOP
label_25c0ac:
    // 0x25c0ac: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c0acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c0b0:
    // 0x25c0b0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c0b0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c0b4:
    // 0x25c0b4: 0x28  mfsa        $zero
    ctx->pc = 0x25c0b4u;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25c0b8:
    // 0x25c0b8: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c0b8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25c0bc:
    // 0x25c0bc: 0x273550  .word       0x00273550                   # mfhi        $a2 # 00270540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c0bcu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25c0c0:
    // 0x25c0c0: 0x10b20000  beq         $a1, $s2, . + 4 + (0x0 << 2)
label_25c0c4:
    if (ctx->pc == 0x25C0C4u) {
        ctx->pc = 0x25C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0C0u;
        // 0x25c0c4: 0x10b20001  beq         $a1, $s2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0C8u;
        goto label_25c0c8;
    }
    ctx->pc = 0x25C0C0u;
    {
        const bool branch_taken_0x25c0c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x25C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0C0u;
        // 0x25c0c4: 0x10b20001  beq         $a1, $s2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c0c0) {
            ctx->pc = 0x25C0C4u;
            goto label_25c0c4;
        }
    }
    ctx->pc = 0x25C0C8u;
label_25c0c8:
    // 0x25c0c8: 0x10b20000  beq         $a1, $s2, . + 4 + (0x0 << 2)
label_25c0cc:
    if (ctx->pc == 0x25C0CCu) {
        ctx->pc = 0x25C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0C8u;
        // 0x25c0cc: 0x10b20002  beq         $a1, $s2, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0CC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0D0u;
        goto label_25c0d0;
    }
    ctx->pc = 0x25C0C8u;
    {
        const bool branch_taken_0x25c0c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x25C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0C8u;
        // 0x25c0cc: 0x10b20002  beq         $a1, $s2, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0CC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c0c8) {
            ctx->pc = 0x25C0CCu;
            goto label_25c0cc;
        }
    }
    ctx->pc = 0x25C0D0u;
label_25c0d0:
    // 0x25c0d0: 0x0  nop
    ctx->pc = 0x25c0d0u;
    // NOP
label_25c0d4:
    // 0x25c0d4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c0d8:
    // 0x25c0d8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c0d8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c0dc:
    // 0x25c0dc: 0x3b  dsra        $zero, $zero, 0
    ctx->pc = 0x25c0dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> 0);
label_25c0e0:
    // 0x25c0e0: 0x4c  syscall     1
    ctx->pc = 0x25c0e0u;
    ctx->pc = 0x25C0E4u;
runtime->handleSyscall(rdram, ctx, 0x1u);
label_25c0e4:
    // 0x25c0e4: 0x273558  .word       0x00273558                   # mult        $a2, $at, $a3 # 00000540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25c0e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25c0e8:
    // 0x25c0e8: 0x10b30000  beq         $a1, $s3, . + 4 + (0x0 << 2)
label_25c0ec:
    if (ctx->pc == 0x25C0ECu) {
        ctx->pc = 0x25C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0E8u;
        // 0x25c0ec: 0x10b30001  beq         $a1, $s3, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0EC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0F0u;
        goto label_25c0f0;
    }
    ctx->pc = 0x25C0E8u;
    {
        const bool branch_taken_0x25c0e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x25C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0E8u;
        // 0x25c0ec: 0x10b30001  beq         $a1, $s3, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0EC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c0e8) {
            ctx->pc = 0x25C0ECu;
            goto label_25c0ec;
        }
    }
    ctx->pc = 0x25C0F0u;
label_25c0f0:
    // 0x25c0f0: 0x10b30000  beq         $a1, $s3, . + 4 + (0x0 << 2)
label_25c0f4:
    if (ctx->pc == 0x25C0F4u) {
        ctx->pc = 0x25C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0F0u;
        // 0x25c0f4: 0x10b30002  beq         $a1, $s3, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0F4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C0F8u;
        goto label_25c0f8;
    }
    ctx->pc = 0x25C0F0u;
    {
        const bool branch_taken_0x25c0f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x25C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0F0u;
        // 0x25c0f4: 0x10b30002  beq         $a1, $s3, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C0F4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c0f0) {
            ctx->pc = 0x25C0F4u;
            goto label_25c0f4;
        }
    }
    ctx->pc = 0x25C0F8u;
label_25c0f8:
    // 0x25c0f8: 0x0  nop
    ctx->pc = 0x25c0f8u;
    // NOP
label_25c0fc:
    // 0x25c0fc: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c100:
    // 0x25c100: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c100u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c104:
    // 0x25c104: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x25c104u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x25C104 raw=0x0000001E");
label_25c108:
    // 0x25c108: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x25c108u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_25c10c:
    // 0x25c10c: 0x273560  .word       0x00273560                   # add         $a2, $at, $a3 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c10cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25c110:
    // 0x25c110: 0x10b40000  beq         $a1, $s4, . + 4 + (0x0 << 2)
label_25c114:
    if (ctx->pc == 0x25C114u) {
        ctx->pc = 0x25C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C110u;
        // 0x25c114: 0x10b40001  beq         $a1, $s4, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C114 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C118u;
        goto label_25c118;
    }
    ctx->pc = 0x25C110u;
    {
        const bool branch_taken_0x25c110 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 20));
        ctx->pc = 0x25C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C110u;
        // 0x25c114: 0x10b40001  beq         $a1, $s4, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C114 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c110) {
            ctx->pc = 0x25C114u;
            goto label_25c114;
        }
    }
    ctx->pc = 0x25C118u;
label_25c118:
    // 0x25c118: 0x10b40000  beq         $a1, $s4, . + 4 + (0x0 << 2)
label_25c11c:
    if (ctx->pc == 0x25C11Cu) {
        ctx->pc = 0x25C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C118u;
        // 0x25c11c: 0x10b40002  beq         $a1, $s4, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C11C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C120u;
        goto label_25c120;
    }
    ctx->pc = 0x25C118u;
    {
        const bool branch_taken_0x25c118 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 20));
        ctx->pc = 0x25C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C118u;
        // 0x25c11c: 0x10b40002  beq         $a1, $s4, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C11C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c118) {
            ctx->pc = 0x25C11Cu;
            goto label_25c11c;
        }
    }
    ctx->pc = 0x25C120u;
label_25c120:
    // 0x25c120: 0x0  nop
    ctx->pc = 0x25c120u;
    // NOP
label_25c124:
    // 0x25c124: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c124u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c128:
    // 0x25c128: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c128u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c12c:
    // 0x25c12c: 0x28  mfsa        $zero
    ctx->pc = 0x25c12cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25c130:
    // 0x25c130: 0x38  dsll        $zero, $zero, 0
    ctx->pc = 0x25c130u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 0);
label_25c134:
    // 0x25c134: 0x273568  .word       0x00273568                   # mfsa        $a2 # 00270540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25c134u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25c138:
    // 0x25c138: 0x10b50000  beq         $a1, $s5, . + 4 + (0x0 << 2)
label_25c13c:
    if (ctx->pc == 0x25C13Cu) {
        ctx->pc = 0x25C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C138u;
        // 0x25c13c: 0x10b50001  beq         $a1, $s5, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C13C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C140u;
        goto label_25c140;
    }
    ctx->pc = 0x25C138u;
    {
        const bool branch_taken_0x25c138 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x25C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C138u;
        // 0x25c13c: 0x10b50001  beq         $a1, $s5, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C13C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c138) {
            ctx->pc = 0x25C13Cu;
            goto label_25c13c;
        }
    }
    ctx->pc = 0x25C140u;
label_25c140:
    // 0x25c140: 0x10b50000  beq         $a1, $s5, . + 4 + (0x0 << 2)
label_25c144:
    if (ctx->pc == 0x25C144u) {
        ctx->pc = 0x25C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C140u;
        // 0x25c144: 0x10b50002  beq         $a1, $s5, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C144 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C148u;
        goto label_25c148;
    }
    ctx->pc = 0x25C140u;
    {
        const bool branch_taken_0x25c140 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x25C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C140u;
        // 0x25c144: 0x10b50002  beq         $a1, $s5, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C144 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c140) {
            ctx->pc = 0x25C144u;
            goto label_25c144;
        }
    }
    ctx->pc = 0x25C148u;
label_25c148:
    // 0x25c148: 0x0  nop
    ctx->pc = 0x25c148u;
    // NOP
label_25c14c:
    // 0x25c14c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c14cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c150:
    // 0x25c150: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c150u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c154:
    // 0x25c154: 0x23  negu        $zero, $zero
    ctx->pc = 0x25c154u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25c158:
    // 0x25c158: 0x31  tgeu        $zero, $zero, 0
    ctx->pc = 0x25c158u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25c15c:
    // 0x25c15c: 0x273570  tge         $at, $a3, 213
    ctx->pc = 0x25c15cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25c160:
    // 0x25c160: 0x10b60000  beq         $a1, $s6, . + 4 + (0x0 << 2)
label_25c164:
    if (ctx->pc == 0x25C164u) {
        ctx->pc = 0x25C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C160u;
        // 0x25c164: 0x10b60001  beq         $a1, $s6, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C164 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C168u;
        goto label_25c168;
    }
    ctx->pc = 0x25C160u;
    {
        const bool branch_taken_0x25c160 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        ctx->pc = 0x25C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C160u;
        // 0x25c164: 0x10b60001  beq         $a1, $s6, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C164 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c160) {
            ctx->pc = 0x25C164u;
            goto label_25c164;
        }
    }
    ctx->pc = 0x25C168u;
label_25c168:
    // 0x25c168: 0x10b60000  beq         $a1, $s6, . + 4 + (0x0 << 2)
label_25c16c:
    if (ctx->pc == 0x25C16Cu) {
        ctx->pc = 0x25C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C168u;
        // 0x25c16c: 0x10b60002  beq         $a1, $s6, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C16C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C170u;
        goto label_25c170;
    }
    ctx->pc = 0x25C168u;
    {
        const bool branch_taken_0x25c168 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        ctx->pc = 0x25C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C168u;
        // 0x25c16c: 0x10b60002  beq         $a1, $s6, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C16C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c168) {
            ctx->pc = 0x25C16Cu;
            goto label_25c16c;
        }
    }
    ctx->pc = 0x25C170u;
label_25c170:
    // 0x25c170: 0x0  nop
    ctx->pc = 0x25c170u;
    // NOP
label_25c174:
    // 0x25c174: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c174u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c178:
    // 0x25c178: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c178u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c17c:
    // 0x25c17c: 0x28  mfsa        $zero
    ctx->pc = 0x25c17cu;
    SET_GPR_U32(ctx, 0, ctx->sa);
label_25c180:
    // 0x25c180: 0x45  .word       0x00000045                   # INVALID     $zero, $zero, 0x45 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c180u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25C180 raw=0x00000045");
label_25c184:
    // 0x25c184: 0x273578  .word       0x00273578                   # dsll        $a2, $a3, 21 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c184u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 21);
label_25c188:
    // 0x25c188: 0x10b70000  beq         $a1, $s7, . + 4 + (0x0 << 2)
label_25c18c:
    if (ctx->pc == 0x25C18Cu) {
        ctx->pc = 0x25C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C188u;
        // 0x25c18c: 0x10b70001  beq         $a1, $s7, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C18C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C190u;
        goto label_25c190;
    }
    ctx->pc = 0x25C188u;
    {
        const bool branch_taken_0x25c188 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        ctx->pc = 0x25C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C188u;
        // 0x25c18c: 0x10b70001  beq         $a1, $s7, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C18C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c188) {
            ctx->pc = 0x25C18Cu;
            goto label_25c18c;
        }
    }
    ctx->pc = 0x25C190u;
label_25c190:
    // 0x25c190: 0x10b70000  beq         $a1, $s7, . + 4 + (0x0 << 2)
label_25c194:
    if (ctx->pc == 0x25C194u) {
        ctx->pc = 0x25C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C190u;
        // 0x25c194: 0x10b70002  beq         $a1, $s7, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C194 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C198u;
        goto label_25c198;
    }
    ctx->pc = 0x25C190u;
    {
        const bool branch_taken_0x25c190 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        ctx->pc = 0x25C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C190u;
        // 0x25c194: 0x10b70002  beq         $a1, $s7, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C194 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c190) {
            ctx->pc = 0x25C194u;
            goto label_25c194;
        }
    }
    ctx->pc = 0x25C198u;
label_25c198:
    // 0x25c198: 0x0  nop
    ctx->pc = 0x25c198u;
    // NOP
label_25c19c:
    // 0x25c19c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c19cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c1a0:
    // 0x25c1a0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c1a0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c1a4:
    // 0x25c1a4: 0xf  sync
    ctx->pc = 0x25c1a4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25c1a8:
    // 0x25c1a8: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x25c1a8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25c1ac:
    // 0x25c1ac: 0x273580  .word       0x00273580                   # sll         $a2, $a3, 22 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c1acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 22));
label_25c1b0:
    // 0x25c1b0: 0x10b80000  beq         $a1, $t8, . + 4 + (0x0 << 2)
label_25c1b4:
    if (ctx->pc == 0x25C1B4u) {
        ctx->pc = 0x25C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1B0u;
        // 0x25c1b4: 0x10b80001  beq         $a1, $t8, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C1B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C1B8u;
        goto label_25c1b8;
    }
    ctx->pc = 0x25C1B0u;
    {
        const bool branch_taken_0x25c1b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 24));
        ctx->pc = 0x25C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1B0u;
        // 0x25c1b4: 0x10b80001  beq         $a1, $t8, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C1B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1b0) {
            ctx->pc = 0x25C1B4u;
            goto label_25c1b4;
        }
    }
    ctx->pc = 0x25C1B8u;
label_25c1b8:
    // 0x25c1b8: 0x10b80000  beq         $a1, $t8, . + 4 + (0x0 << 2)
label_25c1bc:
    if (ctx->pc == 0x25C1BCu) {
        ctx->pc = 0x25C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1B8u;
        // 0x25c1bc: 0x10b80002  beq         $a1, $t8, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C1BC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C1C0u;
        goto label_25c1c0;
    }
    ctx->pc = 0x25C1B8u;
    {
        const bool branch_taken_0x25c1b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 24));
        ctx->pc = 0x25C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1B8u;
        // 0x25c1bc: 0x10b80002  beq         $a1, $t8, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C1BC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1b8) {
            ctx->pc = 0x25C1BCu;
            goto label_25c1bc;
        }
    }
    ctx->pc = 0x25C1C0u;
label_25c1c0:
    // 0x25c1c0: 0x0  nop
    ctx->pc = 0x25c1c0u;
    // NOP
label_25c1c4:
    // 0x25c1c4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c1c8:
    // 0x25c1c8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c1c8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c1cc:
    // 0x25c1cc: 0xf  sync
    ctx->pc = 0x25c1ccu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25c1d0:
    // 0x25c1d0: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c1d0u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25c1d4:
    // 0x25c1d4: 0x273588  .word       0x00273588                   # jr          $at # 00073580 <InstrIdType: CPU_SPECIAL>
label_25c1d8:
    if (ctx->pc == 0x25C1D8u) {
        ctx->pc = 0x25C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1D4u;
        // 0x25c1d8: 0x10b90000  beq         $a1, $t9, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C1D8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C1DCu;
        goto label_25c1dc;
    }
    ctx->pc = 0x25C1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1D4u;
        // 0x25c1d8: 0x10b90000  beq         $a1, $t9, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C1D8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C1D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25C1DCu;
label_25c1dc:
    // 0x25c1dc: 0x10b90001  beq         $a1, $t9, . + 4 + (0x1 << 2)
label_25c1e0:
    if (ctx->pc == 0x25C1E0u) {
        ctx->pc = 0x25C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1DCu;
        // 0x25c1e0: 0x10b90000  beq         $a1, $t9, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C1E0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C1E4u;
        goto label_25c1e4;
    }
    ctx->pc = 0x25C1DCu;
    {
        const bool branch_taken_0x25c1dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 25));
        ctx->pc = 0x25C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1DCu;
        // 0x25c1e0: 0x10b90000  beq         $a1, $t9, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C1E0 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1dc) {
            ctx->pc = 0x25C1E4u;
            goto label_25c1e4;
        }
    }
    ctx->pc = 0x25C1E4u;
label_25c1e4:
    // 0x25c1e4: 0x10b90002  beq         $a1, $t9, . + 4 + (0x2 << 2)
label_25c1e8:
    if (ctx->pc == 0x25C1E8u) {
        ctx->pc = 0x25C1ECu;
        goto label_25c1ec;
    }
    ctx->pc = 0x25C1E4u;
    {
        const bool branch_taken_0x25c1e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 25));
        if (branch_taken_0x25c1e4) {
            ctx->pc = 0x25C1F0u;
            goto label_25c1f0;
        }
    }
    ctx->pc = 0x25C1ECu;
label_25c1ec:
    // 0x25c1ec: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c1f0:
    // 0x25c1f0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c1f0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c1f4:
    // 0x25c1f4: 0x26  xor         $zero, $zero, $zero
    ctx->pc = 0x25c1f4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) ^ GPR_U64(ctx, 0));
label_25c1f8:
    // 0x25c1f8: 0x37  .word       0x00000037                   # INVALID     $zero, $zero, 0x37 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c1f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x37 at 0x25C1F8 raw=0x00000037");
label_25c1fc:
    // 0x25c1fc: 0x273590  .word       0x00273590                   # mfhi        $a2 # 00270580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c1fcu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25c200:
    // 0x25c200: 0x10ba0000  beq         $a1, $k0, . + 4 + (0x0 << 2)
label_25c204:
    if (ctx->pc == 0x25C204u) {
        ctx->pc = 0x25C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C200u;
        // 0x25c204: 0x10ba0001  beq         $a1, $k0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C204 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C208u;
        goto label_25c208;
    }
    ctx->pc = 0x25C200u;
    {
        const bool branch_taken_0x25c200 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 26));
        ctx->pc = 0x25C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C200u;
        // 0x25c204: 0x10ba0001  beq         $a1, $k0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C204 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c200) {
            ctx->pc = 0x25C204u;
            goto label_25c204;
        }
    }
    ctx->pc = 0x25C208u;
label_25c208:
    // 0x25c208: 0x10ba0000  beq         $a1, $k0, . + 4 + (0x0 << 2)
label_25c20c:
    if (ctx->pc == 0x25C20Cu) {
        ctx->pc = 0x25C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C208u;
        // 0x25c20c: 0x10ba0002  beq         $a1, $k0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C20C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C210u;
        goto label_25c210;
    }
    ctx->pc = 0x25C208u;
    {
        const bool branch_taken_0x25c208 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 26));
        ctx->pc = 0x25C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C208u;
        // 0x25c20c: 0x10ba0002  beq         $a1, $k0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C20C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c208) {
            ctx->pc = 0x25C20Cu;
            goto label_25c20c;
        }
    }
    ctx->pc = 0x25C210u;
label_25c210:
    // 0x25c210: 0x0  nop
    ctx->pc = 0x25c210u;
    // NOP
label_25c214:
    // 0x25c214: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c214u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c218:
    // 0x25c218: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c218u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c21c:
    // 0x25c21c: 0x19  multu       $zero, $zero
    ctx->pc = 0x25c21cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25c220:
    // 0x25c220: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c220u;
    ctx->lo = GPR_U64(ctx, 0);
label_25c224:
    // 0x25c224: 0x273598  .word       0x00273598                   # mult        $a2, $at, $a3 # 00000580 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25c224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25c228:
    // 0x25c228: 0x10bb0000  beq         $a1, $k1, . + 4 + (0x0 << 2)
label_25c22c:
    if (ctx->pc == 0x25C22Cu) {
        ctx->pc = 0x25C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C228u;
        // 0x25c22c: 0x10bb0001  beq         $a1, $k1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C22C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C230u;
        goto label_25c230;
    }
    ctx->pc = 0x25C228u;
    {
        const bool branch_taken_0x25c228 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 27));
        ctx->pc = 0x25C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C228u;
        // 0x25c22c: 0x10bb0001  beq         $a1, $k1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C22C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c228) {
            ctx->pc = 0x25C22Cu;
            goto label_25c22c;
        }
    }
    ctx->pc = 0x25C230u;
label_25c230:
    // 0x25c230: 0x10bb0000  beq         $a1, $k1, . + 4 + (0x0 << 2)
label_25c234:
    if (ctx->pc == 0x25C234u) {
        ctx->pc = 0x25C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C230u;
        // 0x25c234: 0x10bb0002  beq         $a1, $k1, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C234 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C238u;
        goto label_25c238;
    }
    ctx->pc = 0x25C230u;
    {
        const bool branch_taken_0x25c230 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 27));
        ctx->pc = 0x25C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C230u;
        // 0x25c234: 0x10bb0002  beq         $a1, $k1, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C234 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c230) {
            ctx->pc = 0x25C234u;
            goto label_25c234;
        }
    }
    ctx->pc = 0x25C238u;
label_25c238:
    // 0x25c238: 0x0  nop
    ctx->pc = 0x25c238u;
    // NOP
label_25c23c:
    // 0x25c23c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c23cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c240:
    // 0x25c240: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c240u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c244:
    // 0x25c244: 0x23  negu        $zero, $zero
    ctx->pc = 0x25c244u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25c248:
    // 0x25c248: 0x31  tgeu        $zero, $zero, 0
    ctx->pc = 0x25c248u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25c24c:
    // 0x25c24c: 0x2735a0  .word       0x002735A0                   # add         $a2, $at, $a3 # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c24cu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25c250:
    // 0x25c250: 0x10bc0000  beq         $a1, $gp, . + 4 + (0x0 << 2)
label_25c254:
    if (ctx->pc == 0x25C254u) {
        ctx->pc = 0x25C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C250u;
        // 0x25c254: 0x10bc0001  beq         $a1, $gp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C254 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C258u;
        goto label_25c258;
    }
    ctx->pc = 0x25C250u;
    {
        const bool branch_taken_0x25c250 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 28));
        ctx->pc = 0x25C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C250u;
        // 0x25c254: 0x10bc0001  beq         $a1, $gp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C254 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c250) {
            ctx->pc = 0x25C254u;
            goto label_25c254;
        }
    }
    ctx->pc = 0x25C258u;
label_25c258:
    // 0x25c258: 0x10bc0000  beq         $a1, $gp, . + 4 + (0x0 << 2)
label_25c25c:
    if (ctx->pc == 0x25C25Cu) {
        ctx->pc = 0x25C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C258u;
        // 0x25c25c: 0x10bc0002  beq         $a1, $gp, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C25C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C260u;
        goto label_25c260;
    }
    ctx->pc = 0x25C258u;
    {
        const bool branch_taken_0x25c258 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 28));
        ctx->pc = 0x25C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C258u;
        // 0x25c25c: 0x10bc0002  beq         $a1, $gp, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C25C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c258) {
            ctx->pc = 0x25C25Cu;
            goto label_25c25c;
        }
    }
    ctx->pc = 0x25C260u;
label_25c260:
    // 0x25c260: 0x0  nop
    ctx->pc = 0x25c260u;
    // NOP
label_25c264:
    // 0x25c264: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c264u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c268:
    // 0x25c268: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c268u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c26c:
    // 0x25c26c: 0xf  sync
    ctx->pc = 0x25c26cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25c270:
    // 0x25c270: 0x3d  .word       0x0000003D                   # INVALID     $zero, $zero, 0x3D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c270u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x25C270 raw=0x0000003D");
label_25c274:
    // 0x25c274: 0x2735a8  .word       0x002735A8                   # mfsa        $a2 # 00270580 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25c274u;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25c278:
    // 0x25c278: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c278u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c27c:
    // 0x25c27c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c27cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c280:
    // 0x25c280: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c280u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c284:
    // 0x25c284: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c284u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c288:
    // 0x25c288: 0x0  nop
    ctx->pc = 0x25c288u;
    // NOP
label_25c28c:
    // 0x25c28c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c28cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c290:
    // 0x25c290: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c290u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c294:
    // 0x25c294: 0x0  nop
    ctx->pc = 0x25c294u;
    // NOP
label_25c298:
    // 0x25c298: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c298u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c29c:
    // 0x25c29c: 0x2735b0  tge         $at, $a3, 214
    ctx->pc = 0x25c29cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25c2a0:
    // 0x25c2a0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2a4:
    // 0x25c2a4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2a8:
    // 0x25c2a8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2ac:
    // 0x25c2ac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2acu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2b0:
    // 0x25c2b0: 0x0  nop
    ctx->pc = 0x25c2b0u;
    // NOP
label_25c2b4:
    // 0x25c2b4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c2b8:
    // 0x25c2b8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c2b8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c2bc:
    // 0x25c2bc: 0x0  nop
    ctx->pc = 0x25c2bcu;
    // NOP
label_25c2c0:
    // 0x25c2c0: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c2c0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c2c4:
    // 0x25c2c4: 0x2735c0  .word       0x002735C0                   # sll         $a2, $a3, 23 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 23));
label_25c2c8:
    // 0x25c2c8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2cc:
    // 0x25c2cc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2d0:
    // 0x25c2d0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2d4:
    // 0x25c2d4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2d8:
    // 0x25c2d8: 0x0  nop
    ctx->pc = 0x25c2d8u;
    // NOP
label_25c2dc:
    // 0x25c2dc: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c2e0:
    // 0x25c2e0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c2e0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c2e4:
    // 0x25c2e4: 0x0  nop
    ctx->pc = 0x25c2e4u;
    // NOP
label_25c2e8:
    // 0x25c2e8: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c2e8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c2ec:
    // 0x25c2ec: 0x2735d0  .word       0x002735D0                   # mfhi        $a2 # 002705C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c2ecu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25c2f0:
    // 0x25c2f0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2f4:
    // 0x25c2f4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2f8:
    // 0x25c2f8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c2fc:
    // 0x25c2fc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c300:
    // 0x25c300: 0x0  nop
    ctx->pc = 0x25c300u;
    // NOP
label_25c304:
    // 0x25c304: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c304u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c308:
    // 0x25c308: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c308u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c30c:
    // 0x25c30c: 0x0  nop
    ctx->pc = 0x25c30cu;
    // NOP
label_25c310:
    // 0x25c310: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c310u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c314:
    // 0x25c314: 0x2735e0  .word       0x002735E0                   # add         $a2, $at, $a3 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c314u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25c318:
    // 0x25c318: 0x10bd0000  beq         $a1, $sp, . + 4 + (0x0 << 2)
label_25c31c:
    if (ctx->pc == 0x25C31Cu) {
        ctx->pc = 0x25C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C318u;
        // 0x25c31c: 0x10bd0001  beq         $a1, $sp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C31C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C320u;
        goto label_25c320;
    }
    ctx->pc = 0x25C318u;
    {
        const bool branch_taken_0x25c318 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 29));
        ctx->pc = 0x25C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C318u;
        // 0x25c31c: 0x10bd0001  beq         $a1, $sp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C31C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c318) {
            ctx->pc = 0x25C31Cu;
            goto label_25c31c;
        }
    }
    ctx->pc = 0x25C320u;
label_25c320:
    // 0x25c320: 0x10bd0000  beq         $a1, $sp, . + 4 + (0x0 << 2)
label_25c324:
    if (ctx->pc == 0x25C324u) {
        ctx->pc = 0x25C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C320u;
        // 0x25c324: 0x10bd0002  beq         $a1, $sp, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C324 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C328u;
        goto label_25c328;
    }
    ctx->pc = 0x25C320u;
    {
        const bool branch_taken_0x25c320 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 29));
        ctx->pc = 0x25C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C320u;
        // 0x25c324: 0x10bd0002  beq         $a1, $sp, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C324 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c320) {
            ctx->pc = 0x25C324u;
            goto label_25c324;
        }
    }
    ctx->pc = 0x25C328u;
label_25c328:
    // 0x25c328: 0x0  nop
    ctx->pc = 0x25c328u;
    // NOP
label_25c32c:
    // 0x25c32c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c32cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c330:
    // 0x25c330: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c330u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c334:
    // 0x25c334: 0x17  dsrav       $zero, $zero, $zero
    ctx->pc = 0x25c334u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25c338:
    // 0x25c338: 0x47  .word       0x00000047                   # srav        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c338u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c33c:
    // 0x25c33c: 0x2735f0  tge         $at, $a3, 215
    ctx->pc = 0x25c33cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25c340:
    // 0x25c340: 0x10be0000  beq         $a1, $fp, . + 4 + (0x0 << 2)
label_25c344:
    if (ctx->pc == 0x25C344u) {
        ctx->pc = 0x25C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C340u;
        // 0x25c344: 0x10be0001  beq         $a1, $fp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C344 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C348u;
        goto label_25c348;
    }
    ctx->pc = 0x25C340u;
    {
        const bool branch_taken_0x25c340 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x25C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C340u;
        // 0x25c344: 0x10be0001  beq         $a1, $fp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C344 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c340) {
            ctx->pc = 0x25C344u;
            goto label_25c344;
        }
    }
    ctx->pc = 0x25C348u;
label_25c348:
    // 0x25c348: 0x10be0000  beq         $a1, $fp, . + 4 + (0x0 << 2)
label_25c34c:
    if (ctx->pc == 0x25C34Cu) {
        ctx->pc = 0x25C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C348u;
        // 0x25c34c: 0x10be0002  beq         $a1, $fp, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C34C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C350u;
        goto label_25c350;
    }
    ctx->pc = 0x25C348u;
    {
        const bool branch_taken_0x25c348 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x25C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C348u;
        // 0x25c34c: 0x10be0002  beq         $a1, $fp, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C34C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c348) {
            ctx->pc = 0x25C34Cu;
            goto label_25c34c;
        }
    }
    ctx->pc = 0x25C350u;
label_25c350:
    // 0x25c350: 0x0  nop
    ctx->pc = 0x25c350u;
    // NOP
label_25c354:
    // 0x25c354: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c354u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c358:
    // 0x25c358: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c358u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c35c:
    // 0x25c35c: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x25c35cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25c360:
    // 0x25c360: 0x3f  dsra32      $zero, $zero, 0
    ctx->pc = 0x25c360u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 0));
label_25c364:
    // 0x25c364: 0x2735f8  .word       0x002735F8                   # dsll        $a2, $a3, 23 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c364u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 23);
label_25c368:
    // 0x25c368: 0x10bf0000  beq         $a1, $ra, . + 4 + (0x0 << 2)
label_25c36c:
    if (ctx->pc == 0x25C36Cu) {
        ctx->pc = 0x25C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C368u;
        // 0x25c36c: 0x10bf0001  beq         $a1, $ra, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C36C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C370u;
        goto label_25c370;
    }
    ctx->pc = 0x25C368u;
    {
        const bool branch_taken_0x25c368 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 31));
        ctx->pc = 0x25C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C368u;
        // 0x25c36c: 0x10bf0001  beq         $a1, $ra, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C36C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c368) {
            ctx->pc = 0x25C36Cu;
            goto label_25c36c;
        }
    }
    ctx->pc = 0x25C370u;
label_25c370:
    // 0x25c370: 0x10bf0000  beq         $a1, $ra, . + 4 + (0x0 << 2)
label_25c374:
    if (ctx->pc == 0x25C374u) {
        ctx->pc = 0x25C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C370u;
        // 0x25c374: 0x10bf0002  beq         $a1, $ra, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C374 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C378u;
        goto label_25c378;
    }
    ctx->pc = 0x25C370u;
    {
        const bool branch_taken_0x25c370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 31));
        ctx->pc = 0x25C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C370u;
        // 0x25c374: 0x10bf0002  beq         $a1, $ra, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C374 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c370) {
            ctx->pc = 0x25C374u;
            goto label_25c374;
        }
    }
    ctx->pc = 0x25C378u;
label_25c378:
    // 0x25c378: 0x0  nop
    ctx->pc = 0x25c378u;
    // NOP
label_25c37c:
    // 0x25c37c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c37cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c380:
    // 0x25c380: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c380u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c384:
    // 0x25c384: 0xf  sync
    ctx->pc = 0x25c384u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25c388:
    // 0x25c388: 0x38  dsll        $zero, $zero, 0
    ctx->pc = 0x25c388u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 0);
label_25c38c:
    // 0x25c38c: 0x273600  .word       0x00273600                   # sll         $a2, $a3, 24 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c38cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
label_25c390:
    // 0x25c390: 0x10c00000  beqz        $a2, . + 4 + (0x0 << 2)
label_25c394:
    if (ctx->pc == 0x25C394u) {
        ctx->pc = 0x25C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C390u;
        // 0x25c394: 0x10c00001  beqz        $a2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C394 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C398u;
        goto label_25c398;
    }
    ctx->pc = 0x25C390u;
    {
        const bool branch_taken_0x25c390 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C390u;
        // 0x25c394: 0x10c00001  beqz        $a2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C394 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c390) {
            ctx->pc = 0x25C394u;
            goto label_25c394;
        }
    }
    ctx->pc = 0x25C398u;
label_25c398:
    // 0x25c398: 0x10c00000  beqz        $a2, . + 4 + (0x0 << 2)
label_25c39c:
    if (ctx->pc == 0x25C39Cu) {
        ctx->pc = 0x25C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C398u;
        // 0x25c39c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C39C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C3A0u;
        goto label_25c3a0;
    }
    ctx->pc = 0x25C398u;
    {
        const bool branch_taken_0x25c398 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C398u;
        // 0x25c39c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C39C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c398) {
            ctx->pc = 0x25C39Cu;
            goto label_25c39c;
        }
    }
    ctx->pc = 0x25C3A0u;
label_25c3a0:
    // 0x25c3a0: 0x0  nop
    ctx->pc = 0x25c3a0u;
    // NOP
label_25c3a4:
    // 0x25c3a4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c3a8:
    // 0x25c3a8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c3a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c3ac:
    // 0x25c3ac: 0x23  negu        $zero, $zero
    ctx->pc = 0x25c3acu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25c3b0:
    // 0x25c3b0: 0x38  dsll        $zero, $zero, 0
    ctx->pc = 0x25c3b0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 0);
label_25c3b4:
    // 0x25c3b4: 0x273608  .word       0x00273608                   # jr          $at # 00073600 <InstrIdType: CPU_SPECIAL>
label_25c3b8:
    if (ctx->pc == 0x25C3B8u) {
        ctx->pc = 0x25C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C3B4u;
        // 0x25c3b8: 0xffffffff  sd          $ra, -0x1($ra) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C3BCu;
        goto label_25c3bc;
    }
    ctx->pc = 0x25C3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C3B4u;
        // 0x25c3b8: 0xffffffff  sd          $ra, -0x1($ra) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C3B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25C3BCu;
label_25c3bc:
    // 0x25c3bc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c3c0:
    // 0x25c3c0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c3c4:
    // 0x25c3c4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c3c8:
    // 0x25c3c8: 0x0  nop
    ctx->pc = 0x25c3c8u;
    // NOP
label_25c3cc:
    // 0x25c3cc: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c3d0:
    // 0x25c3d0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c3d0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c3d4:
    // 0x25c3d4: 0x0  nop
    ctx->pc = 0x25c3d4u;
    // NOP
label_25c3d8:
    // 0x25c3d8: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c3d8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c3dc:
    // 0x25c3dc: 0x273610  .word       0x00273610                   # mfhi        $a2 # 00270600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c3dcu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25c3e0:
    // 0x25c3e0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c3e4:
    // 0x25c3e4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c3e8:
    // 0x25c3e8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c3ec:
    // 0x25c3ec: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c3f0:
    // 0x25c3f0: 0x0  nop
    ctx->pc = 0x25c3f0u;
    // NOP
label_25c3f4:
    // 0x25c3f4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c3f8:
    // 0x25c3f8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c3f8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c3fc:
    // 0x25c3fc: 0x0  nop
    ctx->pc = 0x25c3fcu;
    // NOP
label_25c400:
    // 0x25c400: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c400u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c404:
    // 0x25c404: 0x273620  .word       0x00273620                   # add         $a2, $at, $a3 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c404u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_25c408:
    // 0x25c408: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c408u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c40c:
    // 0x25c40c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c40cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c410:
    // 0x25c410: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c410u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c414:
    // 0x25c414: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c414u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c418:
    // 0x25c418: 0x0  nop
    ctx->pc = 0x25c418u;
    // NOP
label_25c41c:
    // 0x25c41c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c41cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c420:
    // 0x25c420: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c420u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c424:
    // 0x25c424: 0x0  nop
    ctx->pc = 0x25c424u;
    // NOP
label_25c428:
    // 0x25c428: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c428u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c42c:
    // 0x25c42c: 0x273630  tge         $at, $a3, 216
    ctx->pc = 0x25c42cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25c430:
    // 0x25c430: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c430u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c434:
    // 0x25c434: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c434u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c438:
    // 0x25c438: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c438u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c43c:
    // 0x25c43c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c43cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c440:
    // 0x25c440: 0x0  nop
    ctx->pc = 0x25c440u;
    // NOP
label_25c444:
    // 0x25c444: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c444u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c448:
    // 0x25c448: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c448u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c44c:
    // 0x25c44c: 0x0  nop
    ctx->pc = 0x25c44cu;
    // NOP
label_25c450:
    // 0x25c450: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c450u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c454:
    // 0x25c454: 0x273640  .word       0x00273640                   # sll         $a2, $a3, 25 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c454u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 25));
label_25c458:
    // 0x25c458: 0x10c10000  beq         $a2, $at, . + 4 + (0x0 << 2)
label_25c45c:
    if (ctx->pc == 0x25C45Cu) {
        ctx->pc = 0x25C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C458u;
        // 0x25c45c: 0x10c10001  beq         $a2, $at, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C45C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C460u;
        goto label_25c460;
    }
    ctx->pc = 0x25C458u;
    {
        const bool branch_taken_0x25c458 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 1));
        ctx->pc = 0x25C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C458u;
        // 0x25c45c: 0x10c10001  beq         $a2, $at, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C45C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c458) {
            ctx->pc = 0x25C45Cu;
            goto label_25c45c;
        }
    }
    ctx->pc = 0x25C460u;
label_25c460:
    // 0x25c460: 0x10c10000  beq         $a2, $at, . + 4 + (0x0 << 2)
label_25c464:
    if (ctx->pc == 0x25C464u) {
        ctx->pc = 0x25C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C460u;
        // 0x25c464: 0x10c10002  beq         $a2, $at, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C464 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C468u;
        goto label_25c468;
    }
    ctx->pc = 0x25C460u;
    {
        const bool branch_taken_0x25c460 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 1));
        ctx->pc = 0x25C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C460u;
        // 0x25c464: 0x10c10002  beq         $a2, $at, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C464 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c460) {
            ctx->pc = 0x25C464u;
            goto label_25c464;
        }
    }
    ctx->pc = 0x25C468u;
label_25c468:
    // 0x25c468: 0x0  nop
    ctx->pc = 0x25c468u;
    // NOP
label_25c46c:
    // 0x25c46c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c46cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c470:
    // 0x25c470: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c470u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c474:
    // 0x25c474: 0x1e  ddiv        $zero, $zero, $zero
    ctx->pc = 0x25c474u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x25C474 raw=0x0000001E");
label_25c478:
    // 0x25c478: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c478u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25C478 raw=0x00000041");
label_25c47c:
    // 0x25c47c: 0x273650  .word       0x00273650                   # mfhi        $a2 # 00270640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c47cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_25c480:
    // 0x25c480: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c480u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c484:
    // 0x25c484: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c484u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c488:
    // 0x25c488: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c488u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c48c:
    // 0x25c48c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c48cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c490:
    // 0x25c490: 0x0  nop
    ctx->pc = 0x25c490u;
    // NOP
label_25c494:
    // 0x25c494: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c494u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c498:
    // 0x25c498: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c498u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c49c:
    // 0x25c49c: 0x0  nop
    ctx->pc = 0x25c49cu;
    // NOP
label_25c4a0:
    // 0x25c4a0: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c4a0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c4a4:
    // 0x25c4a4: 0x273658  .word       0x00273658                   # mult        $a2, $at, $a3 # 00000640 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25c4a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_25c4a8:
    // 0x25c4a8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c4ac:
    // 0x25c4ac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c4acu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c4b0:
    // 0x25c4b0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c4b4:
    // 0x25c4b4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c4b8:
    // 0x25c4b8: 0x0  nop
    ctx->pc = 0x25c4b8u;
    // NOP
label_25c4bc:
    // 0x25c4bc: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c4c0:
    // 0x25c4c0: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c4c0u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c4c4:
    // 0x25c4c4: 0x0  nop
    ctx->pc = 0x25c4c4u;
    // NOP
label_25c4c8:
    // 0x25c4c8: 0x7f  dsra32      $zero, $zero, 1
    ctx->pc = 0x25c4c8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 1));
label_25c4cc:
    // 0x25c4cc: 0x273668  .word       0x00273668                   # mfsa        $a2 # 00270640 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25c4ccu;
    SET_GPR_U32(ctx, 6, ctx->sa);
label_25c4d0:
    // 0x25c4d0: 0x10c20000  beq         $a2, $v0, . + 4 + (0x0 << 2)
label_25c4d4:
    if (ctx->pc == 0x25C4D4u) {
        ctx->pc = 0x25C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C4D0u;
        // 0x25c4d4: 0x10c20001  beq         $a2, $v0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C4D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C4D8u;
        goto label_25c4d8;
    }
    ctx->pc = 0x25C4D0u;
    {
        const bool branch_taken_0x25c4d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x25C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C4D0u;
        // 0x25c4d4: 0x10c20001  beq         $a2, $v0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C4D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c4d0) {
            ctx->pc = 0x25C4D4u;
            goto label_25c4d4;
        }
    }
    ctx->pc = 0x25C4D8u;
label_25c4d8:
    // 0x25c4d8: 0x10c20000  beq         $a2, $v0, . + 4 + (0x0 << 2)
label_25c4dc:
    if (ctx->pc == 0x25C4DCu) {
        ctx->pc = 0x25C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C4D8u;
        // 0x25c4dc: 0x10c20002  beq         $a2, $v0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C4DC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C4E0u;
        goto label_25c4e0;
    }
    ctx->pc = 0x25C4D8u;
    {
        const bool branch_taken_0x25c4d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x25C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C4D8u;
        // 0x25c4dc: 0x10c20002  beq         $a2, $v0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C4DC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c4d8) {
            ctx->pc = 0x25C4DCu;
            goto label_25c4dc;
        }
    }
    ctx->pc = 0x25C4E0u;
label_25c4e0:
    // 0x25c4e0: 0x0  nop
    ctx->pc = 0x25c4e0u;
    // NOP
label_25c4e4:
    // 0x25c4e4: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c4e8:
    // 0x25c4e8: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c4e8u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c4ec:
    // 0x25c4ec: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25c4ecu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25c4f0:
    // 0x25c4f0: 0x3f  dsra32      $zero, $zero, 0
    ctx->pc = 0x25c4f0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 0));
label_25c4f4:
    // 0x25c4f4: 0x273678  .word       0x00273678                   # dsll        $a2, $a3, 25 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c4f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << 25);
label_25c4f8:
    // 0x25c4f8: 0x10c30000  beq         $a2, $v1, . + 4 + (0x0 << 2)
label_25c4fc:
    if (ctx->pc == 0x25C4FCu) {
        ctx->pc = 0x25C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C4F8u;
        // 0x25c4fc: 0x10c30001  beq         $a2, $v1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C4FC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C500u;
        goto label_25c500;
    }
    ctx->pc = 0x25C4F8u;
    {
        const bool branch_taken_0x25c4f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x25C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C4F8u;
        // 0x25c4fc: 0x10c30001  beq         $a2, $v1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C4FC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c4f8) {
            ctx->pc = 0x25C4FCu;
            goto label_25c4fc;
        }
    }
    ctx->pc = 0x25C500u;
label_25c500:
    // 0x25c500: 0x10c30000  beq         $a2, $v1, . + 4 + (0x0 << 2)
label_25c504:
    if (ctx->pc == 0x25C504u) {
        ctx->pc = 0x25C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C500u;
        // 0x25c504: 0x10c30002  beq         $a2, $v1, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C504 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C508u;
        goto label_25c508;
    }
    ctx->pc = 0x25C500u;
    {
        const bool branch_taken_0x25c500 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x25C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C500u;
        // 0x25c504: 0x10c30002  beq         $a2, $v1, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25C504 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c500) {
            ctx->pc = 0x25C504u;
            goto label_25c504;
        }
    }
    ctx->pc = 0x25C508u;
label_25c508:
    // 0x25c508: 0x0  nop
    ctx->pc = 0x25c508u;
    // NOP
label_25c50c:
    // 0x25c50c: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25c50cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25c510:
    // 0x25c510: 0x4  sllv        $zero, $zero, $zero
    ctx->pc = 0x25c510u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25c514:
    // 0x25c514: 0x23  negu        $zero, $zero
    ctx->pc = 0x25c514u;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25c518:
    // 0x25c518: 0x2f  dsubu       $zero, $zero, $zero
    ctx->pc = 0x25c518u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_25c51c:
    // 0x25c51c: 0x273680  .word       0x00273680                   # sll         $a2, $a3, 26 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c51cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 26));
label_25c520:
    // 0x25c520: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c520u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c524:
    // 0x25c524: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c524u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c528:
    // 0x25c528: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c528u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c52c:
    // 0x25c52c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25c52cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25c530:
    // 0x25c530: 0x0  nop
    ctx->pc = 0x25c530u;
    // NOP
label_25c534:
    // 0x25c534: 0x0  nop
    ctx->pc = 0x25c534u;
    // NOP
label_25c538:
    // 0x25c538: 0x0  nop
    ctx->pc = 0x25c538u;
    // NOP
label_25c53c:
    // 0x25c53c: 0x23  negu        $zero, $zero
    ctx->pc = 0x25c53cu;
    SET_GPR_S32(ctx, 0, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
label_25c540:
    // 0x25c540: 0x59  .word       0x00000059                   # multu       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25c540u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25c544:
    // 0x25c544: 0x273688  .word       0x00273688                   # jr          $at # 00073680 <InstrIdType: CPU_SPECIAL>
label_25c548:
    if (ctx->pc == 0x25C548u) {
        ctx->pc = 0x25C54Cu;
        goto label_25c54c;
    }
    ctx->pc = 0x25C544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C544u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25C54Cu;
label_25c54c:
    // 0x25c54c: 0x0  nop
    ctx->pc = 0x25c54cu;
    // NOP
label_25c550:
    // 0x25c550: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c550u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C550 raw=0x47C34F80");
label_25c554:
    // 0x25c554: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c554u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C554 raw=0x47C34F80");
label_25c558:
    // 0x25c558: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c558u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C558 raw=0x47C34F80");
label_25c55c:
    // 0x25c55c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c55cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C55C raw=0x47C34F80");
label_25c560:
    // 0x25c560: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c560u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C560 raw=0x47C34F80");
label_25c564:
    // 0x25c564: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c564u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C564 raw=0x47C34F80");
label_25c568:
    // 0x25c568: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c568u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C568 raw=0x47C34F80");
label_25c56c:
    // 0x25c56c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c56cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C56C raw=0x47C34F80");
label_25c570:
    // 0x25c570: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c570u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C570 raw=0x47C34F80");
label_25c574:
    // 0x25c574: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c574u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C574 raw=0x47C34F80");
label_25c578:
    // 0x25c578: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c578u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C578 raw=0x47C34F80");
label_25c57c:
    // 0x25c57c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c57cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C57C raw=0x47C34F80");
label_25c580:
    // 0x25c580: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c580u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C580 raw=0x47C34F80");
label_25c584:
    // 0x25c584: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c584u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C584 raw=0x47C34F80");
label_25c588:
    // 0x25c588: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c588u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C588 raw=0x47C34F80");
label_25c58c:
    // 0x25c58c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c58cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C58C raw=0x47C34F80");
label_25c590:
    // 0x25c590: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c590u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C590 raw=0x47C34F80");
label_25c594:
    // 0x25c594: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c594u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C594 raw=0x47C34F80");
label_25c598:
    // 0x25c598: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c598u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C598 raw=0x47C34F80");
label_25c59c:
    // 0x25c59c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c59cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C59C raw=0x47C34F80");
label_25c5a0:
    // 0x25c5a0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5a0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5A0 raw=0x47C34F80");
label_25c5a4:
    // 0x25c5a4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5a4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5A4 raw=0x47C34F80");
label_25c5a8:
    // 0x25c5a8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5a8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5A8 raw=0x47C34F80");
label_25c5ac:
    // 0x25c5ac: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5acu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5AC raw=0x47C34F80");
label_25c5b0:
    // 0x25c5b0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5b0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5B0 raw=0x47C34F80");
label_25c5b4:
    // 0x25c5b4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5b4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5B4 raw=0x47C34F80");
label_25c5b8:
    // 0x25c5b8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5b8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5B8 raw=0x47C34F80");
label_25c5bc:
    // 0x25c5bc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5bcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5BC raw=0x47C34F80");
label_25c5c0:
    // 0x25c5c0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5c0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5C0 raw=0x47C34F80");
label_25c5c4:
    // 0x25c5c4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5c4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5C4 raw=0x47C34F80");
label_25c5c8:
    // 0x25c5c8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5c8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5C8 raw=0x47C34F80");
label_25c5cc:
    // 0x25c5cc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5ccu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5CC raw=0x47C34F80");
label_25c5d0:
    // 0x25c5d0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5d0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5D0 raw=0x47C34F80");
label_25c5d4:
    // 0x25c5d4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5d4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5D4 raw=0x47C34F80");
label_25c5d8:
    // 0x25c5d8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5d8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5D8 raw=0x47C34F80");
label_25c5dc:
    // 0x25c5dc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5dcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5DC raw=0x47C34F80");
label_25c5e0:
    // 0x25c5e0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5e0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5E0 raw=0x47C34F80");
label_25c5e4:
    // 0x25c5e4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5e4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5E4 raw=0x47C34F80");
label_25c5e8:
    // 0x25c5e8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5e8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5E8 raw=0x47C34F80");
label_25c5ec:
    // 0x25c5ec: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5ecu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5EC raw=0x47C34F80");
label_25c5f0:
    // 0x25c5f0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5f0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5F0 raw=0x47C34F80");
label_25c5f4:
    // 0x25c5f4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5f4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5F4 raw=0x47C34F80");
label_25c5f8:
    // 0x25c5f8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5f8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5F8 raw=0x47C34F80");
label_25c5fc:
    // 0x25c5fc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c5fcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C5FC raw=0x47C34F80");
label_25c600:
    // 0x25c600: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c600u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C600 raw=0x47C34F80");
label_25c604:
    // 0x25c604: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c604u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C604 raw=0x47C34F80");
label_25c608:
    // 0x25c608: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c608u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C608 raw=0x47C34F80");
label_25c60c:
    // 0x25c60c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c60cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C60C raw=0x47C34F80");
label_25c610:
    // 0x25c610: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c610u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C610 raw=0x47C34F80");
label_25c614:
    // 0x25c614: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c614u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C614 raw=0x47C34F80");
label_25c618:
    // 0x25c618: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c618u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C618 raw=0x47C34F80");
label_25c61c:
    // 0x25c61c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c61cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C61C raw=0x47C34F80");
label_25c620:
    // 0x25c620: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c620u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C620 raw=0x47C34F80");
label_25c624:
    // 0x25c624: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c624u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C624 raw=0x47C34F80");
label_25c628:
    // 0x25c628: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c628u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C628 raw=0x47C34F80");
label_25c62c:
    // 0x25c62c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c62cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C62C raw=0x47C34F80");
label_25c630:
    // 0x25c630: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c630u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C630 raw=0x47C34F80");
label_25c634:
    // 0x25c634: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c634u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C634 raw=0x47C34F80");
label_25c638:
    // 0x25c638: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c638u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C638 raw=0x47C34F80");
label_25c63c:
    // 0x25c63c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c63cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C63C raw=0x47C34F80");
label_25c640:
    // 0x25c640: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c640u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C640 raw=0x47C34F80");
label_25c644:
    // 0x25c644: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c644u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C644 raw=0x47C34F80");
label_25c648:
    // 0x25c648: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c648u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C648 raw=0x47C34F80");
label_25c64c:
    // 0x25c64c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c64cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C64C raw=0x47C34F80");
label_25c650:
    // 0x25c650: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c650u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C650 raw=0x47C34F80");
label_25c654:
    // 0x25c654: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c654u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C654 raw=0x47C34F80");
label_25c658:
    // 0x25c658: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c658u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C658 raw=0x47C34F80");
label_25c65c:
    // 0x25c65c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c65cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C65C raw=0x47C34F80");
label_25c660:
    // 0x25c660: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c660u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C660 raw=0x47C34F80");
label_25c664:
    // 0x25c664: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c664u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C664 raw=0x47C34F80");
label_25c668:
    // 0x25c668: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c668u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C668 raw=0x47C34F80");
label_25c66c:
    // 0x25c66c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c66cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C66C raw=0x47C34F80");
label_25c670:
    // 0x25c670: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c670u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C670 raw=0x47C34F80");
label_25c674:
    // 0x25c674: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c674u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C674 raw=0x47C34F80");
label_25c678:
    // 0x25c678: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c678u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C678 raw=0x47C34F80");
label_25c67c:
    // 0x25c67c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c67cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C67C raw=0x47C34F80");
label_25c680:
    // 0x25c680: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c680u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C680 raw=0x47C34F80");
label_25c684:
    // 0x25c684: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c684u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C684 raw=0x47C34F80");
label_25c688:
    // 0x25c688: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c688u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C688 raw=0x47C34F80");
label_25c68c:
    // 0x25c68c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c68cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C68C raw=0x47C34F80");
label_25c690:
    // 0x25c690: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c690u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C690 raw=0x47C34F80");
label_25c694:
    // 0x25c694: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c694u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C694 raw=0x47C34F80");
label_25c698:
    // 0x25c698: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c698u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C698 raw=0x47C34F80");
label_25c69c:
    // 0x25c69c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c69cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C69C raw=0x47C34F80");
label_25c6a0:
    // 0x25c6a0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6a0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6A0 raw=0x47C34F80");
label_25c6a4:
    // 0x25c6a4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6a4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6A4 raw=0x47C34F80");
label_25c6a8:
    // 0x25c6a8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6a8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6A8 raw=0x47C34F80");
label_25c6ac:
    // 0x25c6ac: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6acu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6AC raw=0x47C34F80");
label_25c6b0:
    // 0x25c6b0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6b0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6B0 raw=0x47C34F80");
label_25c6b4:
    // 0x25c6b4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6b4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6B4 raw=0x47C34F80");
label_25c6b8:
    // 0x25c6b8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6b8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6B8 raw=0x47C34F80");
label_25c6bc:
    // 0x25c6bc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6bcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6BC raw=0x47C34F80");
label_25c6c0:
    // 0x25c6c0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6c0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6C0 raw=0x47C34F80");
label_25c6c4:
    // 0x25c6c4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6c4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6C4 raw=0x47C34F80");
label_25c6c8:
    // 0x25c6c8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6c8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6C8 raw=0x47C34F80");
label_25c6cc:
    // 0x25c6cc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6ccu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6CC raw=0x47C34F80");
label_25c6d0:
    // 0x25c6d0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6d0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6D0 raw=0x47C34F80");
label_25c6d4:
    // 0x25c6d4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6d4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6D4 raw=0x47C34F80");
label_25c6d8:
    // 0x25c6d8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6d8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6D8 raw=0x47C34F80");
label_25c6dc:
    // 0x25c6dc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6dcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6DC raw=0x47C34F80");
label_25c6e0:
    // 0x25c6e0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6e0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6E0 raw=0x47C34F80");
label_25c6e4:
    // 0x25c6e4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6e4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6E4 raw=0x47C34F80");
label_25c6e8:
    // 0x25c6e8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6e8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6E8 raw=0x47C34F80");
label_25c6ec:
    // 0x25c6ec: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6ecu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6EC raw=0x47C34F80");
label_25c6f0:
    // 0x25c6f0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6f0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6F0 raw=0x47C34F80");
label_25c6f4:
    // 0x25c6f4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6f4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6F4 raw=0x47C34F80");
label_25c6f8:
    // 0x25c6f8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6f8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6F8 raw=0x47C34F80");
label_25c6fc:
    // 0x25c6fc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c6fcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C6FC raw=0x47C34F80");
label_25c700:
    // 0x25c700: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c700u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C700 raw=0x47C34F80");
label_25c704:
    // 0x25c704: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c704u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C704 raw=0x47C34F80");
label_25c708:
    // 0x25c708: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c708u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C708 raw=0x47C34F80");
label_25c70c:
    // 0x25c70c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c70cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C70C raw=0x47C34F80");
label_25c710:
    // 0x25c710: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c710u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C710 raw=0x47C34F80");
label_25c714:
    // 0x25c714: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c714u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C714 raw=0x47C34F80");
label_25c718:
    // 0x25c718: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c718u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C718 raw=0x47C34F80");
label_25c71c:
    // 0x25c71c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c71cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C71C raw=0x47C34F80");
label_25c720:
    // 0x25c720: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c720u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C720 raw=0x47C34F80");
label_25c724:
    // 0x25c724: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c724u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C724 raw=0x47C34F80");
label_25c728:
    // 0x25c728: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c728u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C728 raw=0x47C34F80");
label_25c72c:
    // 0x25c72c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c72cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C72C raw=0x47C34F80");
label_25c730:
    // 0x25c730: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c730u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C730 raw=0x47C34F80");
label_25c734:
    // 0x25c734: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c734u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C734 raw=0x47C34F80");
label_25c738:
    // 0x25c738: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c738u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C738 raw=0x47C34F80");
label_25c73c:
    // 0x25c73c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c73cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C73C raw=0x47C34F80");
label_25c740:
    // 0x25c740: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c740u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C740 raw=0x47C34F80");
label_25c744:
    // 0x25c744: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c744u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C744 raw=0x47C34F80");
label_25c748:
    // 0x25c748: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c748u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C748 raw=0x47C34F80");
label_25c74c:
    // 0x25c74c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c74cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C74C raw=0x47C34F80");
label_25c750:
    // 0x25c750: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c750u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C750 raw=0x47C34F80");
label_25c754:
    // 0x25c754: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c754u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C754 raw=0x47C34F80");
label_25c758:
    // 0x25c758: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c758u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C758 raw=0x47C34F80");
label_25c75c:
    // 0x25c75c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c75cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C75C raw=0x47C34F80");
label_25c760:
    // 0x25c760: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c760u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C760 raw=0x47C34F80");
label_25c764:
    // 0x25c764: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c764u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C764 raw=0x47C34F80");
label_25c768:
    // 0x25c768: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c768u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C768 raw=0x47C34F80");
label_25c76c:
    // 0x25c76c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c76cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C76C raw=0x47C34F80");
label_25c770:
    // 0x25c770: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c770u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C770 raw=0x47C34F80");
label_25c774:
    // 0x25c774: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c774u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C774 raw=0x47C34F80");
label_25c778:
    // 0x25c778: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c778u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C778 raw=0x47C34F80");
label_25c77c:
    // 0x25c77c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c77cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C77C raw=0x47C34F80");
label_25c780:
    // 0x25c780: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c780u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C780 raw=0x47C34F80");
label_25c784:
    // 0x25c784: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c784u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C784 raw=0x47C34F80");
label_25c788:
    // 0x25c788: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c788u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C788 raw=0x47C34F80");
label_25c78c:
    // 0x25c78c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c78cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C78C raw=0x47C34F80");
label_25c790:
    // 0x25c790: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c790u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C790 raw=0x47C34F80");
label_25c794:
    // 0x25c794: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c794u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C794 raw=0x47C34F80");
label_25c798:
    // 0x25c798: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c798u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C798 raw=0x47C34F80");
label_25c79c:
    // 0x25c79c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c79cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C79C raw=0x47C34F80");
label_25c7a0:
    // 0x25c7a0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7a0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7A0 raw=0x47C34F80");
label_25c7a4:
    // 0x25c7a4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7a4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7A4 raw=0x47C34F80");
label_25c7a8:
    // 0x25c7a8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7a8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7A8 raw=0x47C34F80");
label_25c7ac:
    // 0x25c7ac: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7acu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7AC raw=0x47C34F80");
label_25c7b0:
    // 0x25c7b0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7b0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7B0 raw=0x47C34F80");
label_25c7b4:
    // 0x25c7b4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7b4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7B4 raw=0x47C34F80");
label_25c7b8:
    // 0x25c7b8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7b8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7B8 raw=0x47C34F80");
label_25c7bc:
    // 0x25c7bc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7bcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7BC raw=0x47C34F80");
label_25c7c0:
    // 0x25c7c0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7c0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7C0 raw=0x47C34F80");
label_25c7c4:
    // 0x25c7c4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7c4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7C4 raw=0x47C34F80");
label_25c7c8:
    // 0x25c7c8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7c8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7C8 raw=0x47C34F80");
label_25c7cc:
    // 0x25c7cc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7ccu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7CC raw=0x47C34F80");
label_25c7d0:
    // 0x25c7d0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7d0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7D0 raw=0x47C34F80");
label_25c7d4:
    // 0x25c7d4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7d4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7D4 raw=0x47C34F80");
label_25c7d8:
    // 0x25c7d8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7d8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7D8 raw=0x47C34F80");
label_25c7dc:
    // 0x25c7dc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7dcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7DC raw=0x47C34F80");
label_25c7e0:
    // 0x25c7e0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7e0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7E0 raw=0x47C34F80");
label_25c7e4:
    // 0x25c7e4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7e4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7E4 raw=0x47C34F80");
label_25c7e8:
    // 0x25c7e8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7e8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7E8 raw=0x47C34F80");
label_25c7ec:
    // 0x25c7ec: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7ecu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7EC raw=0x47C34F80");
label_25c7f0:
    // 0x25c7f0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7f0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7F0 raw=0x47C34F80");
label_25c7f4:
    // 0x25c7f4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7f4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7F4 raw=0x47C34F80");
label_25c7f8:
    // 0x25c7f8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7f8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7F8 raw=0x47C34F80");
label_25c7fc:
    // 0x25c7fc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c7fcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C7FC raw=0x47C34F80");
label_25c800:
    // 0x25c800: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c800u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C800 raw=0x47C34F80");
label_25c804:
    // 0x25c804: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c804u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C804 raw=0x47C34F80");
label_25c808:
    // 0x25c808: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c808u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C808 raw=0x47C34F80");
label_25c80c:
    // 0x25c80c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c80cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C80C raw=0x47C34F80");
label_25c810:
    // 0x25c810: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c810u;
    // CACHE instruction (ignored)
label_25c814:
    // 0x25c814: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c814u;
    // CACHE instruction (ignored)
label_25c818:
    // 0x25c818: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c818u;
    // CACHE instruction (ignored)
label_25c81c:
    // 0x25c81c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c81cu;
    // CACHE instruction (ignored)
label_25c820:
    // 0x25c820: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c820u;
    // CACHE instruction (ignored)
label_25c824:
    // 0x25c824: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c824u;
    // CACHE instruction (ignored)
label_25c828:
    // 0x25c828: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c828u;
    // CACHE instruction (ignored)
label_25c82c:
    // 0x25c82c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c82cu;
    // CACHE instruction (ignored)
label_25c830:
    // 0x25c830: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c830u;
    // CACHE instruction (ignored)
label_25c834:
    // 0x25c834: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c834u;
    // CACHE instruction (ignored)
label_25c838:
    // 0x25c838: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c838u;
    // CACHE instruction (ignored)
label_25c83c:
    // 0x25c83c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c83cu;
    // CACHE instruction (ignored)
label_25c840:
    // 0x25c840: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c840u;
    // CACHE instruction (ignored)
label_25c844:
    // 0x25c844: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c844u;
    // CACHE instruction (ignored)
label_25c848:
    // 0x25c848: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c848u;
    // CACHE instruction (ignored)
label_25c84c:
    // 0x25c84c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c84cu;
    // CACHE instruction (ignored)
label_25c850:
    // 0x25c850: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c850u;
    // CACHE instruction (ignored)
label_25c854:
    // 0x25c854: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c854u;
    // CACHE instruction (ignored)
label_25c858:
    // 0x25c858: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c858u;
    // CACHE instruction (ignored)
label_25c85c:
    // 0x25c85c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c85cu;
    // CACHE instruction (ignored)
label_25c860:
    // 0x25c860: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c860u;
    // CACHE instruction (ignored)
label_25c864:
    // 0x25c864: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c864u;
    // CACHE instruction (ignored)
label_25c868:
    // 0x25c868: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c868u;
    // CACHE instruction (ignored)
label_25c86c:
    // 0x25c86c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c86cu;
    // CACHE instruction (ignored)
label_25c870:
    // 0x25c870: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c870u;
    // CACHE instruction (ignored)
label_25c874:
    // 0x25c874: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c874u;
    // CACHE instruction (ignored)
label_25c878:
    // 0x25c878: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c878u;
    // CACHE instruction (ignored)
label_25c87c:
    // 0x25c87c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c87cu;
    // CACHE instruction (ignored)
label_25c880:
    // 0x25c880: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c880u;
    // CACHE instruction (ignored)
label_25c884:
    // 0x25c884: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c884u;
    // CACHE instruction (ignored)
label_25c888:
    // 0x25c888: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c888u;
    // CACHE instruction (ignored)
label_25c88c:
    // 0x25c88c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c88cu;
    // CACHE instruction (ignored)
label_25c890:
    // 0x25c890: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c890u;
    // CACHE instruction (ignored)
label_25c894:
    // 0x25c894: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c894u;
    // CACHE instruction (ignored)
label_25c898:
    // 0x25c898: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c898u;
    // CACHE instruction (ignored)
label_25c89c:
    // 0x25c89c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c89cu;
    // CACHE instruction (ignored)
label_25c8a0:
    // 0x25c8a0: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8a0u;
    // CACHE instruction (ignored)
label_25c8a4:
    // 0x25c8a4: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8a4u;
    // CACHE instruction (ignored)
label_25c8a8:
    // 0x25c8a8: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8a8u;
    // CACHE instruction (ignored)
label_25c8ac:
    // 0x25c8ac: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8acu;
    // CACHE instruction (ignored)
label_25c8b0:
    // 0x25c8b0: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8b0u;
    // CACHE instruction (ignored)
label_25c8b4:
    // 0x25c8b4: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8b4u;
    // CACHE instruction (ignored)
label_25c8b8:
    // 0x25c8b8: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8b8u;
    // CACHE instruction (ignored)
label_25c8bc:
    // 0x25c8bc: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8bcu;
    // CACHE instruction (ignored)
label_25c8c0:
    // 0x25c8c0: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8c0u;
    // CACHE instruction (ignored)
label_25c8c4:
    // 0x25c8c4: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8c4u;
    // CACHE instruction (ignored)
label_25c8c8:
    // 0x25c8c8: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8c8u;
    // CACHE instruction (ignored)
label_25c8cc:
    // 0x25c8cc: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c8ccu;
    // CACHE instruction (ignored)
label_25c8d0:
    // 0x25c8d0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8d0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8D0 raw=0x47C34F80");
label_25c8d4:
    // 0x25c8d4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8d4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8D4 raw=0x47C34F80");
label_25c8d8:
    // 0x25c8d8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8d8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8D8 raw=0x47C34F80");
label_25c8dc:
    // 0x25c8dc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8dcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8DC raw=0x47C34F80");
label_25c8e0:
    // 0x25c8e0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8e0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8E0 raw=0x47C34F80");
label_25c8e4:
    // 0x25c8e4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8e4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8E4 raw=0x47C34F80");
label_25c8e8:
    // 0x25c8e8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8e8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8E8 raw=0x47C34F80");
label_25c8ec:
    // 0x25c8ec: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8ecu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8EC raw=0x47C34F80");
label_25c8f0:
    // 0x25c8f0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8f0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8F0 raw=0x47C34F80");
label_25c8f4:
    // 0x25c8f4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8f4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8F4 raw=0x47C34F80");
label_25c8f8:
    // 0x25c8f8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8f8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8F8 raw=0x47C34F80");
label_25c8fc:
    // 0x25c8fc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c8fcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C8FC raw=0x47C34F80");
label_25c900:
    // 0x25c900: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c900u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C900 raw=0x47C34F80");
label_25c904:
    // 0x25c904: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c904u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C904 raw=0x47C34F80");
label_25c908:
    // 0x25c908: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c908u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C908 raw=0x47C34F80");
label_25c90c:
    // 0x25c90c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c90cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C90C raw=0x47C34F80");
label_25c910:
    // 0x25c910: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c910u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C910 raw=0x47C34F80");
label_25c914:
    // 0x25c914: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c914u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C914 raw=0x47C34F80");
label_25c918:
    // 0x25c918: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c918u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C918 raw=0x47C34F80");
label_25c91c:
    // 0x25c91c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c91cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C91C raw=0x47C34F80");
label_25c920:
    // 0x25c920: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c920u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C920 raw=0x47C34F80");
label_25c924:
    // 0x25c924: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c924u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C924 raw=0x47C34F80");
label_25c928:
    // 0x25c928: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c928u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C928 raw=0x47C34F80");
label_25c92c:
    // 0x25c92c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c92cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C92C raw=0x47C34F80");
label_25c930:
    // 0x25c930: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c930u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C930 raw=0x47C34F80");
label_25c934:
    // 0x25c934: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c934u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C934 raw=0x47C34F80");
label_25c938:
    // 0x25c938: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c938u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C938 raw=0x47C34F80");
label_25c93c:
    // 0x25c93c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c93cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C93C raw=0x47C34F80");
label_25c940:
    // 0x25c940: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c940u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C940 raw=0x47C34F80");
label_25c944:
    // 0x25c944: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c944u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C944 raw=0x47C34F80");
label_25c948:
    // 0x25c948: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c948u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C948 raw=0x47C34F80");
label_25c94c:
    // 0x25c94c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c94cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C94C raw=0x47C34F80");
label_25c950:
    // 0x25c950: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c950u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C950 raw=0x47C34F80");
label_25c954:
    // 0x25c954: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c954u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C954 raw=0x47C34F80");
label_25c958:
    // 0x25c958: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c958u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C958 raw=0x47C34F80");
label_25c95c:
    // 0x25c95c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c95cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C95C raw=0x47C34F80");
label_25c960:
    // 0x25c960: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c960u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C960 raw=0x47C34F80");
label_25c964:
    // 0x25c964: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c964u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C964 raw=0x47C34F80");
label_25c968:
    // 0x25c968: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c968u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C968 raw=0x47C34F80");
label_25c96c:
    // 0x25c96c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c96cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C96C raw=0x47C34F80");
label_25c970:
    // 0x25c970: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c970u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C970 raw=0x47C34F80");
label_25c974:
    // 0x25c974: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c974u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C974 raw=0x47C34F80");
label_25c978:
    // 0x25c978: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c978u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C978 raw=0x47C34F80");
label_25c97c:
    // 0x25c97c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c97cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C97C raw=0x47C34F80");
label_25c980:
    // 0x25c980: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c980u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C980 raw=0x47C34F80");
label_25c984:
    // 0x25c984: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c984u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C984 raw=0x47C34F80");
label_25c988:
    // 0x25c988: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c988u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C988 raw=0x47C34F80");
label_25c98c:
    // 0x25c98c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c98cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C98C raw=0x47C34F80");
label_25c990:
    // 0x25c990: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c990u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C990 raw=0x47C34F80");
label_25c994:
    // 0x25c994: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c994u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C994 raw=0x47C34F80");
label_25c998:
    // 0x25c998: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c998u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C998 raw=0x47C34F80");
label_25c99c:
    // 0x25c99c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c99cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C99C raw=0x47C34F80");
label_25c9a0:
    // 0x25c9a0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9a0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9A0 raw=0x47C34F80");
label_25c9a4:
    // 0x25c9a4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9a4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9A4 raw=0x47C34F80");
label_25c9a8:
    // 0x25c9a8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9a8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9A8 raw=0x47C34F80");
label_25c9ac:
    // 0x25c9ac: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9acu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9AC raw=0x47C34F80");
label_25c9b0:
    // 0x25c9b0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9b0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9B0 raw=0x47C34F80");
label_25c9b4:
    // 0x25c9b4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9b4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9B4 raw=0x47C34F80");
label_25c9b8:
    // 0x25c9b8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9b8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9B8 raw=0x47C34F80");
label_25c9bc:
    // 0x25c9bc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9bcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9BC raw=0x47C34F80");
label_25c9c0:
    // 0x25c9c0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9c0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9C0 raw=0x47C34F80");
label_25c9c4:
    // 0x25c9c4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9c4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9C4 raw=0x47C34F80");
label_25c9c8:
    // 0x25c9c8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9c8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9C8 raw=0x47C34F80");
label_25c9cc:
    // 0x25c9cc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9ccu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9CC raw=0x47C34F80");
label_25c9d0:
    // 0x25c9d0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9d0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9D0 raw=0x47C34F80");
label_25c9d4:
    // 0x25c9d4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9d4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9D4 raw=0x47C34F80");
label_25c9d8:
    // 0x25c9d8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9d8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9D8 raw=0x47C34F80");
label_25c9dc:
    // 0x25c9dc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9dcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9DC raw=0x47C34F80");
label_25c9e0:
    // 0x25c9e0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9e0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9E0 raw=0x47C34F80");
label_25c9e4:
    // 0x25c9e4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9e4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9E4 raw=0x47C34F80");
label_25c9e8:
    // 0x25c9e8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9e8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9E8 raw=0x47C34F80");
label_25c9ec:
    // 0x25c9ec: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25c9ecu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25C9EC raw=0x47C34F80");
label_25c9f0:
    // 0x25c9f0: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c9f0u;
    // CACHE instruction (ignored)
label_25c9f4:
    // 0x25c9f4: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c9f4u;
    // CACHE instruction (ignored)
label_25c9f8:
    // 0x25c9f8: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c9f8u;
    // CACHE instruction (ignored)
label_25c9fc:
    // 0x25c9fc: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25c9fcu;
    // CACHE instruction (ignored)
label_25ca00:
    // 0x25ca00: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca00u;
    // CACHE instruction (ignored)
label_25ca04:
    // 0x25ca04: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca04u;
    // CACHE instruction (ignored)
label_25ca08:
    // 0x25ca08: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca08u;
    // CACHE instruction (ignored)
label_25ca0c:
    // 0x25ca0c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca0cu;
    // CACHE instruction (ignored)
label_25ca10:
    // 0x25ca10: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca10u;
    // CACHE instruction (ignored)
label_25ca14:
    // 0x25ca14: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca14u;
    // CACHE instruction (ignored)
label_25ca18:
    // 0x25ca18: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca18u;
    // CACHE instruction (ignored)
label_25ca1c:
    // 0x25ca1c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca1cu;
    // CACHE instruction (ignored)
label_25ca20:
    // 0x25ca20: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca20u;
    // CACHE instruction (ignored)
label_25ca24:
    // 0x25ca24: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca24u;
    // CACHE instruction (ignored)
label_25ca28:
    // 0x25ca28: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca28u;
    // CACHE instruction (ignored)
label_25ca2c:
    // 0x25ca2c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca2cu;
    // CACHE instruction (ignored)
label_25ca30:
    // 0x25ca30: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca30u;
    // CACHE instruction (ignored)
label_25ca34:
    // 0x25ca34: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca34u;
    // CACHE instruction (ignored)
label_25ca38:
    // 0x25ca38: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca38u;
    // CACHE instruction (ignored)
label_25ca3c:
    // 0x25ca3c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca3cu;
    // CACHE instruction (ignored)
label_25ca40:
    // 0x25ca40: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca40u;
    // CACHE instruction (ignored)
label_25ca44:
    // 0x25ca44: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca44u;
    // CACHE instruction (ignored)
label_25ca48:
    // 0x25ca48: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca48u;
    // CACHE instruction (ignored)
label_25ca4c:
    // 0x25ca4c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x25ca4cu;
    // CACHE instruction (ignored)
label_25ca50:
    // 0x25ca50: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca50u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA50 raw=0x47C34F80");
label_25ca54:
    // 0x25ca54: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca54u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA54 raw=0x47C34F80");
label_25ca58:
    // 0x25ca58: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca58u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA58 raw=0x47C34F80");
label_25ca5c:
    // 0x25ca5c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca5cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA5C raw=0x47C34F80");
label_25ca60:
    // 0x25ca60: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca60u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA60 raw=0x47C34F80");
label_25ca64:
    // 0x25ca64: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca64u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA64 raw=0x47C34F80");
label_25ca68:
    // 0x25ca68: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca68u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA68 raw=0x47C34F80");
label_25ca6c:
    // 0x25ca6c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca6cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA6C raw=0x47C34F80");
label_25ca70:
    // 0x25ca70: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca70u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA70 raw=0x47C34F80");
label_25ca74:
    // 0x25ca74: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca74u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA74 raw=0x47C34F80");
label_25ca78:
    // 0x25ca78: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca78u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA78 raw=0x47C34F80");
label_25ca7c:
    // 0x25ca7c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca7cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA7C raw=0x47C34F80");
label_25ca80:
    // 0x25ca80: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca80u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA80 raw=0x47C34F80");
label_25ca84:
    // 0x25ca84: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca84u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA84 raw=0x47C34F80");
label_25ca88:
    // 0x25ca88: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca88u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA88 raw=0x47C34F80");
label_25ca8c:
    // 0x25ca8c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca8cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA8C raw=0x47C34F80");
label_25ca90:
    // 0x25ca90: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca90u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA90 raw=0x47C34F80");
label_25ca94:
    // 0x25ca94: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca94u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA94 raw=0x47C34F80");
label_25ca98:
    // 0x25ca98: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca98u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA98 raw=0x47C34F80");
label_25ca9c:
    // 0x25ca9c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25ca9cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CA9C raw=0x47C34F80");
label_25caa0:
    // 0x25caa0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caa0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAA0 raw=0x47C34F80");
label_25caa4:
    // 0x25caa4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caa4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAA4 raw=0x47C34F80");
label_25caa8:
    // 0x25caa8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caa8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAA8 raw=0x47C34F80");
label_25caac:
    // 0x25caac: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caacu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAAC raw=0x47C34F80");
label_25cab0:
    // 0x25cab0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cab0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAB0 raw=0x47C34F80");
label_25cab4:
    // 0x25cab4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cab4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAB4 raw=0x47C34F80");
label_25cab8:
    // 0x25cab8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cab8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAB8 raw=0x47C34F80");
label_25cabc:
    // 0x25cabc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cabcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CABC raw=0x47C34F80");
label_25cac0:
    // 0x25cac0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cac0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAC0 raw=0x47C34F80");
label_25cac4:
    // 0x25cac4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cac4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAC4 raw=0x47C34F80");
label_25cac8:
    // 0x25cac8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cac8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAC8 raw=0x47C34F80");
label_25cacc:
    // 0x25cacc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caccu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CACC raw=0x47C34F80");
label_25cad0:
    // 0x25cad0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cad0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAD0 raw=0x47C34F80");
label_25cad4:
    // 0x25cad4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cad4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAD4 raw=0x47C34F80");
label_25cad8:
    // 0x25cad8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cad8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAD8 raw=0x47C34F80");
label_25cadc:
    // 0x25cadc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cadcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CADC raw=0x47C34F80");
label_25cae0:
    // 0x25cae0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cae0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAE0 raw=0x47C34F80");
label_25cae4:
    // 0x25cae4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cae4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAE4 raw=0x47C34F80");
label_25cae8:
    // 0x25cae8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cae8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAE8 raw=0x47C34F80");
label_25caec:
    // 0x25caec: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caecu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAEC raw=0x47C34F80");
label_25caf0:
    // 0x25caf0: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caf0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAF0 raw=0x47C34F80");
label_25caf4:
    // 0x25caf4: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caf4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAF4 raw=0x47C34F80");
label_25caf8:
    // 0x25caf8: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25caf8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAF8 raw=0x47C34F80");
label_25cafc:
    // 0x25cafc: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cafcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CAFC raw=0x47C34F80");
label_25cb00:
    // 0x25cb00: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cb00u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CB00 raw=0x47C34F80");
label_25cb04:
    // 0x25cb04: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cb04u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CB04 raw=0x47C34F80");
label_25cb08:
    // 0x25cb08: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cb08u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CB08 raw=0x47C34F80");
label_25cb0c:
    // 0x25cb0c: 0x47c34f80  .word       0x47C34F80                   # INVALID     $fp, $v1, 0x4F80 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25cb0cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1E, function 0x0 at 0x25CB0C raw=0x47C34F80");
label_25cb10:
    // 0x25cb10: 0x42464a3d  .word       0x42464A3D                   # INVALID     $s2, $a2, 0x4A3D # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25cb10u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x25CB10 raw=0x42464A3D");
label_25cb14:
    // 0x25cb14: 0x48212b53  .word       0x48212B53                   # qmfc2.i     $at, $vf5 # 00000352 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x25cb14u;
    SET_GPR_VEC(ctx, 1, _mm_castps_si128(ctx->vu0_vf[5]));
label_25cb18:
    // 0x25cb18: 0x1e423d1f  .word       0x1E423D1F                   # bgtz        $s2, . + 4 + (0x3D1F << 2) # 00020000 <InstrIdType: CPU_NORMAL>
label_25cb1c:
    if (ctx->pc == 0x25CB1Cu) {
        ctx->pc = 0x25CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB18u;
        // 0x25cb1c: 0x3d435167  .word       0x3D435167                   # lui         $v1, 0x5167 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20839 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB20u;
        goto label_25cb20;
    }
    ctx->pc = 0x25CB18u;
    {
        const bool branch_taken_0x25cb18 = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x25CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB18u;
        // 0x25cb1c: 0x3d435167  .word       0x3D435167                   # lui         $v1, 0x5167 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20839 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cb18) {
            ctx->pc = 0x26BF98u;
            return;
        }
    }
    ctx->pc = 0x25CB20u;
label_25cb20:
    // 0x25cb20: 0x42464a3d  .word       0x42464A3D                   # INVALID     $s2, $a2, 0x4A3D # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25cb20u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x12 at 0x25CB20 raw=0x42464A3D");
label_25cb24:
    // 0x25cb24: 0x48212b53  .word       0x48212B53                   # qmfc2.i     $at, $vf5 # 00000352 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x25cb24u;
    SET_GPR_VEC(ctx, 1, _mm_castps_si128(ctx->vu0_vf[5]));
label_25cb28:
    // 0x25cb28: 0x1e423d1f  .word       0x1E423D1F                   # bgtz        $s2, . + 4 + (0x3D1F << 2) # 00020000 <InstrIdType: CPU_NORMAL>
label_25cb2c:
    if (ctx->pc == 0x25CB2Cu) {
        ctx->pc = 0x25CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB28u;
        // 0x25cb2c: 0x3d435167  .word       0x3D435167                   # lui         $v1, 0x5167 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20839 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB30u;
        goto label_25cb30;
    }
    ctx->pc = 0x25CB28u;
    {
        const bool branch_taken_0x25cb28 = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x25CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB28u;
        // 0x25cb2c: 0x3d435167  .word       0x3D435167                   # lui         $v1, 0x5167 # 01400000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20839 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cb28) {
            ctx->pc = 0x26BFA8u;
            return;
        }
    }
    ctx->pc = 0x25CB30u;
label_25cb30:
    // 0x25cb30: 0x276750  .word       0x00276750                   # mfhi        $t4 # 00270740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb30u;
    SET_GPR_U64(ctx, 12, ctx->hi);
label_25cb34:
    // 0x25cb34: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB34 raw=0x00000001");
label_25cb38:
    // 0x25cb38: 0x276754  .word       0x00276754                   # dsllv       $t4, $a3, $at # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb38u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << (GPR_U32(ctx, 1) & 0x3F));
label_25cb3c:
    // 0x25cb3c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB3C raw=0x00000001");
label_25cb40:
    // 0x25cb40: 0x276758  .word       0x00276758                   # mult        $t4, $at, $a3 # 00000740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25cb40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_25cb44:
    // 0x25cb44: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB44 raw=0x00000001");
label_25cb48:
    // 0x25cb48: 0x27675c  .word       0x0027675C                   # dmult       $at, $a3 # 00006740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb48u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25CB48 raw=0x0027675C");
label_25cb4c:
    // 0x25cb4c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb4cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB4C raw=0x00000001");
label_25cb50:
    // 0x25cb50: 0x276760  .word       0x00276760                   # add         $t4, $at, $a3 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb50u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 12, (int32_t)result);     } }
label_25cb54:
    // 0x25cb54: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb54u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB54 raw=0x00000001");
label_25cb58:
    // 0x25cb58: 0x276764  .word       0x00276764                   # and         $t4, $at, $a3 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 1) & GPR_U64(ctx, 7));
label_25cb5c:
    // 0x25cb5c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb5cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB5C raw=0x00000001");
label_25cb60:
    // 0x25cb60: 0x276768  .word       0x00276768                   # mfsa        $t4 # 00270740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25cb60u;
    SET_GPR_U32(ctx, 12, ctx->sa);
label_25cb64:
    // 0x25cb64: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb64u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB64 raw=0x00000001");
label_25cb68:
    // 0x25cb68: 0x27676c  .word       0x0027676C                   # dadd        $t4, $at, $a3 # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb68u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 7); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 12, r); }
label_25cb6c:
    // 0x25cb6c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb6cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB6C raw=0x00000001");
label_25cb70:
    // 0x25cb70: 0x276770  tge         $at, $a3, 413
    ctx->pc = 0x25cb70u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25cb74:
    // 0x25cb74: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb74u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB74 raw=0x00000001");
label_25cb78:
    // 0x25cb78: 0x276774  teq         $at, $a3, 413
    ctx->pc = 0x25cb78u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25cb7c:
    // 0x25cb7c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb7cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB7C raw=0x00000001");
label_25cb80:
    // 0x25cb80: 0x276778  .word       0x00276778                   # dsll        $t4, $a3, 29 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb80u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << 29);
label_25cb84:
    // 0x25cb84: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb84u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB84 raw=0x00000001");
label_25cb88:
    // 0x25cb88: 0x27677c  .word       0x0027677C                   # dsll32      $t4, $a3, 29 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb88u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << (32 + 29));
label_25cb8c:
    // 0x25cb8c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb8cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB8C raw=0x00000001");
label_25cb90:
    // 0x25cb90: 0x276780  .word       0x00276780                   # sll         $t4, $a3, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb90u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 7), 30));
label_25cb94:
    // 0x25cb94: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb94u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB94 raw=0x00000001");
label_25cb98:
    // 0x25cb98: 0x276784  .word       0x00276784                   # sllv        $t4, $a3, $at # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb98u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 1) & 0x1F));
label_25cb9c:
    // 0x25cb9c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cb9cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CB9C raw=0x00000001");
label_25cba0:
    // 0x25cba0: 0x276788  .word       0x00276788                   # jr          $at # 00076780 <InstrIdType: CPU_SPECIAL>
label_25cba4:
    if (ctx->pc == 0x25CBA4u) {
        ctx->pc = 0x25CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBA0u;
        // 0x25cba4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBA4 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CBA8u;
        goto label_25cba8;
    }
    ctx->pc = 0x25CBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBA0u;
        // 0x25cba4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBA4 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CBA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CBA8u;
label_25cba8:
    // 0x25cba8: 0x27678c  .word       0x0027678C                   # syscall     414 # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cba8u;
    ctx->pc = 0x25CBACu;
runtime->handleSyscall(rdram, ctx, 0x9D9Eu);
label_25cbac:
    // 0x25cbac: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbacu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBAC raw=0x00000001");
label_25cbb0:
    // 0x25cbb0: 0x276790  .word       0x00276790                   # mfhi        $t4 # 00270780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbb0u;
    SET_GPR_U64(ctx, 12, ctx->hi);
label_25cbb4:
    // 0x25cbb4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbb4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBB4 raw=0x00000001");
label_25cbb8:
    // 0x25cbb8: 0x276794  .word       0x00276794                   # dsllv       $t4, $a3, $at # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbb8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << (GPR_U32(ctx, 1) & 0x3F));
label_25cbbc:
    // 0x25cbbc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbbcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBBC raw=0x00000001");
label_25cbc0:
    // 0x25cbc0: 0x276798  .word       0x00276798                   # mult        $t4, $at, $a3 # 00000780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25cbc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_25cbc4:
    // 0x25cbc4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbc4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBC4 raw=0x00000001");
label_25cbc8:
    // 0x25cbc8: 0x27679c  .word       0x0027679C                   # dmult       $at, $a3 # 00006780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbc8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25CBC8 raw=0x0027679C");
label_25cbcc:
    // 0x25cbcc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBCC raw=0x00000001");
label_25cbd0:
    // 0x25cbd0: 0x2767a0  .word       0x002767A0                   # add         $t4, $at, $a3 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbd0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 12, (int32_t)result);     } }
label_25cbd4:
    // 0x25cbd4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbd4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBD4 raw=0x00000001");
label_25cbd8:
    // 0x25cbd8: 0x2767a4  .word       0x002767A4                   # and         $t4, $at, $a3 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbd8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 1) & GPR_U64(ctx, 7));
label_25cbdc:
    // 0x25cbdc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbdcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBDC raw=0x00000001");
label_25cbe0:
    // 0x25cbe0: 0x2767a8  .word       0x002767A8                   # mfsa        $t4 # 00270780 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25cbe0u;
    SET_GPR_U32(ctx, 12, ctx->sa);
label_25cbe4:
    // 0x25cbe4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbe4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBE4 raw=0x00000001");
label_25cbe8:
    // 0x25cbe8: 0x0  nop
    ctx->pc = 0x25cbe8u;
    // NOP
label_25cbec:
    // 0x25cbec: 0x0  nop
    ctx->pc = 0x25cbecu;
    // NOP
label_25cbf0:
    // 0x25cbf0: 0x2767ac  .word       0x002767AC                   # dadd        $t4, $at, $a3 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbf0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 7); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 12, r); }
label_25cbf4:
    // 0x25cbf4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbf4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBF4 raw=0x00000001");
label_25cbf8:
    // 0x25cbf8: 0x2767b0  tge         $at, $a3, 414
    ctx->pc = 0x25cbf8u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25cbfc:
    // 0x25cbfc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cbfcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CBFC raw=0x00000001");
label_25cc00:
    // 0x25cc00: 0x2767b4  teq         $at, $a3, 414
    ctx->pc = 0x25cc00u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25cc04:
    // 0x25cc04: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc04u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC04 raw=0x00000001");
label_25cc08:
    // 0x25cc08: 0x2767b8  .word       0x002767B8                   # dsll        $t4, $a3, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc08u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << 30);
label_25cc0c:
    // 0x25cc0c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc0cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC0C raw=0x00000001");
label_25cc10:
    // 0x25cc10: 0x2767bc  .word       0x002767BC                   # dsll32      $t4, $a3, 30 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc10u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << (32 + 30));
label_25cc14:
    // 0x25cc14: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc14u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC14 raw=0x00000001");
label_25cc18:
    // 0x25cc18: 0x2767c0  .word       0x002767C0                   # sll         $t4, $a3, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc18u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 7), 31));
label_25cc1c:
    // 0x25cc1c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc1cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC1C raw=0x00000001");
label_25cc20:
    // 0x25cc20: 0x2767c4  .word       0x002767C4                   # sllv        $t4, $a3, $at # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc20u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 1) & 0x1F));
label_25cc24:
    // 0x25cc24: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc24u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC24 raw=0x00000001");
label_25cc28:
    // 0x25cc28: 0x2767c8  .word       0x002767C8                   # jr          $at # 000767C0 <InstrIdType: CPU_SPECIAL>
label_25cc2c:
    if (ctx->pc == 0x25CC2Cu) {
        ctx->pc = 0x25CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC28u;
        // 0x25cc2c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC2C raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC30u;
        goto label_25cc30;
    }
    ctx->pc = 0x25CC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC28u;
        // 0x25cc2c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC2C raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CC28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CC30u;
label_25cc30:
    // 0x25cc30: 0x2767cc  .word       0x002767CC                   # syscall     415 # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc30u;
    ctx->pc = 0x25CC34u;
runtime->handleSyscall(rdram, ctx, 0x9D9Fu);
label_25cc34:
    // 0x25cc34: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc34u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC34 raw=0x00000001");
label_25cc38:
    // 0x25cc38: 0x2767d0  .word       0x002767D0                   # mfhi        $t4 # 002707C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc38u;
    SET_GPR_U64(ctx, 12, ctx->hi);
label_25cc3c:
    // 0x25cc3c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc3cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC3C raw=0x00000001");
label_25cc40:
    // 0x25cc40: 0x2767d4  .word       0x002767D4                   # dsllv       $t4, $a3, $at # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc40u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << (GPR_U32(ctx, 1) & 0x3F));
label_25cc44:
    // 0x25cc44: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cc44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CC44 raw=0x00000001");
label_25cc48:
    // 0x25cc48: 0x0  nop
    ctx->pc = 0x25cc48u;
    // NOP
label_25cc4c:
    // 0x25cc4c: 0x0  nop
    ctx->pc = 0x25cc4cu;
    // NOP
label_25cc50:
    // 0x25cc50: 0x10680001  beq         $v1, $t0, . + 4 + (0x1 << 2)
label_25cc54:
    if (ctx->pc == 0x25CC54u) {
        ctx->pc = 0x25CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC50u;
        // 0x25cc54: 0x10680002  beq         $v1, $t0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC54 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC58u;
        goto label_25cc58;
    }
    ctx->pc = 0x25CC50u;
    {
        const bool branch_taken_0x25cc50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x25CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC50u;
        // 0x25cc54: 0x10680002  beq         $v1, $t0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC54 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc50) {
            ctx->pc = 0x25CC58u;
            goto label_25cc58;
        }
    }
    ctx->pc = 0x25CC58u;
label_25cc58:
    // 0x25cc58: 0x10680003  beq         $v1, $t0, . + 4 + (0x3 << 2)
label_25cc5c:
    if (ctx->pc == 0x25CC5Cu) {
        ctx->pc = 0x25CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC58u;
        // 0x25cc5c: 0x10690000  beq         $v1, $t1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC5C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC60u;
        goto label_25cc60;
    }
    ctx->pc = 0x25CC58u;
    {
        const bool branch_taken_0x25cc58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x25CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC58u;
        // 0x25cc5c: 0x10690000  beq         $v1, $t1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC5C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc58) {
            ctx->pc = 0x25CC68u;
            goto label_25cc68;
        }
    }
    ctx->pc = 0x25CC60u;
label_25cc60:
    // 0x25cc60: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cc60u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cc64:
    // 0x25cc64: 0x106a0000  beq         $v1, $t2, . + 4 + (0x0 << 2)
label_25cc68:
    if (ctx->pc == 0x25CC68u) {
        ctx->pc = 0x25CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC64u;
        // 0x25cc68: 0x106a0001  beq         $v1, $t2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC68 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC6Cu;
        goto label_25cc6c;
    }
    ctx->pc = 0x25CC64u;
    {
        const bool branch_taken_0x25cc64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x25CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC64u;
        // 0x25cc68: 0x106a0001  beq         $v1, $t2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC68 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc64) {
            ctx->pc = 0x25CC68u;
            goto label_25cc68;
        }
    }
    ctx->pc = 0x25CC6Cu;
label_25cc6c:
    // 0x25cc6c: 0x106a0002  beq         $v1, $t2, . + 4 + (0x2 << 2)
label_25cc70:
    if (ctx->pc == 0x25CC70u) {
        ctx->pc = 0x25CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC6Cu;
        // 0x25cc70: 0x106b0000  beq         $v1, $t3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC70 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC74u;
        goto label_25cc74;
    }
    ctx->pc = 0x25CC6Cu;
    {
        const bool branch_taken_0x25cc6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x25CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC6Cu;
        // 0x25cc70: 0x106b0000  beq         $v1, $t3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC70 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc6c) {
            ctx->pc = 0x25CC78u;
            goto label_25cc78;
        }
    }
    ctx->pc = 0x25CC74u;
label_25cc74:
    // 0x25cc74: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cc74u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cc78:
    // 0x25cc78: 0x106c0001  beq         $v1, $t4, . + 4 + (0x1 << 2)
label_25cc7c:
    if (ctx->pc == 0x25CC7Cu) {
        ctx->pc = 0x25CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC78u;
        // 0x25cc7c: 0x106c0002  beq         $v1, $t4, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC7C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC80u;
        goto label_25cc80;
    }
    ctx->pc = 0x25CC78u;
    {
        const bool branch_taken_0x25cc78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 12));
        ctx->pc = 0x25CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC78u;
        // 0x25cc7c: 0x106c0002  beq         $v1, $t4, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC7C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc78) {
            ctx->pc = 0x25CC80u;
            goto label_25cc80;
        }
    }
    ctx->pc = 0x25CC80u;
label_25cc80:
    // 0x25cc80: 0x106c0003  beq         $v1, $t4, . + 4 + (0x3 << 2)
label_25cc84:
    if (ctx->pc == 0x25CC84u) {
        ctx->pc = 0x25CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC80u;
        // 0x25cc84: 0x106d0000  beq         $v1, $t5, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC84 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC88u;
        goto label_25cc88;
    }
    ctx->pc = 0x25CC80u;
    {
        const bool branch_taken_0x25cc80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 12));
        ctx->pc = 0x25CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC80u;
        // 0x25cc84: 0x106d0000  beq         $v1, $t5, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC84 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc80) {
            ctx->pc = 0x25CC90u;
            goto label_25cc90;
        }
    }
    ctx->pc = 0x25CC88u;
label_25cc88:
    // 0x25cc88: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cc88u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cc8c:
    // 0x25cc8c: 0x106e0001  beq         $v1, $t6, . + 4 + (0x1 << 2)
label_25cc90:
    if (ctx->pc == 0x25CC90u) {
        ctx->pc = 0x25CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC8Cu;
        // 0x25cc90: 0x106e0002  beq         $v1, $t6, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC90 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC94u;
        goto label_25cc94;
    }
    ctx->pc = 0x25CC8Cu;
    {
        const bool branch_taken_0x25cc8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 14));
        ctx->pc = 0x25CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC8Cu;
        // 0x25cc90: 0x106e0002  beq         $v1, $t6, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC90 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc8c) {
            ctx->pc = 0x25CC94u;
            goto label_25cc94;
        }
    }
    ctx->pc = 0x25CC94u;
label_25cc94:
    // 0x25cc94: 0x106e0003  beq         $v1, $t6, . + 4 + (0x3 << 2)
label_25cc98:
    if (ctx->pc == 0x25CC98u) {
        ctx->pc = 0x25CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC94u;
        // 0x25cc98: 0x106f0000  beq         $v1, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC98 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC9Cu;
        goto label_25cc9c;
    }
    ctx->pc = 0x25CC94u;
    {
        const bool branch_taken_0x25cc94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 14));
        ctx->pc = 0x25CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC94u;
        // 0x25cc98: 0x106f0000  beq         $v1, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CC98 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc94) {
            ctx->pc = 0x25CCA4u;
            goto label_25cca4;
        }
    }
    ctx->pc = 0x25CC9Cu;
label_25cc9c:
    // 0x25cc9c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cca0:
    // 0x25cca0: 0x10700001  beq         $v1, $s0, . + 4 + (0x1 << 2)
label_25cca4:
    if (ctx->pc == 0x25CCA4u) {
        ctx->pc = 0x25CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA0u;
        // 0x25cca4: 0x10700002  beq         $v1, $s0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCA8u;
        goto label_25cca8;
    }
    ctx->pc = 0x25CCA0u;
    {
        const bool branch_taken_0x25cca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x25CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA0u;
        // 0x25cca4: 0x10700002  beq         $v1, $s0, . + 4 + (0x2 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cca0) {
            ctx->pc = 0x25CCA8u;
            goto label_25cca8;
        }
    }
    ctx->pc = 0x25CCA8u;
label_25cca8:
    // 0x25cca8: 0x10700003  beq         $v1, $s0, . + 4 + (0x3 << 2)
label_25ccac:
    if (ctx->pc == 0x25CCACu) {
        ctx->pc = 0x25CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA8u;
        // 0x25ccac: 0x10710000  beq         $v1, $s1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCAC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCB0u;
        goto label_25ccb0;
    }
    ctx->pc = 0x25CCA8u;
    {
        const bool branch_taken_0x25cca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x25CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA8u;
        // 0x25ccac: 0x10710000  beq         $v1, $s1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCAC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cca8) {
            ctx->pc = 0x25CCB8u;
            goto label_25ccb8;
        }
    }
    ctx->pc = 0x25CCB0u;
label_25ccb0:
    // 0x25ccb0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ccb0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ccb4:
    // 0x25ccb4: 0x10720000  beq         $v1, $s2, . + 4 + (0x0 << 2)
label_25ccb8:
    if (ctx->pc == 0x25CCB8u) {
        ctx->pc = 0x25CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCB4u;
        // 0x25ccb8: 0x10720001  beq         $v1, $s2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCB8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCBCu;
        goto label_25ccbc;
    }
    ctx->pc = 0x25CCB4u;
    {
        const bool branch_taken_0x25ccb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x25CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCB4u;
        // 0x25ccb8: 0x10720001  beq         $v1, $s2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCB8 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ccb4) {
            ctx->pc = 0x25CCB8u;
            goto label_25ccb8;
        }
    }
    ctx->pc = 0x25CCBCu;
label_25ccbc:
    // 0x25ccbc: 0x10720002  beq         $v1, $s2, . + 4 + (0x2 << 2)
label_25ccc0:
    if (ctx->pc == 0x25CCC0u) {
        ctx->pc = 0x25CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCBCu;
        // 0x25ccc0: 0x10730000  beq         $v1, $s3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCC0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCC4u;
        goto label_25ccc4;
    }
    ctx->pc = 0x25CCBCu;
    {
        const bool branch_taken_0x25ccbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x25CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCBCu;
        // 0x25ccc0: 0x10730000  beq         $v1, $s3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCC0 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ccbc) {
            ctx->pc = 0x25CCC8u;
            goto label_25ccc8;
        }
    }
    ctx->pc = 0x25CCC4u;
label_25ccc4:
    // 0x25ccc4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ccc4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ccc8:
    // 0x25ccc8: 0x0  nop
    ctx->pc = 0x25ccc8u;
    // NOP
label_25cccc:
    // 0x25cccc: 0x0  nop
    ctx->pc = 0x25ccccu;
    // NOP
label_25ccd0:
    // 0x25ccd0: 0x102c0000  beq         $at, $t4, . + 4 + (0x0 << 2)
label_25ccd4:
    if (ctx->pc == 0x25CCD4u) {
        ctx->pc = 0x25CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCD0u;
        // 0x25ccd4: 0x102c0000  beq         $at, $t4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCD8u;
        goto label_25ccd8;
    }
    ctx->pc = 0x25CCD0u;
    {
        const bool branch_taken_0x25ccd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 12));
        ctx->pc = 0x25CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCD0u;
        // 0x25ccd4: 0x102c0000  beq         $at, $t4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCD4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ccd0) {
            ctx->pc = 0x25CCD4u;
            goto label_25ccd4;
        }
    }
    ctx->pc = 0x25CCD8u;
label_25ccd8:
    // 0x25ccd8: 0x102c0001  beq         $at, $t4, . + 4 + (0x1 << 2)
label_25ccdc:
    if (ctx->pc == 0x25CCDCu) {
        ctx->pc = 0x25CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCD8u;
        // 0x25ccdc: 0x102d0000  beq         $at, $t5, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCDC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCE0u;
        goto label_25cce0;
    }
    ctx->pc = 0x25CCD8u;
    {
        const bool branch_taken_0x25ccd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 12));
        ctx->pc = 0x25CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCD8u;
        // 0x25ccdc: 0x102d0000  beq         $at, $t5, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCDC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ccd8) {
            ctx->pc = 0x25CCE0u;
            goto label_25cce0;
        }
    }
    ctx->pc = 0x25CCE0u;
label_25cce0:
    // 0x25cce0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cce0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cce4:
    // 0x25cce4: 0x103e0000  beq         $at, $fp, . + 4 + (0x0 << 2)
label_25cce8:
    if (ctx->pc == 0x25CCE8u) {
        ctx->pc = 0x25CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCE4u;
        // 0x25cce8: 0x103e0000  beq         $at, $fp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCE8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCECu;
        goto label_25ccec;
    }
    ctx->pc = 0x25CCE4u;
    {
        const bool branch_taken_0x25cce4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 30));
        ctx->pc = 0x25CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCE4u;
        // 0x25cce8: 0x103e0000  beq         $at, $fp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCE8 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cce4) {
            ctx->pc = 0x25CCE8u;
            goto label_25cce8;
        }
    }
    ctx->pc = 0x25CCECu;
label_25ccec:
    // 0x25ccec: 0x103e0001  beq         $at, $fp, . + 4 + (0x1 << 2)
label_25ccf0:
    if (ctx->pc == 0x25CCF0u) {
        ctx->pc = 0x25CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCECu;
        // 0x25ccf0: 0x103f0000  beq         $at, $ra, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCF0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCF4u;
        goto label_25ccf4;
    }
    ctx->pc = 0x25CCECu;
    {
        const bool branch_taken_0x25ccec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 30));
        ctx->pc = 0x25CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCECu;
        // 0x25ccf0: 0x103f0000  beq         $at, $ra, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCF0 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ccec) {
            ctx->pc = 0x25CCF4u;
            goto label_25ccf4;
        }
    }
    ctx->pc = 0x25CCF4u;
label_25ccf4:
    // 0x25ccf4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ccf4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ccf8:
    // 0x25ccf8: 0x10420000  beq         $v0, $v0, . + 4 + (0x0 << 2)
label_25ccfc:
    if (ctx->pc == 0x25CCFCu) {
        ctx->pc = 0x25CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCF8u;
        // 0x25ccfc: 0x10420000  beq         $v0, $v0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCFC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD00u;
        goto label_25cd00;
    }
    ctx->pc = 0x25CCF8u;
    {
        const bool branch_taken_0x25ccf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 2));
        ctx->pc = 0x25CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCF8u;
        // 0x25ccfc: 0x10420000  beq         $v0, $v0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CCFC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ccf8) {
            ctx->pc = 0x25CCFCu;
            goto label_25ccfc;
        }
    }
    ctx->pc = 0x25CD00u;
label_25cd00:
    // 0x25cd00: 0x10420001  beq         $v0, $v0, . + 4 + (0x1 << 2)
label_25cd04:
    if (ctx->pc == 0x25CD04u) {
        ctx->pc = 0x25CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD00u;
        // 0x25cd04: 0x10430000  beq         $v0, $v1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD04 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD08u;
        goto label_25cd08;
    }
    ctx->pc = 0x25CD00u;
    {
        const bool branch_taken_0x25cd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 2));
        ctx->pc = 0x25CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD00u;
        // 0x25cd04: 0x10430000  beq         $v0, $v1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD04 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd00) {
            ctx->pc = 0x25CD08u;
            goto label_25cd08;
        }
    }
    ctx->pc = 0x25CD08u;
label_25cd08:
    // 0x25cd08: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cd08u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cd0c:
    // 0x25cd0c: 0x10480000  beq         $v0, $t0, . + 4 + (0x0 << 2)
label_25cd10:
    if (ctx->pc == 0x25CD10u) {
        ctx->pc = 0x25CD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD0Cu;
        // 0x25cd10: 0x10480000  beq         $v0, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD10 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD14u;
        goto label_25cd14;
    }
    ctx->pc = 0x25CD0Cu;
    {
        const bool branch_taken_0x25cd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x25CD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD0Cu;
        // 0x25cd10: 0x10480000  beq         $v0, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD10 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd0c) {
            ctx->pc = 0x25CD10u;
            goto label_25cd10;
        }
    }
    ctx->pc = 0x25CD14u;
label_25cd14:
    // 0x25cd14: 0x10480001  beq         $v0, $t0, . + 4 + (0x1 << 2)
label_25cd18:
    if (ctx->pc == 0x25CD18u) {
        ctx->pc = 0x25CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD14u;
        // 0x25cd18: 0x10490000  beq         $v0, $t1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD18 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD1Cu;
        goto label_25cd1c;
    }
    ctx->pc = 0x25CD14u;
    {
        const bool branch_taken_0x25cd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x25CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD14u;
        // 0x25cd18: 0x10490000  beq         $v0, $t1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD18 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd14) {
            ctx->pc = 0x25CD1Cu;
            goto label_25cd1c;
        }
    }
    ctx->pc = 0x25CD1Cu;
label_25cd1c:
    // 0x25cd1c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cd20:
    // 0x25cd20: 0x104a0000  beq         $v0, $t2, . + 4 + (0x0 << 2)
label_25cd24:
    if (ctx->pc == 0x25CD24u) {
        ctx->pc = 0x25CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD20u;
        // 0x25cd24: 0x104a0000  beq         $v0, $t2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD24 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD28u;
        goto label_25cd28;
    }
    ctx->pc = 0x25CD20u;
    {
        const bool branch_taken_0x25cd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x25CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD20u;
        // 0x25cd24: 0x104a0000  beq         $v0, $t2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD24 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd20) {
            ctx->pc = 0x25CD24u;
            goto label_25cd24;
        }
    }
    ctx->pc = 0x25CD28u;
label_25cd28:
    // 0x25cd28: 0x104a0001  beq         $v0, $t2, . + 4 + (0x1 << 2)
label_25cd2c:
    if (ctx->pc == 0x25CD2Cu) {
        ctx->pc = 0x25CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD28u;
        // 0x25cd2c: 0x104b0000  beq         $v0, $t3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD2C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD30u;
        goto label_25cd30;
    }
    ctx->pc = 0x25CD28u;
    {
        const bool branch_taken_0x25cd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x25CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD28u;
        // 0x25cd2c: 0x104b0000  beq         $v0, $t3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD2C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd28) {
            ctx->pc = 0x25CD30u;
            goto label_25cd30;
        }
    }
    ctx->pc = 0x25CD30u;
label_25cd30:
    // 0x25cd30: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cd30u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cd34:
    // 0x25cd34: 0x10500000  beq         $v0, $s0, . + 4 + (0x0 << 2)
label_25cd38:
    if (ctx->pc == 0x25CD38u) {
        ctx->pc = 0x25CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD34u;
        // 0x25cd38: 0x10500000  beq         $v0, $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD38 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD3Cu;
        goto label_25cd3c;
    }
    ctx->pc = 0x25CD34u;
    {
        const bool branch_taken_0x25cd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x25CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD34u;
        // 0x25cd38: 0x10500000  beq         $v0, $s0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD38 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd34) {
            ctx->pc = 0x25CD38u;
            goto label_25cd38;
        }
    }
    ctx->pc = 0x25CD3Cu;
label_25cd3c:
    // 0x25cd3c: 0x10500001  beq         $v0, $s0, . + 4 + (0x1 << 2)
label_25cd40:
    if (ctx->pc == 0x25CD40u) {
        ctx->pc = 0x25CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD3Cu;
        // 0x25cd40: 0x10510000  beq         $v0, $s1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD40 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD44u;
        goto label_25cd44;
    }
    ctx->pc = 0x25CD3Cu;
    {
        const bool branch_taken_0x25cd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x25CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD3Cu;
        // 0x25cd40: 0x10510000  beq         $v0, $s1, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD40 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd3c) {
            ctx->pc = 0x25CD44u;
            goto label_25cd44;
        }
    }
    ctx->pc = 0x25CD44u;
label_25cd44:
    // 0x25cd44: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cd44u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cd48:
    // 0x25cd48: 0x10540000  beq         $v0, $s4, . + 4 + (0x0 << 2)
label_25cd4c:
    if (ctx->pc == 0x25CD4Cu) {
        ctx->pc = 0x25CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD48u;
        // 0x25cd4c: 0x10540000  beq         $v0, $s4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD4C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD50u;
        goto label_25cd50;
    }
    ctx->pc = 0x25CD48u;
    {
        const bool branch_taken_0x25cd48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x25CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD48u;
        // 0x25cd4c: 0x10540000  beq         $v0, $s4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD4C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd48) {
            ctx->pc = 0x25CD4Cu;
            goto label_25cd4c;
        }
    }
    ctx->pc = 0x25CD50u;
label_25cd50:
    // 0x25cd50: 0x10540001  beq         $v0, $s4, . + 4 + (0x1 << 2)
label_25cd54:
    if (ctx->pc == 0x25CD54u) {
        ctx->pc = 0x25CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD50u;
        // 0x25cd54: 0x10550000  beq         $v0, $s5, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD54 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD58u;
        goto label_25cd58;
    }
    ctx->pc = 0x25CD50u;
    {
        const bool branch_taken_0x25cd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x25CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD50u;
        // 0x25cd54: 0x10550000  beq         $v0, $s5, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD54 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd50) {
            ctx->pc = 0x25CD58u;
            goto label_25cd58;
        }
    }
    ctx->pc = 0x25CD58u;
label_25cd58:
    // 0x25cd58: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cd58u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cd5c:
    // 0x25cd5c: 0x102e0000  beq         $at, $t6, . + 4 + (0x0 << 2)
label_25cd60:
    if (ctx->pc == 0x25CD60u) {
        ctx->pc = 0x25CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD5Cu;
        // 0x25cd60: 0x102e0000  beq         $at, $t6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD60 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD64u;
        goto label_25cd64;
    }
    ctx->pc = 0x25CD5Cu;
    {
        const bool branch_taken_0x25cd5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 14));
        ctx->pc = 0x25CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD5Cu;
        // 0x25cd60: 0x102e0000  beq         $at, $t6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD60 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd5c) {
            ctx->pc = 0x25CD60u;
            goto label_25cd60;
        }
    }
    ctx->pc = 0x25CD64u;
label_25cd64:
    // 0x25cd64: 0x102e0001  beq         $at, $t6, . + 4 + (0x1 << 2)
label_25cd68:
    if (ctx->pc == 0x25CD68u) {
        ctx->pc = 0x25CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD64u;
        // 0x25cd68: 0x102f0000  beq         $at, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD68 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD6Cu;
        goto label_25cd6c;
    }
    ctx->pc = 0x25CD64u;
    {
        const bool branch_taken_0x25cd64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 14));
        ctx->pc = 0x25CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD64u;
        // 0x25cd68: 0x102f0000  beq         $at, $t7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD68 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd64) {
            ctx->pc = 0x25CD6Cu;
            goto label_25cd6c;
        }
    }
    ctx->pc = 0x25CD6Cu;
label_25cd6c:
    // 0x25cd6c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cd70:
    // 0x25cd70: 0x10320000  beq         $at, $s2, . + 4 + (0x0 << 2)
label_25cd74:
    if (ctx->pc == 0x25CD74u) {
        ctx->pc = 0x25CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD70u;
        // 0x25cd74: 0x10320000  beq         $at, $s2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD74 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD78u;
        goto label_25cd78;
    }
    ctx->pc = 0x25CD70u;
    {
        const bool branch_taken_0x25cd70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 18));
        ctx->pc = 0x25CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD70u;
        // 0x25cd74: 0x10320000  beq         $at, $s2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD74 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd70) {
            ctx->pc = 0x25CD74u;
            goto label_25cd74;
        }
    }
    ctx->pc = 0x25CD78u;
label_25cd78:
    // 0x25cd78: 0x10320001  beq         $at, $s2, . + 4 + (0x1 << 2)
label_25cd7c:
    if (ctx->pc == 0x25CD7Cu) {
        ctx->pc = 0x25CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD78u;
        // 0x25cd7c: 0x10330000  beq         $at, $s3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD7C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD80u;
        goto label_25cd80;
    }
    ctx->pc = 0x25CD78u;
    {
        const bool branch_taken_0x25cd78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 18));
        ctx->pc = 0x25CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD78u;
        // 0x25cd7c: 0x10330000  beq         $at, $s3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD7C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd78) {
            ctx->pc = 0x25CD80u;
            goto label_25cd80;
        }
    }
    ctx->pc = 0x25CD80u;
label_25cd80:
    // 0x25cd80: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cd80u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cd84:
    // 0x25cd84: 0x103c0000  beq         $at, $gp, . + 4 + (0x0 << 2)
label_25cd88:
    if (ctx->pc == 0x25CD88u) {
        ctx->pc = 0x25CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD84u;
        // 0x25cd88: 0x103c0000  beq         $at, $gp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD88 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD8Cu;
        goto label_25cd8c;
    }
    ctx->pc = 0x25CD84u;
    {
        const bool branch_taken_0x25cd84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 28));
        ctx->pc = 0x25CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD84u;
        // 0x25cd88: 0x103c0000  beq         $at, $gp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD88 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd84) {
            ctx->pc = 0x25CD88u;
            goto label_25cd88;
        }
    }
    ctx->pc = 0x25CD8Cu;
label_25cd8c:
    // 0x25cd8c: 0x103c0001  beq         $at, $gp, . + 4 + (0x1 << 2)
label_25cd90:
    if (ctx->pc == 0x25CD90u) {
        ctx->pc = 0x25CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD8Cu;
        // 0x25cd90: 0x103d0000  beq         $at, $sp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD90 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD94u;
        goto label_25cd94;
    }
    ctx->pc = 0x25CD8Cu;
    {
        const bool branch_taken_0x25cd8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 28));
        ctx->pc = 0x25CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD8Cu;
        // 0x25cd90: 0x103d0000  beq         $at, $sp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD90 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd8c) {
            ctx->pc = 0x25CD94u;
            goto label_25cd94;
        }
    }
    ctx->pc = 0x25CD94u;
label_25cd94:
    // 0x25cd94: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cd94u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cd98:
    // 0x25cd98: 0x105c0000  beq         $v0, $gp, . + 4 + (0x0 << 2)
label_25cd9c:
    if (ctx->pc == 0x25CD9Cu) {
        ctx->pc = 0x25CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD98u;
        // 0x25cd9c: 0x105c0000  beq         $v0, $gp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD9C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CDA0u;
        goto label_25cda0;
    }
    ctx->pc = 0x25CD98u;
    {
        const bool branch_taken_0x25cd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 28));
        ctx->pc = 0x25CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD98u;
        // 0x25cd9c: 0x105c0000  beq         $v0, $gp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CD9C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd98) {
            ctx->pc = 0x25CD9Cu;
            goto label_25cd9c;
        }
    }
    ctx->pc = 0x25CDA0u;
label_25cda0:
    // 0x25cda0: 0x105c0001  beq         $v0, $gp, . + 4 + (0x1 << 2)
label_25cda4:
    if (ctx->pc == 0x25CDA4u) {
        ctx->pc = 0x25CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDA0u;
        // 0x25cda4: 0x105d0000  beq         $v0, $sp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CDA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CDA8u;
        goto label_25cda8;
    }
    ctx->pc = 0x25CDA0u;
    {
        const bool branch_taken_0x25cda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 28));
        ctx->pc = 0x25CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDA0u;
        // 0x25cda4: 0x105d0000  beq         $v0, $sp, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CDA4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cda0) {
            ctx->pc = 0x25CDA8u;
            goto label_25cda8;
        }
    }
    ctx->pc = 0x25CDA8u;
label_25cda8:
    // 0x25cda8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cda8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cdac:
    // 0x25cdac: 0x0  nop
    ctx->pc = 0x25cdacu;
    // NOP
label_25cdb0:
    // 0x25cdb0: 0x10680000  beq         $v1, $t0, . + 4 + (0x0 << 2)
label_25cdb4:
    if (ctx->pc == 0x25CDB4u) {
        ctx->pc = 0x25CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDB0u;
        // 0x25cdb4: 0x10680000  beq         $v1, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CDB4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CDB8u;
        goto label_25cdb8;
    }
    ctx->pc = 0x25CDB0u;
    {
        const bool branch_taken_0x25cdb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x25CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDB0u;
        // 0x25cdb4: 0x10680000  beq         $v1, $t0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CDB4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cdb0) {
            ctx->pc = 0x25CDB4u;
            goto label_25cdb4;
        }
    }
    ctx->pc = 0x25CDB8u;
label_25cdb8:
    // 0x25cdb8: 0x106c0000  beq         $v1, $t4, . + 4 + (0x0 << 2)
label_25cdbc:
    if (ctx->pc == 0x25CDBCu) {
        ctx->pc = 0x25CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDB8u;
        // 0x25cdbc: 0x106e0000  beq         $v1, $t6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CDBC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CDC0u;
        goto label_25cdc0;
    }
    ctx->pc = 0x25CDB8u;
    {
        const bool branch_taken_0x25cdb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 12));
        ctx->pc = 0x25CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDB8u;
        // 0x25cdbc: 0x106e0000  beq         $v1, $t6, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CDBC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cdb8) {
            ctx->pc = 0x25CDBCu;
            goto label_25cdbc;
        }
    }
    ctx->pc = 0x25CDC0u;
label_25cdc0:
    // 0x25cdc0: 0x10700000  beq         $v1, $s0, . + 4 + (0x0 << 2)
label_25cdc4:
    if (ctx->pc == 0x25CDC4u) {
        ctx->pc = 0x25CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDC0u;
        // 0x25cdc4: 0x106c0000  beq         $v1, $t4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CDC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CDC8u;
        goto label_25cdc8;
    }
    ctx->pc = 0x25CDC0u;
    {
        const bool branch_taken_0x25cdc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x25CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDC0u;
        // 0x25cdc4: 0x106c0000  beq         $v1, $t4, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25CDC4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cdc0) {
            ctx->pc = 0x25CDC4u;
            goto label_25cdc4;
        }
    }
    ctx->pc = 0x25CDC8u;
label_25cdc8:
    // 0x25cdc8: 0x0  nop
    ctx->pc = 0x25cdc8u;
    // NOP
label_25cdcc:
    // 0x25cdcc: 0x0  nop
    ctx->pc = 0x25cdccu;
    // NOP
label_25cdd0:
    // 0x25cdd0: 0x1f0003  sra         $zero, $ra, 0
    ctx->pc = 0x25cdd0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 31), 0));
label_25cdd4:
    // 0x25cdd4: 0x1f0004  sllv        $zero, $ra, $zero
    ctx->pc = 0x25cdd4u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 31), GPR_U32(ctx, 0) & 0x1F));
label_25cdd8:
    // 0x25cdd8: 0x1f0005  .word       0x001F0005                   # INVALID     $zero, $ra, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cdd8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25CDD8 raw=0x001F0005");
label_25cddc:
    // 0x25cddc: 0x200002  .word       0x00200002                   # srl         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cddcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25cde0:
    // 0x25cde0: 0x200003  .word       0x00200003                   # sra         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cde0u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25cde4:
    // 0x25cde4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cde4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cde8:
    // 0x25cde8: 0x1f0000  sll         $zero, $ra, 0
    ctx->pc = 0x25cde8u;
    
label_25cdec:
    // 0x25cdec: 0x1f0001  .word       0x001F0001                   # INVALID     $zero, $ra, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cdecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CDEC raw=0x001F0001");
label_25cdf0:
    // 0x25cdf0: 0x1f0002  srl         $zero, $ra, 0
    ctx->pc = 0x25cdf0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), 0));
label_25cdf4:
    // 0x25cdf4: 0x200000  .word       0x00200000                   # sll         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cdf4u;
    // NOP
label_25cdf8:
    // 0x25cdf8: 0x200001  .word       0x00200001                   # INVALID     $at, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cdf8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CDF8 raw=0x00200001");
label_25cdfc:
    // 0x25cdfc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce00:
    // 0x25ce00: 0x1f0006  srlv        $zero, $ra, $zero
    ctx->pc = 0x25ce00u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 31), GPR_U32(ctx, 0) & 0x1F));
label_25ce04:
    // 0x25ce04: 0x1f0007  srav        $zero, $ra, $zero
    ctx->pc = 0x25ce04u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 31), GPR_U32(ctx, 0) & 0x1F));
label_25ce08:
    // 0x25ce08: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce08u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce0c:
    // 0x25ce0c: 0x200002  .word       0x00200002                   # srl         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce0cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25ce10:
    // 0x25ce10: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce10u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce14:
    // 0x25ce14: 0x1f0008  .word       0x001F0008                   # jr          $zero # 001F0000 <InstrIdType: CPU_SPECIAL>
label_25ce18:
    if (ctx->pc == 0x25CE18u) {
        ctx->pc = 0x25CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE14u;
        // 0x25ce18: 0x1f0009  .word       0x001F0009                   # jalr        $zero, $zero # 001F0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CE1Cu;
        goto label_25ce1c;
    }
    ctx->pc = 0x25CE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE14u;
        // 0x25ce18: 0x1f0009  .word       0x001F0009                   # jalr        $zero, $zero # 001F0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CE14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CE1Cu;
label_25ce1c:
    // 0x25ce1c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce1cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce20:
    // 0x25ce20: 0x200002  .word       0x00200002                   # srl         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce20u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_25ce24:
    // 0x25ce24: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce24u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce28:
    // 0x25ce28: 0x210002  .word       0x00210002                   # srl         $zero, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce28u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 1), 0));
label_25ce2c:
    // 0x25ce2c: 0x210003  .word       0x00210003                   # sra         $zero, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce2cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), 0));
label_25ce30:
    // 0x25ce30: 0x210004  sllv        $zero, $at, $at
    ctx->pc = 0x25ce30u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 1), GPR_U32(ctx, 1) & 0x1F));
label_25ce34:
    // 0x25ce34: 0x220002  .word       0x00220002                   # srl         $zero, $v0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce34u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_25ce38:
    // 0x25ce38: 0x220003  .word       0x00220003                   # sra         $zero, $v0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce38u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 2), 0));
label_25ce3c:
    // 0x25ce3c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce3cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce40:
    // 0x25ce40: 0x210000  .word       0x00210000                   # sll         $zero, $at, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce40u;
    
label_25ce44:
    // 0x25ce44: 0x210001  .word       0x00210001                   # INVALID     $at, $at, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce44u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CE44 raw=0x00210001");
label_25ce48:
    // 0x25ce48: 0x210014  dsllv       $zero, $at, $at
    ctx->pc = 0x25ce48u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) << (GPR_U32(ctx, 1) & 0x3F));
label_25ce4c:
    // 0x25ce4c: 0x220000  .word       0x00220000                   # sll         $zero, $v0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce4cu;
    
label_25ce50:
    // 0x25ce50: 0x220001  .word       0x00220001                   # INVALID     $at, $v0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce50u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CE50 raw=0x00220001");
label_25ce54:
    // 0x25ce54: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce54u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce58:
    // 0x25ce58: 0x210005  .word       0x00210005                   # INVALID     $at, $at, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25CE58 raw=0x00210005");
label_25ce5c:
    // 0x25ce5c: 0x210007  srav        $zero, $at, $at
    ctx->pc = 0x25ce5cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 1), GPR_U32(ctx, 1) & 0x1F));
label_25ce60:
    // 0x25ce60: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce60u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce64:
    // 0x25ce64: 0x220002  .word       0x00220002                   # srl         $zero, $v0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce64u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_25ce68:
    // 0x25ce68: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce68u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce6c:
    // 0x25ce6c: 0x210008  .word       0x00210008                   # jr          $at # 00010000 <InstrIdType: CPU_SPECIAL>
label_25ce70:
    if (ctx->pc == 0x25CE70u) {
        ctx->pc = 0x25CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE6Cu;
        // 0x25ce70: 0x21000a  movz        $zero, $at, $at (Delay Slot)
        if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CE74u;
        goto label_25ce74;
    }
    ctx->pc = 0x25CE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE6Cu;
        // 0x25ce70: 0x21000a  movz        $zero, $at, $at (Delay Slot)
        if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CE6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CE74u;
label_25ce74:
    // 0x25ce74: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce74u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce78:
    // 0x25ce78: 0x220002  .word       0x00220002                   # srl         $zero, $v0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce78u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_25ce7c:
    // 0x25ce7c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce7cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce80:
    // 0x25ce80: 0x230003  .word       0x00230003                   # sra         $zero, $v1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce80u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 0));
label_25ce84:
    // 0x25ce84: 0x230004  sllv        $zero, $v1, $at
    ctx->pc = 0x25ce84u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_25ce88:
    // 0x25ce88: 0x230005  .word       0x00230005                   # INVALID     $at, $v1, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce88u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25CE88 raw=0x00230005");
label_25ce8c:
    // 0x25ce8c: 0x240002  .word       0x00240002                   # srl         $zero, $a0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce8cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 0));
label_25ce90:
    // 0x25ce90: 0x240003  .word       0x00240003                   # sra         $zero, $a0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce90u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 4), 0));
label_25ce94:
    // 0x25ce94: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ce94u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ce98:
    // 0x25ce98: 0x230000  .word       0x00230000                   # sll         $zero, $v1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce98u;
    
label_25ce9c:
    // 0x25ce9c: 0x230001  .word       0x00230001                   # INVALID     $at, $v1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ce9cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CE9C raw=0x00230001");
label_25cea0:
    // 0x25cea0: 0x230002  .word       0x00230002                   # srl         $zero, $v1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cea0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), 0));
label_25cea4:
    // 0x25cea4: 0x240000  .word       0x00240000                   # sll         $zero, $a0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cea4u;
    
label_25cea8:
    // 0x25cea8: 0x240001  .word       0x00240001                   # INVALID     $at, $a0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cea8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CEA8 raw=0x00240001");
label_25ceac:
    // 0x25ceac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ceacu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ceb0:
    // 0x25ceb0: 0x230006  srlv        $zero, $v1, $at
    ctx->pc = 0x25ceb0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_25ceb4:
    // 0x25ceb4: 0x230007  srav        $zero, $v1, $at
    ctx->pc = 0x25ceb4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 1) & 0x1F));
label_25ceb8:
    // 0x25ceb8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ceb8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cebc:
    // 0x25cebc: 0x240002  .word       0x00240002                   # srl         $zero, $a0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cebcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 0));
label_25cec0:
    // 0x25cec0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cec0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cec4:
    // 0x25cec4: 0x230008  .word       0x00230008                   # jr          $at # 00030000 <InstrIdType: CPU_SPECIAL>
label_25cec8:
    if (ctx->pc == 0x25CEC8u) {
        ctx->pc = 0x25CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEC4u;
        // 0x25cec8: 0x230009  .word       0x00230009                   # jalr        $zero, $at # 00030000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CECCu;
        goto label_25cecc;
    }
    ctx->pc = 0x25CEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEC4u;
        // 0x25cec8: 0x230009  .word       0x00230009                   # jalr        $zero, $at # 00030000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CEC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CECCu;
label_25cecc:
    // 0x25cecc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ceccu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ced0:
    // 0x25ced0: 0x240002  .word       0x00240002                   # srl         $zero, $a0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ced0u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 4), 0));
label_25ced4:
    // 0x25ced4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ced4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25ced8:
    // 0x25ced8: 0x250003  .word       0x00250003                   # sra         $zero, $a1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25ced8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 5), 0));
label_25cedc:
    // 0x25cedc: 0x250004  sllv        $zero, $a1, $at
    ctx->pc = 0x25cedcu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 1) & 0x1F));
label_25cee0:
    // 0x25cee0: 0x250005  .word       0x00250005                   # INVALID     $at, $a1, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cee0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25CEE0 raw=0x00250005");
label_25cee4:
    // 0x25cee4: 0x260002  .word       0x00260002                   # srl         $zero, $a2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cee4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), 0));
label_25cee8:
    // 0x25cee8: 0x260003  .word       0x00260003                   # sra         $zero, $a2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cee8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 6), 0));
label_25ceec:
    // 0x25ceec: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25ceecu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cef0:
    // 0x25cef0: 0x250000  .word       0x00250000                   # sll         $zero, $a1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cef0u;
    
label_25cef4:
    // 0x25cef4: 0x250001  .word       0x00250001                   # INVALID     $at, $a1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cef4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CEF4 raw=0x00250001");
label_25cef8:
    // 0x25cef8: 0x250002  .word       0x00250002                   # srl         $zero, $a1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cef8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 5), 0));
label_25cefc:
    // 0x25cefc: 0x260000  .word       0x00260000                   # sll         $zero, $a2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cefcu;
    
label_25cf00:
    // 0x25cf00: 0x260001  .word       0x00260001                   # INVALID     $at, $a2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf00u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CF00 raw=0x00260001");
label_25cf04:
    // 0x25cf04: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf04u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf08:
    // 0x25cf08: 0x250006  srlv        $zero, $a1, $at
    ctx->pc = 0x25cf08u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 1) & 0x1F));
label_25cf0c:
    // 0x25cf0c: 0x250007  srav        $zero, $a1, $at
    ctx->pc = 0x25cf0cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 5), GPR_U32(ctx, 1) & 0x1F));
label_25cf10:
    // 0x25cf10: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf10u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf14:
    // 0x25cf14: 0x260002  .word       0x00260002                   # srl         $zero, $a2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf14u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), 0));
label_25cf18:
    // 0x25cf18: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf18u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf1c:
    // 0x25cf1c: 0x250008  .word       0x00250008                   # jr          $at # 00050000 <InstrIdType: CPU_SPECIAL>
label_25cf20:
    if (ctx->pc == 0x25CF20u) {
        ctx->pc = 0x25CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF1Cu;
        // 0x25cf20: 0x250009  .word       0x00250009                   # jalr        $zero, $at # 00050000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CF24u;
        goto label_25cf24;
    }
    ctx->pc = 0x25CF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF1Cu;
        // 0x25cf20: 0x250009  .word       0x00250009                   # jalr        $zero, $at # 00050000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CF1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CF24u;
label_25cf24:
    // 0x25cf24: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf24u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf28:
    // 0x25cf28: 0x260002  .word       0x00260002                   # srl         $zero, $a2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf28u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 6), 0));
label_25cf2c:
    // 0x25cf2c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf2cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf30:
    // 0x25cf30: 0x270002  .word       0x00270002                   # srl         $zero, $a3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf30u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), 0));
label_25cf34:
    // 0x25cf34: 0x270003  .word       0x00270003                   # sra         $zero, $a3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf34u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 7), 0));
label_25cf38:
    // 0x25cf38: 0x270004  sllv        $zero, $a3, $at
    ctx->pc = 0x25cf38u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 1) & 0x1F));
label_25cf3c:
    // 0x25cf3c: 0x280002  .word       0x00280002                   # srl         $zero, $t0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf3cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), 0));
label_25cf40:
    // 0x25cf40: 0x280003  .word       0x00280003                   # sra         $zero, $t0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf40u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 8), 0));
label_25cf44:
    // 0x25cf44: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf44u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf48:
    // 0x25cf48: 0x270000  .word       0x00270000                   # sll         $zero, $a3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf48u;
    
label_25cf4c:
    // 0x25cf4c: 0x270001  .word       0x00270001                   # INVALID     $at, $a3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf4cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CF4C raw=0x00270001");
label_25cf50:
    // 0x25cf50: 0x270012  .word       0x00270012                   # mflo        $zero # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf50u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25cf54:
    // 0x25cf54: 0x280000  .word       0x00280000                   # sll         $zero, $t0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf54u;
    
label_25cf58:
    // 0x25cf58: 0x280001  .word       0x00280001                   # INVALID     $at, $t0, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf58u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CF58 raw=0x00280001");
label_25cf5c:
    // 0x25cf5c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf60:
    // 0x25cf60: 0x270005  .word       0x00270005                   # INVALID     $at, $a3, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf60u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25CF60 raw=0x00270005");
label_25cf64:
    // 0x25cf64: 0x270006  srlv        $zero, $a3, $at
    ctx->pc = 0x25cf64u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 1) & 0x1F));
label_25cf68:
    // 0x25cf68: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf68u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf6c:
    // 0x25cf6c: 0x280002  .word       0x00280002                   # srl         $zero, $t0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf6cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), 0));
label_25cf70:
    // 0x25cf70: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf70u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf74:
    // 0x25cf74: 0x270007  srav        $zero, $a3, $at
    ctx->pc = 0x25cf74u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 1) & 0x1F));
label_25cf78:
    // 0x25cf78: 0x270008  .word       0x00270008                   # jr          $at # 00070000 <InstrIdType: CPU_SPECIAL>
label_25cf7c:
    if (ctx->pc == 0x25CF7Cu) {
        ctx->pc = 0x25CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF78u;
        // 0x25cf7c: 0xffffffff  sd          $ra, -0x1($ra) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CF80u;
        goto label_25cf80;
    }
    ctx->pc = 0x25CF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF78u;
        // 0x25cf7c: 0xffffffff  sd          $ra, -0x1($ra) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CF78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CF80u;
label_25cf80:
    // 0x25cf80: 0x280002  .word       0x00280002                   # srl         $zero, $t0, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf80u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 8), 0));
label_25cf84:
    // 0x25cf84: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf84u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cf88:
    // 0x25cf88: 0x290003  .word       0x00290003                   # sra         $zero, $t1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf88u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 9), 0));
label_25cf8c:
    // 0x25cf8c: 0x290004  sllv        $zero, $t1, $at
    ctx->pc = 0x25cf8cu;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 1) & 0x1F));
label_25cf90:
    // 0x25cf90: 0x290005  .word       0x00290005                   # INVALID     $at, $t1, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf90u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25CF90 raw=0x00290005");
label_25cf94:
    // 0x25cf94: 0x2a0002  .word       0x002A0002                   # srl         $zero, $t2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf94u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 10), 0));
label_25cf98:
    // 0x25cf98: 0x2a0003  .word       0x002A0003                   # sra         $zero, $t2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cf98u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 10), 0));
label_25cf9c:
    // 0x25cf9c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cfa0:
    // 0x25cfa0: 0x290000  .word       0x00290000                   # sll         $zero, $t1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfa0u;
    
label_25cfa4:
    // 0x25cfa4: 0x290001  .word       0x00290001                   # INVALID     $at, $t1, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfa4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CFA4 raw=0x00290001");
label_25cfa8:
    // 0x25cfa8: 0x290002  .word       0x00290002                   # srl         $zero, $t1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfa8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 9), 0));
label_25cfac:
    // 0x25cfac: 0x2a0000  .word       0x002A0000                   # sll         $zero, $t2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfacu;
    
label_25cfb0:
    // 0x25cfb0: 0x2a0001  .word       0x002A0001                   # INVALID     $at, $t2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfb0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CFB0 raw=0x002A0001");
label_25cfb4:
    // 0x25cfb4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cfb8:
    // 0x25cfb8: 0x290006  srlv        $zero, $t1, $at
    ctx->pc = 0x25cfb8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 1) & 0x1F));
label_25cfbc:
    // 0x25cfbc: 0x290007  srav        $zero, $t1, $at
    ctx->pc = 0x25cfbcu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 9), GPR_U32(ctx, 1) & 0x1F));
label_25cfc0:
    // 0x25cfc0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cfc4:
    // 0x25cfc4: 0x2a0002  .word       0x002A0002                   # srl         $zero, $t2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfc4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 10), 0));
label_25cfc8:
    // 0x25cfc8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cfcc:
    // 0x25cfcc: 0x290008  .word       0x00290008                   # jr          $at # 00090000 <InstrIdType: CPU_SPECIAL>
label_25cfd0:
    if (ctx->pc == 0x25CFD0u) {
        ctx->pc = 0x25CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CFCCu;
        // 0x25cfd0: 0x290009  .word       0x00290009                   # jalr        $zero, $at # 00090000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CFD4u;
        goto label_25cfd4;
    }
    ctx->pc = 0x25CFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CFCCu;
        // 0x25cfd0: 0x290009  .word       0x00290009                   # jalr        $zero, $at # 00090000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CFCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CFD4u;
label_25cfd4:
    // 0x25cfd4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cfd8:
    // 0x25cfd8: 0x2a0002  .word       0x002A0002                   # srl         $zero, $t2, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfd8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 10), 0));
label_25cfdc:
    // 0x25cfdc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cfe0:
    // 0x25cfe0: 0x2b0000  .word       0x002B0000                   # sll         $zero, $t3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfe0u;
    
label_25cfe4:
    // 0x25cfe4: 0x2b0001  .word       0x002B0001                   # INVALID     $at, $t3, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfe4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25CFE4 raw=0x002B0001");
label_25cfe8:
    // 0x25cfe8: 0x2b0002  .word       0x002B0002                   # srl         $zero, $t3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfe8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 11), 0));
label_25cfec:
    // 0x25cfec: 0x2c0000  .word       0x002C0000                   # sll         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cfecu;
    
label_25cff0:
    // 0x25cff0: 0x2c0000  .word       0x002C0000                   # sll         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cff0u;
    
label_25cff4:
    // 0x25cff4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25cff4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25cff8:
    // 0x25cff8: 0x2b0010  .word       0x002B0010                   # mfhi        $zero # 002B0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cff8u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25cffc:
    // 0x25cffc: 0x2b0011  .word       0x002B0011                   # mthi        $at # 000B0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25cffcu;
    ctx->hi = GPR_U64(ctx, 1);
label_25d000:
    // 0x25d000: 0x2b0012  .word       0x002B0012                   # mflo        $zero # 002B0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d000u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25d004:
    // 0x25d004: 0x2c0002  .word       0x002C0002                   # srl         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d004u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 12), 0));
label_25d008:
    // 0x25d008: 0x2c0002  .word       0x002C0002                   # srl         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d008u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 12), 0));
label_25d00c:
    // 0x25d00c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d00cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d010:
    // 0x25d010: 0x2b0003  .word       0x002B0003                   # sra         $zero, $t3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d010u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 11), 0));
label_25d014:
    // 0x25d014: 0x2b0004  sllv        $zero, $t3, $at
    ctx->pc = 0x25d014u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 1) & 0x1F));
label_25d018:
    // 0x25d018: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d018u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d01c:
    // 0x25d01c: 0x2c0000  .word       0x002C0000                   # sll         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d01cu;
    
label_25d020:
    // 0x25d020: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d020u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d024:
    // 0x25d024: 0x2b0005  .word       0x002B0005                   # INVALID     $at, $t3, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d024u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25D024 raw=0x002B0005");
label_25d028:
    // 0x25d028: 0x2b0006  srlv        $zero, $t3, $at
    ctx->pc = 0x25d028u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 1) & 0x1F));
label_25d02c:
    // 0x25d02c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d02cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d030:
    // 0x25d030: 0x2c0000  .word       0x002C0000                   # sll         $zero, $t4, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d030u;
    
label_25d034:
    // 0x25d034: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d034u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d038:
    // 0x25d038: 0x2d0000  .word       0x002D0000                   # sll         $zero, $t5, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d038u;
    
label_25d03c:
    // 0x25d03c: 0x2d0000  .word       0x002D0000                   # sll         $zero, $t5, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d03cu;
    
label_25d040:
    // 0x25d040: 0x2d0001  .word       0x002D0001                   # INVALID     $at, $t5, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d040u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D040 raw=0x002D0001");
label_25d044:
    // 0x25d044: 0x2e0000  .word       0x002E0000                   # sll         $zero, $t6, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d044u;
    
label_25d048:
    // 0x25d048: 0x2e0000  .word       0x002E0000                   # sll         $zero, $t6, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d048u;
    
label_25d04c:
    // 0x25d04c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d04cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d050:
    // 0x25d050: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d050u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d054:
    // 0x25d054: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d054u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d058:
    // 0x25d058: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d058u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d05c:
    // 0x25d05c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d05cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d060:
    // 0x25d060: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d060u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d064:
    // 0x25d064: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d064u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d068:
    // 0x25d068: 0x2d0002  .word       0x002D0002                   # srl         $zero, $t5, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d068u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 13), 0));
label_25d06c:
    // 0x25d06c: 0x2d0002  .word       0x002D0002                   # srl         $zero, $t5, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d06cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 13), 0));
label_25d070:
    // 0x25d070: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d070u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d074:
    // 0x25d074: 0x2e0000  .word       0x002E0000                   # sll         $zero, $t6, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d074u;
    
label_25d078:
    // 0x25d078: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d078u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d07c:
    // 0x25d07c: 0x2d0003  .word       0x002D0003                   # sra         $zero, $t5, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d07cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 13), 0));
label_25d080:
    // 0x25d080: 0x2d0003  .word       0x002D0003                   # sra         $zero, $t5, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d080u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 13), 0));
label_25d084:
    // 0x25d084: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d084u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d088:
    // 0x25d088: 0x2e0000  .word       0x002E0000                   # sll         $zero, $t6, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d088u;
    
label_25d08c:
    // 0x25d08c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d08cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d090:
    // 0x25d090: 0x1f000b  movn        $zero, $zero, $ra
    ctx->pc = 0x25d090u;
    if (GPR_U64(ctx, 31) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25d094:
    // 0x25d094: 0x1f000b  movn        $zero, $zero, $ra
    ctx->pc = 0x25d094u;
    if (GPR_U64(ctx, 31) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25d098:
    // 0x25d098: 0x1f000d  break       31
    ctx->pc = 0x25d098u;
    runtime->handleBreak(rdram, ctx);
label_25d09c:
    // 0x25d09c: 0x1f000f  .word       0x001F000F                   # sync # 001F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d09cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d0a0:
    // 0x25d0a0: 0x1f0011  .word       0x001F0011                   # mthi        $zero # 001F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0a0u;
    ctx->hi = GPR_U64(ctx, 0);
label_25d0a4:
    // 0x25d0a4: 0x1f000d  break       31
    ctx->pc = 0x25d0a4u;
    runtime->handleBreak(rdram, ctx);
label_25d0a8:
    // 0x25d0a8: 0x1f000c  .word       0x001F000C                   # syscall     0 # 001F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0a8u;
    ctx->pc = 0x25D0ACu;
runtime->handleSyscall(rdram, ctx, 0x7C00u);
label_25d0ac:
    // 0x25d0ac: 0x1f000c  .word       0x001F000C                   # syscall     0 # 001F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0acu;
    ctx->pc = 0x25D0B0u;
runtime->handleSyscall(rdram, ctx, 0x7C00u);
label_25d0b0:
    // 0x25d0b0: 0x1f000e  .word       0x001F000E                   # INVALID     $zero, $ra, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D0B0 raw=0x001F000E");
label_25d0b4:
    // 0x25d0b4: 0x1f0010  .word       0x001F0010                   # mfhi        $zero # 001F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0b4u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25d0b8:
    // 0x25d0b8: 0x1f0012  .word       0x001F0012                   # mflo        $zero # 001F0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0b8u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25d0bc:
    // 0x25d0bc: 0x1f000e  .word       0x001F000E                   # INVALID     $zero, $ra, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D0BC raw=0x001F000E");
label_25d0c0:
    // 0x25d0c0: 0x21000c  .word       0x0021000C                   # syscall     0 # 00210000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0c0u;
    ctx->pc = 0x25D0C4u;
runtime->handleSyscall(rdram, ctx, 0x8400u);
label_25d0c4:
    // 0x25d0c4: 0x21000c  .word       0x0021000C                   # syscall     0 # 00210000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0c4u;
    ctx->pc = 0x25D0C8u;
runtime->handleSyscall(rdram, ctx, 0x8400u);
label_25d0c8:
    // 0x25d0c8: 0x21000e  .word       0x0021000E                   # INVALID     $at, $at, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D0C8 raw=0x0021000E");
label_25d0cc:
    // 0x25d0cc: 0x210010  .word       0x00210010                   # mfhi        $zero # 00210000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0ccu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25d0d0:
    // 0x25d0d0: 0x210012  .word       0x00210012                   # mflo        $zero # 00210000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0d0u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25d0d4:
    // 0x25d0d4: 0x21000e  .word       0x0021000E                   # INVALID     $at, $at, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D0D4 raw=0x0021000E");
label_25d0d8:
    // 0x25d0d8: 0x21000d  break       33
    ctx->pc = 0x25d0d8u;
    runtime->handleBreak(rdram, ctx);
label_25d0dc:
    // 0x25d0dc: 0x21000d  break       33
    ctx->pc = 0x25d0dcu;
    runtime->handleBreak(rdram, ctx);
label_25d0e0:
    // 0x25d0e0: 0x21000f  .word       0x0021000F                   # sync # 00210000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0e0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d0e4:
    // 0x25d0e4: 0x210011  .word       0x00210011                   # mthi        $at # 00010000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0e4u;
    ctx->hi = GPR_U64(ctx, 1);
label_25d0e8:
    // 0x25d0e8: 0x210013  .word       0x00210013                   # mtlo        $at # 00010000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0e8u;
    ctx->lo = GPR_U64(ctx, 1);
label_25d0ec:
    // 0x25d0ec: 0x21000f  .word       0x0021000F                   # sync # 00210000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0ecu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d0f0:
    // 0x25d0f0: 0x23000b  movn        $zero, $at, $v1
    ctx->pc = 0x25d0f0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d0f4:
    // 0x25d0f4: 0x23000b  movn        $zero, $at, $v1
    ctx->pc = 0x25d0f4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d0f8:
    // 0x25d0f8: 0x23000d  break       35
    ctx->pc = 0x25d0f8u;
    runtime->handleBreak(rdram, ctx);
label_25d0fc:
    // 0x25d0fc: 0x23000f  .word       0x0023000F                   # sync # 00230000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d0fcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d100:
    // 0x25d100: 0x230011  .word       0x00230011                   # mthi        $at # 00030000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d100u;
    ctx->hi = GPR_U64(ctx, 1);
label_25d104:
    // 0x25d104: 0x23000d  break       35
    ctx->pc = 0x25d104u;
    runtime->handleBreak(rdram, ctx);
label_25d108:
    // 0x25d108: 0x23000c  .word       0x0023000C                   # syscall     0 # 00230000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d108u;
    ctx->pc = 0x25D10Cu;
runtime->handleSyscall(rdram, ctx, 0x8C00u);
label_25d10c:
    // 0x25d10c: 0x23000c  .word       0x0023000C                   # syscall     0 # 00230000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d10cu;
    ctx->pc = 0x25D110u;
runtime->handleSyscall(rdram, ctx, 0x8C00u);
label_25d110:
    // 0x25d110: 0x23000e  .word       0x0023000E                   # INVALID     $at, $v1, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d110u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D110 raw=0x0023000E");
label_25d114:
    // 0x25d114: 0x230010  .word       0x00230010                   # mfhi        $zero # 00230000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d114u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25d118:
    // 0x25d118: 0x230012  .word       0x00230012                   # mflo        $zero # 00230000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d118u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25d11c:
    // 0x25d11c: 0x23000e  .word       0x0023000E                   # INVALID     $at, $v1, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d11cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D11C raw=0x0023000E");
label_25d120:
    // 0x25d120: 0x25000b  movn        $zero, $at, $a1
    ctx->pc = 0x25d120u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d124:
    // 0x25d124: 0x25000b  movn        $zero, $at, $a1
    ctx->pc = 0x25d124u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d128:
    // 0x25d128: 0x25000d  break       37
    ctx->pc = 0x25d128u;
    runtime->handleBreak(rdram, ctx);
label_25d12c:
    // 0x25d12c: 0x25000f  .word       0x0025000F                   # sync # 00250000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d12cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d130:
    // 0x25d130: 0x250011  .word       0x00250011                   # mthi        $at # 00050000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d130u;
    ctx->hi = GPR_U64(ctx, 1);
label_25d134:
    // 0x25d134: 0x25000d  break       37
    ctx->pc = 0x25d134u;
    runtime->handleBreak(rdram, ctx);
label_25d138:
    // 0x25d138: 0x25000c  .word       0x0025000C                   # syscall     0 # 00250000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d138u;
    ctx->pc = 0x25D13Cu;
runtime->handleSyscall(rdram, ctx, 0x9400u);
label_25d13c:
    // 0x25d13c: 0x25000c  .word       0x0025000C                   # syscall     0 # 00250000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d13cu;
    ctx->pc = 0x25D140u;
runtime->handleSyscall(rdram, ctx, 0x9400u);
label_25d140:
    // 0x25d140: 0x25000e  .word       0x0025000E                   # INVALID     $at, $a1, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d140u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D140 raw=0x0025000E");
label_25d144:
    // 0x25d144: 0x250010  .word       0x00250010                   # mfhi        $zero # 00250000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d144u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25d148:
    // 0x25d148: 0x250012  .word       0x00250012                   # mflo        $zero # 00250000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d148u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25d14c:
    // 0x25d14c: 0x25000e  .word       0x0025000E                   # INVALID     $at, $a1, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d14cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D14C raw=0x0025000E");
label_25d150:
    // 0x25d150: 0x27000a  movz        $zero, $at, $a3
    ctx->pc = 0x25d150u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d154:
    // 0x25d154: 0x27000a  movz        $zero, $at, $a3
    ctx->pc = 0x25d154u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d158:
    // 0x25d158: 0x27000c  .word       0x0027000C                   # syscall     0 # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d158u;
    ctx->pc = 0x25D15Cu;
runtime->handleSyscall(rdram, ctx, 0x9C00u);
label_25d15c:
    // 0x25d15c: 0x27000e  .word       0x0027000E                   # INVALID     $at, $a3, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d15cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D15C raw=0x0027000E");
label_25d160:
    // 0x25d160: 0x270010  .word       0x00270010                   # mfhi        $zero # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d160u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25d164:
    // 0x25d164: 0x27000c  .word       0x0027000C                   # syscall     0 # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d164u;
    ctx->pc = 0x25D168u;
runtime->handleSyscall(rdram, ctx, 0x9C00u);
label_25d168:
    // 0x25d168: 0x27000b  movn        $zero, $at, $a3
    ctx->pc = 0x25d168u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d16c:
    // 0x25d16c: 0x27000b  movn        $zero, $at, $a3
    ctx->pc = 0x25d16cu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d170:
    // 0x25d170: 0x27000d  break       39
    ctx->pc = 0x25d170u;
    runtime->handleBreak(rdram, ctx);
label_25d174:
    // 0x25d174: 0x27000f  .word       0x0027000F                   # sync # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d174u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d178:
    // 0x25d178: 0x270011  .word       0x00270011                   # mthi        $at # 00070000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d178u;
    ctx->hi = GPR_U64(ctx, 1);
label_25d17c:
    // 0x25d17c: 0x27000d  break       39
    ctx->pc = 0x25d17cu;
    runtime->handleBreak(rdram, ctx);
label_25d180:
    // 0x25d180: 0x29000b  movn        $zero, $at, $t1
    ctx->pc = 0x25d180u;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d184:
    // 0x25d184: 0x29000b  movn        $zero, $at, $t1
    ctx->pc = 0x25d184u;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d188:
    // 0x25d188: 0x29000d  break       41
    ctx->pc = 0x25d188u;
    runtime->handleBreak(rdram, ctx);
label_25d18c:
    // 0x25d18c: 0x29000f  .word       0x0029000F                   # sync # 00290000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d18cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d190:
    // 0x25d190: 0x290011  .word       0x00290011                   # mthi        $at # 00090000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d190u;
    ctx->hi = GPR_U64(ctx, 1);
label_25d194:
    // 0x25d194: 0x29000d  break       41
    ctx->pc = 0x25d194u;
    runtime->handleBreak(rdram, ctx);
label_25d198:
    // 0x25d198: 0x29000c  .word       0x0029000C                   # syscall     0 # 00290000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d198u;
    ctx->pc = 0x25D19Cu;
runtime->handleSyscall(rdram, ctx, 0xA400u);
label_25d19c:
    // 0x25d19c: 0x29000c  .word       0x0029000C                   # syscall     0 # 00290000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d19cu;
    ctx->pc = 0x25D1A0u;
runtime->handleSyscall(rdram, ctx, 0xA400u);
label_25d1a0:
    // 0x25d1a0: 0x29000e  .word       0x0029000E                   # INVALID     $at, $t1, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D1A0 raw=0x0029000E");
label_25d1a4:
    // 0x25d1a4: 0x290010  .word       0x00290010                   # mfhi        $zero # 00290000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1a4u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25d1a8:
    // 0x25d1a8: 0x290012  .word       0x00290012                   # mflo        $zero # 00290000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1a8u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25d1ac:
    // 0x25d1ac: 0x29000e  .word       0x0029000E                   # INVALID     $at, $t1, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D1AC raw=0x0029000E");
label_25d1b0:
    // 0x25d1b0: 0x2b0008  .word       0x002B0008                   # jr          $at # 000B0000 <InstrIdType: CPU_SPECIAL>
label_25d1b4:
    if (ctx->pc == 0x25D1B4u) {
        ctx->pc = 0x25D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1B0u;
        // 0x25d1b4: 0x2b0008  .word       0x002B0008                   # jr          $at # 000B0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D1B8u;
        goto label_25d1b8;
    }
    ctx->pc = 0x25D1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1B0u;
        // 0x25d1b4: 0x2b0008  .word       0x002B0008                   # jr          $at # 000B0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D1B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25D1B8u;
label_25d1b8:
    // 0x25d1b8: 0x2b000a  movz        $zero, $at, $t3
    ctx->pc = 0x25d1b8u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d1bc:
    // 0x25d1bc: 0x2b000c  .word       0x002B000C                   # syscall     0 # 002B0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1bcu;
    ctx->pc = 0x25D1C0u;
runtime->handleSyscall(rdram, ctx, 0xAC00u);
label_25d1c0:
    // 0x25d1c0: 0x2b000e  .word       0x002B000E                   # INVALID     $at, $t3, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D1C0 raw=0x002B000E");
label_25d1c4:
    // 0x25d1c4: 0x2b000a  movz        $zero, $at, $t3
    ctx->pc = 0x25d1c4u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d1c8:
    // 0x25d1c8: 0x2b0009  .word       0x002B0009                   # jalr        $zero, $at # 000B0000 <InstrIdType: CPU_SPECIAL>
label_25d1cc:
    if (ctx->pc == 0x25D1CCu) {
        ctx->pc = 0x25D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1C8u;
        // 0x25d1cc: 0x2b0009  .word       0x002B0009                   # jalr        $zero, $at # 000B0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D1D0u;
        goto label_25d1d0;
    }
    ctx->pc = 0x25D1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1C8u;
        // 0x25d1cc: 0x2b0009  .word       0x002B0009                   # jalr        $zero, $at # 000B0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $0, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D1C8u, 0x25D1D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25D1D0u;
label_25d1d0:
    // 0x25d1d0: 0x2b000b  movn        $zero, $at, $t3
    ctx->pc = 0x25d1d0u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d1d4:
    // 0x25d1d4: 0x2b000d  break       43
    ctx->pc = 0x25d1d4u;
    runtime->handleBreak(rdram, ctx);
label_25d1d8:
    // 0x25d1d8: 0x2b000f  .word       0x002B000F                   # sync # 002B0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1d8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d1dc:
    // 0x25d1dc: 0x2b000b  movn        $zero, $at, $t3
    ctx->pc = 0x25d1dcu;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
label_25d1e0:
    // 0x25d1e0: 0x2d0005  .word       0x002D0005                   # INVALID     $at, $t5, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25D1E0 raw=0x002D0005");
label_25d1e4:
    // 0x25d1e4: 0x2d0005  .word       0x002D0005                   # INVALID     $at, $t5, 0x5 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d1e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25D1E4 raw=0x002D0005");
label_25d1e8:
    // 0x25d1e8: 0x2d0007  srav        $zero, $t5, $at
    ctx->pc = 0x25d1e8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 13), GPR_U32(ctx, 1) & 0x1F));
label_25d1ec:
    // 0x25d1ec: 0x2d0009  .word       0x002D0009                   # jalr        $zero, $at # 000D0000 <InstrIdType: CPU_SPECIAL>
label_25d1f0:
    if (ctx->pc == 0x25D1F0u) {
        ctx->pc = 0x25D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1ECu;
        // 0x25d1f0: 0x2d000b  movn        $zero, $at, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D1F4u;
        goto label_25d1f4;
    }
    ctx->pc = 0x25D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1ECu;
        // 0x25d1f0: 0x2d000b  movn        $zero, $at, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D1ECu, 0x25D1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25D1F4u;
label_25d1f4:
    // 0x25d1f4: 0x2d0007  srav        $zero, $t5, $at
    ctx->pc = 0x25d1f4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 13), GPR_U32(ctx, 1) & 0x1F));
label_25d1f8:
    // 0x25d1f8: 0x2d0006  srlv        $zero, $t5, $at
    ctx->pc = 0x25d1f8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 1) & 0x1F));
label_25d1fc:
    // 0x25d1fc: 0x2d0006  srlv        $zero, $t5, $at
    ctx->pc = 0x25d1fcu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 1) & 0x1F));
label_25d200:
    // 0x25d200: 0x2d0008  .word       0x002D0008                   # jr          $at # 000D0000 <InstrIdType: CPU_SPECIAL>
label_25d204:
    if (ctx->pc == 0x25D204u) {
        ctx->pc = 0x25D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D200u;
        // 0x25d204: 0x2d000a  movz        $zero, $at, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D208u;
        goto label_25d208;
    }
    ctx->pc = 0x25D200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D200u;
        // 0x25d204: 0x2d000a  movz        $zero, $at, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D200u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25D208u;
label_25d208:
    // 0x25d208: 0x2d000c  .word       0x002D000C                   # syscall     0 # 002D0000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d208u;
    ctx->pc = 0x25D20Cu;
runtime->handleSyscall(rdram, ctx, 0xB400u);
label_25d20c:
    // 0x25d20c: 0x2d0008  .word       0x002D0008                   # jr          $at # 000D0000 <InstrIdType: CPU_SPECIAL>
label_25d210:
    if (ctx->pc == 0x25D210u) {
        ctx->pc = 0x25D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D20Cu;
        // 0x25d210: 0x3f333333  .word       0x3F333333                   # lui         $s3, 0x3333 # 03200000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)13107 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D214u;
        goto label_25d214;
    }
    ctx->pc = 0x25D20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D20Cu;
        // 0x25d210: 0x3f333333  .word       0x3F333333                   # lui         $s3, 0x3333 # 03200000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)13107 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D20Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25D214u;
label_25d214:
    // 0x25d214: 0x3f333333  .word       0x3F333333                   # lui         $s3, 0x3333 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d214u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)13107 << 16));
label_25d218:
    // 0x25d218: 0x3f333333  .word       0x3F333333                   # lui         $s3, 0x3333 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d218u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)13107 << 16));
label_25d21c:
    // 0x25d21c: 0x0  nop
    ctx->pc = 0x25d21cu;
    // NOP
label_25d220:
    // 0x25d220: 0x3f333333  .word       0x3F333333                   # lui         $s3, 0x3333 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d220u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)13107 << 16));
label_25d224:
    // 0x25d224: 0x3f333333  .word       0x3F333333                   # lui         $s3, 0x3333 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d224u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)13107 << 16));
label_25d228:
    // 0x25d228: 0x3f333333  .word       0x3F333333                   # lui         $s3, 0x3333 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d228u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)13107 << 16));
label_25d22c:
    // 0x25d22c: 0x0  nop
    ctx->pc = 0x25d22cu;
    // NOP
label_25d230:
    // 0x25d230: 0x3e4ccccd  .word       0x3E4CCCCD                   # lui         $t4, 0xCCCD # 02400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d230u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)52429 << 16));
label_25d234:
    // 0x25d234: 0x3e4ccccd  .word       0x3E4CCCCD                   # lui         $t4, 0xCCCD # 02400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d234u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)52429 << 16));
label_25d238:
    // 0x25d238: 0x3e4ccccd  .word       0x3E4CCCCD                   # lui         $t4, 0xCCCD # 02400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d238u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)52429 << 16));
label_25d23c:
    // 0x25d23c: 0x0  nop
    ctx->pc = 0x25d23cu;
    // NOP
label_25d240:
    // 0x25d240: 0x0  nop
    ctx->pc = 0x25d240u;
    // NOP
label_25d244:
    // 0x25d244: 0x0  nop
    ctx->pc = 0x25d244u;
    // NOP
label_25d248:
    // 0x25d248: 0x0  nop
    ctx->pc = 0x25d248u;
    // NOP
label_25d24c:
    // 0x25d24c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d24cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d250:
    // 0x25d250: 0x3f400000  .word       0x3F400000                   # lui         $zero, 0x0 # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d250u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d254:
    // 0x25d254: 0x3f400000  .word       0x3F400000                   # lui         $zero, 0x0 # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d254u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d258:
    // 0x25d258: 0x3f400000  .word       0x3F400000                   # lui         $zero, 0x0 # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d258u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d25c:
    // 0x25d25c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d25cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d260:
    // 0x25d260: 0x0  nop
    ctx->pc = 0x25d260u;
    // NOP
label_25d264:
    // 0x25d264: 0xbf3504e6  cache       0x15, 0x4E6($t9)
    ctx->pc = 0x25d264u;
    // CACHE instruction (ignored)
label_25d268:
    // 0x25d268: 0x3f3504e6  .word       0x3F3504E6                   # lui         $s5, 0x4E6 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d268u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1254 << 16));
label_25d26c:
    // 0x25d26c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d26cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d270:
    // 0x25d270: 0xbf3504e6  cache       0x15, 0x4E6($t9)
    ctx->pc = 0x25d270u;
    // CACHE instruction (ignored)
label_25d274:
    // 0x25d274: 0x0  nop
    ctx->pc = 0x25d274u;
    // NOP
label_25d278:
    // 0x25d278: 0xbf3504e6  cache       0x15, 0x4E6($t9)
    ctx->pc = 0x25d278u;
    // CACHE instruction (ignored)
label_25d27c:
    // 0x25d27c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d27cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d280:
    // 0x25d280: 0x3f3504e6  .word       0x3F3504E6                   # lui         $s5, 0x4E6 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d280u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1254 << 16));
label_25d284:
    // 0x25d284: 0xbf3504e6  cache       0x15, 0x4E6($t9)
    ctx->pc = 0x25d284u;
    // CACHE instruction (ignored)
label_25d288:
    // 0x25d288: 0x0  nop
    ctx->pc = 0x25d288u;
    // NOP
label_25d28c:
    // 0x25d28c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d28cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d290:
    // 0x25d290: 0x0  nop
    ctx->pc = 0x25d290u;
    // NOP
label_25d294:
    // 0x25d294: 0xbf3504e6  cache       0x15, 0x4E6($t9)
    ctx->pc = 0x25d294u;
    // CACHE instruction (ignored)
label_25d298:
    // 0x25d298: 0x3f3504e6  .word       0x3F3504E6                   # lui         $s5, 0x4E6 # 03200000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d298u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1254 << 16));
label_25d29c:
    // 0x25d29c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d29cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d2a0:
    // 0x25d2a0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2A0 raw=0x00000001");
label_25d2a4:
    // 0x25d2a4: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x25d2a4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25d2a8:
    // 0x25d2a8: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25d2a8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25d2ac:
    // 0x25d2ac: 0xf  sync
    ctx->pc = 0x25d2acu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d2b0:
    // 0x25d2b0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2b0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2B0 raw=0x00000001");
label_25d2b4:
    // 0x25d2b4: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x25d2b4u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25d2b8:
    // 0x25d2b8: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x25d2b8u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25d2bc:
    // 0x25d2bc: 0xf  sync
    ctx->pc = 0x25d2bcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d2c0:
    // 0x25d2c0: 0x2767d8  .word       0x002767D8                   # mult        $t4, $at, $a3 # 000007C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25d2c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_25d2c4:
    // 0x25d2c4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2c4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2C4 raw=0x00000001");
label_25d2c8:
    // 0x25d2c8: 0x2767dc  .word       0x002767DC                   # dmult       $at, $a3 # 000067C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x25D2C8 raw=0x002767DC");
label_25d2cc:
    // 0x25d2cc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2CC raw=0x00000001");
label_25d2d0:
    // 0x25d2d0: 0x2767e0  .word       0x002767E0                   # add         $t4, $at, $a3 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2d0u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 12, (int32_t)result);     } }
label_25d2d4:
    // 0x25d2d4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2D4 raw=0x00000001");
label_25d2d8:
    // 0x25d2d8: 0x2767e4  .word       0x002767E4                   # and         $t4, $at, $a3 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2d8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 1) & GPR_U64(ctx, 7));
label_25d2dc:
    // 0x25d2dc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2DC raw=0x00000001");
label_25d2e0:
    // 0x25d2e0: 0x2767e8  .word       0x002767E8                   # mfsa        $t4 # 002707C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x25d2e0u;
    SET_GPR_U32(ctx, 12, ctx->sa);
label_25d2e4:
    // 0x25d2e4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2E4 raw=0x00000001");
label_25d2e8:
    // 0x25d2e8: 0x2767ec  .word       0x002767EC                   # dadd        $t4, $at, $a3 # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2e8u;
    { int64_t a = (int64_t)GPR_S64(ctx, 1); int64_t b = (int64_t)GPR_S64(ctx, 7); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 12, r); }
label_25d2ec:
    // 0x25d2ec: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2EC raw=0x00000001");
label_25d2f0:
    // 0x25d2f0: 0x2767f0  tge         $at, $a3, 415
    ctx->pc = 0x25d2f0u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25d2f4:
    // 0x25d2f4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2F4 raw=0x00000001");
label_25d2f8:
    // 0x25d2f8: 0x2767f4  teq         $at, $a3, 415
    ctx->pc = 0x25d2f8u;
    if (GPR_U64(ctx, 1) == GPR_U64(ctx, 7)) { runtime->handleTrap(rdram, ctx); }
label_25d2fc:
    // 0x25d2fc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d2fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D2FC raw=0x00000001");
label_25d300:
    // 0x25d300: 0x2767f8  .word       0x002767F8                   # dsll        $t4, $a3, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d300u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << 31);
label_25d304:
    // 0x25d304: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d304u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D304 raw=0x00000001");
label_25d308:
    // 0x25d308: 0x2767fc  .word       0x002767FC                   # dsll32      $t4, $a3, 31 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d308u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) << (32 + 31));
label_25d30c:
    // 0x25d30c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d30cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D30C raw=0x00000001");
label_25d310:
    // 0x25d310: 0x276800  .word       0x00276800                   # sll         $t5, $a3, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d310u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_25d314:
    // 0x25d314: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d314u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D314 raw=0x00000001");
label_25d318:
    // 0x25d318: 0x276804  sllv        $t5, $a3, $at
    ctx->pc = 0x25d318u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 1) & 0x1F));
label_25d31c:
    // 0x25d31c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d31cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D31C raw=0x00000001");
label_25d320:
    // 0x25d320: 0x276808  .word       0x00276808                   # jr          $at # 00076800 <InstrIdType: CPU_SPECIAL>
label_25d324:
    if (ctx->pc == 0x25D324u) {
        ctx->pc = 0x25D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D320u;
        // 0x25d324: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D324 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D328u;
        goto label_25d328;
    }
    ctx->pc = 0x25D320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        ctx->pc = 0x25D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D320u;
        // 0x25d324: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D324 raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D320u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25D328u;
label_25d328:
    // 0x25d328: 0x27680c  .word       0x0027680C                   # syscall     416 # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d328u;
    ctx->pc = 0x25D32Cu;
runtime->handleSyscall(rdram, ctx, 0x9DA0u);
label_25d32c:
    // 0x25d32c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d32cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D32C raw=0x00000001");
label_25d330:
    // 0x25d330: 0x276810  .word       0x00276810                   # mfhi        $t5 # 00270000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d330u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_25d334:
    // 0x25d334: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d334u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D334 raw=0x00000001");
label_25d338:
    // 0x25d338: 0x276814  dsllv       $t5, $a3, $at
    ctx->pc = 0x25d338u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) << (GPR_U32(ctx, 1) & 0x3F));
label_25d33c:
    // 0x25d33c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d33cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D33C raw=0x00000001");
label_25d340:
    // 0x25d340: 0x10d70000  beq         $a2, $s7, . + 4 + (0x0 << 2)
label_25d344:
    if (ctx->pc == 0x25D344u) {
        ctx->pc = 0x25D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D340u;
        // 0x25d344: 0x10d80001  beq         $a2, $t8, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D344 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D348u;
        goto label_25d348;
    }
    ctx->pc = 0x25D340u;
    {
        const bool branch_taken_0x25d340 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 23));
        ctx->pc = 0x25D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D340u;
        // 0x25d344: 0x10d80001  beq         $a2, $t8, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D344 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d340) {
            ctx->pc = 0x25D344u;
            goto label_25d344;
        }
    }
    ctx->pc = 0x25D348u;
label_25d348:
    // 0x25d348: 0x10d80000  beq         $a2, $t8, . + 4 + (0x0 << 2)
label_25d34c:
    if (ctx->pc == 0x25D34Cu) {
        ctx->pc = 0x25D350u;
        goto label_25d350;
    }
    ctx->pc = 0x25D348u;
    {
        const bool branch_taken_0x25d348 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 24));
        if (branch_taken_0x25d348) {
            ctx->pc = 0x25D34Cu;
            goto label_25d34c;
        }
    }
    ctx->pc = 0x25D350u;
label_25d350:
    // 0x25d350: 0x10180000  beq         $zero, $t8, . + 4 + (0x0 << 2)
label_25d354:
    if (ctx->pc == 0x25D354u) {
        ctx->pc = 0x25D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D350u;
        // 0x25d354: 0x10170000  beq         $zero, $s7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D354 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D358u;
        goto label_25d358;
    }
    ctx->pc = 0x25D350u;
    {
        const bool branch_taken_0x25d350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 24));
        ctx->pc = 0x25D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D350u;
        // 0x25d354: 0x10170000  beq         $zero, $s7, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D354 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d350) {
            ctx->pc = 0x25D354u;
            goto label_25d354;
        }
    }
    ctx->pc = 0x25D358u;
label_25d358:
    // 0x25d358: 0x10170001  beq         $zero, $s7, . + 4 + (0x1 << 2)
label_25d35c:
    if (ctx->pc == 0x25D35Cu) {
        ctx->pc = 0x25D360u;
        goto label_25d360;
    }
    ctx->pc = 0x25D358u;
    {
        const bool branch_taken_0x25d358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 23));
        if (branch_taken_0x25d358) {
            ctx->pc = 0x25D360u;
            goto label_25d360;
        }
    }
    ctx->pc = 0x25D360u;
label_25d360:
    // 0x25d360: 0x4202020  bltz        $at, . + 4 + (0x2020 << 2)
label_25d364:
    if (ctx->pc == 0x25D364u) {
        ctx->pc = 0x25D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D360u;
        // 0x25d364: 0x8080401  j           func_201004 (Delay Slot)
        // J 0x201004 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D368u;
        goto label_25d368;
    }
    ctx->pc = 0x25D360u;
    {
        const bool branch_taken_0x25d360 = (GPR_S64(ctx, 1) < 0);
        ctx->pc = 0x25D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D360u;
        // 0x25d364: 0x8080401  j           func_201004 (Delay Slot)
        // J 0x201004 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d360) {
            ctx->pc = 0x2653E4u;
            return;
        }
    }
    ctx->pc = 0x25D368u;
label_25d368:
    // 0x25d368: 0x10080801  beq         $zero, $t0, . + 4 + (0x801 << 2)
label_25d36c:
    if (ctx->pc == 0x25D36Cu) {
        ctx->pc = 0x25D370u;
        goto label_25d370;
    }
    ctx->pc = 0x25D368u;
    {
        const bool branch_taken_0x25d368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 8));
        if (branch_taken_0x25d368) {
            ctx->pc = 0x25F370u;
            return;
        }
    }
    ctx->pc = 0x25D370u;
label_25d370:
    // 0x25d370: 0x10180001  beq         $zero, $t8, . + 4 + (0x1 << 2)
label_25d374:
    if (ctx->pc == 0x25D374u) {
        ctx->pc = 0x25D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D370u;
        // 0x25d374: 0x10190001  beq         $zero, $t9, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D374 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D378u;
        goto label_25d378;
    }
    ctx->pc = 0x25D370u;
    {
        const bool branch_taken_0x25d370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 24));
        ctx->pc = 0x25D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D370u;
        // 0x25d374: 0x10190001  beq         $zero, $t9, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D374 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d370) {
            ctx->pc = 0x25D378u;
            goto label_25d378;
        }
    }
    ctx->pc = 0x25D378u;
label_25d378:
    // 0x25d378: 0x10190000  beq         $zero, $t9, . + 4 + (0x0 << 2)
label_25d37c:
    if (ctx->pc == 0x25D37Cu) {
        ctx->pc = 0x25D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D378u;
        // 0x25d37c: 0x11060000  beq         $t0, $a2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D37C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D380u;
        goto label_25d380;
    }
    ctx->pc = 0x25D378u;
    {
        const bool branch_taken_0x25d378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 25));
        ctx->pc = 0x25D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D378u;
        // 0x25d37c: 0x11060000  beq         $t0, $a2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D37C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d378) {
            ctx->pc = 0x25D37Cu;
            goto label_25d37c;
        }
    }
    ctx->pc = 0x25D380u;
label_25d380:
    // 0x25d380: 0x11070001  beq         $t0, $a3, . + 4 + (0x1 << 2)
label_25d384:
    if (ctx->pc == 0x25D384u) {
        ctx->pc = 0x25D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D380u;
        // 0x25d384: 0x11070000  beq         $t0, $a3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D384 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D388u;
        goto label_25d388;
    }
    ctx->pc = 0x25D380u;
    {
        const bool branch_taken_0x25d380 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        ctx->pc = 0x25D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D380u;
        // 0x25d384: 0x11070000  beq         $t0, $a3, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D384 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d380) {
            ctx->pc = 0x25D388u;
            goto label_25d388;
        }
    }
    ctx->pc = 0x25D388u;
label_25d388:
    // 0x25d388: 0x0  nop
    ctx->pc = 0x25d388u;
    // NOP
label_25d38c:
    // 0x25d38c: 0x0  nop
    ctx->pc = 0x25d38cu;
    // NOP
label_25d390:
    // 0x25d390: 0x80ff9462  lb          $ra, -0x6B9E($a3)
    ctx->pc = 0x25d390u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294939746)));
label_25d394:
    // 0x25d394: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d394u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d398:
    // 0x25d398: 0x8065ceff  lb          $a1, -0x3101($v1)
    ctx->pc = 0x25d398u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294954751)));
label_25d39c:
    // 0x25d39c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d39cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d3a0:
    // 0x25d3a0: 0x80fffa65  lb          $ra, -0x59B($a3)
    ctx->pc = 0x25d3a0u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294965861)));
label_25d3a4:
    // 0x25d3a4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d3a4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d3a8:
    // 0x25d3a8: 0x80f898f8  lb          $t8, -0x6708($a3)
    ctx->pc = 0x25d3a8u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294940920)));
label_25d3ac:
    // 0x25d3ac: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d3acu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d3b0:
    // 0x25d3b0: 0x809fff65  lb          $ra, -0x9B($a0)
    ctx->pc = 0x25d3b0u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294967141)));
label_25d3b4:
    // 0x25d3b4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d3b4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d3b8:
    // 0x25d3b8: 0x80ff7dca  lb          $ra, 0x7DCA($a3)
    ctx->pc = 0x25d3b8u;
    SET_GPR_S32(ctx, 31, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 32202)));
label_25d3bc:
    // 0x25d3bc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d3bcu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d3c0:
    // 0x25d3c0: 0x80a85fff  lb          $t0, 0x5FFF($a1)
    ctx->pc = 0x25d3c0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 24575)));
label_25d3c4:
    // 0x25d3c4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d3c4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d3c8:
    // 0x25d3c8: 0x807da8ff  lb          $sp, -0x5701($v1)
    ctx->pc = 0x25d3c8u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294945023)));
label_25d3cc:
    // 0x25d3cc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d3ccu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_25d3d0:
    // 0x25d3d0: 0xd090400  jal         func_4241000
label_25d3d4:
    if (ctx->pc == 0x25D3D4u) {
        ctx->pc = 0x25D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3D0u;
        // 0x25d3d4: 0x5010c08  bgez        $t0, . + 4 + (0xC08 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x2603F8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D3D8u;
        goto label_25d3d8;
    }
    ctx->pc = 0x25D3D0u;
    SET_GPR_U32(ctx, 31, 0x25D3D8u);
    ctx->pc = 0x25D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D3D0u;
    // 0x25d3d4: 0x5010c08  bgez        $t0, . + 4 + (0xC08 << 2) (Delay Slot)
    // REGIMM branch instruction to 0x2603F8 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4241000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4241000u, 0x25D3D0u, 0x25D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D3D8u;
label_25d3d8:
    // 0x25d3d8: 0x7030f0b  bgezl       $t8, . + 4 + (0xF0B << 2)
label_25d3dc:
    if (ctx->pc == 0x25D3DCu) {
        ctx->pc = 0x25D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3D8u;
        // 0x25d3dc: 0x6020e0a  bltzl       $s0, . + 4 + (0xE0A << 2) (Delay Slot)
        // REGIMM branch instruction to 0x260C08 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D3E0u;
        goto label_25d3e0;
    }
    ctx->pc = 0x25D3D8u;
    {
        const bool branch_taken_0x25d3d8 = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x25d3d8) {
            ctx->pc = 0x25D3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25D3D8u;
            // 0x25d3dc: 0x6020e0a  bltzl       $s0, . + 4 + (0xE0A << 2) (Delay Slot)
            // REGIMM branch instruction to 0x260C08 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x261008u;
            return;
        }
    }
    ctx->pc = 0x25D3E0u;
label_25d3e0:
    // 0x25d3e0: 0x1d191410  .word       0x1D191410                   # bgtz        $t0, . + 4 + (0x1410 << 2) # 00190000 <InstrIdType: CPU_NORMAL>
label_25d3e4:
    if (ctx->pc == 0x25D3E4u) {
        ctx->pc = 0x25D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3E0u;
        // 0x25d3e4: 0x15111c18  bne         $t0, $s1, . + 4 + (0x1C18 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D3E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D3E8u;
        goto label_25d3e8;
    }
    ctx->pc = 0x25D3E0u;
    {
        const bool branch_taken_0x25d3e0 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x25D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3E0u;
        // 0x25d3e4: 0x15111c18  bne         $t0, $s1, . + 4 + (0x1C18 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D3E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d3e0) {
            ctx->pc = 0x262424u;
            return;
        }
    }
    ctx->pc = 0x25D3E8u;
label_25d3e8:
    // 0x25d3e8: 0x17131f1b  bne         $t8, $s3, . + 4 + (0x1F1B << 2)
label_25d3ec:
    if (ctx->pc == 0x25D3ECu) {
        ctx->pc = 0x25D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3E8u;
        // 0x25d3ec: 0x16121e1a  bne         $s0, $s2, . + 4 + (0x1E1A << 2) (Delay Slot)
        // Likely branch instruction at 0x25D3EC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D3F0u;
        goto label_25d3f0;
    }
    ctx->pc = 0x25D3E8u;
    {
        const bool branch_taken_0x25d3e8 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 19));
        ctx->pc = 0x25D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3E8u;
        // 0x25d3ec: 0x16121e1a  bne         $s0, $s2, . + 4 + (0x1E1A << 2) (Delay Slot)
        // Likely branch instruction at 0x25D3EC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d3e8) {
            ctx->pc = 0x265058u;
            return;
        }
    }
    ctx->pc = 0x25D3F0u;
label_25d3f0:
    // 0x25d3f0: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25d3f0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x25D3F0 raw=0x05050505");
label_25d3f4:
    // 0x25d3f4: 0x8080401  j           func_201004
label_25d3f8:
    if (ctx->pc == 0x25D3F8u) {
        ctx->pc = 0x25D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D3F4u;
        // 0x25d3f8: 0x4080801  tgei        $zero, 0x801 (Delay Slot)
        if (GPR_S64(ctx, 0) >= (int64_t)(int32_t)2049) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D3FCu;
        goto label_25d3fc;
    }
    ctx->pc = 0x25D3F4u;
    ctx->pc = 0x25D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D3F4u;
    // 0x25d3f8: 0x4080801  tgei        $zero, 0x801 (Delay Slot)
    if (GPR_S64(ctx, 0) >= (int64_t)(int32_t)2049) { runtime->handleTrap(rdram, ctx); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x201004u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201004u, 0x25D3F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25D3FCu;
label_25d3fc:
    // 0x25d3fc: 0x0  nop
    ctx->pc = 0x25d3fcu;
    // NOP
label_25d400:
    // 0x25d400: 0x1080900  .word       0x01080900                   # sll         $at, $t0, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d400u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
label_25d404:
    // 0x25d404: 0x20a030b  .word       0x020A030B                   # movn        $zero, $s0, $t2 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d404u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 16));
label_25d408:
    // 0x25d408: 0x50c0d04  teqi        $t0, 0xD04
    ctx->pc = 0x25d408u;
    if (GPR_S64(ctx, 8) == (int64_t)(int32_t)3332) { runtime->handleTrap(rdram, ctx); }
label_25d40c:
    // 0x25d40c: 0x60e070f  tnei        $s0, 0x70F
    ctx->pc = 0x25d40cu;
    if (GPR_S64(ctx, 16) != (int64_t)(int32_t)1807) { runtime->handleTrap(rdram, ctx); }
label_25d410:
    // 0x25d410: 0x1080900  .word       0x01080900                   # sll         $at, $t0, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d410u;
    SET_GPR_S32(ctx, 1, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
label_25d414:
    // 0x25d414: 0x20a030b  .word       0x020A030B                   # movn        $zero, $s0, $t2 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d414u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 16));
label_25d418:
    // 0x25d418: 0x50c0d04  teqi        $t0, 0xD04
    ctx->pc = 0x25d418u;
    if (GPR_S64(ctx, 8) == (int64_t)(int32_t)3332) { runtime->handleTrap(rdram, ctx); }
label_25d41c:
    // 0x25d41c: 0x60e070f  tnei        $s0, 0x70F
    ctx->pc = 0x25d41cu;
    if (GPR_S64(ctx, 16) != (int64_t)(int32_t)1807) { runtime->handleTrap(rdram, ctx); }
label_25d420:
    // 0x25d420: 0x0  nop
    ctx->pc = 0x25d420u;
    // NOP
label_25d424:
    // 0x25d424: 0x0  nop
    ctx->pc = 0x25d424u;
    // NOP
label_25d428:
    // 0x25d428: 0x0  nop
    ctx->pc = 0x25d428u;
    // NOP
label_25d42c:
    // 0x25d42c: 0x0  nop
    ctx->pc = 0x25d42cu;
    // NOP
label_25d430:
    // 0x25d430: 0x0  nop
    ctx->pc = 0x25d430u;
    // NOP
label_25d434:
    // 0x25d434: 0x0  nop
    ctx->pc = 0x25d434u;
    // NOP
label_25d438:
    // 0x25d438: 0x0  nop
    ctx->pc = 0x25d438u;
    // NOP
label_25d43c:
    // 0x25d43c: 0x0  nop
    ctx->pc = 0x25d43cu;
    // NOP
label_25d440:
    // 0x25d440: 0x8001  .word       0x00008001                   # INVALID     $zero, $zero, -0x7FFF # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d440u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D440 raw=0x00008001");
label_25d444:
    // 0x25d444: 0x10000000  b           . + 4 + (0x0 << 2)
label_25d448:
    if (ctx->pc == 0x25D448u) {
        ctx->pc = 0x25D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D444u;
        // 0x25d448: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D448 raw=0x0000000E");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D44Cu;
        goto label_25d44c;
    }
    ctx->pc = 0x25D444u;
    {
        const bool branch_taken_0x25d444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D444u;
        // 0x25d448: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D448 raw=0x0000000E");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d444) {
            ctx->pc = 0x25D448u;
            goto label_25d448;
        }
    }
    ctx->pc = 0x25D44Cu;
label_25d44c:
    // 0x25d44c: 0x0  nop
    ctx->pc = 0x25d44cu;
    // NOP
label_25d450:
    // 0x25d450: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d450u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D450 raw=0x00000001");
label_25d454:
    // 0x25d454: 0x0  nop
    ctx->pc = 0x25d454u;
    // NOP
label_25d458:
    // 0x25d458: 0x1a  div         $zero, $zero, $zero
    ctx->pc = 0x25d458u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_25d45c:
    // 0x25d45c: 0x0  nop
    ctx->pc = 0x25d45cu;
    // NOP
label_25d460:
    // 0x25d460: 0x14000014  bnez        $zero, . + 4 + (0x14 << 2)
label_25d464:
    if (ctx->pc == 0x25D464u) {
        ctx->pc = 0x25D468u;
        goto label_25d468;
    }
    ctx->pc = 0x25D460u;
    {
        const bool branch_taken_0x25d460 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d460) {
            ctx->pc = 0x25D4B4u;
            goto label_25d4b4;
        }
    }
    ctx->pc = 0x25D468u;
label_25d468:
    // 0x25d468: 0x0  nop
    ctx->pc = 0x25d468u;
    // NOP
label_25d46c:
    // 0x25d46c: 0x0  nop
    ctx->pc = 0x25d46cu;
    // NOP
label_25d470:
    // 0x25d470: 0x10980000  beq         $a0, $t8, . + 4 + (0x0 << 2)
label_25d474:
    if (ctx->pc == 0x25D474u) {
        ctx->pc = 0x25D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D470u;
        // 0x25d474: 0x10980001  beq         $a0, $t8, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D474 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D478u;
        goto label_25d478;
    }
    ctx->pc = 0x25D470u;
    {
        const bool branch_taken_0x25d470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 24));
        ctx->pc = 0x25D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D470u;
        // 0x25d474: 0x10980001  beq         $a0, $t8, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D474 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d470) {
            ctx->pc = 0x25D474u;
            goto label_25d474;
        }
    }
    ctx->pc = 0x25D478u;
label_25d478:
    // 0x25d478: 0x10980000  beq         $a0, $t8, . + 4 + (0x0 << 2)
label_25d47c:
    if (ctx->pc == 0x25D47Cu) {
        ctx->pc = 0x25D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D478u;
        // 0x25d47c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D47C raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D480u;
        goto label_25d480;
    }
    ctx->pc = 0x25D478u;
    {
        const bool branch_taken_0x25d478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 24));
        ctx->pc = 0x25D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D478u;
        // 0x25d47c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D47C raw=0x00000001");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d478) {
            ctx->pc = 0x25D47Cu;
            goto label_25d47c;
        }
    }
    ctx->pc = 0x25D480u;
label_25d480:
    // 0x25d480: 0x10970000  beq         $a0, $s7, . + 4 + (0x0 << 2)
label_25d484:
    if (ctx->pc == 0x25D484u) {
        ctx->pc = 0x25D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D480u;
        // 0x25d484: 0x10970001  beq         $a0, $s7, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D484 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D488u;
        goto label_25d488;
    }
    ctx->pc = 0x25D480u;
    {
        const bool branch_taken_0x25d480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        ctx->pc = 0x25D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D480u;
        // 0x25d484: 0x10970001  beq         $a0, $s7, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D484 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d480) {
            ctx->pc = 0x25D484u;
            goto label_25d484;
        }
    }
    ctx->pc = 0x25D488u;
label_25d488:
    // 0x25d488: 0x10970000  beq         $a0, $s7, . + 4 + (0x0 << 2)
label_25d48c:
    if (ctx->pc == 0x25D48Cu) {
        ctx->pc = 0x25D490u;
        goto label_25d490;
    }
    ctx->pc = 0x25D488u;
    {
        const bool branch_taken_0x25d488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        if (branch_taken_0x25d488) {
            ctx->pc = 0x25D48Cu;
            goto label_25d48c;
        }
    }
    ctx->pc = 0x25D490u;
label_25d490:
    // 0x25d490: 0x109d0000  beq         $a0, $sp, . + 4 + (0x0 << 2)
label_25d494:
    if (ctx->pc == 0x25D494u) {
        ctx->pc = 0x25D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D490u;
        // 0x25d494: 0x109d0001  beq         $a0, $sp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D494 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D498u;
        goto label_25d498;
    }
    ctx->pc = 0x25D490u;
    {
        const bool branch_taken_0x25d490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 29));
        ctx->pc = 0x25D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D490u;
        // 0x25d494: 0x109d0001  beq         $a0, $sp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D494 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d490) {
            ctx->pc = 0x25D494u;
            goto label_25d494;
        }
    }
    ctx->pc = 0x25D498u;
label_25d498:
    // 0x25d498: 0x109d0000  beq         $a0, $sp, . + 4 + (0x0 << 2)
label_25d49c:
    if (ctx->pc == 0x25D49Cu) {
        ctx->pc = 0x25D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D498u;
        // 0x25d49c: 0x2  srl         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4A0u;
        goto label_25d4a0;
    }
    ctx->pc = 0x25D498u;
    {
        const bool branch_taken_0x25d498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 29));
        ctx->pc = 0x25D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D498u;
        // 0x25d49c: 0x2  srl         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d498) {
            ctx->pc = 0x25D49Cu;
            goto label_25d49c;
        }
    }
    ctx->pc = 0x25D4A0u;
label_25d4a0:
    // 0x25d4a0: 0x10990000  beq         $a0, $t9, . + 4 + (0x0 << 2)
label_25d4a4:
    if (ctx->pc == 0x25D4A4u) {
        ctx->pc = 0x25D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4A0u;
        // 0x25d4a4: 0x10990001  beq         $a0, $t9, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4A8u;
        goto label_25d4a8;
    }
    ctx->pc = 0x25D4A0u;
    {
        const bool branch_taken_0x25d4a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 25));
        ctx->pc = 0x25D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4A0u;
        // 0x25d4a4: 0x10990001  beq         $a0, $t9, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4A4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4a0) {
            ctx->pc = 0x25D4A4u;
            goto label_25d4a4;
        }
    }
    ctx->pc = 0x25D4A8u;
label_25d4a8:
    // 0x25d4a8: 0x10990000  beq         $a0, $t9, . + 4 + (0x0 << 2)
label_25d4ac:
    if (ctx->pc == 0x25D4ACu) {
        ctx->pc = 0x25D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4A8u;
        // 0x25d4ac: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D4AC raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4B0u;
        goto label_25d4b0;
    }
    ctx->pc = 0x25D4A8u;
    {
        const bool branch_taken_0x25d4a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 25));
        ctx->pc = 0x25D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4A8u;
        // 0x25d4ac: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D4AC raw=0x00000001");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4a8) {
            ctx->pc = 0x25D4ACu;
            goto label_25d4ac;
        }
    }
    ctx->pc = 0x25D4B0u;
label_25d4b0:
    // 0x25d4b0: 0x10a40000  beq         $a1, $a0, . + 4 + (0x0 << 2)
label_25d4b4:
    if (ctx->pc == 0x25D4B4u) {
        ctx->pc = 0x25D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4B0u;
        // 0x25d4b4: 0x10a40001  beq         $a1, $a0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4B8u;
        goto label_25d4b8;
    }
    ctx->pc = 0x25D4B0u;
    {
        const bool branch_taken_0x25d4b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x25D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4B0u;
        // 0x25d4b4: 0x10a40001  beq         $a1, $a0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4b0) {
            ctx->pc = 0x25D4B4u;
            goto label_25d4b4;
        }
    }
    ctx->pc = 0x25D4B8u;
label_25d4b8:
    // 0x25d4b8: 0x10a40000  beq         $a1, $a0, . + 4 + (0x0 << 2)
label_25d4bc:
    if (ctx->pc == 0x25D4BCu) {
        ctx->pc = 0x25D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4B8u;
        // 0x25d4bc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D4BC raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4C0u;
        goto label_25d4c0;
    }
    ctx->pc = 0x25D4B8u;
    {
        const bool branch_taken_0x25d4b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x25D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4B8u;
        // 0x25d4bc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D4BC raw=0x00000001");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4b8) {
            ctx->pc = 0x25D4BCu;
            goto label_25d4bc;
        }
    }
    ctx->pc = 0x25D4C0u;
label_25d4c0:
    // 0x25d4c0: 0x10a30000  beq         $a1, $v1, . + 4 + (0x0 << 2)
label_25d4c4:
    if (ctx->pc == 0x25D4C4u) {
        ctx->pc = 0x25D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4C0u;
        // 0x25d4c4: 0x10a30001  beq         $a1, $v1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4C8u;
        goto label_25d4c8;
    }
    ctx->pc = 0x25D4C0u;
    {
        const bool branch_taken_0x25d4c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x25D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4C0u;
        // 0x25d4c4: 0x10a30001  beq         $a1, $v1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4c0) {
            ctx->pc = 0x25D4C4u;
            goto label_25d4c4;
        }
    }
    ctx->pc = 0x25D4C8u;
label_25d4c8:
    // 0x25d4c8: 0x10a30000  beq         $a1, $v1, . + 4 + (0x0 << 2)
label_25d4cc:
    if (ctx->pc == 0x25D4CCu) {
        ctx->pc = 0x25D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4C8u;
        // 0x25d4cc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D4CC raw=0x00000001");
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4D0u;
        goto label_25d4d0;
    }
    ctx->pc = 0x25D4C8u;
    {
        const bool branch_taken_0x25d4c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x25D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4C8u;
        // 0x25d4cc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D4CC raw=0x00000001");
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4c8) {
            ctx->pc = 0x25D4CCu;
            goto label_25d4cc;
        }
    }
    ctx->pc = 0x25D4D0u;
label_25d4d0:
    // 0x25d4d0: 0x109c0000  beq         $a0, $gp, . + 4 + (0x0 << 2)
label_25d4d4:
    if (ctx->pc == 0x25D4D4u) {
        ctx->pc = 0x25D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4D0u;
        // 0x25d4d4: 0x109c0001  beq         $a0, $gp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4D8u;
        goto label_25d4d8;
    }
    ctx->pc = 0x25D4D0u;
    {
        const bool branch_taken_0x25d4d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 28));
        ctx->pc = 0x25D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4D0u;
        // 0x25d4d4: 0x109c0001  beq         $a0, $gp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4d0) {
            ctx->pc = 0x25D4D4u;
            goto label_25d4d4;
        }
    }
    ctx->pc = 0x25D4D8u;
label_25d4d8:
    // 0x25d4d8: 0x109c0000  beq         $a0, $gp, . + 4 + (0x0 << 2)
label_25d4dc:
    if (ctx->pc == 0x25D4DCu) {
        ctx->pc = 0x25D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4D8u;
        // 0x25d4dc: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4E0u;
        goto label_25d4e0;
    }
    ctx->pc = 0x25D4D8u;
    {
        const bool branch_taken_0x25d4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 28));
        ctx->pc = 0x25D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4D8u;
        // 0x25d4dc: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4d8) {
            ctx->pc = 0x25D4DCu;
            goto label_25d4dc;
        }
    }
    ctx->pc = 0x25D4E0u;
label_25d4e0:
    // 0x25d4e0: 0x10a20000  beq         $a1, $v0, . + 4 + (0x0 << 2)
label_25d4e4:
    if (ctx->pc == 0x25D4E4u) {
        ctx->pc = 0x25D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4E0u;
        // 0x25d4e4: 0x10a20001  beq         $a1, $v0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4E8u;
        goto label_25d4e8;
    }
    ctx->pc = 0x25D4E0u;
    {
        const bool branch_taken_0x25d4e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4E0u;
        // 0x25d4e4: 0x10a20001  beq         $a1, $v0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4e0) {
            ctx->pc = 0x25D4E4u;
            goto label_25d4e4;
        }
    }
    ctx->pc = 0x25D4E8u;
label_25d4e8:
    // 0x25d4e8: 0x10a20000  beq         $a1, $v0, . + 4 + (0x0 << 2)
label_25d4ec:
    if (ctx->pc == 0x25D4ECu) {
        ctx->pc = 0x25D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4E8u;
        // 0x25d4ec: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4F0u;
        goto label_25d4f0;
    }
    ctx->pc = 0x25D4E8u;
    {
        const bool branch_taken_0x25d4e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4E8u;
        // 0x25d4ec: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4e8) {
            ctx->pc = 0x25D4ECu;
            goto label_25d4ec;
        }
    }
    ctx->pc = 0x25D4F0u;
label_25d4f0:
    // 0x25d4f0: 0x10a60000  beq         $a1, $a2, . + 4 + (0x0 << 2)
label_25d4f4:
    if (ctx->pc == 0x25D4F4u) {
        ctx->pc = 0x25D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4F0u;
        // 0x25d4f4: 0x10a60001  beq         $a1, $a2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4F4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D4F8u;
        goto label_25d4f8;
    }
    ctx->pc = 0x25D4F0u;
    {
        const bool branch_taken_0x25d4f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x25D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4F0u;
        // 0x25d4f4: 0x10a60001  beq         $a1, $a2, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D4F4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4f0) {
            ctx->pc = 0x25D4F4u;
            goto label_25d4f4;
        }
    }
    ctx->pc = 0x25D4F8u;
label_25d4f8:
    // 0x25d4f8: 0x10a60000  beq         $a1, $a2, . + 4 + (0x0 << 2)
label_25d4fc:
    if (ctx->pc == 0x25D4FCu) {
        ctx->pc = 0x25D4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4F8u;
        // 0x25d4fc: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D500u;
        goto label_25d500;
    }
    ctx->pc = 0x25D4F8u;
    {
        const bool branch_taken_0x25d4f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x25D4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D4F8u;
        // 0x25d4fc: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d4f8) {
            ctx->pc = 0x25D4FCu;
            goto label_25d4fc;
        }
    }
    ctx->pc = 0x25D500u;
label_25d500:
    // 0x25d500: 0x10a50000  beq         $a1, $a1, . + 4 + (0x0 << 2)
label_25d504:
    if (ctx->pc == 0x25D504u) {
        ctx->pc = 0x25D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D500u;
        // 0x25d504: 0x10a50001  beq         $a1, $a1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D504 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D508u;
        goto label_25d508;
    }
    ctx->pc = 0x25D500u;
    {
        const bool branch_taken_0x25d500 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 5));
        ctx->pc = 0x25D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D500u;
        // 0x25d504: 0x10a50001  beq         $a1, $a1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D504 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d500) {
            ctx->pc = 0x25D504u;
            goto label_25d504;
        }
    }
    ctx->pc = 0x25D508u;
label_25d508:
    // 0x25d508: 0x10a50000  beq         $a1, $a1, . + 4 + (0x0 << 2)
label_25d50c:
    if (ctx->pc == 0x25D50Cu) {
        ctx->pc = 0x25D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D508u;
        // 0x25d50c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D510u;
        goto label_25d510;
    }
    ctx->pc = 0x25D508u;
    {
        const bool branch_taken_0x25d508 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 5));
        ctx->pc = 0x25D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D508u;
        // 0x25d50c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d508) {
            ctx->pc = 0x25D50Cu;
            goto label_25d50c;
        }
    }
    ctx->pc = 0x25D510u;
label_25d510:
    // 0x25d510: 0x10a70000  beq         $a1, $a3, . + 4 + (0x0 << 2)
label_25d514:
    if (ctx->pc == 0x25D514u) {
        ctx->pc = 0x25D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D510u;
        // 0x25d514: 0x10a70001  beq         $a1, $a3, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D514 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D518u;
        goto label_25d518;
    }
    ctx->pc = 0x25D510u;
    {
        const bool branch_taken_0x25d510 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x25D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D510u;
        // 0x25d514: 0x10a70001  beq         $a1, $a3, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D514 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d510) {
            ctx->pc = 0x25D514u;
            goto label_25d514;
        }
    }
    ctx->pc = 0x25D518u;
label_25d518:
    // 0x25d518: 0x10a70000  beq         $a1, $a3, . + 4 + (0x0 << 2)
label_25d51c:
    if (ctx->pc == 0x25D51Cu) {
        ctx->pc = 0x25D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D518u;
        // 0x25d51c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D520u;
        goto label_25d520;
    }
    ctx->pc = 0x25D518u;
    {
        const bool branch_taken_0x25d518 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x25D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D518u;
        // 0x25d51c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d518) {
            ctx->pc = 0x25D51Cu;
            goto label_25d51c;
        }
    }
    ctx->pc = 0x25D520u;
label_25d520:
    // 0x25d520: 0x109b0000  beq         $a0, $k1, . + 4 + (0x0 << 2)
label_25d524:
    if (ctx->pc == 0x25D524u) {
        ctx->pc = 0x25D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D520u;
        // 0x25d524: 0x109b0001  beq         $a0, $k1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D524 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D528u;
        goto label_25d528;
    }
    ctx->pc = 0x25D520u;
    {
        const bool branch_taken_0x25d520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 27));
        ctx->pc = 0x25D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D520u;
        // 0x25d524: 0x109b0001  beq         $a0, $k1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D524 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d520) {
            ctx->pc = 0x25D524u;
            goto label_25d524;
        }
    }
    ctx->pc = 0x25D528u;
label_25d528:
    // 0x25d528: 0x109b0000  beq         $a0, $k1, . + 4 + (0x0 << 2)
label_25d52c:
    if (ctx->pc == 0x25D52Cu) {
        ctx->pc = 0x25D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D528u;
        // 0x25d52c: 0x2  srl         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D530u;
        goto label_25d530;
    }
    ctx->pc = 0x25D528u;
    {
        const bool branch_taken_0x25d528 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 27));
        ctx->pc = 0x25D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D528u;
        // 0x25d52c: 0x2  srl         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d528) {
            ctx->pc = 0x25D52Cu;
            goto label_25d52c;
        }
    }
    ctx->pc = 0x25D530u;
label_25d530:
    // 0x25d530: 0x10a10000  beq         $a1, $at, . + 4 + (0x0 << 2)
label_25d534:
    if (ctx->pc == 0x25D534u) {
        ctx->pc = 0x25D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D530u;
        // 0x25d534: 0x10a10001  beq         $a1, $at, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D534 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D538u;
        goto label_25d538;
    }
    ctx->pc = 0x25D530u;
    {
        const bool branch_taken_0x25d530 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 1));
        ctx->pc = 0x25D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D530u;
        // 0x25d534: 0x10a10001  beq         $a1, $at, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D534 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d530) {
            ctx->pc = 0x25D534u;
            goto label_25d534;
        }
    }
    ctx->pc = 0x25D538u;
label_25d538:
    // 0x25d538: 0x10a10000  beq         $a1, $at, . + 4 + (0x0 << 2)
label_25d53c:
    if (ctx->pc == 0x25D53Cu) {
        ctx->pc = 0x25D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D538u;
        // 0x25d53c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D540u;
        goto label_25d540;
    }
    ctx->pc = 0x25D538u;
    {
        const bool branch_taken_0x25d538 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 1));
        ctx->pc = 0x25D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D538u;
        // 0x25d53c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d538) {
            ctx->pc = 0x25D53Cu;
            goto label_25d53c;
        }
    }
    ctx->pc = 0x25D540u;
label_25d540:
    // 0x25d540: 0x10a00000  beqz        $a1, . + 4 + (0x0 << 2)
label_25d544:
    if (ctx->pc == 0x25D544u) {
        ctx->pc = 0x25D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D540u;
        // 0x25d544: 0x10a00001  beqz        $a1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D544 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D548u;
        goto label_25d548;
    }
    ctx->pc = 0x25D540u;
    {
        const bool branch_taken_0x25d540 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D540u;
        // 0x25d544: 0x10a00001  beqz        $a1, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D544 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d540) {
            ctx->pc = 0x25D544u;
            goto label_25d544;
        }
    }
    ctx->pc = 0x25D548u;
label_25d548:
    // 0x25d548: 0x10a00000  beqz        $a1, . + 4 + (0x0 << 2)
label_25d54c:
    if (ctx->pc == 0x25D54Cu) {
        ctx->pc = 0x25D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D548u;
        // 0x25d54c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D550u;
        goto label_25d550;
    }
    ctx->pc = 0x25D548u;
    {
        const bool branch_taken_0x25d548 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D548u;
        // 0x25d54c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d548) {
            ctx->pc = 0x25D54Cu;
            goto label_25d54c;
        }
    }
    ctx->pc = 0x25D550u;
label_25d550:
    // 0x25d550: 0x109a0000  beq         $a0, $k0, . + 4 + (0x0 << 2)
label_25d554:
    if (ctx->pc == 0x25D554u) {
        ctx->pc = 0x25D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D550u;
        // 0x25d554: 0x109a0001  beq         $a0, $k0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D554 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D558u;
        goto label_25d558;
    }
    ctx->pc = 0x25D550u;
    {
        const bool branch_taken_0x25d550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 26));
        ctx->pc = 0x25D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D550u;
        // 0x25d554: 0x109a0001  beq         $a0, $k0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D554 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d550) {
            ctx->pc = 0x25D554u;
            goto label_25d554;
        }
    }
    ctx->pc = 0x25D558u;
label_25d558:
    // 0x25d558: 0x109a0000  beq         $a0, $k0, . + 4 + (0x0 << 2)
label_25d55c:
    if (ctx->pc == 0x25D55Cu) {
        ctx->pc = 0x25D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D558u;
        // 0x25d55c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D560u;
        goto label_25d560;
    }
    ctx->pc = 0x25D558u;
    {
        const bool branch_taken_0x25d558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 26));
        ctx->pc = 0x25D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D558u;
        // 0x25d55c: 0x3  sra         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d558) {
            ctx->pc = 0x25D55Cu;
            goto label_25d55c;
        }
    }
    ctx->pc = 0x25D560u;
label_25d560:
    // 0x25d560: 0x109f0000  beq         $a0, $ra, . + 4 + (0x0 << 2)
label_25d564:
    if (ctx->pc == 0x25D564u) {
        ctx->pc = 0x25D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D560u;
        // 0x25d564: 0x109f0001  beq         $a0, $ra, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D564 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D568u;
        goto label_25d568;
    }
    ctx->pc = 0x25D560u;
    {
        const bool branch_taken_0x25d560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 31));
        ctx->pc = 0x25D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D560u;
        // 0x25d564: 0x109f0001  beq         $a0, $ra, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D564 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d560) {
            ctx->pc = 0x25D564u;
            goto label_25d564;
        }
    }
    ctx->pc = 0x25D568u;
label_25d568:
    // 0x25d568: 0x109f0000  beq         $a0, $ra, . + 4 + (0x0 << 2)
label_25d56c:
    if (ctx->pc == 0x25D56Cu) {
        ctx->pc = 0x25D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D568u;
        // 0x25d56c: 0x2  srl         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D570u;
        goto label_25d570;
    }
    ctx->pc = 0x25D568u;
    {
        const bool branch_taken_0x25d568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 31));
        ctx->pc = 0x25D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D568u;
        // 0x25d56c: 0x2  srl         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d568) {
            ctx->pc = 0x25D56Cu;
            goto label_25d56c;
        }
    }
    ctx->pc = 0x25D570u;
label_25d570:
    // 0x25d570: 0x109e0000  beq         $a0, $fp, . + 4 + (0x0 << 2)
label_25d574:
    if (ctx->pc == 0x25D574u) {
        ctx->pc = 0x25D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D570u;
        // 0x25d574: 0x109e0001  beq         $a0, $fp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D574 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D578u;
        goto label_25d578;
    }
    ctx->pc = 0x25D570u;
    {
        const bool branch_taken_0x25d570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        ctx->pc = 0x25D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D570u;
        // 0x25d574: 0x109e0001  beq         $a0, $fp, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D574 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d570) {
            ctx->pc = 0x25D574u;
            goto label_25d574;
        }
    }
    ctx->pc = 0x25D578u;
label_25d578:
    // 0x25d578: 0x109e0000  beq         $a0, $fp, . + 4 + (0x0 << 2)
label_25d57c:
    if (ctx->pc == 0x25D57Cu) {
        ctx->pc = 0x25D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D578u;
        // 0x25d57c: 0x2  srl         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D580u;
        goto label_25d580;
    }
    ctx->pc = 0x25D578u;
    {
        const bool branch_taken_0x25d578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        ctx->pc = 0x25D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D578u;
        // 0x25d57c: 0x2  srl         $zero, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d578) {
            ctx->pc = 0x25D57Cu;
            goto label_25d57c;
        }
    }
    ctx->pc = 0x25D580u;
label_25d580:
    // 0x25d580: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d580u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D580 raw=0x00000001");
label_25d584:
    // 0x25d584: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d584u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d588:
    // 0x25d588: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d588u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d58c:
    // 0x25d58c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d58cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d590:
    // 0x25d590: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25d590u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_25d594:
    // 0x25d594: 0x0  nop
    ctx->pc = 0x25d594u;
    // NOP
label_25d598:
    // 0x25d598: 0x0  nop
    ctx->pc = 0x25d598u;
    // NOP
label_25d59c:
    // 0x25d59c: 0x0  nop
    ctx->pc = 0x25d59cu;
    // NOP
label_25d5a0:
    // 0x25d5a0: 0x1e0000  sll         $zero, $fp, 0
    ctx->pc = 0x25d5a0u;
    
label_25d5a4:
    // 0x25d5a4: 0x6900  sll         $t5, $zero, 4
    ctx->pc = 0x25d5a4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 0), 4));
label_25d5a8:
    // 0x25d5a8: 0x9b440  sll         $s6, $t1, 17
    ctx->pc = 0x25d5a8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 9), 17));
label_25d5ac:
    // 0x25d5ac: 0x100700  sll         $zero, $s0, 28
    ctx->pc = 0x25d5acu;
    
label_25d5b0:
    // 0x25d5b0: 0x137a00  sll         $t7, $s3, 8
    ctx->pc = 0x25d5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_25d5b4:
    // 0x25d5b4: 0x0  nop
    ctx->pc = 0x25d5b4u;
    // NOP
label_25d5b8:
    // 0x25d5b8: 0x50000  sll         $zero, $a1, 0
    ctx->pc = 0x25d5b8u;
    
label_25d5bc:
    // 0x25d5bc: 0x60000  sll         $zero, $a2, 0
    ctx->pc = 0x25d5bcu;
    
label_25d5c0:
    // 0x25d5c0: 0x60001  .word       0x00060001                   # INVALID     $zero, $a2, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d5c0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D5C0 raw=0x00060001");
label_25d5c4:
    // 0x25d5c4: 0x0  nop
    ctx->pc = 0x25d5c4u;
    // NOP
label_25d5c8:
    // 0x25d5c8: 0x0  nop
    ctx->pc = 0x25d5c8u;
    // NOP
label_25d5cc:
    // 0x25d5cc: 0x0  nop
    ctx->pc = 0x25d5ccu;
    // NOP
label_25d5d0:
    // 0x25d5d0: 0x0  nop
    ctx->pc = 0x25d5d0u;
    // NOP
label_25d5d4:
    // 0x25d5d4: 0x0  nop
    ctx->pc = 0x25d5d4u;
    // NOP
label_25d5d8:
    // 0x25d5d8: 0x3e4c0000  .word       0x3E4C0000                   # lui         $t4, 0x0 # 02400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d5d8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)0 << 16));
label_25d5dc:
    // 0x25d5dc: 0x0  nop
    ctx->pc = 0x25d5dcu;
    // NOP
label_25d5e0:
    // 0x25d5e0: 0x3ecc0000  .word       0x3ECC0000                   # lui         $t4, 0x0 # 02C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d5e0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)0 << 16));
label_25d5e4:
    // 0x25d5e4: 0x0  nop
    ctx->pc = 0x25d5e4u;
    // NOP
label_25d5e8:
    // 0x25d5e8: 0x3f190000  .word       0x3F190000                   # lui         $t9, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d5e8u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)0 << 16));
label_25d5ec:
    // 0x25d5ec: 0x0  nop
    ctx->pc = 0x25d5ecu;
    // NOP
label_25d5f0:
    // 0x25d5f0: 0x0  nop
    ctx->pc = 0x25d5f0u;
    // NOP
label_25d5f4:
    // 0x25d5f4: 0xbecc0000  cache       0x0C, 0x0($s6)
    ctx->pc = 0x25d5f4u;
    // CACHE instruction (ignored)
label_25d5f8:
    // 0x25d5f8: 0x3e4c0000  .word       0x3E4C0000                   # lui         $t4, 0x0 # 02400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d5f8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)0 << 16));
label_25d5fc:
    // 0x25d5fc: 0xbecc0000  cache       0x0C, 0x0($s6)
    ctx->pc = 0x25d5fcu;
    // CACHE instruction (ignored)
label_25d600:
    // 0x25d600: 0x3ecc0000  .word       0x3ECC0000                   # lui         $t4, 0x0 # 02C00000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25d600u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)0 << 16));
label_25d604:
    // 0x25d604: 0xbecc0000  cache       0x0C, 0x0($s6)
    ctx->pc = 0x25d604u;
    // CACHE instruction (ignored)
label_25d608:
    // 0x25d608: 0x0  nop
    ctx->pc = 0x25d608u;
    // NOP
label_25d60c:
    // 0x25d60c: 0x0  nop
    ctx->pc = 0x25d60cu;
    // NOP
label_25d610:
    // 0x25d610: 0x10620000  beq         $v1, $v0, . + 4 + (0x0 << 2)
label_25d614:
    if (ctx->pc == 0x25D614u) {
        ctx->pc = 0x25D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D610u;
        // 0x25d614: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D614 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D618u;
        goto label_25d618;
    }
    ctx->pc = 0x25D610u;
    {
        const bool branch_taken_0x25d610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D610u;
        // 0x25d614: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D614 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d610) {
            ctx->pc = 0x25D614u;
            goto label_25d614;
        }
    }
    ctx->pc = 0x25D618u;
label_25d618:
    // 0x25d618: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_25d61c:
    if (ctx->pc == 0x25D61Cu) {
        ctx->pc = 0x25D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D618u;
        // 0x25d61c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D61C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D620u;
        goto label_25d620;
    }
    ctx->pc = 0x25D618u;
    {
        const bool branch_taken_0x25d618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D618u;
        // 0x25d61c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D61C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d618) {
            ctx->pc = 0x25D624u;
            goto label_25d624;
        }
    }
    ctx->pc = 0x25D620u;
label_25d620:
    // 0x25d620: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_25d624:
    if (ctx->pc == 0x25D624u) {
        ctx->pc = 0x25D628u;
        goto label_25d628;
    }
    ctx->pc = 0x25D620u;
    {
        const bool branch_taken_0x25d620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d620) {
            ctx->pc = 0x25D634u;
            goto label_25d634;
        }
    }
    ctx->pc = 0x25D628u;
label_25d628:
    // 0x25d628: 0x0  nop
    ctx->pc = 0x25d628u;
    // NOP
label_25d62c:
    // 0x25d62c: 0x0  nop
    ctx->pc = 0x25d62cu;
    // NOP
label_25d630:
    // 0x25d630: 0x10630000  beq         $v1, $v1, . + 4 + (0x0 << 2)
label_25d634:
    if (ctx->pc == 0x25D634u) {
        ctx->pc = 0x25D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D630u;
        // 0x25d634: 0x10640000  beq         $v1, $a0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D634 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D638u;
        goto label_25d638;
    }
    ctx->pc = 0x25D630u;
    {
        const bool branch_taken_0x25d630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 3));
        ctx->pc = 0x25D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D630u;
        // 0x25d634: 0x10640000  beq         $v1, $a0, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D634 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d630) {
            ctx->pc = 0x25D634u;
            goto label_25d634;
        }
    }
    ctx->pc = 0x25D638u;
label_25d638:
    // 0x25d638: 0x10650000  beq         $v1, $a1, . + 4 + (0x0 << 2)
label_25d63c:
    if (ctx->pc == 0x25D63Cu) {
        ctx->pc = 0x25D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D638u;
        // 0x25d63c: 0x10660000  beq         $v1, $a2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D63C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D640u;
        goto label_25d640;
    }
    ctx->pc = 0x25D638u;
    {
        const bool branch_taken_0x25d638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x25D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D638u;
        // 0x25d63c: 0x10660000  beq         $v1, $a2, . + 4 + (0x0 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D63C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d638) {
            ctx->pc = 0x25D63Cu;
            goto label_25d63c;
        }
    }
    ctx->pc = 0x25D640u;
label_25d640:
    // 0x25d640: 0x10670000  beq         $v1, $a3, . + 4 + (0x0 << 2)
label_25d644:
    if (ctx->pc == 0x25D644u) {
        ctx->pc = 0x25D648u;
        goto label_25d648;
    }
    ctx->pc = 0x25D640u;
    {
        const bool branch_taken_0x25d640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x25d640) {
            ctx->pc = 0x25D644u;
            goto label_25d644;
        }
    }
    ctx->pc = 0x25D648u;
label_25d648:
    // 0x25d648: 0x0  nop
    ctx->pc = 0x25d648u;
    // NOP
label_25d64c:
    // 0x25d64c: 0x0  nop
    ctx->pc = 0x25d64cu;
    // NOP
label_25d650:
    // 0x25d650: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_25d654:
    if (ctx->pc == 0x25D654u) {
        ctx->pc = 0x25D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D650u;
        // 0x25d654: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D654 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D658u;
        goto label_25d658;
    }
    ctx->pc = 0x25D650u;
    {
        const bool branch_taken_0x25d650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D650u;
        // 0x25d654: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D654 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d650) {
            ctx->pc = 0x25D668u;
            goto label_25d668;
        }
    }
    ctx->pc = 0x25D658u;
label_25d658:
    // 0x25d658: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_25d65c:
    if (ctx->pc == 0x25D65Cu) {
        ctx->pc = 0x25D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D658u;
        // 0x25d65c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D65C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D660u;
        goto label_25d660;
    }
    ctx->pc = 0x25D658u;
    {
        const bool branch_taken_0x25d658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D658u;
        // 0x25d65c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2) (Delay Slot)
        // Likely branch instruction at 0x25D65C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d658) {
            ctx->pc = 0x25D678u;
            goto label_25d678;
        }
    }
    ctx->pc = 0x25D660u;
label_25d660:
    // 0x25d660: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_25d664:
    if (ctx->pc == 0x25D664u) {
        ctx->pc = 0x25D668u;
        goto label_25d668;
    }
    ctx->pc = 0x25D660u;
    {
        const bool branch_taken_0x25d660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25d660) {
            ctx->pc = 0x25D688u;
            goto label_25d688;
        }
    }
    ctx->pc = 0x25D668u;
label_25d668:
    // 0x25d668: 0x0  nop
    ctx->pc = 0x25d668u;
    // NOP
label_25d66c:
    // 0x25d66c: 0x0  nop
    ctx->pc = 0x25d66cu;
    // NOP
label_25d670:
    // 0x25d670: 0x92  .word       0x00000092                   # mflo        $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d670u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25d674:
    // 0x25d674: 0x1e00280  .word       0x01E00280                   # sll         $zero, $zero, 10 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d674u;
    
label_25d678:
    // 0x25d678: 0x8  jr          $zero
label_25d67c:
    if (ctx->pc == 0x25D67Cu) {
        ctx->pc = 0x25D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D678u;
        // 0x25d67c: 0x4b0  tge         $zero, $zero, 18 (Delay Slot)
        if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D680u;
        goto label_25d680;
    }
    ctx->pc = 0x25D678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D678u;
        // 0x25d67c: 0x4b0  tge         $zero, $zero, 18 (Delay Slot)
        if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D678u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25D680u;
label_25d680:
    // 0x25d680: 0x3e0000  .word       0x003E0000                   # sll         $zero, $fp, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d680u;
    
label_25d684:
    // 0x25d684: 0x0  nop
    ctx->pc = 0x25d684u;
    // NOP
label_25d688:
    // 0x25d688: 0x474f4c5c  .word       0x474F4C5C                   # INVALID     $k0, $t7, 0x4C5C # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x25d688u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1A, function 0x1C at 0x25D688 raw=0x474F4C5C");
label_25d68c:
    // 0x25d68c: 0x53442e4f  beql        $k0, $a0, . + 4 + (0x2E4F << 2)
label_25d690:
    if (ctx->pc == 0x25D690u) {
        ctx->pc = 0x25D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D68Cu;
        // 0x25d690: 0x313b49  .word       0x00313B49                   # jalr        $a3, $at # 00110340 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JALR $7, $1 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D694u;
        goto label_25d694;
    }
    ctx->pc = 0x25D68Cu;
    {
        const bool branch_taken_0x25d68c = (GPR_U64(ctx, 26) == GPR_U64(ctx, 4));
        if (branch_taken_0x25d68c) {
            ctx->pc = 0x25D690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25D68Cu;
            // 0x25d690: 0x313b49  .word       0x00313B49                   # jalr        $a3, $at # 00110340 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            // JALR $7, $1 - Handled by branch logic
            ctx->in_delay_slot = false;
            ctx->pc = 0x268FCCu;
            return;
        }
    }
    ctx->pc = 0x25D694u;
label_25d694:
    // 0x25d694: 0x0  nop
    ctx->pc = 0x25d694u;
    // NOP
label_25d698:
    // 0x25d698: 0x0  nop
    ctx->pc = 0x25d698u;
    // NOP
label_25d69c:
    // 0x25d69c: 0x0  nop
    ctx->pc = 0x25d69cu;
    // NOP
label_25d6a0:
    // 0x25d6a0: 0x0  nop
    ctx->pc = 0x25d6a0u;
    // NOP
label_25d6a4:
    // 0x25d6a4: 0x0  nop
    ctx->pc = 0x25d6a4u;
    // NOP
label_25d6a8:
    // 0x25d6a8: 0x0  nop
    ctx->pc = 0x25d6a8u;
    // NOP
label_25d6ac:
    // 0x25d6ac: 0x0  nop
    ctx->pc = 0x25d6acu;
    // NOP
label_25d6b0:
    // 0x25d6b0: 0x0  nop
    ctx->pc = 0x25d6b0u;
    // NOP
label_25d6b4:
    // 0x25d6b4: 0x0  nop
    ctx->pc = 0x25d6b4u;
    // NOP
label_25d6b8:
    // 0x25d6b8: 0x0  nop
    ctx->pc = 0x25d6b8u;
    // NOP
label_25d6bc:
    // 0x25d6bc: 0x0  nop
    ctx->pc = 0x25d6bcu;
    // NOP
label_25d6c0:
    // 0x25d6c0: 0x0  nop
    ctx->pc = 0x25d6c0u;
    // NOP
label_25d6c4:
    // 0x25d6c4: 0x0  nop
    ctx->pc = 0x25d6c4u;
    // NOP
label_25d6c8:
    // 0x25d6c8: 0x0  nop
    ctx->pc = 0x25d6c8u;
    // NOP
label_25d6cc:
    // 0x25d6cc: 0x0  nop
    ctx->pc = 0x25d6ccu;
    // NOP
label_25d6d0:
    // 0x25d6d0: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d6d0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D6D0 raw=0x01010101");
label_25d6d4:
    // 0x25d6d4: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d6d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D6D4 raw=0x01010101");
label_25d6d8:
    // 0x25d6d8: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d6d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D6D8 raw=0x01010101");
label_25d6dc:
    // 0x25d6dc: 0x1010101  .word       0x01010101                   # INVALID     $t0, $at, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d6dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D6DC raw=0x01010101");
label_25d6e0:
    // 0x25d6e0: 0x10100  sll         $zero, $at, 4
    ctx->pc = 0x25d6e0u;
    
label_25d6e4:
    // 0x25d6e4: 0x101  .word       0x00000101                   # INVALID     $zero, $zero, 0x101 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d6e4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D6E4 raw=0x00000101");
label_25d6e8:
    // 0x25d6e8: 0x0  nop
    ctx->pc = 0x25d6e8u;
    // NOP
label_25d6ec:
    // 0x25d6ec: 0x0  nop
    ctx->pc = 0x25d6ecu;
    // NOP
label_25d6f0:
    // 0x25d6f0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d6f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D6F0 raw=0x00000001");
label_25d6f4:
    // 0x25d6f4: 0x80000000  lb          $zero, 0x0($zero)
    ctx->pc = 0x25d6f4u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x0u));
label_25d6f8:
    // 0x25d6f8: 0x40000001  .word       0x40000001                   # mfc0        $zero, Index # 00000001 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25d6f8u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_25d6fc:
    // 0x25d6fc: 0x24  and         $zero, $zero, $zero
    ctx->pc = 0x25d6fcu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_25d700:
    // 0x25d700: 0x51  .word       0x00000051                   # mthi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d700u;
    ctx->hi = GPR_U64(ctx, 0);
label_25d704:
    // 0x25d704: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d704u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d708:
    // 0x25d708: 0x4d  break       0, 1
    ctx->pc = 0x25d708u;
    runtime->handleBreak(rdram, ctx);
label_25d70c:
    // 0x25d70c: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d70cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d710:
    // 0x25d710: 0x4d  break       0, 1
    ctx->pc = 0x25d710u;
    runtime->handleBreak(rdram, ctx);
label_25d714:
    // 0x25d714: 0x48  .word       0x00000048                   # jr          $zero # 00000040 <InstrIdType: CPU_SPECIAL>
label_25d718:
    if (ctx->pc == 0x25D718u) {
        ctx->pc = 0x25D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D714u;
        // 0x25d718: 0x8000  sll         $s0, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D71Cu;
        goto label_25d71c;
    }
    ctx->pc = 0x25D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x25D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D714u;
        // 0x25d718: 0x8000  sll         $s0, $zero, 0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D714u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25D71Cu;
label_25d71c:
    // 0x25d71c: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d71cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25d720:
    // 0x25d720: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d720u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D720 raw=0x0000004E");
label_25d724:
    // 0x25d724: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x25d724u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_25d728:
    // 0x25d728: 0x45  .word       0x00000045                   # INVALID     $zero, $zero, 0x45 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d728u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25D728 raw=0x00000045");
label_25d72c:
    // 0x25d72c: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d72cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d730:
    // 0x25d730: 0x3f  dsra32      $zero, $zero, 0
    ctx->pc = 0x25d730u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 0));
label_25d734:
    // 0x25d734: 0x52  .word       0x00000052                   # mflo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d734u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_25d738:
    // 0x25d738: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d738u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d73c:
    // 0x25d73c: 0x50  .word       0x00000050                   # mfhi        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d73cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_25d740:
    // 0x25d740: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d740u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d744:
    // 0x25d744: 0x4d  break       0, 1
    ctx->pc = 0x25d744u;
    runtime->handleBreak(rdram, ctx);
label_25d748:
    // 0x25d748: 0x41  .word       0x00000041                   # INVALID     $zero, $zero, 0x41 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d748u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D748 raw=0x00000041");
label_25d74c:
    // 0x25d74c: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d74cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d750:
    // 0x25d750: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x25d750u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d754:
    // 0x25d754: 0x33  tltu        $zero, $zero, 0
    ctx->pc = 0x25d754u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d758:
    // 0x25d758: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x25d758u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25d75c:
    // 0x25d75c: 0x31  tgeu        $zero, $zero, 0
    ctx->pc = 0x25d75cu;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d760:
    // 0x25d760: 0x33  tltu        $zero, $zero, 0
    ctx->pc = 0x25d760u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d764:
    // 0x25d764: 0xd  break       0
    ctx->pc = 0x25d764u;
    runtime->handleBreak(rdram, ctx);
label_25d768:
    // 0x25d768: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x25d768u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_25d76c:
    // 0x25d76c: 0x0  nop
    ctx->pc = 0x25d76cu;
    // NOP
label_25d770:
    // 0x25d770: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d770u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D770 raw=0x00000001");
label_25d774:
    // 0x25d774: 0x80000000  lb          $zero, 0x0($zero)
    ctx->pc = 0x25d774u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x0u));
label_25d778:
    // 0x25d778: 0x40000001  .word       0x40000001                   # mfc0        $zero, Index # 00000001 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25d778u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_25d77c:
    // 0x25d77c: 0x30  tge         $zero, $zero, 0
    ctx->pc = 0x25d77cu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d780:
    // 0x25d780: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d780u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D780 raw=0x0000004E");
label_25d784:
    // 0x25d784: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d784u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d788:
    // 0x25d788: 0x4d  break       0, 1
    ctx->pc = 0x25d788u;
    runtime->handleBreak(rdram, ctx);
label_25d78c:
    // 0x25d78c: 0x4d  break       0, 1
    ctx->pc = 0x25d78cu;
    runtime->handleBreak(rdram, ctx);
label_25d790:
    // 0x25d790: 0x3e  dsrl32      $zero, $zero, 0
    ctx->pc = 0x25d790u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 0));
label_25d794:
    // 0x25d794: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d794u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25d798:
    // 0x25d798: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d798u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D798 raw=0x0000000E");
label_25d79c:
    // 0x25d79c: 0x4a  .word       0x0000004A                   # movz        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d79cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25d7a0:
    // 0x25d7a0: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d7a0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D7A0 raw=0x0000004E");
label_25d7a4:
    // 0x25d7a4: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x25d7a4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_25d7a8:
    // 0x25d7a8: 0x45  .word       0x00000045                   # INVALID     $zero, $zero, 0x45 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d7a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25D7A8 raw=0x00000045");
label_25d7ac:
    // 0x25d7ac: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d7acu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d7b0:
    // 0x25d7b0: 0x3f  dsra32      $zero, $zero, 0
    ctx->pc = 0x25d7b0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 0));
label_25d7b4:
    // 0x25d7b4: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d7b4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d7b8:
    // 0x25d7b8: 0x3e  dsrl32      $zero, $zero, 0
    ctx->pc = 0x25d7b8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 0));
label_25d7bc:
    // 0x25d7bc: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d7bcu;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25d7c0:
    // 0x25d7c0: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d7c4:
    // 0x25d7c4: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x25d7c4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_25d7c8:
    // 0x25d7c8: 0x4f  sync
    ctx->pc = 0x25d7c8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25d7cc:
    // 0x25d7cc: 0x3e  dsrl32      $zero, $zero, 0
    ctx->pc = 0x25d7ccu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 0));
label_25d7d0:
    // 0x25d7d0: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25d7d0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25d7d4:
    // 0x25d7d4: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d7d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d7d8:
    // 0x25d7d8: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x25d7d8u;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d7dc:
    // 0x25d7dc: 0x33  tltu        $zero, $zero, 0
    ctx->pc = 0x25d7dcu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d7e0:
    // 0x25d7e0: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x25d7e0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25d7e4:
    // 0x25d7e4: 0x31  tgeu        $zero, $zero, 0
    ctx->pc = 0x25d7e4u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d7e8:
    // 0x25d7e8: 0x33  tltu        $zero, $zero, 0
    ctx->pc = 0x25d7e8u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d7ec:
    // 0x25d7ec: 0xd  break       0
    ctx->pc = 0x25d7ecu;
    runtime->handleBreak(rdram, ctx);
label_25d7f0:
    // 0x25d7f0: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x25d7f0u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_25d7f4:
    // 0x25d7f4: 0x0  nop
    ctx->pc = 0x25d7f4u;
    // NOP
label_25d7f8:
    // 0x25d7f8: 0x0  nop
    ctx->pc = 0x25d7f8u;
    // NOP
label_25d7fc:
    // 0x25d7fc: 0x0  nop
    ctx->pc = 0x25d7fcu;
    // NOP
label_25d800:
    // 0x25d800: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d800u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25D800 raw=0x00000001");
label_25d804:
    // 0x25d804: 0x80000000  lb          $zero, 0x0($zero)
    ctx->pc = 0x25d804u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x0u));
label_25d808:
    // 0x25d808: 0x40000001  .word       0x40000001                   # mfc0        $zero, Index # 00000001 <InstrIdType: R5900_COP0>
    ctx->pc = 0x25d808u;
    SET_GPR_S32(ctx, 0, (int32_t)ctx->cop0_index);
label_25d80c:
    // 0x25d80c: 0x39  .word       0x00000039                   # INVALID     $zero, $zero, 0x39 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d80cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x39 at 0x25D80C raw=0x00000039");
label_25d810:
    // 0x25d810: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d810u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D810 raw=0x0000004E");
label_25d814:
    // 0x25d814: 0x4b  .word       0x0000004B                   # movn        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d814u;
    if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_25d818:
    // 0x25d818: 0xb8  dsll        $zero, $zero, 2
    ctx->pc = 0x25d818u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << 2);
label_25d81c:
    // 0x25d81c: 0x3c  dsll32      $zero, $zero, 0
    ctx->pc = 0x25d81cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (32 + 0));
label_25d820:
    // 0x25d820: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d820u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25d824:
    // 0x25d824: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d824u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d828:
    // 0x25d828: 0x53  .word       0x00000053                   # mtlo        $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d828u;
    ctx->lo = GPR_U64(ctx, 0);
label_25d82c:
    // 0x25d82c: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d82cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D82C raw=0x0000004E");
label_25d830:
    // 0x25d830: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d830u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d834:
    // 0x25d834: 0x30  tge         $zero, $zero, 0
    ctx->pc = 0x25d834u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d838:
    // 0x25d838: 0x4e  .word       0x0000004E                   # INVALID     $zero, $zero, 0x4E # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d838u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x25D838 raw=0x0000004E");
label_25d83c:
    // 0x25d83c: 0x3a  dsrl        $zero, $zero, 0
    ctx->pc = 0x25d83cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> 0);
label_25d840:
    // 0x25d840: 0x45  .word       0x00000045                   # INVALID     $zero, $zero, 0x45 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d840u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x25D840 raw=0x00000045");
label_25d844:
    // 0x25d844: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d844u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d848:
    // 0x25d848: 0x3f  dsra32      $zero, $zero, 0
    ctx->pc = 0x25d848u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 0));
label_25d84c:
    // 0x25d84c: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d84cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d850:
    // 0x25d850: 0x44  .word       0x00000044                   # sllv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d850u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25d854:
    // 0x25d854: 0xd  break       0
    ctx->pc = 0x25d854u;
    runtime->handleBreak(rdram, ctx);
label_25d858:
    // 0x25d858: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d858u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d85c:
    // 0x25d85c: 0x46  .word       0x00000046                   # srlv        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d85cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_25d860:
    // 0x25d860: 0x42  srl         $zero, $zero, 1
    ctx->pc = 0x25d860u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
label_25d864:
    // 0x25d864: 0x4d  break       0, 1
    ctx->pc = 0x25d864u;
    runtime->handleBreak(rdram, ctx);
label_25d868:
    // 0x25d868: 0x8000  sll         $s0, $zero, 0
    ctx->pc = 0x25d868u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_25d86c:
    // 0x25d86c: 0x32  tlt         $zero, $zero, 0
    ctx->pc = 0x25d86cu;
    if (GPR_S64(ctx, 0) < GPR_S64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d870:
    // 0x25d870: 0x33  tltu        $zero, $zero, 0
    ctx->pc = 0x25d870u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d874:
    // 0x25d874: 0x20  add         $zero, $zero, $zero
    ctx->pc = 0x25d874u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_25d878:
    // 0x25d878: 0x31  tgeu        $zero, $zero, 0
    ctx->pc = 0x25d878u;
    if (GPR_U64(ctx, 0) >= GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d87c:
    // 0x25d87c: 0x33  tltu        $zero, $zero, 0
    ctx->pc = 0x25d87cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_25d880:
    // 0x25d880: 0xd  break       0
    ctx->pc = 0x25d880u;
    runtime->handleBreak(rdram, ctx);
label_25d884:
    // 0x25d884: 0xffff  dsra32      $ra, $zero, 31
    ctx->pc = 0x25d884u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
label_25d888:
    // 0x25d888: 0x25d6f0  tge         $at, $a1, 859
    ctx->pc = 0x25d888u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 5)) { runtime->handleTrap(rdram, ctx); }
label_25d88c:
    // 0x25d88c: 0x25d770  tge         $at, $a1, 861
    ctx->pc = 0x25d88cu;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 5)) { runtime->handleTrap(rdram, ctx); }
label_25d890:
    // 0x25d890: 0x25d800  .word       0x0025D800                   # sll         $k1, $a1, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25d890u;
    SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 5), 0));
label_25d894:
    // 0x25d894: 0x0  nop
    ctx->pc = 0x25d894u;
    // NOP
label_25d898:
    // 0x25d898: 0x0  nop
    ctx->pc = 0x25d898u;
    // NOP
label_25d89c:
    // 0x25d89c: 0x0  nop
    ctx->pc = 0x25d89cu;
    // NOP
    ctx->pc = 0x25d8a0u;
}
