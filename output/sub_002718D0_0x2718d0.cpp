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

// Function: sub_002718D0
// Address: 0x2718d0 - 0x272128
void sub_002718D0_0x2718d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002718D0_0x2718d0");
#endif

    switch (ctx->pc) {
        case 0x2718d0u: goto label_2718d0;
        case 0x2718d4u: goto label_2718d4;
        case 0x2718d8u: goto label_2718d8;
        case 0x2718dcu: goto label_2718dc;
        case 0x2718e0u: goto label_2718e0;
        case 0x2718e4u: goto label_2718e4;
        case 0x2718e8u: goto label_2718e8;
        case 0x2718ecu: goto label_2718ec;
        case 0x2718f0u: goto label_2718f0;
        case 0x2718f4u: goto label_2718f4;
        case 0x2718f8u: goto label_2718f8;
        case 0x2718fcu: goto label_2718fc;
        case 0x271900u: goto label_271900;
        case 0x271904u: goto label_271904;
        case 0x271908u: goto label_271908;
        case 0x27190cu: goto label_27190c;
        case 0x271910u: goto label_271910;
        case 0x271914u: goto label_271914;
        case 0x271918u: goto label_271918;
        case 0x27191cu: goto label_27191c;
        case 0x271920u: goto label_271920;
        case 0x271924u: goto label_271924;
        case 0x271928u: goto label_271928;
        case 0x27192cu: goto label_27192c;
        case 0x271930u: goto label_271930;
        case 0x271934u: goto label_271934;
        case 0x271938u: goto label_271938;
        case 0x27193cu: goto label_27193c;
        case 0x271940u: goto label_271940;
        case 0x271944u: goto label_271944;
        case 0x271948u: goto label_271948;
        case 0x27194cu: goto label_27194c;
        case 0x271950u: goto label_271950;
        case 0x271954u: goto label_271954;
        case 0x271958u: goto label_271958;
        case 0x27195cu: goto label_27195c;
        case 0x271960u: goto label_271960;
        case 0x271964u: goto label_271964;
        case 0x271968u: goto label_271968;
        case 0x27196cu: goto label_27196c;
        case 0x271970u: goto label_271970;
        case 0x271974u: goto label_271974;
        case 0x271978u: goto label_271978;
        case 0x27197cu: goto label_27197c;
        case 0x271980u: goto label_271980;
        case 0x271984u: goto label_271984;
        case 0x271988u: goto label_271988;
        case 0x27198cu: goto label_27198c;
        case 0x271990u: goto label_271990;
        case 0x271994u: goto label_271994;
        case 0x271998u: goto label_271998;
        case 0x27199cu: goto label_27199c;
        case 0x2719a0u: goto label_2719a0;
        case 0x2719a4u: goto label_2719a4;
        case 0x2719a8u: goto label_2719a8;
        case 0x2719acu: goto label_2719ac;
        case 0x2719b0u: goto label_2719b0;
        case 0x2719b4u: goto label_2719b4;
        case 0x2719b8u: goto label_2719b8;
        case 0x2719bcu: goto label_2719bc;
        case 0x2719c0u: goto label_2719c0;
        case 0x2719c4u: goto label_2719c4;
        case 0x2719c8u: goto label_2719c8;
        case 0x2719ccu: goto label_2719cc;
        case 0x2719d0u: goto label_2719d0;
        case 0x2719d4u: goto label_2719d4;
        case 0x2719d8u: goto label_2719d8;
        case 0x2719dcu: goto label_2719dc;
        case 0x2719e0u: goto label_2719e0;
        case 0x2719e4u: goto label_2719e4;
        case 0x2719e8u: goto label_2719e8;
        case 0x2719ecu: goto label_2719ec;
        case 0x2719f0u: goto label_2719f0;
        case 0x2719f4u: goto label_2719f4;
        case 0x2719f8u: goto label_2719f8;
        case 0x2719fcu: goto label_2719fc;
        case 0x271a00u: goto label_271a00;
        case 0x271a04u: goto label_271a04;
        case 0x271a08u: goto label_271a08;
        case 0x271a0cu: goto label_271a0c;
        case 0x271a10u: goto label_271a10;
        case 0x271a14u: goto label_271a14;
        case 0x271a18u: goto label_271a18;
        case 0x271a1cu: goto label_271a1c;
        case 0x271a20u: goto label_271a20;
        case 0x271a24u: goto label_271a24;
        case 0x271a28u: goto label_271a28;
        case 0x271a2cu: goto label_271a2c;
        case 0x271a30u: goto label_271a30;
        case 0x271a34u: goto label_271a34;
        case 0x271a38u: goto label_271a38;
        case 0x271a3cu: goto label_271a3c;
        case 0x271a40u: goto label_271a40;
        case 0x271a44u: goto label_271a44;
        case 0x271a48u: goto label_271a48;
        case 0x271a4cu: goto label_271a4c;
        case 0x271a50u: goto label_271a50;
        case 0x271a54u: goto label_271a54;
        case 0x271a58u: goto label_271a58;
        case 0x271a5cu: goto label_271a5c;
        case 0x271a60u: goto label_271a60;
        case 0x271a64u: goto label_271a64;
        case 0x271a68u: goto label_271a68;
        case 0x271a6cu: goto label_271a6c;
        case 0x271a70u: goto label_271a70;
        case 0x271a74u: goto label_271a74;
        case 0x271a78u: goto label_271a78;
        case 0x271a7cu: goto label_271a7c;
        case 0x271a80u: goto label_271a80;
        case 0x271a84u: goto label_271a84;
        case 0x271a88u: goto label_271a88;
        case 0x271a8cu: goto label_271a8c;
        case 0x271a90u: goto label_271a90;
        case 0x271a94u: goto label_271a94;
        case 0x271a98u: goto label_271a98;
        case 0x271a9cu: goto label_271a9c;
        case 0x271aa0u: goto label_271aa0;
        case 0x271aa4u: goto label_271aa4;
        case 0x271aa8u: goto label_271aa8;
        case 0x271aacu: goto label_271aac;
        case 0x271ab0u: goto label_271ab0;
        case 0x271ab4u: goto label_271ab4;
        case 0x271ab8u: goto label_271ab8;
        case 0x271abcu: goto label_271abc;
        case 0x271ac0u: goto label_271ac0;
        case 0x271ac4u: goto label_271ac4;
        case 0x271ac8u: goto label_271ac8;
        case 0x271accu: goto label_271acc;
        case 0x271ad0u: goto label_271ad0;
        case 0x271ad4u: goto label_271ad4;
        case 0x271ad8u: goto label_271ad8;
        case 0x271adcu: goto label_271adc;
        case 0x271ae0u: goto label_271ae0;
        case 0x271ae4u: goto label_271ae4;
        case 0x271ae8u: goto label_271ae8;
        case 0x271aecu: goto label_271aec;
        case 0x271af0u: goto label_271af0;
        case 0x271af4u: goto label_271af4;
        case 0x271af8u: goto label_271af8;
        case 0x271afcu: goto label_271afc;
        case 0x271b00u: goto label_271b00;
        case 0x271b04u: goto label_271b04;
        case 0x271b08u: goto label_271b08;
        case 0x271b0cu: goto label_271b0c;
        case 0x271b10u: goto label_271b10;
        case 0x271b14u: goto label_271b14;
        case 0x271b18u: goto label_271b18;
        case 0x271b1cu: goto label_271b1c;
        case 0x271b20u: goto label_271b20;
        case 0x271b24u: goto label_271b24;
        case 0x271b28u: goto label_271b28;
        case 0x271b2cu: goto label_271b2c;
        case 0x271b30u: goto label_271b30;
        case 0x271b34u: goto label_271b34;
        case 0x271b38u: goto label_271b38;
        case 0x271b3cu: goto label_271b3c;
        case 0x271b40u: goto label_271b40;
        case 0x271b44u: goto label_271b44;
        case 0x271b48u: goto label_271b48;
        case 0x271b4cu: goto label_271b4c;
        case 0x271b50u: goto label_271b50;
        case 0x271b54u: goto label_271b54;
        case 0x271b58u: goto label_271b58;
        case 0x271b5cu: goto label_271b5c;
        case 0x271b60u: goto label_271b60;
        case 0x271b64u: goto label_271b64;
        case 0x271b68u: goto label_271b68;
        case 0x271b6cu: goto label_271b6c;
        case 0x271b70u: goto label_271b70;
        case 0x271b74u: goto label_271b74;
        case 0x271b78u: goto label_271b78;
        case 0x271b7cu: goto label_271b7c;
        case 0x271b80u: goto label_271b80;
        case 0x271b84u: goto label_271b84;
        case 0x271b88u: goto label_271b88;
        case 0x271b8cu: goto label_271b8c;
        case 0x271b90u: goto label_271b90;
        case 0x271b94u: goto label_271b94;
        case 0x271b98u: goto label_271b98;
        case 0x271b9cu: goto label_271b9c;
        case 0x271ba0u: goto label_271ba0;
        case 0x271ba4u: goto label_271ba4;
        case 0x271ba8u: goto label_271ba8;
        case 0x271bacu: goto label_271bac;
        case 0x271bb0u: goto label_271bb0;
        case 0x271bb4u: goto label_271bb4;
        case 0x271bb8u: goto label_271bb8;
        case 0x271bbcu: goto label_271bbc;
        case 0x271bc0u: goto label_271bc0;
        case 0x271bc4u: goto label_271bc4;
        case 0x271bc8u: goto label_271bc8;
        case 0x271bccu: goto label_271bcc;
        case 0x271bd0u: goto label_271bd0;
        case 0x271bd4u: goto label_271bd4;
        case 0x271bd8u: goto label_271bd8;
        case 0x271bdcu: goto label_271bdc;
        case 0x271be0u: goto label_271be0;
        case 0x271be4u: goto label_271be4;
        case 0x271be8u: goto label_271be8;
        case 0x271becu: goto label_271bec;
        case 0x271bf0u: goto label_271bf0;
        case 0x271bf4u: goto label_271bf4;
        case 0x271bf8u: goto label_271bf8;
        case 0x271bfcu: goto label_271bfc;
        case 0x271c00u: goto label_271c00;
        case 0x271c04u: goto label_271c04;
        case 0x271c08u: goto label_271c08;
        case 0x271c0cu: goto label_271c0c;
        case 0x271c10u: goto label_271c10;
        case 0x271c14u: goto label_271c14;
        case 0x271c18u: goto label_271c18;
        case 0x271c1cu: goto label_271c1c;
        case 0x271c20u: goto label_271c20;
        case 0x271c24u: goto label_271c24;
        case 0x271c28u: goto label_271c28;
        case 0x271c2cu: goto label_271c2c;
        case 0x271c30u: goto label_271c30;
        case 0x271c34u: goto label_271c34;
        case 0x271c38u: goto label_271c38;
        case 0x271c3cu: goto label_271c3c;
        case 0x271c40u: goto label_271c40;
        case 0x271c44u: goto label_271c44;
        case 0x271c48u: goto label_271c48;
        case 0x271c4cu: goto label_271c4c;
        case 0x271c50u: goto label_271c50;
        case 0x271c54u: goto label_271c54;
        case 0x271c58u: goto label_271c58;
        case 0x271c5cu: goto label_271c5c;
        case 0x271c60u: goto label_271c60;
        case 0x271c64u: goto label_271c64;
        case 0x271c68u: goto label_271c68;
        case 0x271c6cu: goto label_271c6c;
        case 0x271c70u: goto label_271c70;
        case 0x271c74u: goto label_271c74;
        case 0x271c78u: goto label_271c78;
        case 0x271c7cu: goto label_271c7c;
        case 0x271c80u: goto label_271c80;
        case 0x271c84u: goto label_271c84;
        case 0x271c88u: goto label_271c88;
        case 0x271c8cu: goto label_271c8c;
        case 0x271c90u: goto label_271c90;
        case 0x271c94u: goto label_271c94;
        case 0x271c98u: goto label_271c98;
        case 0x271c9cu: goto label_271c9c;
        case 0x271ca0u: goto label_271ca0;
        case 0x271ca4u: goto label_271ca4;
        case 0x271ca8u: goto label_271ca8;
        case 0x271cacu: goto label_271cac;
        case 0x271cb0u: goto label_271cb0;
        case 0x271cb4u: goto label_271cb4;
        case 0x271cb8u: goto label_271cb8;
        case 0x271cbcu: goto label_271cbc;
        case 0x271cc0u: goto label_271cc0;
        case 0x271cc4u: goto label_271cc4;
        case 0x271cc8u: goto label_271cc8;
        case 0x271cccu: goto label_271ccc;
        case 0x271cd0u: goto label_271cd0;
        case 0x271cd4u: goto label_271cd4;
        case 0x271cd8u: goto label_271cd8;
        case 0x271cdcu: goto label_271cdc;
        case 0x271ce0u: goto label_271ce0;
        case 0x271ce4u: goto label_271ce4;
        case 0x271ce8u: goto label_271ce8;
        case 0x271cecu: goto label_271cec;
        case 0x271cf0u: goto label_271cf0;
        case 0x271cf4u: goto label_271cf4;
        case 0x271cf8u: goto label_271cf8;
        case 0x271cfcu: goto label_271cfc;
        case 0x271d00u: goto label_271d00;
        case 0x271d04u: goto label_271d04;
        case 0x271d08u: goto label_271d08;
        case 0x271d0cu: goto label_271d0c;
        case 0x271d10u: goto label_271d10;
        case 0x271d14u: goto label_271d14;
        case 0x271d18u: goto label_271d18;
        case 0x271d1cu: goto label_271d1c;
        case 0x271d20u: goto label_271d20;
        case 0x271d24u: goto label_271d24;
        case 0x271d28u: goto label_271d28;
        case 0x271d2cu: goto label_271d2c;
        case 0x271d30u: goto label_271d30;
        case 0x271d34u: goto label_271d34;
        case 0x271d38u: goto label_271d38;
        case 0x271d3cu: goto label_271d3c;
        case 0x271d40u: goto label_271d40;
        case 0x271d44u: goto label_271d44;
        case 0x271d48u: goto label_271d48;
        case 0x271d4cu: goto label_271d4c;
        case 0x271d50u: goto label_271d50;
        case 0x271d54u: goto label_271d54;
        case 0x271d58u: goto label_271d58;
        case 0x271d5cu: goto label_271d5c;
        case 0x271d60u: goto label_271d60;
        case 0x271d64u: goto label_271d64;
        case 0x271d68u: goto label_271d68;
        case 0x271d6cu: goto label_271d6c;
        case 0x271d70u: goto label_271d70;
        case 0x271d74u: goto label_271d74;
        case 0x271d78u: goto label_271d78;
        case 0x271d7cu: goto label_271d7c;
        case 0x271d80u: goto label_271d80;
        case 0x271d84u: goto label_271d84;
        case 0x271d88u: goto label_271d88;
        case 0x271d8cu: goto label_271d8c;
        case 0x271d90u: goto label_271d90;
        case 0x271d94u: goto label_271d94;
        case 0x271d98u: goto label_271d98;
        case 0x271d9cu: goto label_271d9c;
        case 0x271da0u: goto label_271da0;
        case 0x271da4u: goto label_271da4;
        case 0x271da8u: goto label_271da8;
        case 0x271dacu: goto label_271dac;
        case 0x271db0u: goto label_271db0;
        case 0x271db4u: goto label_271db4;
        case 0x271db8u: goto label_271db8;
        case 0x271dbcu: goto label_271dbc;
        case 0x271dc0u: goto label_271dc0;
        case 0x271dc4u: goto label_271dc4;
        case 0x271dc8u: goto label_271dc8;
        case 0x271dccu: goto label_271dcc;
        case 0x271dd0u: goto label_271dd0;
        case 0x271dd4u: goto label_271dd4;
        case 0x271dd8u: goto label_271dd8;
        case 0x271ddcu: goto label_271ddc;
        case 0x271de0u: goto label_271de0;
        case 0x271de4u: goto label_271de4;
        case 0x271de8u: goto label_271de8;
        case 0x271decu: goto label_271dec;
        case 0x271df0u: goto label_271df0;
        case 0x271df4u: goto label_271df4;
        case 0x271df8u: goto label_271df8;
        case 0x271dfcu: goto label_271dfc;
        case 0x271e00u: goto label_271e00;
        case 0x271e04u: goto label_271e04;
        case 0x271e08u: goto label_271e08;
        case 0x271e0cu: goto label_271e0c;
        case 0x271e10u: goto label_271e10;
        case 0x271e14u: goto label_271e14;
        case 0x271e18u: goto label_271e18;
        case 0x271e1cu: goto label_271e1c;
        case 0x271e20u: goto label_271e20;
        case 0x271e24u: goto label_271e24;
        case 0x271e28u: goto label_271e28;
        case 0x271e2cu: goto label_271e2c;
        case 0x271e30u: goto label_271e30;
        case 0x271e34u: goto label_271e34;
        case 0x271e38u: goto label_271e38;
        case 0x271e3cu: goto label_271e3c;
        case 0x271e40u: goto label_271e40;
        case 0x271e44u: goto label_271e44;
        case 0x271e48u: goto label_271e48;
        case 0x271e4cu: goto label_271e4c;
        case 0x271e50u: goto label_271e50;
        case 0x271e54u: goto label_271e54;
        case 0x271e58u: goto label_271e58;
        case 0x271e5cu: goto label_271e5c;
        case 0x271e60u: goto label_271e60;
        case 0x271e64u: goto label_271e64;
        case 0x271e68u: goto label_271e68;
        case 0x271e6cu: goto label_271e6c;
        case 0x271e70u: goto label_271e70;
        case 0x271e74u: goto label_271e74;
        case 0x271e78u: goto label_271e78;
        case 0x271e7cu: goto label_271e7c;
        case 0x271e80u: goto label_271e80;
        case 0x271e84u: goto label_271e84;
        case 0x271e88u: goto label_271e88;
        case 0x271e8cu: goto label_271e8c;
        case 0x271e90u: goto label_271e90;
        case 0x271e94u: goto label_271e94;
        case 0x271e98u: goto label_271e98;
        case 0x271e9cu: goto label_271e9c;
        case 0x271ea0u: goto label_271ea0;
        case 0x271ea4u: goto label_271ea4;
        case 0x271ea8u: goto label_271ea8;
        case 0x271eacu: goto label_271eac;
        case 0x271eb0u: goto label_271eb0;
        case 0x271eb4u: goto label_271eb4;
        case 0x271eb8u: goto label_271eb8;
        case 0x271ebcu: goto label_271ebc;
        case 0x271ec0u: goto label_271ec0;
        case 0x271ec4u: goto label_271ec4;
        case 0x271ec8u: goto label_271ec8;
        case 0x271eccu: goto label_271ecc;
        case 0x271ed0u: goto label_271ed0;
        case 0x271ed4u: goto label_271ed4;
        case 0x271ed8u: goto label_271ed8;
        case 0x271edcu: goto label_271edc;
        case 0x271ee0u: goto label_271ee0;
        case 0x271ee4u: goto label_271ee4;
        case 0x271ee8u: goto label_271ee8;
        case 0x271eecu: goto label_271eec;
        case 0x271ef0u: goto label_271ef0;
        case 0x271ef4u: goto label_271ef4;
        case 0x271ef8u: goto label_271ef8;
        case 0x271efcu: goto label_271efc;
        case 0x271f00u: goto label_271f00;
        case 0x271f04u: goto label_271f04;
        case 0x271f08u: goto label_271f08;
        case 0x271f0cu: goto label_271f0c;
        case 0x271f10u: goto label_271f10;
        case 0x271f14u: goto label_271f14;
        case 0x271f18u: goto label_271f18;
        case 0x271f1cu: goto label_271f1c;
        case 0x271f20u: goto label_271f20;
        case 0x271f24u: goto label_271f24;
        case 0x271f28u: goto label_271f28;
        case 0x271f2cu: goto label_271f2c;
        case 0x271f30u: goto label_271f30;
        case 0x271f34u: goto label_271f34;
        case 0x271f38u: goto label_271f38;
        case 0x271f3cu: goto label_271f3c;
        case 0x271f40u: goto label_271f40;
        case 0x271f44u: goto label_271f44;
        case 0x271f48u: goto label_271f48;
        case 0x271f4cu: goto label_271f4c;
        case 0x271f50u: goto label_271f50;
        case 0x271f54u: goto label_271f54;
        case 0x271f58u: goto label_271f58;
        case 0x271f5cu: goto label_271f5c;
        case 0x271f60u: goto label_271f60;
        case 0x271f64u: goto label_271f64;
        case 0x271f68u: goto label_271f68;
        case 0x271f6cu: goto label_271f6c;
        case 0x271f70u: goto label_271f70;
        case 0x271f74u: goto label_271f74;
        case 0x271f78u: goto label_271f78;
        case 0x271f7cu: goto label_271f7c;
        case 0x271f80u: goto label_271f80;
        case 0x271f84u: goto label_271f84;
        case 0x271f88u: goto label_271f88;
        case 0x271f8cu: goto label_271f8c;
        case 0x271f90u: goto label_271f90;
        case 0x271f94u: goto label_271f94;
        case 0x271f98u: goto label_271f98;
        case 0x271f9cu: goto label_271f9c;
        case 0x271fa0u: goto label_271fa0;
        case 0x271fa4u: goto label_271fa4;
        case 0x271fa8u: goto label_271fa8;
        case 0x271facu: goto label_271fac;
        case 0x271fb0u: goto label_271fb0;
        case 0x271fb4u: goto label_271fb4;
        case 0x271fb8u: goto label_271fb8;
        case 0x271fbcu: goto label_271fbc;
        case 0x271fc0u: goto label_271fc0;
        case 0x271fc4u: goto label_271fc4;
        case 0x271fc8u: goto label_271fc8;
        case 0x271fccu: goto label_271fcc;
        case 0x271fd0u: goto label_271fd0;
        case 0x271fd4u: goto label_271fd4;
        case 0x271fd8u: goto label_271fd8;
        case 0x271fdcu: goto label_271fdc;
        case 0x271fe0u: goto label_271fe0;
        case 0x271fe4u: goto label_271fe4;
        case 0x271fe8u: goto label_271fe8;
        case 0x271fecu: goto label_271fec;
        case 0x271ff0u: goto label_271ff0;
        case 0x271ff4u: goto label_271ff4;
        case 0x271ff8u: goto label_271ff8;
        case 0x271ffcu: goto label_271ffc;
        case 0x272000u: goto label_272000;
        case 0x272004u: goto label_272004;
        case 0x272008u: goto label_272008;
        case 0x27200cu: goto label_27200c;
        case 0x272010u: goto label_272010;
        case 0x272014u: goto label_272014;
        case 0x272018u: goto label_272018;
        case 0x27201cu: goto label_27201c;
        case 0x272020u: goto label_272020;
        case 0x272024u: goto label_272024;
        case 0x272028u: goto label_272028;
        case 0x27202cu: goto label_27202c;
        case 0x272030u: goto label_272030;
        case 0x272034u: goto label_272034;
        case 0x272038u: goto label_272038;
        case 0x27203cu: goto label_27203c;
        case 0x272040u: goto label_272040;
        case 0x272044u: goto label_272044;
        case 0x272048u: goto label_272048;
        case 0x27204cu: goto label_27204c;
        case 0x272050u: goto label_272050;
        case 0x272054u: goto label_272054;
        case 0x272058u: goto label_272058;
        case 0x27205cu: goto label_27205c;
        case 0x272060u: goto label_272060;
        case 0x272064u: goto label_272064;
        case 0x272068u: goto label_272068;
        case 0x27206cu: goto label_27206c;
        case 0x272070u: goto label_272070;
        case 0x272074u: goto label_272074;
        case 0x272078u: goto label_272078;
        case 0x27207cu: goto label_27207c;
        case 0x272080u: goto label_272080;
        case 0x272084u: goto label_272084;
        case 0x272088u: goto label_272088;
        case 0x27208cu: goto label_27208c;
        case 0x272090u: goto label_272090;
        case 0x272094u: goto label_272094;
        case 0x272098u: goto label_272098;
        case 0x27209cu: goto label_27209c;
        case 0x2720a0u: goto label_2720a0;
        case 0x2720a4u: goto label_2720a4;
        case 0x2720a8u: goto label_2720a8;
        case 0x2720acu: goto label_2720ac;
        case 0x2720b0u: goto label_2720b0;
        case 0x2720b4u: goto label_2720b4;
        case 0x2720b8u: goto label_2720b8;
        case 0x2720bcu: goto label_2720bc;
        case 0x2720c0u: goto label_2720c0;
        case 0x2720c4u: goto label_2720c4;
        case 0x2720c8u: goto label_2720c8;
        case 0x2720ccu: goto label_2720cc;
        case 0x2720d0u: goto label_2720d0;
        case 0x2720d4u: goto label_2720d4;
        case 0x2720d8u: goto label_2720d8;
        case 0x2720dcu: goto label_2720dc;
        case 0x2720e0u: goto label_2720e0;
        case 0x2720e4u: goto label_2720e4;
        case 0x2720e8u: goto label_2720e8;
        case 0x2720ecu: goto label_2720ec;
        case 0x2720f0u: goto label_2720f0;
        case 0x2720f4u: goto label_2720f4;
        case 0x2720f8u: goto label_2720f8;
        case 0x2720fcu: goto label_2720fc;
        case 0x272100u: goto label_272100;
        case 0x272104u: goto label_272104;
        case 0x272108u: goto label_272108;
        case 0x27210cu: goto label_27210c;
        case 0x272110u: goto label_272110;
        case 0x272114u: goto label_272114;
        case 0x272118u: goto label_272118;
        case 0x27211cu: goto label_27211c;
        case 0x272120u: goto label_272120;
        case 0x272124u: goto label_272124;
        default: break;
    }

    ctx->pc = 0x2718d0u;

label_2718d0:
    // 0x2718d0: 0x4d656373  .word       0x4D656373                   # INVALID     $t3, $a1, 0x6373 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2718d0u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x2718D0 raw=0x4D656373");
label_2718d4:
    // 0x2718d4: 0x43645563  .word       0x43645563                   # INVALID     $k1, $a0, 0x5563 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2718d4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x2718D4 raw=0x43645563");
label_2718d8:
    // 0x2718d8: 0x6b636568  ldl         $v1, 0x6568($k1)
    ctx->pc = 0x2718d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25960); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_2718dc:
    // 0x2718dc: 0x4377654e  .word       0x4377654E                   # INVALID     $k1, $s7, 0x654E # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x2718dcu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x2718DC raw=0x4377654E");
label_2718e0:
    // 0x2718e0: 0x20647261  addi        $a0, $v1, 0x7261
    ctx->pc = 0x2718e0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)29281, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_2718e4:
    // 0x2718e4: 0x20435052  addi        $v1, $v0, 0x5052
    ctx->pc = 0x2718e4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)20562, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
label_2718e8:
    // 0x2718e8: 0x6c696166  ldr         $t1, 0x6166($v1)
    ctx->pc = 0x2718e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24934); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_2718ec:
    // 0x2718ec: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2718ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_2718f0:
    // 0x2718f0: 0x10e2f0  tge         $zero, $s0, 907
    ctx->pc = 0x2718f0u;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_2718f4:
    // 0x2718f4: 0x10e2f4  teq         $zero, $s0, 907
    ctx->pc = 0x2718f4u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_2718f8:
    // 0x2718f8: 0x10e2f4  teq         $zero, $s0, 907
    ctx->pc = 0x2718f8u;
    if (GPR_U64(ctx, 0) == GPR_U64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_2718fc:
    // 0x2718fc: 0x10e2f0  tge         $zero, $s0, 907
    ctx->pc = 0x2718fcu;
    if (GPR_S64(ctx, 0) >= GPR_S64(ctx, 16)) { runtime->handleTrap(rdram, ctx); }
label_271900:
    // 0x271900: 0x10e2e4  .word       0x0010E2E4                   # and         $gp, $zero, $s0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271900u;
    SET_GPR_U64(ctx, 28, GPR_U64(ctx, 0) & GPR_U64(ctx, 16));
label_271904:
    // 0x271904: 0x0  nop
    ctx->pc = 0x271904u;
    // NOP
label_271908:
    // 0x271908: 0x2020100  .word       0x02020100                   # sll         $zero, $v0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271908u;
    
label_27190c:
    // 0x27190c: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27190cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_271910:
    // 0x271910: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271910u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x271910 raw=0x04040404");
label_271914:
    // 0x271914: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271914u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x271914 raw=0x04040404");
label_271918:
    // 0x271918: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271918u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271918 raw=0x05050505");
label_27191c:
    // 0x27191c: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27191cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x27191C raw=0x05050505");
label_271920:
    // 0x271920: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271920u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271920 raw=0x05050505");
label_271924:
    // 0x271924: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271924u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271924 raw=0x05050505");
label_271928:
    // 0x271928: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271928u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271928 raw=0x06060606");
label_27192c:
    // 0x27192c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27192cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x27192C raw=0x06060606");
label_271930:
    // 0x271930: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271930u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271930 raw=0x06060606");
label_271934:
    // 0x271934: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271934u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271934 raw=0x06060606");
label_271938:
    // 0x271938: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271938u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271938 raw=0x06060606");
label_27193c:
    // 0x27193c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27193cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x27193C raw=0x06060606");
label_271940:
    // 0x271940: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271940u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271940 raw=0x06060606");
label_271944:
    // 0x271944: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271944u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271944 raw=0x06060606");
label_271948:
    // 0x271948: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271948u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271948 raw=0x07070707");
label_27194c:
    // 0x27194c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27194cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x27194C raw=0x07070707");
label_271950:
    // 0x271950: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271950u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271950 raw=0x07070707");
label_271954:
    // 0x271954: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271954u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271954 raw=0x07070707");
label_271958:
    // 0x271958: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271958u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271958 raw=0x07070707");
label_27195c:
    // 0x27195c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27195cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x27195C raw=0x07070707");
label_271960:
    // 0x271960: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271960u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271960 raw=0x07070707");
label_271964:
    // 0x271964: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271964u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271964 raw=0x07070707");
label_271968:
    // 0x271968: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271968u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271968 raw=0x07070707");
label_27196c:
    // 0x27196c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27196cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x27196C raw=0x07070707");
label_271970:
    // 0x271970: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271970u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271970 raw=0x07070707");
label_271974:
    // 0x271974: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271974u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271974 raw=0x07070707");
label_271978:
    // 0x271978: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271978u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271978 raw=0x07070707");
label_27197c:
    // 0x27197c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x27197cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x27197C raw=0x07070707");
label_271980:
    // 0x271980: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271980u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271980 raw=0x07070707");
label_271984:
    // 0x271984: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271984u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271984 raw=0x07070707");
label_271988:
    // 0x271988: 0x8080808  j           func_202020
label_27198c:
    if (ctx->pc == 0x27198Cu) {
        ctx->pc = 0x27198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271988u;
        // 0x27198c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271990u;
        goto label_271990;
    }
    ctx->pc = 0x271988u;
    ctx->pc = 0x27198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271988u;
    // 0x27198c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271988u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271990u;
label_271990:
    // 0x271990: 0x8080808  j           func_202020
label_271994:
    if (ctx->pc == 0x271994u) {
        ctx->pc = 0x271994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271990u;
        // 0x271994: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271998u;
        goto label_271998;
    }
    ctx->pc = 0x271990u;
    ctx->pc = 0x271994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271990u;
    // 0x271994: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271990u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271998u;
label_271998:
    // 0x271998: 0x8080808  j           func_202020
label_27199c:
    if (ctx->pc == 0x27199Cu) {
        ctx->pc = 0x27199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271998u;
        // 0x27199c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719A0u;
        goto label_2719a0;
    }
    ctx->pc = 0x271998u;
    ctx->pc = 0x27199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271998u;
    // 0x27199c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271998u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719A0u;
label_2719a0:
    // 0x2719a0: 0x8080808  j           func_202020
label_2719a4:
    if (ctx->pc == 0x2719A4u) {
        ctx->pc = 0x2719A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719A0u;
        // 0x2719a4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719A8u;
        goto label_2719a8;
    }
    ctx->pc = 0x2719A0u;
    ctx->pc = 0x2719A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719A0u;
    // 0x2719a4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719A8u;
label_2719a8:
    // 0x2719a8: 0x8080808  j           func_202020
label_2719ac:
    if (ctx->pc == 0x2719ACu) {
        ctx->pc = 0x2719ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719A8u;
        // 0x2719ac: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719B0u;
        goto label_2719b0;
    }
    ctx->pc = 0x2719A8u;
    ctx->pc = 0x2719ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719A8u;
    // 0x2719ac: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719A8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719B0u;
label_2719b0:
    // 0x2719b0: 0x8080808  j           func_202020
label_2719b4:
    if (ctx->pc == 0x2719B4u) {
        ctx->pc = 0x2719B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719B0u;
        // 0x2719b4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719B8u;
        goto label_2719b8;
    }
    ctx->pc = 0x2719B0u;
    ctx->pc = 0x2719B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719B0u;
    // 0x2719b4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719B8u;
label_2719b8:
    // 0x2719b8: 0x8080808  j           func_202020
label_2719bc:
    if (ctx->pc == 0x2719BCu) {
        ctx->pc = 0x2719BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719B8u;
        // 0x2719bc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719C0u;
        goto label_2719c0;
    }
    ctx->pc = 0x2719B8u;
    ctx->pc = 0x2719BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719B8u;
    // 0x2719bc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719B8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719C0u;
label_2719c0:
    // 0x2719c0: 0x8080808  j           func_202020
label_2719c4:
    if (ctx->pc == 0x2719C4u) {
        ctx->pc = 0x2719C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719C0u;
        // 0x2719c4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719C8u;
        goto label_2719c8;
    }
    ctx->pc = 0x2719C0u;
    ctx->pc = 0x2719C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719C0u;
    // 0x2719c4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719C8u;
label_2719c8:
    // 0x2719c8: 0x8080808  j           func_202020
label_2719cc:
    if (ctx->pc == 0x2719CCu) {
        ctx->pc = 0x2719CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719C8u;
        // 0x2719cc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719D0u;
        goto label_2719d0;
    }
    ctx->pc = 0x2719C8u;
    ctx->pc = 0x2719CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719C8u;
    // 0x2719cc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719C8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719D0u;
label_2719d0:
    // 0x2719d0: 0x8080808  j           func_202020
label_2719d4:
    if (ctx->pc == 0x2719D4u) {
        ctx->pc = 0x2719D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719D0u;
        // 0x2719d4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719D8u;
        goto label_2719d8;
    }
    ctx->pc = 0x2719D0u;
    ctx->pc = 0x2719D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719D0u;
    // 0x2719d4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719D8u;
label_2719d8:
    // 0x2719d8: 0x8080808  j           func_202020
label_2719dc:
    if (ctx->pc == 0x2719DCu) {
        ctx->pc = 0x2719DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719D8u;
        // 0x2719dc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719E0u;
        goto label_2719e0;
    }
    ctx->pc = 0x2719D8u;
    ctx->pc = 0x2719DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719D8u;
    // 0x2719dc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719E0u;
label_2719e0:
    // 0x2719e0: 0x8080808  j           func_202020
label_2719e4:
    if (ctx->pc == 0x2719E4u) {
        ctx->pc = 0x2719E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719E0u;
        // 0x2719e4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719E8u;
        goto label_2719e8;
    }
    ctx->pc = 0x2719E0u;
    ctx->pc = 0x2719E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719E0u;
    // 0x2719e4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719E8u;
label_2719e8:
    // 0x2719e8: 0x8080808  j           func_202020
label_2719ec:
    if (ctx->pc == 0x2719ECu) {
        ctx->pc = 0x2719ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719E8u;
        // 0x2719ec: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719F0u;
        goto label_2719f0;
    }
    ctx->pc = 0x2719E8u;
    ctx->pc = 0x2719ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719E8u;
    // 0x2719ec: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719F0u;
label_2719f0:
    // 0x2719f0: 0x8080808  j           func_202020
label_2719f4:
    if (ctx->pc == 0x2719F4u) {
        ctx->pc = 0x2719F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719F0u;
        // 0x2719f4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x2719F8u;
        goto label_2719f8;
    }
    ctx->pc = 0x2719F0u;
    ctx->pc = 0x2719F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719F0u;
    // 0x2719f4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2719F8u;
label_2719f8:
    // 0x2719f8: 0x8080808  j           func_202020
label_2719fc:
    if (ctx->pc == 0x2719FCu) {
        ctx->pc = 0x2719FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719F8u;
        // 0x2719fc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271A00u;
        goto label_271a00;
    }
    ctx->pc = 0x2719F8u;
    ctx->pc = 0x2719FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719F8u;
    // 0x2719fc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x2719F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271A00u;
label_271a00:
    // 0x271a00: 0x8080808  j           func_202020
label_271a04:
    if (ctx->pc == 0x271A04u) {
        ctx->pc = 0x271A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271A00u;
        // 0x271a04: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271A08u;
        goto label_271a08;
    }
    ctx->pc = 0x271A00u;
    ctx->pc = 0x271A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A00u;
    // 0x271a04: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271A00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271A08u;
label_271a08:
    // 0x271a08: 0x2020100  .word       0x02020100                   # sll         $zero, $v0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271a08u;
    
label_271a0c:
    // 0x271a0c: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271a0cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_271a10:
    // 0x271a10: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a10u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x271A10 raw=0x04040404");
label_271a14:
    // 0x271a14: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a14u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x271A14 raw=0x04040404");
label_271a18:
    // 0x271a18: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a18u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271A18 raw=0x05050505");
label_271a1c:
    // 0x271a1c: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a1cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271A1C raw=0x05050505");
label_271a20:
    // 0x271a20: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a20u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271A20 raw=0x05050505");
label_271a24:
    // 0x271a24: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a24u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271A24 raw=0x05050505");
label_271a28:
    // 0x271a28: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a28u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271A28 raw=0x06060606");
label_271a2c:
    // 0x271a2c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a2cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271A2C raw=0x06060606");
label_271a30:
    // 0x271a30: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a30u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271A30 raw=0x06060606");
label_271a34:
    // 0x271a34: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a34u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271A34 raw=0x06060606");
label_271a38:
    // 0x271a38: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a38u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271A38 raw=0x06060606");
label_271a3c:
    // 0x271a3c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a3cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271A3C raw=0x06060606");
label_271a40:
    // 0x271a40: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a40u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271A40 raw=0x06060606");
label_271a44:
    // 0x271a44: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a44u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271A44 raw=0x06060606");
label_271a48:
    // 0x271a48: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a48u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A48 raw=0x07070707");
label_271a4c:
    // 0x271a4c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a4cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A4C raw=0x07070707");
label_271a50:
    // 0x271a50: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a50u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A50 raw=0x07070707");
label_271a54:
    // 0x271a54: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a54u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A54 raw=0x07070707");
label_271a58:
    // 0x271a58: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a58u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A58 raw=0x07070707");
label_271a5c:
    // 0x271a5c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a5cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A5C raw=0x07070707");
label_271a60:
    // 0x271a60: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a60u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A60 raw=0x07070707");
label_271a64:
    // 0x271a64: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a64u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A64 raw=0x07070707");
label_271a68:
    // 0x271a68: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a68u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A68 raw=0x07070707");
label_271a6c:
    // 0x271a6c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a6cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A6C raw=0x07070707");
label_271a70:
    // 0x271a70: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a70u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A70 raw=0x07070707");
label_271a74:
    // 0x271a74: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a74u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A74 raw=0x07070707");
label_271a78:
    // 0x271a78: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a78u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A78 raw=0x07070707");
label_271a7c:
    // 0x271a7c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a7cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A7C raw=0x07070707");
label_271a80:
    // 0x271a80: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a80u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A80 raw=0x07070707");
label_271a84:
    // 0x271a84: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271a84u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271A84 raw=0x07070707");
label_271a88:
    // 0x271a88: 0x8080808  j           func_202020
label_271a8c:
    if (ctx->pc == 0x271A8Cu) {
        ctx->pc = 0x271A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271A88u;
        // 0x271a8c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271A90u;
        goto label_271a90;
    }
    ctx->pc = 0x271A88u;
    ctx->pc = 0x271A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A88u;
    // 0x271a8c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271A88u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271A90u;
label_271a90:
    // 0x271a90: 0x8080808  j           func_202020
label_271a94:
    if (ctx->pc == 0x271A94u) {
        ctx->pc = 0x271A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271A90u;
        // 0x271a94: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271A98u;
        goto label_271a98;
    }
    ctx->pc = 0x271A90u;
    ctx->pc = 0x271A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A90u;
    // 0x271a94: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271A90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271A98u;
label_271a98:
    // 0x271a98: 0x8080808  j           func_202020
label_271a9c:
    if (ctx->pc == 0x271A9Cu) {
        ctx->pc = 0x271A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271A98u;
        // 0x271a9c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AA0u;
        goto label_271aa0;
    }
    ctx->pc = 0x271A98u;
    ctx->pc = 0x271A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A98u;
    // 0x271a9c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271A98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AA0u;
label_271aa0:
    // 0x271aa0: 0x8080808  j           func_202020
label_271aa4:
    if (ctx->pc == 0x271AA4u) {
        ctx->pc = 0x271AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AA0u;
        // 0x271aa4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AA8u;
        goto label_271aa8;
    }
    ctx->pc = 0x271AA0u;
    ctx->pc = 0x271AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AA0u;
    // 0x271aa4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AA8u;
label_271aa8:
    // 0x271aa8: 0x8080808  j           func_202020
label_271aac:
    if (ctx->pc == 0x271AACu) {
        ctx->pc = 0x271AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AA8u;
        // 0x271aac: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AB0u;
        goto label_271ab0;
    }
    ctx->pc = 0x271AA8u;
    ctx->pc = 0x271AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AA8u;
    // 0x271aac: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AA8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AB0u;
label_271ab0:
    // 0x271ab0: 0x8080808  j           func_202020
label_271ab4:
    if (ctx->pc == 0x271AB4u) {
        ctx->pc = 0x271AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AB0u;
        // 0x271ab4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AB8u;
        goto label_271ab8;
    }
    ctx->pc = 0x271AB0u;
    ctx->pc = 0x271AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AB0u;
    // 0x271ab4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AB8u;
label_271ab8:
    // 0x271ab8: 0x8080808  j           func_202020
label_271abc:
    if (ctx->pc == 0x271ABCu) {
        ctx->pc = 0x271ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AB8u;
        // 0x271abc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AC0u;
        goto label_271ac0;
    }
    ctx->pc = 0x271AB8u;
    ctx->pc = 0x271ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AB8u;
    // 0x271abc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AC0u;
label_271ac0:
    // 0x271ac0: 0x8080808  j           func_202020
label_271ac4:
    if (ctx->pc == 0x271AC4u) {
        ctx->pc = 0x271AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AC0u;
        // 0x271ac4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AC8u;
        goto label_271ac8;
    }
    ctx->pc = 0x271AC0u;
    ctx->pc = 0x271AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AC0u;
    // 0x271ac4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AC0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AC8u;
label_271ac8:
    // 0x271ac8: 0x8080808  j           func_202020
label_271acc:
    if (ctx->pc == 0x271ACCu) {
        ctx->pc = 0x271ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AC8u;
        // 0x271acc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AD0u;
        goto label_271ad0;
    }
    ctx->pc = 0x271AC8u;
    ctx->pc = 0x271ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AC8u;
    // 0x271acc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AC8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AD0u;
label_271ad0:
    // 0x271ad0: 0x8080808  j           func_202020
label_271ad4:
    if (ctx->pc == 0x271AD4u) {
        ctx->pc = 0x271AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AD0u;
        // 0x271ad4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AD8u;
        goto label_271ad8;
    }
    ctx->pc = 0x271AD0u;
    ctx->pc = 0x271AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AD0u;
    // 0x271ad4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AD0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AD8u;
label_271ad8:
    // 0x271ad8: 0x8080808  j           func_202020
label_271adc:
    if (ctx->pc == 0x271ADCu) {
        ctx->pc = 0x271ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AD8u;
        // 0x271adc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AE0u;
        goto label_271ae0;
    }
    ctx->pc = 0x271AD8u;
    ctx->pc = 0x271ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AD8u;
    // 0x271adc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AD8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AE0u;
label_271ae0:
    // 0x271ae0: 0x8080808  j           func_202020
label_271ae4:
    if (ctx->pc == 0x271AE4u) {
        ctx->pc = 0x271AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AE0u;
        // 0x271ae4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AE8u;
        goto label_271ae8;
    }
    ctx->pc = 0x271AE0u;
    ctx->pc = 0x271AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AE0u;
    // 0x271ae4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AE0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AE8u;
label_271ae8:
    // 0x271ae8: 0x8080808  j           func_202020
label_271aec:
    if (ctx->pc == 0x271AECu) {
        ctx->pc = 0x271AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AE8u;
        // 0x271aec: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AF0u;
        goto label_271af0;
    }
    ctx->pc = 0x271AE8u;
    ctx->pc = 0x271AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AE8u;
    // 0x271aec: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AE8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AF0u;
label_271af0:
    // 0x271af0: 0x8080808  j           func_202020
label_271af4:
    if (ctx->pc == 0x271AF4u) {
        ctx->pc = 0x271AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AF0u;
        // 0x271af4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271AF8u;
        goto label_271af8;
    }
    ctx->pc = 0x271AF0u;
    ctx->pc = 0x271AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AF0u;
    // 0x271af4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271AF8u;
label_271af8:
    // 0x271af8: 0x8080808  j           func_202020
label_271afc:
    if (ctx->pc == 0x271AFCu) {
        ctx->pc = 0x271AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271AF8u;
        // 0x271afc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271B00u;
        goto label_271b00;
    }
    ctx->pc = 0x271AF8u;
    ctx->pc = 0x271AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271AF8u;
    // 0x271afc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271AF8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271B00u;
label_271b00:
    // 0x271b00: 0x8080808  j           func_202020
label_271b04:
    if (ctx->pc == 0x271B04u) {
        ctx->pc = 0x271B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B00u;
        // 0x271b04: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271B08u;
        goto label_271b08;
    }
    ctx->pc = 0x271B00u;
    ctx->pc = 0x271B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271B00u;
    // 0x271b04: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271B00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271B08u;
label_271b08:
    // 0x271b08: 0x2020100  .word       0x02020100                   # sll         $zero, $v0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271b08u;
    
label_271b0c:
    // 0x271b0c: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271b0cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_271b10:
    // 0x271b10: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b10u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x271B10 raw=0x04040404");
label_271b14:
    // 0x271b14: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b14u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x271B14 raw=0x04040404");
label_271b18:
    // 0x271b18: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b18u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271B18 raw=0x05050505");
label_271b1c:
    // 0x271b1c: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b1cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271B1C raw=0x05050505");
label_271b20:
    // 0x271b20: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b20u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271B20 raw=0x05050505");
label_271b24:
    // 0x271b24: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b24u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271B24 raw=0x05050505");
label_271b28:
    // 0x271b28: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b28u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271B28 raw=0x06060606");
label_271b2c:
    // 0x271b2c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b2cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271B2C raw=0x06060606");
label_271b30:
    // 0x271b30: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b30u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271B30 raw=0x06060606");
label_271b34:
    // 0x271b34: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b34u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271B34 raw=0x06060606");
label_271b38:
    // 0x271b38: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b38u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271B38 raw=0x06060606");
label_271b3c:
    // 0x271b3c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b3cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271B3C raw=0x06060606");
label_271b40:
    // 0x271b40: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b40u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271B40 raw=0x06060606");
label_271b44:
    // 0x271b44: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b44u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271B44 raw=0x06060606");
label_271b48:
    // 0x271b48: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b48u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B48 raw=0x07070707");
label_271b4c:
    // 0x271b4c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b4cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B4C raw=0x07070707");
label_271b50:
    // 0x271b50: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b50u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B50 raw=0x07070707");
label_271b54:
    // 0x271b54: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b54u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B54 raw=0x07070707");
label_271b58:
    // 0x271b58: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b58u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B58 raw=0x07070707");
label_271b5c:
    // 0x271b5c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b5cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B5C raw=0x07070707");
label_271b60:
    // 0x271b60: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b60u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B60 raw=0x07070707");
label_271b64:
    // 0x271b64: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b64u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B64 raw=0x07070707");
label_271b68:
    // 0x271b68: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b68u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B68 raw=0x07070707");
label_271b6c:
    // 0x271b6c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b6cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B6C raw=0x07070707");
label_271b70:
    // 0x271b70: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b70u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B70 raw=0x07070707");
label_271b74:
    // 0x271b74: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b74u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B74 raw=0x07070707");
label_271b78:
    // 0x271b78: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b78u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B78 raw=0x07070707");
label_271b7c:
    // 0x271b7c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b7cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B7C raw=0x07070707");
label_271b80:
    // 0x271b80: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b80u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B80 raw=0x07070707");
label_271b84:
    // 0x271b84: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271b84u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271B84 raw=0x07070707");
label_271b88:
    // 0x271b88: 0x8080808  j           func_202020
label_271b8c:
    if (ctx->pc == 0x271B8Cu) {
        ctx->pc = 0x271B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B88u;
        // 0x271b8c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271B90u;
        goto label_271b90;
    }
    ctx->pc = 0x271B88u;
    ctx->pc = 0x271B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271B88u;
    // 0x271b8c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271B88u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271B90u;
label_271b90:
    // 0x271b90: 0x8080808  j           func_202020
label_271b94:
    if (ctx->pc == 0x271B94u) {
        ctx->pc = 0x271B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B90u;
        // 0x271b94: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271B98u;
        goto label_271b98;
    }
    ctx->pc = 0x271B90u;
    ctx->pc = 0x271B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271B90u;
    // 0x271b94: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271B90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271B98u;
label_271b98:
    // 0x271b98: 0x8080808  j           func_202020
label_271b9c:
    if (ctx->pc == 0x271B9Cu) {
        ctx->pc = 0x271B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271B98u;
        // 0x271b9c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BA0u;
        goto label_271ba0;
    }
    ctx->pc = 0x271B98u;
    ctx->pc = 0x271B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271B98u;
    // 0x271b9c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271B98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BA0u;
label_271ba0:
    // 0x271ba0: 0x8080808  j           func_202020
label_271ba4:
    if (ctx->pc == 0x271BA4u) {
        ctx->pc = 0x271BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BA0u;
        // 0x271ba4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BA8u;
        goto label_271ba8;
    }
    ctx->pc = 0x271BA0u;
    ctx->pc = 0x271BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BA0u;
    // 0x271ba4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BA8u;
label_271ba8:
    // 0x271ba8: 0x8080808  j           func_202020
label_271bac:
    if (ctx->pc == 0x271BACu) {
        ctx->pc = 0x271BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BA8u;
        // 0x271bac: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BB0u;
        goto label_271bb0;
    }
    ctx->pc = 0x271BA8u;
    ctx->pc = 0x271BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BA8u;
    // 0x271bac: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BA8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BB0u;
label_271bb0:
    // 0x271bb0: 0x8080808  j           func_202020
label_271bb4:
    if (ctx->pc == 0x271BB4u) {
        ctx->pc = 0x271BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BB0u;
        // 0x271bb4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BB8u;
        goto label_271bb8;
    }
    ctx->pc = 0x271BB0u;
    ctx->pc = 0x271BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BB0u;
    // 0x271bb4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BB8u;
label_271bb8:
    // 0x271bb8: 0x8080808  j           func_202020
label_271bbc:
    if (ctx->pc == 0x271BBCu) {
        ctx->pc = 0x271BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BB8u;
        // 0x271bbc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BC0u;
        goto label_271bc0;
    }
    ctx->pc = 0x271BB8u;
    ctx->pc = 0x271BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BB8u;
    // 0x271bbc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BC0u;
label_271bc0:
    // 0x271bc0: 0x8080808  j           func_202020
label_271bc4:
    if (ctx->pc == 0x271BC4u) {
        ctx->pc = 0x271BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BC0u;
        // 0x271bc4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BC8u;
        goto label_271bc8;
    }
    ctx->pc = 0x271BC0u;
    ctx->pc = 0x271BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BC0u;
    // 0x271bc4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BC0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BC8u;
label_271bc8:
    // 0x271bc8: 0x8080808  j           func_202020
label_271bcc:
    if (ctx->pc == 0x271BCCu) {
        ctx->pc = 0x271BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BC8u;
        // 0x271bcc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BD0u;
        goto label_271bd0;
    }
    ctx->pc = 0x271BC8u;
    ctx->pc = 0x271BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BC8u;
    // 0x271bcc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BC8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BD0u;
label_271bd0:
    // 0x271bd0: 0x8080808  j           func_202020
label_271bd4:
    if (ctx->pc == 0x271BD4u) {
        ctx->pc = 0x271BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BD0u;
        // 0x271bd4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BD8u;
        goto label_271bd8;
    }
    ctx->pc = 0x271BD0u;
    ctx->pc = 0x271BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BD0u;
    // 0x271bd4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BD0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BD8u;
label_271bd8:
    // 0x271bd8: 0x8080808  j           func_202020
label_271bdc:
    if (ctx->pc == 0x271BDCu) {
        ctx->pc = 0x271BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BD8u;
        // 0x271bdc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BE0u;
        goto label_271be0;
    }
    ctx->pc = 0x271BD8u;
    ctx->pc = 0x271BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BD8u;
    // 0x271bdc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BD8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BE0u;
label_271be0:
    // 0x271be0: 0x8080808  j           func_202020
label_271be4:
    if (ctx->pc == 0x271BE4u) {
        ctx->pc = 0x271BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BE0u;
        // 0x271be4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BE8u;
        goto label_271be8;
    }
    ctx->pc = 0x271BE0u;
    ctx->pc = 0x271BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BE0u;
    // 0x271be4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BE0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BE8u;
label_271be8:
    // 0x271be8: 0x8080808  j           func_202020
label_271bec:
    if (ctx->pc == 0x271BECu) {
        ctx->pc = 0x271BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BE8u;
        // 0x271bec: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BF0u;
        goto label_271bf0;
    }
    ctx->pc = 0x271BE8u;
    ctx->pc = 0x271BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BE8u;
    // 0x271bec: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BE8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BF0u;
label_271bf0:
    // 0x271bf0: 0x8080808  j           func_202020
label_271bf4:
    if (ctx->pc == 0x271BF4u) {
        ctx->pc = 0x271BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BF0u;
        // 0x271bf4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271BF8u;
        goto label_271bf8;
    }
    ctx->pc = 0x271BF0u;
    ctx->pc = 0x271BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BF0u;
    // 0x271bf4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271BF8u;
label_271bf8:
    // 0x271bf8: 0x8080808  j           func_202020
label_271bfc:
    if (ctx->pc == 0x271BFCu) {
        ctx->pc = 0x271BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271BF8u;
        // 0x271bfc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271C00u;
        goto label_271c00;
    }
    ctx->pc = 0x271BF8u;
    ctx->pc = 0x271BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271BF8u;
    // 0x271bfc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271BF8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271C00u;
label_271c00:
    // 0x271c00: 0x8080808  j           func_202020
label_271c04:
    if (ctx->pc == 0x271C04u) {
        ctx->pc = 0x271C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C00u;
        // 0x271c04: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271C08u;
        goto label_271c08;
    }
    ctx->pc = 0x271C00u;
    ctx->pc = 0x271C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271C00u;
    // 0x271c04: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271C00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271C08u;
label_271c08:
    // 0x271c08: 0x2020100  .word       0x02020100                   # sll         $zero, $v0, 4 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271c08u;
    
label_271c0c:
    // 0x271c0c: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271c0cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_271c10:
    // 0x271c10: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c10u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x271C10 raw=0x04040404");
label_271c14:
    // 0x271c14: 0x4040404  .word       0x04040404                   # INVALID     $zero, $a0, 0x404 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c14u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x271C14 raw=0x04040404");
label_271c18:
    // 0x271c18: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c18u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271C18 raw=0x05050505");
label_271c1c:
    // 0x271c1c: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c1cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271C1C raw=0x05050505");
label_271c20:
    // 0x271c20: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c20u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271C20 raw=0x05050505");
label_271c24:
    // 0x271c24: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c24u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x271C24 raw=0x05050505");
label_271c28:
    // 0x271c28: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c28u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271C28 raw=0x06060606");
label_271c2c:
    // 0x271c2c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c2cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271C2C raw=0x06060606");
label_271c30:
    // 0x271c30: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c30u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271C30 raw=0x06060606");
label_271c34:
    // 0x271c34: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c34u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271C34 raw=0x06060606");
label_271c38:
    // 0x271c38: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c38u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271C38 raw=0x06060606");
label_271c3c:
    // 0x271c3c: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c3cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271C3C raw=0x06060606");
label_271c40:
    // 0x271c40: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c40u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271C40 raw=0x06060606");
label_271c44:
    // 0x271c44: 0x6060606  .word       0x06060606                   # INVALID     $s0, $a2, 0x606 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c44u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x6 at 0x271C44 raw=0x06060606");
label_271c48:
    // 0x271c48: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c48u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C48 raw=0x07070707");
label_271c4c:
    // 0x271c4c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c4cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C4C raw=0x07070707");
label_271c50:
    // 0x271c50: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c50u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C50 raw=0x07070707");
label_271c54:
    // 0x271c54: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c54u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C54 raw=0x07070707");
label_271c58:
    // 0x271c58: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c58u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C58 raw=0x07070707");
label_271c5c:
    // 0x271c5c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c5cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C5C raw=0x07070707");
label_271c60:
    // 0x271c60: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c60u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C60 raw=0x07070707");
label_271c64:
    // 0x271c64: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c64u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C64 raw=0x07070707");
label_271c68:
    // 0x271c68: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c68u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C68 raw=0x07070707");
label_271c6c:
    // 0x271c6c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c6cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C6C raw=0x07070707");
label_271c70:
    // 0x271c70: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c70u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C70 raw=0x07070707");
label_271c74:
    // 0x271c74: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c74u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C74 raw=0x07070707");
label_271c78:
    // 0x271c78: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c78u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C78 raw=0x07070707");
label_271c7c:
    // 0x271c7c: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c7cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C7C raw=0x07070707");
label_271c80:
    // 0x271c80: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c80u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C80 raw=0x07070707");
label_271c84:
    // 0x271c84: 0x7070707  .word       0x07070707                   # INVALID     $t8, $a3, 0x707 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x271c84u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x7 at 0x271C84 raw=0x07070707");
label_271c88:
    // 0x271c88: 0x8080808  j           func_202020
label_271c8c:
    if (ctx->pc == 0x271C8Cu) {
        ctx->pc = 0x271C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C88u;
        // 0x271c8c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271C90u;
        goto label_271c90;
    }
    ctx->pc = 0x271C88u;
    ctx->pc = 0x271C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271C88u;
    // 0x271c8c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271C88u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271C90u;
label_271c90:
    // 0x271c90: 0x8080808  j           func_202020
label_271c94:
    if (ctx->pc == 0x271C94u) {
        ctx->pc = 0x271C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C90u;
        // 0x271c94: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271C98u;
        goto label_271c98;
    }
    ctx->pc = 0x271C90u;
    ctx->pc = 0x271C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271C90u;
    // 0x271c94: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271C90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271C98u;
label_271c98:
    // 0x271c98: 0x8080808  j           func_202020
label_271c9c:
    if (ctx->pc == 0x271C9Cu) {
        ctx->pc = 0x271C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C98u;
        // 0x271c9c: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CA0u;
        goto label_271ca0;
    }
    ctx->pc = 0x271C98u;
    ctx->pc = 0x271C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271C98u;
    // 0x271c9c: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271C98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CA0u;
label_271ca0:
    // 0x271ca0: 0x8080808  j           func_202020
label_271ca4:
    if (ctx->pc == 0x271CA4u) {
        ctx->pc = 0x271CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CA0u;
        // 0x271ca4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CA8u;
        goto label_271ca8;
    }
    ctx->pc = 0x271CA0u;
    ctx->pc = 0x271CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CA0u;
    // 0x271ca4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CA8u;
label_271ca8:
    // 0x271ca8: 0x8080808  j           func_202020
label_271cac:
    if (ctx->pc == 0x271CACu) {
        ctx->pc = 0x271CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CA8u;
        // 0x271cac: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CB0u;
        goto label_271cb0;
    }
    ctx->pc = 0x271CA8u;
    ctx->pc = 0x271CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CA8u;
    // 0x271cac: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CA8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CB0u;
label_271cb0:
    // 0x271cb0: 0x8080808  j           func_202020
label_271cb4:
    if (ctx->pc == 0x271CB4u) {
        ctx->pc = 0x271CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CB0u;
        // 0x271cb4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CB8u;
        goto label_271cb8;
    }
    ctx->pc = 0x271CB0u;
    ctx->pc = 0x271CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CB0u;
    // 0x271cb4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CB8u;
label_271cb8:
    // 0x271cb8: 0x8080808  j           func_202020
label_271cbc:
    if (ctx->pc == 0x271CBCu) {
        ctx->pc = 0x271CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CB8u;
        // 0x271cbc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CC0u;
        goto label_271cc0;
    }
    ctx->pc = 0x271CB8u;
    ctx->pc = 0x271CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CB8u;
    // 0x271cbc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CC0u;
label_271cc0:
    // 0x271cc0: 0x8080808  j           func_202020
label_271cc4:
    if (ctx->pc == 0x271CC4u) {
        ctx->pc = 0x271CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CC0u;
        // 0x271cc4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CC8u;
        goto label_271cc8;
    }
    ctx->pc = 0x271CC0u;
    ctx->pc = 0x271CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CC0u;
    // 0x271cc4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CC0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CC8u;
label_271cc8:
    // 0x271cc8: 0x8080808  j           func_202020
label_271ccc:
    if (ctx->pc == 0x271CCCu) {
        ctx->pc = 0x271CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CC8u;
        // 0x271ccc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CD0u;
        goto label_271cd0;
    }
    ctx->pc = 0x271CC8u;
    ctx->pc = 0x271CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CC8u;
    // 0x271ccc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CC8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CD0u;
label_271cd0:
    // 0x271cd0: 0x8080808  j           func_202020
label_271cd4:
    if (ctx->pc == 0x271CD4u) {
        ctx->pc = 0x271CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CD0u;
        // 0x271cd4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CD8u;
        goto label_271cd8;
    }
    ctx->pc = 0x271CD0u;
    ctx->pc = 0x271CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CD0u;
    // 0x271cd4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CD0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CD8u;
label_271cd8:
    // 0x271cd8: 0x8080808  j           func_202020
label_271cdc:
    if (ctx->pc == 0x271CDCu) {
        ctx->pc = 0x271CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CD8u;
        // 0x271cdc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CE0u;
        goto label_271ce0;
    }
    ctx->pc = 0x271CD8u;
    ctx->pc = 0x271CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CD8u;
    // 0x271cdc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CD8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CE0u;
label_271ce0:
    // 0x271ce0: 0x8080808  j           func_202020
label_271ce4:
    if (ctx->pc == 0x271CE4u) {
        ctx->pc = 0x271CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CE0u;
        // 0x271ce4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CE8u;
        goto label_271ce8;
    }
    ctx->pc = 0x271CE0u;
    ctx->pc = 0x271CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CE0u;
    // 0x271ce4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CE0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CE8u;
label_271ce8:
    // 0x271ce8: 0x8080808  j           func_202020
label_271cec:
    if (ctx->pc == 0x271CECu) {
        ctx->pc = 0x271CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CE8u;
        // 0x271cec: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CF0u;
        goto label_271cf0;
    }
    ctx->pc = 0x271CE8u;
    ctx->pc = 0x271CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CE8u;
    // 0x271cec: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CE8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CF0u;
label_271cf0:
    // 0x271cf0: 0x8080808  j           func_202020
label_271cf4:
    if (ctx->pc == 0x271CF4u) {
        ctx->pc = 0x271CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CF0u;
        // 0x271cf4: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271CF8u;
        goto label_271cf8;
    }
    ctx->pc = 0x271CF0u;
    ctx->pc = 0x271CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CF0u;
    // 0x271cf4: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271CF8u;
label_271cf8:
    // 0x271cf8: 0x8080808  j           func_202020
label_271cfc:
    if (ctx->pc == 0x271CFCu) {
        ctx->pc = 0x271CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271CF8u;
        // 0x271cfc: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271D00u;
        goto label_271d00;
    }
    ctx->pc = 0x271CF8u;
    ctx->pc = 0x271CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271CF8u;
    // 0x271cfc: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271CF8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271D00u;
label_271d00:
    // 0x271d00: 0x8080808  j           func_202020
label_271d04:
    if (ctx->pc == 0x271D04u) {
        ctx->pc = 0x271D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271D00u;
        // 0x271d04: 0x8080808  j           func_202020 (Delay Slot)
        // J 0x202020 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x271D08u;
        goto label_271d08;
    }
    ctx->pc = 0x271D00u;
    ctx->pc = 0x271D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271D00u;
    // 0x271d04: 0x8080808  j           func_202020 (Delay Slot)
    // J 0x202020 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x202020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202020u, 0x271D00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271D08u;
label_271d08:
    // 0x271d08: 0x0  nop
    ctx->pc = 0x271d08u;
    // NOP
label_271d0c:
    // 0x271d0c: 0x0  nop
    ctx->pc = 0x271d0cu;
    // NOP
label_271d10:
    // 0x271d10: 0x0  nop
    ctx->pc = 0x271d10u;
    // NOP
label_271d14:
    // 0x271d14: 0x0  nop
    ctx->pc = 0x271d14u;
    // NOP
label_271d18:
    // 0x271d18: 0x0  nop
    ctx->pc = 0x271d18u;
    // NOP
label_271d1c:
    // 0x271d1c: 0x0  nop
    ctx->pc = 0x271d1cu;
    // NOP
label_271d20:
    // 0x271d20: 0x2e38255b  sltiu       $t8, $s1, 0x255B
    ctx->pc = 0x271d20u;
    SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9563) ? 1 : 0);
label_271d24:
    // 0x271d24: 0x255d7838  addiu       $sp, $t2, 0x7838
    ctx->pc = 0x271d24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 10), 30776));
label_271d28:
    // 0x271d28: 0x78382e38  lq          $t8, 0x2E38($at)
    ctx->pc = 0x271d28u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 11832)));
label_271d2c:
    // 0x271d2c: 0x2e38253a  sltiu       $t8, $s1, 0x253A
    ctx->pc = 0x271d2cu;
    SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9530) ? 1 : 0);
label_271d30:
    // 0x271d30: 0x25207838  addiu       $zero, $t1, 0x7838
    ctx->pc = 0x271d30u;
    // NOP (addiu $zero, ...)
label_271d34:
    // 0x271d34: 0x78382e38  lq          $t8, 0x2E38($at)
    ctx->pc = 0x271d34u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 11832)));
label_271d38:
    // 0x271d38: 0x2e382520  sltiu       $t8, $s1, 0x2520
    ctx->pc = 0x271d38u;
    SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9504) ? 1 : 0);
label_271d3c:
    // 0x271d3c: 0x25207838  addiu       $zero, $t1, 0x7838
    ctx->pc = 0x271d3cu;
    // NOP (addiu $zero, ...)
label_271d40:
    // 0x271d40: 0x78382e38  lq          $t8, 0x2E38($at)
    ctx->pc = 0x271d40u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 11832)));
label_271d44:
    // 0x271d44: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x271d44u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_271d48:
    // 0x271d48: 0x2e38255b  sltiu       $t8, $s1, 0x255B
    ctx->pc = 0x271d48u;
    SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9563) ? 1 : 0);
label_271d4c:
    // 0x271d4c: 0x255d7838  addiu       $sp, $t2, 0x7838
    ctx->pc = 0x271d4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 10), 30776));
label_271d50:
    // 0x271d50: 0x78382e38  lq          $t8, 0x2E38($at)
    ctx->pc = 0x271d50u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 1), 11832)));
label_271d54:
    // 0x271d54: 0x2e38253a  sltiu       $t8, $s1, 0x253A
    ctx->pc = 0x271d54u;
    SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9530) ? 1 : 0);
label_271d58:
    // 0x271d58: 0x25206638  addiu       $zero, $t1, 0x6638
    ctx->pc = 0x271d58u;
    // NOP (addiu $zero, ...)
label_271d5c:
    // 0x271d5c: 0x66382e38  daddiu      $t8, $s1, 0x2E38
    ctx->pc = 0x271d5cu;
    SET_GPR_S64(ctx, 24, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)11832);
label_271d60:
    // 0x271d60: 0x2e382520  sltiu       $t8, $s1, 0x2520
    ctx->pc = 0x271d60u;
    SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9504) ? 1 : 0);
label_271d64:
    // 0x271d64: 0x25206638  addiu       $zero, $t1, 0x6638
    ctx->pc = 0x271d64u;
    // NOP (addiu $zero, ...)
label_271d68:
    // 0x271d68: 0x66382e38  daddiu      $t8, $s1, 0x2E38
    ctx->pc = 0x271d68u;
    SET_GPR_S64(ctx, 24, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)11832);
label_271d6c:
    // 0x271d6c: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x271d6cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_271d70:
    // 0x271d70: 0x276e6143  addiu       $t6, $k1, 0x6143
    ctx->pc = 0x271d70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 27), 24899));
label_271d74:
    // 0x271d74: 0x706f2074  .word       0x706F2074                   # psllh       $a0, $t7, 1 # 00600000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271d74u;
    SET_GPR_VEC(ctx, 4, _mm_slli_epi16(GPR_VEC(ctx, 15), 1));
label_271d78:
    // 0x271d78: 0x66206e65  daddiu      $zero, $s1, 0x6E65
    ctx->pc = 0x271d78u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)28261);
label_271d7c:
    // 0x271d7c: 0x20656c69  addi        $a1, $v1, 0x6C69
    ctx->pc = 0x271d7cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)27753, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_271d80:
    // 0x271d80: 0xa7325  .word       0x000A7325                   # or          $t6, $zero, $t2 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271d80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_271d84:
    // 0x271d84: 0x0  nop
    ctx->pc = 0x271d84u;
    // NOP
label_271d88:
    // 0x271d88: 0x64616552  daddiu      $at, $v1, 0x6552
    ctx->pc = 0x271d88u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25938);
label_271d8c:
    // 0x271d8c: 0x6c694620  ldr         $t1, 0x4620($v1)
    ctx->pc = 0x271d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 17952); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_271d90:
    // 0x271d90: 0x73252065  .word       0x73252065                   # INVALID     $t9, $a1, 0x2065 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271d90u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x271D90 raw=0x73252065");
label_271d94:
    // 0x271d94: 0x42642528  .word       0x42642528                   # INVALID     $s3, $a0, 0x2528 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x271d94u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x13 at 0x271D94 raw=0x42642528");
label_271d98:
    // 0x271d98: 0x29657479  slti        $a1, $t3, 0x7479
    ctx->pc = 0x271d98u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)29817) ? 1 : 0);
label_271d9c:
    // 0x271d9c: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x271d9cu;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_271da0:
    // 0x271da0: 0x8374830a  lb          $s4, -0x7CF6($k1)
    ctx->pc = 0x271da0u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 27), 4294935306)));
label_271da4:
    // 0x271da4: 0x83438340  lb          $v1, -0x7CC0($k0)
    ctx->pc = 0x271da4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 26), 4294935360)));
label_271da8:
    // 0x271da8: 0x93cc828b  lbu         $t4, -0x7D75($fp)
    ctx->pc = 0x271da8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4294935179)));
label_271dac:
    // 0x271dac: 0x8ddd82c7  lw          $sp, -0x7D39($t6)
    ctx->pc = 0x271dacu;
    SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294935239)));
label_271db0:
    // 0x271db0: 0x82dd829e  lb          $sp, -0x7D62($s6)
    ctx->pc = 0x271db0u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294935198)));
label_271db4:
    // 0x271db4: 0x94b88ec9  lhu         $t8, -0x7137($a1)
    ctx->pc = 0x271db4u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4294938313)));
label_271db8:
    // 0x271db8: 0x82b58273  lb          $s5, -0x7D8D($s5)
    ctx->pc = 0x271db8u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 4294935155)));
label_271dbc:
    // 0x271dbc: 0x82b582dc  lb          $s5, -0x7D24($s5)
    ctx->pc = 0x271dbcu;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 4294935260)));
label_271dc0:
    // 0x271dc0: 0xabd  .word       0x00000ABD                   # INVALID     $zero, $zero, 0xABD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271dc0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x271DC0 raw=0x00000ABD");
label_271dc4:
    // 0x271dc4: 0x0  nop
    ctx->pc = 0x271dc4u;
    // NOP
label_271dc8:
    // 0x271dc8: 0x74736f68  .word       0x74736F68                   # INVALID     $v1, $s3, 0x6F68 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271dc8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x271DC8 raw=0x74736F68");
label_271dcc:
    // 0x271dcc: 0x73253a30  .word       0x73253A30                   # INVALID     $t9, $a1, 0x3A30 # 00000000 <InstrIdType: R5900_MMI_PMFHL>
    ctx->pc = 0x271dccu;
    throw std::runtime_error("Unhandled PMFHL instruction: function 0x8 at 0x271DCC raw=0x73253A30");
label_271dd0:
    // 0x271dd0: 0x0  nop
    ctx->pc = 0x271dd0u;
    // NOP
label_271dd4:
    // 0x271dd4: 0x0  nop
    ctx->pc = 0x271dd4u;
    // NOP
label_271dd8:
    // 0x271dd8: 0x6f726463  ldr         $s2, 0x6463($k1)
    ctx->pc = 0x271dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25699); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_271ddc:
    // 0x271ddc: 0x5c3a306d  .word       0x5C3A306D                   # bgtzl       $at, . + 4 + (0x306D << 2) # 001A0000 <InstrIdType: CPU_NORMAL>
label_271de0:
    if (ctx->pc == 0x271DE0u) {
        ctx->pc = 0x271DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271DDCu;
        // 0x271de0: 0x313b7325  andi        $k1, $t1, 0x7325 (Delay Slot)
        SET_GPR_U64(ctx, 27, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)29477);
        ctx->in_delay_slot = false;
        ctx->pc = 0x271DE4u;
        goto label_271de4;
    }
    ctx->pc = 0x271DDCu;
    {
        const bool branch_taken_0x271ddc = (GPR_S64(ctx, 1) > 0);
        if (branch_taken_0x271ddc) {
            ctx->pc = 0x271DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271DDCu;
            // 0x271de0: 0x313b7325  andi        $k1, $t1, 0x7325 (Delay Slot)
            SET_GPR_U64(ctx, 27, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)29477);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27DF94u;
            return;
        }
    }
    ctx->pc = 0x271DE4u;
label_271de4:
    // 0x271de4: 0x0  nop
    ctx->pc = 0x271de4u;
    // NOP
label_271de8:
    // 0x271de8: 0x74697257  .word       0x74697257                   # INVALID     $v1, $t1, 0x7257 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271de8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x271DE8 raw=0x74697257");
label_271dec:
    // 0x271dec: 0x69462065  ldl         $a2, 0x2065($t2)
    ctx->pc = 0x271decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8293); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_271df0:
    // 0x271df0: 0x2520656c  addiu       $zero, $t1, 0x656C
    ctx->pc = 0x271df0u;
    // NOP (addiu $zero, ...)
label_271df4:
    // 0x271df4: 0x64252873  daddiu      $a1, $at, 0x2873
    ctx->pc = 0x271df4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)10355);
label_271df8:
    // 0x271df8: 0x65747942  daddiu      $s4, $t3, 0x7942
    ctx->pc = 0x271df8u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)31042);
label_271dfc:
    // 0x271dfc: 0xa29  .word       0x00000A29                   # mtsa        $zero # 00000A00 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x271dfcu;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_271e00:
    // 0x271e00: 0x8374830a  lb          $s4, -0x7CF6($k1)
    ctx->pc = 0x271e00u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 27), 4294935306)));
label_271e04:
    // 0x271e04: 0x83438340  lb          $v1, -0x7CC0($k0)
    ctx->pc = 0x271e04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 26), 4294935360)));
label_271e08:
    // 0x271e08: 0x8fcc828b  lw          $t4, -0x7D75($fp)
    ctx->pc = 0x271e08u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294935179)));
label_271e0c:
    // 0x271e0c: 0x8dab8291  lw          $t3, -0x7D6F($t5)
    ctx->pc = 0x271e0cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294935185)));
label_271e10:
    // 0x271e10: 0x82dd829e  lb          $sp, -0x7D62($s6)
    ctx->pc = 0x271e10u;
    SET_GPR_S32(ctx, 29, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294935198)));
label_271e14:
    // 0x271e14: 0x94b88ec9  lhu         $t8, -0x7137($a1)
    ctx->pc = 0x271e14u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4294938313)));
label_271e18:
    // 0x271e18: 0x82b58273  lb          $s5, -0x7D8D($s5)
    ctx->pc = 0x271e18u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 4294935155)));
label_271e1c:
    // 0x271e1c: 0x82b582dc  lb          $s5, -0x7D24($s5)
    ctx->pc = 0x271e1cu;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 4294935260)));
label_271e20:
    // 0x271e20: 0xabd  .word       0x00000ABD                   # INVALID     $zero, $zero, 0xABD # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271e20u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x271E20 raw=0x00000ABD");
label_271e24:
    // 0x271e24: 0x0  nop
    ctx->pc = 0x271e24u;
    // NOP
label_271e28:
    // 0x271e28: 0x47636172  .word       0x47636172                   # INVALID     $k1, $v1, 0x6172 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x271e28u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x32 at 0x271E28 raw=0x47636172");
label_271e2c:
    // 0x271e2c: 0x6c416d6c  ldr         $at, 0x6D6C($v0)
    ctx->pc = 0x271e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 28012); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_271e30:
    // 0x271e30: 0x4d636f6c  .word       0x4D636F6C                   # INVALID     $t3, $v1, 0x6F6C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271e30u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x271E30 raw=0x4D636F6C");
label_271e34:
    // 0x271e34: 0x726f6d65  .word       0x726F6D65                   # INVALID     $s3, $t7, 0x6D65 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271e34u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x271E34 raw=0x726F6D65");
label_271e38:
    // 0x271e38: 0x6d453a79  ldr         $a1, 0x3A79($t2)
    ctx->pc = 0x271e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 14969); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_271e3c:
    // 0x271e3c: 0x20797470  addi        $t9, $v1, 0x7470
    ctx->pc = 0x271e3cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)29808, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 25, (int32_t)tmp); }
label_271e40:
    // 0x271e40: 0x65657246  daddiu      $a1, $t3, 0x7246
    ctx->pc = 0x271e40u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)29254);
label_271e44:
    // 0x271e44: 0xa20  .word       0x00000A20                   # add         $at, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271e44u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 1, (int32_t)result);     } }
label_271e48:
    // 0x271e48: 0x47636172  .word       0x47636172                   # INVALID     $k1, $v1, 0x6172 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x271e48u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x32 at 0x271E48 raw=0x47636172");
label_271e4c:
    // 0x271e4c: 0x6c416d6c  ldr         $at, 0x6D6C($v0)
    ctx->pc = 0x271e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 28012); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_271e50:
    // 0x271e50: 0x4d636f6c  .word       0x4D636F6C                   # INVALID     $t3, $v1, 0x6F6C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271e50u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x271E50 raw=0x4D636F6C");
label_271e54:
    // 0x271e54: 0x726f6d65  .word       0x726F6D65                   # INVALID     $s3, $t7, 0x6D65 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271e54u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x271E54 raw=0x726F6D65");
label_271e58:
    // 0x271e58: 0x6d453a79  ldr         $a1, 0x3A79($t2)
    ctx->pc = 0x271e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 14969); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_271e5c:
    // 0x271e5c: 0x20797470  addi        $t9, $v1, 0x7470
    ctx->pc = 0x271e5cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)29808, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 25, (int32_t)tmp); }
label_271e60:
    // 0x271e60: 0x6f6d654d  ldr         $t5, 0x654D($k1)
    ctx->pc = 0x271e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25933); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
label_271e64:
    // 0x271e64: 0x28207972  slti        $zero, $at, 0x7972
    ctx->pc = 0x271e64u;
    SET_GPR_U64(ctx, 0, ((int64_t)GPR_S64(ctx, 1) < (int64_t)(int32_t)31090) ? 1 : 0);
label_271e68:
    // 0x271e68: 0x78257830  lq          $a1, 0x7830($at)
    ctx->pc = 0x271e68u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 1), 30768)));
label_271e6c:
    // 0x271e6c: 0x7a697320  lq          $t1, 0x7320($s3)
    ctx->pc = 0x271e6cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 19), 29472)));
label_271e70:
    // 0x271e70: 0xa2965  .word       0x000A2965                   # or          $a1, $zero, $t2 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271e70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_271e74:
    // 0x271e74: 0x0  nop
    ctx->pc = 0x271e74u;
    // NOP
label_271e78:
    // 0x271e78: 0x47636172  .word       0x47636172                   # INVALID     $k1, $v1, 0x6172 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x271e78u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x32 at 0x271E78 raw=0x47636172");
label_271e7c:
    // 0x271e7c: 0x6c416d6c  ldr         $at, 0x6D6C($v0)
    ctx->pc = 0x271e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 28012); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_271e80:
    // 0x271e80: 0x4d636f6c  .word       0x4D636F6C                   # INVALID     $t3, $v1, 0x6F6C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271e80u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x271E80 raw=0x4D636F6C");
label_271e84:
    // 0x271e84: 0x726f6d65  .word       0x726F6D65                   # INVALID     $s3, $t7, 0x6D65 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271e84u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x271E84 raw=0x726F6D65");
label_271e88:
    // 0x271e88: 0x3a323379  xori        $s2, $s1, 0x3379
    ctx->pc = 0x271e88u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13177);
label_271e8c:
    // 0x271e8c: 0x74706d45  .word       0x74706D45                   # INVALID     $v1, $s0, 0x6D45 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271e8cu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x271E8C raw=0x74706D45");
label_271e90:
    // 0x271e90: 0x72462079  .word       0x72462079                   # INVALID     $s2, $a2, 0x2079 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271e90u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x39 at 0x271E90 raw=0x72462079");
label_271e94:
    // 0x271e94: 0xa6565  .word       0x000A6565                   # or          $t4, $zero, $t2 # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271e94u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_271e98:
    // 0x271e98: 0x47636172  .word       0x47636172                   # INVALID     $k1, $v1, 0x6172 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x271e98u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x32 at 0x271E98 raw=0x47636172");
label_271e9c:
    // 0x271e9c: 0x6c416d6c  ldr         $at, 0x6D6C($v0)
    ctx->pc = 0x271e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 28012); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
label_271ea0:
    // 0x271ea0: 0x4d636f6c  .word       0x4D636F6C                   # INVALID     $t3, $v1, 0x6F6C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271ea0u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x271EA0 raw=0x4D636F6C");
label_271ea4:
    // 0x271ea4: 0x726f6d65  .word       0x726F6D65                   # INVALID     $s3, $t7, 0x6D65 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271ea4u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x271EA4 raw=0x726F6D65");
label_271ea8:
    // 0x271ea8: 0x3a323379  xori        $s2, $s1, 0x3379
    ctx->pc = 0x271ea8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13177);
label_271eac:
    // 0x271eac: 0x74706d45  .word       0x74706D45                   # INVALID     $v1, $s0, 0x6D45 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271eacu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x271EAC raw=0x74706D45");
label_271eb0:
    // 0x271eb0: 0x654d2079  daddiu      $t5, $t2, 0x2079
    ctx->pc = 0x271eb0u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)8313);
label_271eb4:
    // 0x271eb4: 0x79726f6d  lq          $s2, 0x6F6D($t3)
    ctx->pc = 0x271eb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 11), 28525)));
label_271eb8:
    // 0x271eb8: 0x78302820  lq          $s0, 0x2820($at)
    ctx->pc = 0x271eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 1), 10272)));
label_271ebc:
    // 0x271ebc: 0x73207825  .word       0x73207825                   # INVALID     $t9, $zero, 0x7825 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271ebcu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x271EBC raw=0x73207825");
label_271ec0:
    // 0x271ec0: 0x29657a69  slti        $a1, $t3, 0x7A69
    ctx->pc = 0x271ec0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31337) ? 1 : 0);
label_271ec4:
    // 0x271ec4: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x271ec4u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_271ec8:
    // 0x271ec8: 0x47636172  .word       0x47636172                   # INVALID     $k1, $v1, 0x6172 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x271ec8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x32 at 0x271EC8 raw=0x47636172");
label_271ecc:
    // 0x271ecc: 0x72466d6c  .word       0x72466D6C                   # INVALID     $s2, $a2, 0x6D6C # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271eccu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2C at 0x271ECC raw=0x72466D6C");
label_271ed0:
    // 0x271ed0: 0x654d6565  daddiu      $t5, $t2, 0x6565
    ctx->pc = 0x271ed0u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)25957);
label_271ed4:
    // 0x271ed4: 0x79726f6d  lq          $s2, 0x6F6D($t3)
    ctx->pc = 0x271ed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 11), 28525)));
label_271ed8:
    // 0x271ed8: 0x746f4e3a  .word       0x746F4E3A                   # INVALID     $v1, $t7, 0x4E3A # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271ed8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x271ED8 raw=0x746F4E3A");
label_271edc:
    // 0x271edc: 0x6e694220  ldr         $t1, 0x4220($s3)
    ctx->pc = 0x271edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16928); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_271ee0:
    // 0x271ee0: 0x78302064  lq          $s0, 0x2064($at)
    ctx->pc = 0x271ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 1), 8292)));
label_271ee4:
    // 0x271ee4: 0x70627825  .word       0x70627825                   # INVALID     $v1, $v0, 0x7825 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271ee4u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x271EE4 raw=0x70627825");
label_271ee8:
    // 0x271ee8: 0xa20  .word       0x00000A20                   # add         $at, $zero, $zero # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271ee8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 1, (int32_t)result);     } }
label_271eec:
    // 0x271eec: 0x0  nop
    ctx->pc = 0x271eecu;
    // NOP
label_271ef0:
    // 0x271ef0: 0x3a306d70  xori        $s0, $s1, 0x6D70
    ctx->pc = 0x271ef0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)28016);
label_271ef4:
    // 0x271ef4: 0x78746d20  lq          $s4, 0x6D20($v1)
    ctx->pc = 0x271ef4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 3), 27936)));
label_271ef8:
    // 0x271ef8: 0x70746b50  .word       0x70746B50                   # mfhi1       $t5 # 00740340 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271ef8u;
    SET_GPR_U64(ctx, 13, ctx->hi1);
label_271efc:
    // 0x271efc: 0x20734920  addi        $s3, $v1, 0x4920
    ctx->pc = 0x271efcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)18720, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_271f00:
    // 0x271f00: 0x4c4c554e  .word       0x4C4C554E                   # INVALID     $v0, $t4, 0x554E # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271f00u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x271F00 raw=0x4C4C554E");
label_271f04:
    // 0x271f04: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x271f04u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_271f08:
    // 0x271f08: 0x3a306d70  xori        $s0, $s1, 0x6D70
    ctx->pc = 0x271f08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)28016);
label_271f0c:
    // 0x271f0c: 0x67696c20  daddiu      $t1, $k1, 0x6C20
    ctx->pc = 0x271f0cu;
    SET_GPR_S64(ctx, 9, (int64_t)GPR_S64(ctx, 27) + (int64_t)(int32_t)27680);
label_271f10:
    // 0x271f10: 0x6b507468  ldl         $s0, 0x7468($k0)
    ctx->pc = 0x271f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 26), 29800); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
label_271f14:
    // 0x271f14: 0x49207074  .word       0x49207074                   # INVALID     $t1, $zero, 0x7074 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x271f14u;
    throw std::runtime_error("Unhandled COP2 format: 0x9 at 0x271F14 raw=0x49207074");
label_271f18:
    // 0x271f18: 0x554e2073  bnel        $t2, $t6, . + 4 + (0x2073 << 2)
label_271f1c:
    if (ctx->pc == 0x271F1Cu) {
        ctx->pc = 0x271F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271F18u;
        // 0x271f1c: 0xa4c4c  .word       0x000A4C4C                   # syscall     305 # 000A0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->pc = 0x271F20u;
        runtime->handleSyscall(rdram, ctx, 0x2931u);
        ctx->in_delay_slot = false;
        ctx->pc = 0x271F20u;
        goto label_271f20;
    }
    ctx->pc = 0x271F18u;
    {
        const bool branch_taken_0x271f18 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 14));
        if (branch_taken_0x271f18) {
            ctx->pc = 0x271F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271F18u;
            // 0x271f1c: 0xa4c4c  .word       0x000A4C4C                   # syscall     305 # 000A0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            ctx->pc = 0x271F20u;
            runtime->handleSyscall(rdram, ctx, 0x2931u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A0E8u;
            return;
        }
    }
    ctx->pc = 0x271F20u;
label_271f20:
    // 0x271f20: 0x3a306d70  xori        $s0, $s1, 0x6D70
    ctx->pc = 0x271f20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)28016);
label_271f24:
    // 0x271f24: 0x6d756220  ldr         $s5, 0x6220($t3)
    ctx->pc = 0x271f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 25120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 21, (GPR_U64(ctx, 21) & keepMask) | (mem >> shift)); }
label_271f28:
    // 0x271f28: 0x746b5070  .word       0x746B5070                   # INVALID     $v1, $t3, 0x5070 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271f28u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x271F28 raw=0x746B5070");
label_271f2c:
    // 0x271f2c: 0x73492070  .word       0x73492070                   # pmfhl.uw    $a0 # 03490000 <InstrIdType: R5900_MMI_PMFHL>
    ctx->pc = 0x271f2cu;
    SET_GPR_VEC(ctx, 4, PS2_PMFHL_UW(ctx));
label_271f30:
    // 0x271f30: 0x4c554e20  .word       0x4C554E20                   # INVALID     $v0, $s5, 0x4E20 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271f30u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x271F30 raw=0x4C554E20");
label_271f34:
    // 0x271f34: 0xa4c  syscall     41
    ctx->pc = 0x271f34u;
    ctx->pc = 0x271F38u;
runtime->handleSyscall(rdram, ctx, 0x29u);
label_271f38:
    // 0x271f38: 0x3a306d70  xori        $s0, $s1, 0x6D70
    ctx->pc = 0x271f38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)28016);
label_271f3c:
    // 0x271f3c: 0x66657220  daddiu      $a1, $s3, 0x7220
    ctx->pc = 0x271f3cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)29216);
label_271f40:
    // 0x271f40: 0x7463656c  .word       0x7463656C                   # INVALID     $v1, $v1, 0x656C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271f40u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x271F40 raw=0x7463656C");
label_271f44:
    // 0x271f44: 0x70746b50  .word       0x70746B50                   # mfhi1       $t5 # 00740340 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271f44u;
    SET_GPR_U64(ctx, 13, ctx->hi1);
label_271f48:
    // 0x271f48: 0x20734920  addi        $s3, $v1, 0x4920
    ctx->pc = 0x271f48u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)18720, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
label_271f4c:
    // 0x271f4c: 0x4c4c554e  .word       0x4C4C554E                   # INVALID     $v0, $t4, 0x554E # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271f4cu;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x271F4C raw=0x4C4C554E");
label_271f50:
    // 0x271f50: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x271f50u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
label_271f54:
    // 0x271f54: 0x0  nop
    ctx->pc = 0x271f54u;
    // NOP
label_271f58:
    // 0x271f58: 0x0  nop
    ctx->pc = 0x271f58u;
    // NOP
label_271f5c:
    // 0x271f5c: 0x0  nop
    ctx->pc = 0x271f5cu;
    // NOP
label_271f60:
    // 0x271f60: 0x113dd4  .word       0x00113DD4                   # dsllv       $a3, $s1, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271f60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (GPR_U32(ctx, 0) & 0x3F));
label_271f64:
    // 0x271f64: 0x113554  .word       0x00113554                   # dsllv       $a2, $s1, $zero # 00000540 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271f64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (GPR_U32(ctx, 0) & 0x3F));
label_271f68:
    // 0x271f68: 0x113608  .word       0x00113608                   # jr          $zero # 00113600 <InstrIdType: CPU_SPECIAL>
label_271f6c:
    if (ctx->pc == 0x271F6Cu) {
        ctx->pc = 0x271F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271F68u;
        // 0x271f6c: 0x1136ac  .word       0x001136AC                   # dadd        $a2, $zero, $s1 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 17); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 6, r); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x271F70u;
        goto label_271f70;
    }
    ctx->pc = 0x271F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x271F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271F68u;
        // 0x271f6c: 0x1136ac  .word       0x001136AC                   # dadd        $a2, $zero, $s1 # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 17); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 6, r); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271F68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x271F70u;
label_271f70:
    // 0x271f70: 0x1137fc  dsll32      $a2, $s1, 31
    ctx->pc = 0x271f70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 31));
label_271f74:
    // 0x271f74: 0x113984  .word       0x00113984                   # sllv        $a3, $s1, $zero # 00000180 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271f74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 0) & 0x1F));
label_271f78:
    // 0x271f78: 0x113758  .word       0x00113758                   # mult        $a2, $zero, $s1 # 00000740 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x271f78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_271f7c:
    // 0x271f7c: 0x1137fc  dsll32      $a2, $s1, 31
    ctx->pc = 0x271f7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 31));
label_271f80:
    // 0x271f80: 0x113a60  .word       0x00113A60                   # add         $a3, $zero, $s1 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271f80u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 17);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 7, (int32_t)result);     } }
label_271f84:
    // 0x271f84: 0x113b04  .word       0x00113B04                   # sllv        $a3, $s1, $zero # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271f84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 0) & 0x1F));
label_271f88:
    // 0x271f88: 0x113c1c  .word       0x00113C1C                   # dmult       $zero, $s1 # 00003C00 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271f88u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1C at 0x271F88 raw=0x00113C1C");
label_271f8c:
    // 0x271f8c: 0x1135d4  .word       0x001135D4                   # dsllv       $a2, $s1, $zero # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271f8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (GPR_U32(ctx, 0) & 0x3F));
label_271f90:
    // 0x271f90: 0x113ef8  dsll        $a3, $s1, 27
    ctx->pc = 0x271f90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << 27);
label_271f94:
    // 0x271f94: 0x113e24  .word       0x00113E24                   # and         $a3, $zero, $s1 # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271f94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) & GPR_U64(ctx, 17));
label_271f98:
    // 0x271f98: 0x113e3c  dsll32      $a3, $s1, 24
    ctx->pc = 0x271f98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (32 + 24));
label_271f9c:
    // 0x271f9c: 0x113e3c  dsll32      $a3, $s1, 24
    ctx->pc = 0x271f9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (32 + 24));
label_271fa0:
    // 0x271fa0: 0x113e44  .word       0x00113E44                   # sllv        $a3, $s1, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 0) & 0x1F));
label_271fa4:
    // 0x271fa4: 0x113e4c  .word       0x00113E4C                   # syscall     249 # 00110000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271fa4u;
    ctx->pc = 0x271FA8u;
runtime->handleSyscall(rdram, ctx, 0x44F9u);
label_271fa8:
    // 0x271fa8: 0x113e3c  dsll32      $a3, $s1, 24
    ctx->pc = 0x271fa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (32 + 24));
label_271fac:
    // 0x271fac: 0x113e44  .word       0x00113E44                   # sllv        $a3, $s1, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271facu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 0) & 0x1F));
label_271fb0:
    // 0x271fb0: 0x113e3c  dsll32      $a3, $s1, 24
    ctx->pc = 0x271fb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (32 + 24));
label_271fb4:
    // 0x271fb4: 0x113e54  .word       0x00113E54                   # dsllv       $a3, $s1, $zero # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x271fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (GPR_U32(ctx, 0) & 0x3F));
label_271fb8:
    // 0x271fb8: 0x113ea8  .word       0x00113EA8                   # mfsa        $a3 # 00110680 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x271fb8u;
    SET_GPR_U32(ctx, 7, ctx->sa);
label_271fbc:
    // 0x271fbc: 0x113e28  .word       0x00113E28                   # mfsa        $a3 # 00110600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x271fbcu;
    SET_GPR_U32(ctx, 7, ctx->sa);
label_271fc0:
    // 0x271fc0: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x271fc0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x271FC0 raw=0x43656373");
label_271fc4:
    // 0x271fc4: 0x66624364  daddiu      $v0, $s3, 0x4364
    ctx->pc = 0x271fc4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)17252);
label_271fc8:
    // 0x271fc8: 0x3d636e75  .word       0x3D636E75                   # lui         $v1, 0x6E75 # 01600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x271fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28277 << 16));
label_271fcc:
    // 0x271fcc: 0x20642520  addi        $a0, $v1, 0x2520
    ctx->pc = 0x271fccu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)9504, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_271fd0:
    // 0x271fd0: 0x43656373  .word       0x43656373                   # INVALID     $k1, $a1, 0x6373 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x271fd0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x271FD0 raw=0x43656373");
label_271fd4:
    // 0x271fd4: 0x66624364  daddiu      $v0, $s3, 0x4364
    ctx->pc = 0x271fd4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)17252);
label_271fd8:
    // 0x271fd8: 0x5f636e75  .word       0x5F636E75                   # bgtzl       $k1, . + 4 + (0x6E75 << 2) # 00030000 <InstrIdType: CPU_NORMAL>
label_271fdc:
    if (ctx->pc == 0x271FDCu) {
        ctx->pc = 0x271FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271FD8u;
        // 0x271fdc: 0x3d6d756e  .word       0x3D6D756E                   # lui         $t5, 0x756E # 01600000 <InstrIdType: CPU_NORMAL> (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)30062 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x271FE0u;
        goto label_271fe0;
    }
    ctx->pc = 0x271FD8u;
    {
        const bool branch_taken_0x271fd8 = (GPR_S64(ctx, 27) > 0);
        if (branch_taken_0x271fd8) {
            ctx->pc = 0x271FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271FD8u;
            // 0x271fdc: 0x3d6d756e  .word       0x3D6D756E                   # lui         $t5, 0x756E # 01600000 <InstrIdType: CPU_NORMAL> (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)30062 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28D9B0u;
            return;
        }
    }
    ctx->pc = 0x271FE0u;
label_271fe0:
    // 0x271fe0: 0xa642520  j           func_9909480
label_271fe4:
    if (ctx->pc == 0x271FE4u) {
        ctx->pc = 0x271FE8u;
        goto label_271fe8;
    }
    ctx->pc = 0x271FE0u;
    ctx->pc = 0x9909480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9909480u, 0x271FE0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271FE8u;
label_271fe8:
    // 0x271fe8: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x271fe8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_271fec:
    // 0x271fec: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x271fecu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_271ff0:
    // 0x271ff0: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x271ff0u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_271ff4:
    // 0x271ff4: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x271ff4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_271ff8:
    // 0x271ff8: 0x53644320  beql        $k1, $a0, . + 4 + (0x4320 << 2)
label_271ffc:
    if (ctx->pc == 0x271FFCu) {
        ctx->pc = 0x271FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271FF8u;
        // 0x271ffc: 0x63726165  daddi       $s2, $k1, 0x6165 (Delay Slot)
        { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)24933; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 18, res); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x272000u;
        goto label_272000;
    }
    ctx->pc = 0x271FF8u;
    {
        const bool branch_taken_0x271ff8 = (GPR_U64(ctx, 27) == GPR_U64(ctx, 4));
        if (branch_taken_0x271ff8) {
            ctx->pc = 0x271FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271FF8u;
            // 0x271ffc: 0x63726165  daddi       $s2, $k1, 0x6165 (Delay Slot)
            { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)24933; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 18, res); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x282C7Cu;
            return;
        }
    }
    ctx->pc = 0x272000u;
label_272000:
    // 0x272000: 0x6c694668  ldr         $t1, 0x4668($v1)
    ctx->pc = 0x272000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 18024); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_272004:
    // 0x272004: 0xa65  .word       0x00000A65                   # move        $at, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x272004u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | GPR_U64(ctx, 0));
label_272008:
    // 0x272008: 0x63206565  daddi       $zero, $t9, 0x6565
    ctx->pc = 0x272008u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)25957; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_27200c:
    // 0x27200c: 0x206c6c61  addi        $t4, $v1, 0x6C61
    ctx->pc = 0x27200cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)27745, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 12, (int32_t)tmp); }
label_272010:
    // 0x272010: 0x20646d63  addi        $a0, $v1, 0x6D63
    ctx->pc = 0x272010u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28003, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_272014:
    // 0x272014: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x272014u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x272014 raw=0x72616573");
label_272018:
    // 0x272018: 0x25206863  addiu       $zero, $t1, 0x6863
    ctx->pc = 0x272018u;
    // NOP (addiu $zero, ...)
label_27201c:
    // 0x27201c: 0xa73  tltu        $zero, $zero, 41
    ctx->pc = 0x27201cu;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 0)) { runtime->handleTrap(rdram, ctx); }
label_272020:
    // 0x272020: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x272020u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x272020 raw=0x72616573");
label_272024:
    // 0x272024: 0x6e206863  ldr         $zero, 0x6863($s1)
    ctx->pc = 0x272024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 26723); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_272028:
    // 0x272028: 0x20656d61  addi        $a1, $v1, 0x6D61
    ctx->pc = 0x272028u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)28001, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_27202c:
    // 0x27202c: 0xa7325  .word       0x000A7325                   # or          $t6, $zero, $t2 # 00000300 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27202cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_272030:
    // 0x272030: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x272030u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x272030 raw=0x72616573");
label_272034:
    // 0x272034: 0x73206863  .word       0x73206863                   # INVALID     $t9, $zero, 0x6863 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x272034u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x23 at 0x272034 raw=0x73206863");
label_272038:
    // 0x272038: 0x20657a69  addi        $a1, $v1, 0x7A69
    ctx->pc = 0x272038u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)31337, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_27203c:
    // 0x27203c: 0xa6425  .word       0x000A6425                   # or          $t4, $zero, $t2 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27203cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_272040:
    // 0x272040: 0x72616573  .word       0x72616573                   # INVALID     $s3, $at, 0x6573 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x272040u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x33 at 0x272040 raw=0x72616573");
label_272044:
    // 0x272044: 0x6c206863  ldr         $zero, 0x6863($at)
    ctx->pc = 0x272044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 26723); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_272048:
    // 0x272048: 0x6c20636f  ldr         $zero, 0x636F($at)
    ctx->pc = 0x272048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 25455); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
label_27204c:
    // 0x27204c: 0x25206e62  addiu       $zero, $t1, 0x6E62
    ctx->pc = 0x27204cu;
    // NOP (addiu $zero, ...)
label_272050:
    // 0x272050: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x272050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_272054:
    // 0x272054: 0x0  nop
    ctx->pc = 0x272054u;
    // NOP
label_272058:
    // 0x272058: 0x646d634e  daddiu      $t5, $v1, 0x634E
    ctx->pc = 0x272058u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25422);
label_27205c:
    // 0x27205c: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x27205cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
label_272060:
    // 0x272060: 0x6573206c  daddiu      $s3, $t3, 0x206C
    ctx->pc = 0x272060u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8300);
label_272064:
    // 0x272064: 0x6320616d  daddi       $zero, $t9, 0x616D
    ctx->pc = 0x272064u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)24941; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_272068:
    // 0x272068: 0x635f7275  daddi       $ra, $k0, 0x7275
    ctx->pc = 0x272068u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)29301; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_27206c:
    // 0x27206c: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x27206cu;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_272070:
    // 0x272070: 0x656b2064  daddiu      $t3, $t3, 0x2064
    ctx->pc = 0x272070u;
    SET_GPR_S64(ctx, 11, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8292);
label_272074:
    // 0x272074: 0x635f7065  daddi       $ra, $k0, 0x7065
    ctx->pc = 0x272074u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)28773; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_272078:
    // 0x272078: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x272078u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_27207c:
    // 0x27207c: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27207cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_272080:
    // 0x272080: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x272080u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_272084:
    // 0x272084: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x272084u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_272088:
    // 0x272088: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x272088u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_27208c:
    // 0x27208c: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x27208cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_272090:
    // 0x272090: 0x43204e20  .word       0x43204E20                   # INVALID     $t9, $zero, 0x4E20 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x272090u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x19 at 0x272090 raw=0x43204E20");
label_272094:
    // 0x272094: 0xa444d  break       10, 273
    ctx->pc = 0x272094u;
    runtime->handleBreak(rdram, ctx);
label_272098:
    // 0x272098: 0x6d63204e  ldr         $v1, 0x204E($t3)
    ctx->pc = 0x272098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8270); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_27209c:
    // 0x27209c: 0x61772064  daddi       $s7, $t3, 0x2064
    ctx->pc = 0x27209cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8292; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, res); }
label_2720a0:
    // 0x2720a0: 0xa7469  .word       0x000A7469                   # mtsa        $zero # 000A7440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2720a0u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_2720a4:
    // 0x2720a4: 0x0  nop
    ctx->pc = 0x2720a4u;
    // NOP
label_2720a8:
    // 0x2720a8: 0x6d632053  ldr         $v1, 0x2053($t3)
    ctx->pc = 0x2720a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8275); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_2720ac:
    // 0x2720ac: 0x61772064  daddi       $s7, $t3, 0x2064
    ctx->pc = 0x2720acu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8292; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 23, res); }
label_2720b0:
    // 0x2720b0: 0xa7469  .word       0x000A7469                   # mtsa        $zero # 000A7440 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2720b0u;
    ctx->sa = GPR_U32(ctx, 0) & 0x7F;
label_2720b4:
    // 0x2720b4: 0x0  nop
    ctx->pc = 0x2720b4u;
    // NOP
label_2720b8:
    // 0x2720b8: 0x646d6353  daddiu      $t5, $v1, 0x6353
    ctx->pc = 0x2720b8u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25427);
label_2720bc:
    // 0x2720bc: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x2720bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
label_2720c0:
    // 0x2720c0: 0x6573206c  daddiu      $s3, $t3, 0x206C
    ctx->pc = 0x2720c0u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8300);
label_2720c4:
    // 0x2720c4: 0x6320616d  daddi       $zero, $t9, 0x616D
    ctx->pc = 0x2720c4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)24941; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_2720c8:
    // 0x2720c8: 0x635f7275  daddi       $ra, $k0, 0x7275
    ctx->pc = 0x2720c8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)29301; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_2720cc:
    // 0x2720cc: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x2720ccu;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_2720d0:
    // 0x2720d0: 0x656b2064  daddiu      $t3, $t3, 0x2064
    ctx->pc = 0x2720d0u;
    SET_GPR_S64(ctx, 11, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)8292);
label_2720d4:
    // 0x2720d4: 0x635f7065  daddi       $ra, $k0, 0x7065
    ctx->pc = 0x2720d4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 26); int64_t imm = (int64_t)(int32_t)28773; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 31, res); }
label_2720d8:
    // 0x2720d8: 0x253a646d  addiu       $k0, $t1, 0x646D
    ctx->pc = 0x2720d8u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 9), 25709));
label_2720dc:
    // 0x2720dc: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2720dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
label_2720e0:
    // 0x2720e0: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x2720e0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_2720e4:
    // 0x2720e4: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x2720e4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_2720e8:
    // 0x2720e8: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x2720e8u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_2720ec:
    // 0x2720ec: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x2720ecu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_2720f0:
    // 0x2720f0: 0x63205320  daddi       $zero, $t9, 0x5320
    ctx->pc = 0x2720f0u;
    { int64_t src = (int64_t)GPR_S64(ctx, 25); int64_t imm = (int64_t)(int32_t)21280; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, res); }
label_2720f4:
    // 0x2720f4: 0xa646d  .word       0x000A646D                   # daddu       $t4, $zero, $t2 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2720f4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 10));
label_2720f8:
    // 0x2720f8: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x2720f8u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_2720fc:
    // 0x2720fc: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x2720fcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_272100:
    // 0x272100: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x272100u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
label_272104:
    // 0x272104: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x272104u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_272108:
    // 0x272108: 0x20642520  addi        $a0, $v1, 0x2520
    ctx->pc = 0x272108u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)9504, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_27210c:
    // 0x27210c: 0x495f4443  .word       0x495F4443                   # INVALID     $t2, $ra, 0x4443 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x27210cu;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x27210C raw=0x495F4443");
label_272110:
    // 0x272110: 0x2074696e  addi        $s4, $v1, 0x696E
    ctx->pc = 0x272110u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)26990, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 20, (int32_t)tmp); }
label_272114:
    // 0x272114: 0xa6425  .word       0x000A6425                   # or          $t4, $zero, $t2 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x272114u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | GPR_U64(ctx, 10));
label_272118:
    // 0x272118: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x272118u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
label_27211c:
    // 0x27211c: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x27211cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_272120:
    // 0x272120: 0x74697845  .word       0x74697845                   # INVALID     $v1, $t1, 0x7845 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x272120u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x272120 raw=0x74697845");
label_272124:
    // 0x272124: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x272124u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
    ctx->pc = 0x272128u;
}
