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

// Function: sub_0020FB40
// Address: 0x20fb40 - 0x210840
void sub_0020FB40_0x20fb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020FB40_0x20fb40");
#endif

    switch (ctx->pc) {
        case 0x20fb40u: goto label_20fb40;
        case 0x20fb44u: goto label_20fb44;
        case 0x20fb48u: goto label_20fb48;
        case 0x20fb4cu: goto label_20fb4c;
        case 0x20fb50u: goto label_20fb50;
        case 0x20fb54u: goto label_20fb54;
        case 0x20fb58u: goto label_20fb58;
        case 0x20fb5cu: goto label_20fb5c;
        case 0x20fb60u: goto label_20fb60;
        case 0x20fb64u: goto label_20fb64;
        case 0x20fb68u: goto label_20fb68;
        case 0x20fb6cu: goto label_20fb6c;
        case 0x20fb70u: goto label_20fb70;
        case 0x20fb74u: goto label_20fb74;
        case 0x20fb78u: goto label_20fb78;
        case 0x20fb7cu: goto label_20fb7c;
        case 0x20fb80u: goto label_20fb80;
        case 0x20fb84u: goto label_20fb84;
        case 0x20fb88u: goto label_20fb88;
        case 0x20fb8cu: goto label_20fb8c;
        case 0x20fb90u: goto label_20fb90;
        case 0x20fb94u: goto label_20fb94;
        case 0x20fb98u: goto label_20fb98;
        case 0x20fb9cu: goto label_20fb9c;
        case 0x20fba0u: goto label_20fba0;
        case 0x20fba4u: goto label_20fba4;
        case 0x20fba8u: goto label_20fba8;
        case 0x20fbacu: goto label_20fbac;
        case 0x20fbb0u: goto label_20fbb0;
        case 0x20fbb4u: goto label_20fbb4;
        case 0x20fbb8u: goto label_20fbb8;
        case 0x20fbbcu: goto label_20fbbc;
        case 0x20fbc0u: goto label_20fbc0;
        case 0x20fbc4u: goto label_20fbc4;
        case 0x20fbc8u: goto label_20fbc8;
        case 0x20fbccu: goto label_20fbcc;
        case 0x20fbd0u: goto label_20fbd0;
        case 0x20fbd4u: goto label_20fbd4;
        case 0x20fbd8u: goto label_20fbd8;
        case 0x20fbdcu: goto label_20fbdc;
        case 0x20fbe0u: goto label_20fbe0;
        case 0x20fbe4u: goto label_20fbe4;
        case 0x20fbe8u: goto label_20fbe8;
        case 0x20fbecu: goto label_20fbec;
        case 0x20fbf0u: goto label_20fbf0;
        case 0x20fbf4u: goto label_20fbf4;
        case 0x20fbf8u: goto label_20fbf8;
        case 0x20fbfcu: goto label_20fbfc;
        case 0x20fc00u: goto label_20fc00;
        case 0x20fc04u: goto label_20fc04;
        case 0x20fc08u: goto label_20fc08;
        case 0x20fc0cu: goto label_20fc0c;
        case 0x20fc10u: goto label_20fc10;
        case 0x20fc14u: goto label_20fc14;
        case 0x20fc18u: goto label_20fc18;
        case 0x20fc1cu: goto label_20fc1c;
        case 0x20fc20u: goto label_20fc20;
        case 0x20fc24u: goto label_20fc24;
        case 0x20fc28u: goto label_20fc28;
        case 0x20fc2cu: goto label_20fc2c;
        case 0x20fc30u: goto label_20fc30;
        case 0x20fc34u: goto label_20fc34;
        case 0x20fc38u: goto label_20fc38;
        case 0x20fc3cu: goto label_20fc3c;
        case 0x20fc40u: goto label_20fc40;
        case 0x20fc44u: goto label_20fc44;
        case 0x20fc48u: goto label_20fc48;
        case 0x20fc4cu: goto label_20fc4c;
        case 0x20fc50u: goto label_20fc50;
        case 0x20fc54u: goto label_20fc54;
        case 0x20fc58u: goto label_20fc58;
        case 0x20fc5cu: goto label_20fc5c;
        case 0x20fc60u: goto label_20fc60;
        case 0x20fc64u: goto label_20fc64;
        case 0x20fc68u: goto label_20fc68;
        case 0x20fc6cu: goto label_20fc6c;
        case 0x20fc70u: goto label_20fc70;
        case 0x20fc74u: goto label_20fc74;
        case 0x20fc78u: goto label_20fc78;
        case 0x20fc7cu: goto label_20fc7c;
        case 0x20fc80u: goto label_20fc80;
        case 0x20fc84u: goto label_20fc84;
        case 0x20fc88u: goto label_20fc88;
        case 0x20fc8cu: goto label_20fc8c;
        case 0x20fc90u: goto label_20fc90;
        case 0x20fc94u: goto label_20fc94;
        case 0x20fc98u: goto label_20fc98;
        case 0x20fc9cu: goto label_20fc9c;
        case 0x20fca0u: goto label_20fca0;
        case 0x20fca4u: goto label_20fca4;
        case 0x20fca8u: goto label_20fca8;
        case 0x20fcacu: goto label_20fcac;
        case 0x20fcb0u: goto label_20fcb0;
        case 0x20fcb4u: goto label_20fcb4;
        case 0x20fcb8u: goto label_20fcb8;
        case 0x20fcbcu: goto label_20fcbc;
        case 0x20fcc0u: goto label_20fcc0;
        case 0x20fcc4u: goto label_20fcc4;
        case 0x20fcc8u: goto label_20fcc8;
        case 0x20fcccu: goto label_20fccc;
        case 0x20fcd0u: goto label_20fcd0;
        case 0x20fcd4u: goto label_20fcd4;
        case 0x20fcd8u: goto label_20fcd8;
        case 0x20fcdcu: goto label_20fcdc;
        case 0x20fce0u: goto label_20fce0;
        case 0x20fce4u: goto label_20fce4;
        case 0x20fce8u: goto label_20fce8;
        case 0x20fcecu: goto label_20fcec;
        case 0x20fcf0u: goto label_20fcf0;
        case 0x20fcf4u: goto label_20fcf4;
        case 0x20fcf8u: goto label_20fcf8;
        case 0x20fcfcu: goto label_20fcfc;
        case 0x20fd00u: goto label_20fd00;
        case 0x20fd04u: goto label_20fd04;
        case 0x20fd08u: goto label_20fd08;
        case 0x20fd0cu: goto label_20fd0c;
        case 0x20fd10u: goto label_20fd10;
        case 0x20fd14u: goto label_20fd14;
        case 0x20fd18u: goto label_20fd18;
        case 0x20fd1cu: goto label_20fd1c;
        case 0x20fd20u: goto label_20fd20;
        case 0x20fd24u: goto label_20fd24;
        case 0x20fd28u: goto label_20fd28;
        case 0x20fd2cu: goto label_20fd2c;
        case 0x20fd30u: goto label_20fd30;
        case 0x20fd34u: goto label_20fd34;
        case 0x20fd38u: goto label_20fd38;
        case 0x20fd3cu: goto label_20fd3c;
        case 0x20fd40u: goto label_20fd40;
        case 0x20fd44u: goto label_20fd44;
        case 0x20fd48u: goto label_20fd48;
        case 0x20fd4cu: goto label_20fd4c;
        case 0x20fd50u: goto label_20fd50;
        case 0x20fd54u: goto label_20fd54;
        case 0x20fd58u: goto label_20fd58;
        case 0x20fd5cu: goto label_20fd5c;
        case 0x20fd60u: goto label_20fd60;
        case 0x20fd64u: goto label_20fd64;
        case 0x20fd68u: goto label_20fd68;
        case 0x20fd6cu: goto label_20fd6c;
        case 0x20fd70u: goto label_20fd70;
        case 0x20fd74u: goto label_20fd74;
        case 0x20fd78u: goto label_20fd78;
        case 0x20fd7cu: goto label_20fd7c;
        case 0x20fd80u: goto label_20fd80;
        case 0x20fd84u: goto label_20fd84;
        case 0x20fd88u: goto label_20fd88;
        case 0x20fd8cu: goto label_20fd8c;
        case 0x20fd90u: goto label_20fd90;
        case 0x20fd94u: goto label_20fd94;
        case 0x20fd98u: goto label_20fd98;
        case 0x20fd9cu: goto label_20fd9c;
        case 0x20fda0u: goto label_20fda0;
        case 0x20fda4u: goto label_20fda4;
        case 0x20fda8u: goto label_20fda8;
        case 0x20fdacu: goto label_20fdac;
        case 0x20fdb0u: goto label_20fdb0;
        case 0x20fdb4u: goto label_20fdb4;
        case 0x20fdb8u: goto label_20fdb8;
        case 0x20fdbcu: goto label_20fdbc;
        case 0x20fdc0u: goto label_20fdc0;
        case 0x20fdc4u: goto label_20fdc4;
        case 0x20fdc8u: goto label_20fdc8;
        case 0x20fdccu: goto label_20fdcc;
        case 0x20fdd0u: goto label_20fdd0;
        case 0x20fdd4u: goto label_20fdd4;
        case 0x20fdd8u: goto label_20fdd8;
        case 0x20fddcu: goto label_20fddc;
        case 0x20fde0u: goto label_20fde0;
        case 0x20fde4u: goto label_20fde4;
        case 0x20fde8u: goto label_20fde8;
        case 0x20fdecu: goto label_20fdec;
        case 0x20fdf0u: goto label_20fdf0;
        case 0x20fdf4u: goto label_20fdf4;
        case 0x20fdf8u: goto label_20fdf8;
        case 0x20fdfcu: goto label_20fdfc;
        case 0x20fe00u: goto label_20fe00;
        case 0x20fe04u: goto label_20fe04;
        case 0x20fe08u: goto label_20fe08;
        case 0x20fe0cu: goto label_20fe0c;
        case 0x20fe10u: goto label_20fe10;
        case 0x20fe14u: goto label_20fe14;
        case 0x20fe18u: goto label_20fe18;
        case 0x20fe1cu: goto label_20fe1c;
        case 0x20fe20u: goto label_20fe20;
        case 0x20fe24u: goto label_20fe24;
        case 0x20fe28u: goto label_20fe28;
        case 0x20fe2cu: goto label_20fe2c;
        case 0x20fe30u: goto label_20fe30;
        case 0x20fe34u: goto label_20fe34;
        case 0x20fe38u: goto label_20fe38;
        case 0x20fe3cu: goto label_20fe3c;
        case 0x20fe40u: goto label_20fe40;
        case 0x20fe44u: goto label_20fe44;
        case 0x20fe48u: goto label_20fe48;
        case 0x20fe4cu: goto label_20fe4c;
        case 0x20fe50u: goto label_20fe50;
        case 0x20fe54u: goto label_20fe54;
        case 0x20fe58u: goto label_20fe58;
        case 0x20fe5cu: goto label_20fe5c;
        case 0x20fe60u: goto label_20fe60;
        case 0x20fe64u: goto label_20fe64;
        case 0x20fe68u: goto label_20fe68;
        case 0x20fe6cu: goto label_20fe6c;
        case 0x20fe70u: goto label_20fe70;
        case 0x20fe74u: goto label_20fe74;
        case 0x20fe78u: goto label_20fe78;
        case 0x20fe7cu: goto label_20fe7c;
        case 0x20fe80u: goto label_20fe80;
        case 0x20fe84u: goto label_20fe84;
        case 0x20fe88u: goto label_20fe88;
        case 0x20fe8cu: goto label_20fe8c;
        case 0x20fe90u: goto label_20fe90;
        case 0x20fe94u: goto label_20fe94;
        case 0x20fe98u: goto label_20fe98;
        case 0x20fe9cu: goto label_20fe9c;
        case 0x20fea0u: goto label_20fea0;
        case 0x20fea4u: goto label_20fea4;
        case 0x20fea8u: goto label_20fea8;
        case 0x20feacu: goto label_20feac;
        case 0x20feb0u: goto label_20feb0;
        case 0x20feb4u: goto label_20feb4;
        case 0x20feb8u: goto label_20feb8;
        case 0x20febcu: goto label_20febc;
        case 0x20fec0u: goto label_20fec0;
        case 0x20fec4u: goto label_20fec4;
        case 0x20fec8u: goto label_20fec8;
        case 0x20feccu: goto label_20fecc;
        case 0x20fed0u: goto label_20fed0;
        case 0x20fed4u: goto label_20fed4;
        case 0x20fed8u: goto label_20fed8;
        case 0x20fedcu: goto label_20fedc;
        case 0x20fee0u: goto label_20fee0;
        case 0x20fee4u: goto label_20fee4;
        case 0x20fee8u: goto label_20fee8;
        case 0x20feecu: goto label_20feec;
        case 0x20fef0u: goto label_20fef0;
        case 0x20fef4u: goto label_20fef4;
        case 0x20fef8u: goto label_20fef8;
        case 0x20fefcu: goto label_20fefc;
        case 0x20ff00u: goto label_20ff00;
        case 0x20ff04u: goto label_20ff04;
        case 0x20ff08u: goto label_20ff08;
        case 0x20ff0cu: goto label_20ff0c;
        case 0x20ff10u: goto label_20ff10;
        case 0x20ff14u: goto label_20ff14;
        case 0x20ff18u: goto label_20ff18;
        case 0x20ff1cu: goto label_20ff1c;
        case 0x20ff20u: goto label_20ff20;
        case 0x20ff24u: goto label_20ff24;
        case 0x20ff28u: goto label_20ff28;
        case 0x20ff2cu: goto label_20ff2c;
        case 0x20ff30u: goto label_20ff30;
        case 0x20ff34u: goto label_20ff34;
        case 0x20ff38u: goto label_20ff38;
        case 0x20ff3cu: goto label_20ff3c;
        case 0x20ff40u: goto label_20ff40;
        case 0x20ff44u: goto label_20ff44;
        case 0x20ff48u: goto label_20ff48;
        case 0x20ff4cu: goto label_20ff4c;
        case 0x20ff50u: goto label_20ff50;
        case 0x20ff54u: goto label_20ff54;
        case 0x20ff58u: goto label_20ff58;
        case 0x20ff5cu: goto label_20ff5c;
        case 0x20ff60u: goto label_20ff60;
        case 0x20ff64u: goto label_20ff64;
        case 0x20ff68u: goto label_20ff68;
        case 0x20ff6cu: goto label_20ff6c;
        case 0x20ff70u: goto label_20ff70;
        case 0x20ff74u: goto label_20ff74;
        case 0x20ff78u: goto label_20ff78;
        case 0x20ff7cu: goto label_20ff7c;
        case 0x20ff80u: goto label_20ff80;
        case 0x20ff84u: goto label_20ff84;
        case 0x20ff88u: goto label_20ff88;
        case 0x20ff8cu: goto label_20ff8c;
        case 0x20ff90u: goto label_20ff90;
        case 0x20ff94u: goto label_20ff94;
        case 0x20ff98u: goto label_20ff98;
        case 0x20ff9cu: goto label_20ff9c;
        case 0x20ffa0u: goto label_20ffa0;
        case 0x20ffa4u: goto label_20ffa4;
        case 0x20ffa8u: goto label_20ffa8;
        case 0x20ffacu: goto label_20ffac;
        case 0x20ffb0u: goto label_20ffb0;
        case 0x20ffb4u: goto label_20ffb4;
        case 0x20ffb8u: goto label_20ffb8;
        case 0x20ffbcu: goto label_20ffbc;
        case 0x20ffc0u: goto label_20ffc0;
        case 0x20ffc4u: goto label_20ffc4;
        case 0x20ffc8u: goto label_20ffc8;
        case 0x20ffccu: goto label_20ffcc;
        case 0x20ffd0u: goto label_20ffd0;
        case 0x20ffd4u: goto label_20ffd4;
        case 0x20ffd8u: goto label_20ffd8;
        case 0x20ffdcu: goto label_20ffdc;
        case 0x20ffe0u: goto label_20ffe0;
        case 0x20ffe4u: goto label_20ffe4;
        case 0x20ffe8u: goto label_20ffe8;
        case 0x20ffecu: goto label_20ffec;
        case 0x20fff0u: goto label_20fff0;
        case 0x20fff4u: goto label_20fff4;
        case 0x20fff8u: goto label_20fff8;
        case 0x20fffcu: goto label_20fffc;
        case 0x210000u: goto label_210000;
        case 0x210004u: goto label_210004;
        case 0x210008u: goto label_210008;
        case 0x21000cu: goto label_21000c;
        case 0x210010u: goto label_210010;
        case 0x210014u: goto label_210014;
        case 0x210018u: goto label_210018;
        case 0x21001cu: goto label_21001c;
        case 0x210020u: goto label_210020;
        case 0x210024u: goto label_210024;
        case 0x210028u: goto label_210028;
        case 0x21002cu: goto label_21002c;
        case 0x210030u: goto label_210030;
        case 0x210034u: goto label_210034;
        case 0x210038u: goto label_210038;
        case 0x21003cu: goto label_21003c;
        case 0x210040u: goto label_210040;
        case 0x210044u: goto label_210044;
        case 0x210048u: goto label_210048;
        case 0x21004cu: goto label_21004c;
        case 0x210050u: goto label_210050;
        case 0x210054u: goto label_210054;
        case 0x210058u: goto label_210058;
        case 0x21005cu: goto label_21005c;
        case 0x210060u: goto label_210060;
        case 0x210064u: goto label_210064;
        case 0x210068u: goto label_210068;
        case 0x21006cu: goto label_21006c;
        case 0x210070u: goto label_210070;
        case 0x210074u: goto label_210074;
        case 0x210078u: goto label_210078;
        case 0x21007cu: goto label_21007c;
        case 0x210080u: goto label_210080;
        case 0x210084u: goto label_210084;
        case 0x210088u: goto label_210088;
        case 0x21008cu: goto label_21008c;
        case 0x210090u: goto label_210090;
        case 0x210094u: goto label_210094;
        case 0x210098u: goto label_210098;
        case 0x21009cu: goto label_21009c;
        case 0x2100a0u: goto label_2100a0;
        case 0x2100a4u: goto label_2100a4;
        case 0x2100a8u: goto label_2100a8;
        case 0x2100acu: goto label_2100ac;
        case 0x2100b0u: goto label_2100b0;
        case 0x2100b4u: goto label_2100b4;
        case 0x2100b8u: goto label_2100b8;
        case 0x2100bcu: goto label_2100bc;
        case 0x2100c0u: goto label_2100c0;
        case 0x2100c4u: goto label_2100c4;
        case 0x2100c8u: goto label_2100c8;
        case 0x2100ccu: goto label_2100cc;
        case 0x2100d0u: goto label_2100d0;
        case 0x2100d4u: goto label_2100d4;
        case 0x2100d8u: goto label_2100d8;
        case 0x2100dcu: goto label_2100dc;
        case 0x2100e0u: goto label_2100e0;
        case 0x2100e4u: goto label_2100e4;
        case 0x2100e8u: goto label_2100e8;
        case 0x2100ecu: goto label_2100ec;
        case 0x2100f0u: goto label_2100f0;
        case 0x2100f4u: goto label_2100f4;
        case 0x2100f8u: goto label_2100f8;
        case 0x2100fcu: goto label_2100fc;
        case 0x210100u: goto label_210100;
        case 0x210104u: goto label_210104;
        case 0x210108u: goto label_210108;
        case 0x21010cu: goto label_21010c;
        case 0x210110u: goto label_210110;
        case 0x210114u: goto label_210114;
        case 0x210118u: goto label_210118;
        case 0x21011cu: goto label_21011c;
        case 0x210120u: goto label_210120;
        case 0x210124u: goto label_210124;
        case 0x210128u: goto label_210128;
        case 0x21012cu: goto label_21012c;
        case 0x210130u: goto label_210130;
        case 0x210134u: goto label_210134;
        case 0x210138u: goto label_210138;
        case 0x21013cu: goto label_21013c;
        case 0x210140u: goto label_210140;
        case 0x210144u: goto label_210144;
        case 0x210148u: goto label_210148;
        case 0x21014cu: goto label_21014c;
        case 0x210150u: goto label_210150;
        case 0x210154u: goto label_210154;
        case 0x210158u: goto label_210158;
        case 0x21015cu: goto label_21015c;
        case 0x210160u: goto label_210160;
        case 0x210164u: goto label_210164;
        case 0x210168u: goto label_210168;
        case 0x21016cu: goto label_21016c;
        case 0x210170u: goto label_210170;
        case 0x210174u: goto label_210174;
        case 0x210178u: goto label_210178;
        case 0x21017cu: goto label_21017c;
        case 0x210180u: goto label_210180;
        case 0x210184u: goto label_210184;
        case 0x210188u: goto label_210188;
        case 0x21018cu: goto label_21018c;
        case 0x210190u: goto label_210190;
        case 0x210194u: goto label_210194;
        case 0x210198u: goto label_210198;
        case 0x21019cu: goto label_21019c;
        case 0x2101a0u: goto label_2101a0;
        case 0x2101a4u: goto label_2101a4;
        case 0x2101a8u: goto label_2101a8;
        case 0x2101acu: goto label_2101ac;
        case 0x2101b0u: goto label_2101b0;
        case 0x2101b4u: goto label_2101b4;
        case 0x2101b8u: goto label_2101b8;
        case 0x2101bcu: goto label_2101bc;
        case 0x2101c0u: goto label_2101c0;
        case 0x2101c4u: goto label_2101c4;
        case 0x2101c8u: goto label_2101c8;
        case 0x2101ccu: goto label_2101cc;
        case 0x2101d0u: goto label_2101d0;
        case 0x2101d4u: goto label_2101d4;
        case 0x2101d8u: goto label_2101d8;
        case 0x2101dcu: goto label_2101dc;
        case 0x2101e0u: goto label_2101e0;
        case 0x2101e4u: goto label_2101e4;
        case 0x2101e8u: goto label_2101e8;
        case 0x2101ecu: goto label_2101ec;
        case 0x2101f0u: goto label_2101f0;
        case 0x2101f4u: goto label_2101f4;
        case 0x2101f8u: goto label_2101f8;
        case 0x2101fcu: goto label_2101fc;
        case 0x210200u: goto label_210200;
        case 0x210204u: goto label_210204;
        case 0x210208u: goto label_210208;
        case 0x21020cu: goto label_21020c;
        case 0x210210u: goto label_210210;
        case 0x210214u: goto label_210214;
        case 0x210218u: goto label_210218;
        case 0x21021cu: goto label_21021c;
        case 0x210220u: goto label_210220;
        case 0x210224u: goto label_210224;
        case 0x210228u: goto label_210228;
        case 0x21022cu: goto label_21022c;
        case 0x210230u: goto label_210230;
        case 0x210234u: goto label_210234;
        case 0x210238u: goto label_210238;
        case 0x21023cu: goto label_21023c;
        case 0x210240u: goto label_210240;
        case 0x210244u: goto label_210244;
        case 0x210248u: goto label_210248;
        case 0x21024cu: goto label_21024c;
        case 0x210250u: goto label_210250;
        case 0x210254u: goto label_210254;
        case 0x210258u: goto label_210258;
        case 0x21025cu: goto label_21025c;
        case 0x210260u: goto label_210260;
        case 0x210264u: goto label_210264;
        case 0x210268u: goto label_210268;
        case 0x21026cu: goto label_21026c;
        case 0x210270u: goto label_210270;
        case 0x210274u: goto label_210274;
        case 0x210278u: goto label_210278;
        case 0x21027cu: goto label_21027c;
        case 0x210280u: goto label_210280;
        case 0x210284u: goto label_210284;
        case 0x210288u: goto label_210288;
        case 0x21028cu: goto label_21028c;
        case 0x210290u: goto label_210290;
        case 0x210294u: goto label_210294;
        case 0x210298u: goto label_210298;
        case 0x21029cu: goto label_21029c;
        case 0x2102a0u: goto label_2102a0;
        case 0x2102a4u: goto label_2102a4;
        case 0x2102a8u: goto label_2102a8;
        case 0x2102acu: goto label_2102ac;
        case 0x2102b0u: goto label_2102b0;
        case 0x2102b4u: goto label_2102b4;
        case 0x2102b8u: goto label_2102b8;
        case 0x2102bcu: goto label_2102bc;
        case 0x2102c0u: goto label_2102c0;
        case 0x2102c4u: goto label_2102c4;
        case 0x2102c8u: goto label_2102c8;
        case 0x2102ccu: goto label_2102cc;
        case 0x2102d0u: goto label_2102d0;
        case 0x2102d4u: goto label_2102d4;
        case 0x2102d8u: goto label_2102d8;
        case 0x2102dcu: goto label_2102dc;
        case 0x2102e0u: goto label_2102e0;
        case 0x2102e4u: goto label_2102e4;
        case 0x2102e8u: goto label_2102e8;
        case 0x2102ecu: goto label_2102ec;
        case 0x2102f0u: goto label_2102f0;
        case 0x2102f4u: goto label_2102f4;
        case 0x2102f8u: goto label_2102f8;
        case 0x2102fcu: goto label_2102fc;
        case 0x210300u: goto label_210300;
        case 0x210304u: goto label_210304;
        case 0x210308u: goto label_210308;
        case 0x21030cu: goto label_21030c;
        case 0x210310u: goto label_210310;
        case 0x210314u: goto label_210314;
        case 0x210318u: goto label_210318;
        case 0x21031cu: goto label_21031c;
        case 0x210320u: goto label_210320;
        case 0x210324u: goto label_210324;
        case 0x210328u: goto label_210328;
        case 0x21032cu: goto label_21032c;
        case 0x210330u: goto label_210330;
        case 0x210334u: goto label_210334;
        case 0x210338u: goto label_210338;
        case 0x21033cu: goto label_21033c;
        case 0x210340u: goto label_210340;
        case 0x210344u: goto label_210344;
        case 0x210348u: goto label_210348;
        case 0x21034cu: goto label_21034c;
        case 0x210350u: goto label_210350;
        case 0x210354u: goto label_210354;
        case 0x210358u: goto label_210358;
        case 0x21035cu: goto label_21035c;
        case 0x210360u: goto label_210360;
        case 0x210364u: goto label_210364;
        case 0x210368u: goto label_210368;
        case 0x21036cu: goto label_21036c;
        case 0x210370u: goto label_210370;
        case 0x210374u: goto label_210374;
        case 0x210378u: goto label_210378;
        case 0x21037cu: goto label_21037c;
        case 0x210380u: goto label_210380;
        case 0x210384u: goto label_210384;
        case 0x210388u: goto label_210388;
        case 0x21038cu: goto label_21038c;
        case 0x210390u: goto label_210390;
        case 0x210394u: goto label_210394;
        case 0x210398u: goto label_210398;
        case 0x21039cu: goto label_21039c;
        case 0x2103a0u: goto label_2103a0;
        case 0x2103a4u: goto label_2103a4;
        case 0x2103a8u: goto label_2103a8;
        case 0x2103acu: goto label_2103ac;
        case 0x2103b0u: goto label_2103b0;
        case 0x2103b4u: goto label_2103b4;
        case 0x2103b8u: goto label_2103b8;
        case 0x2103bcu: goto label_2103bc;
        case 0x2103c0u: goto label_2103c0;
        case 0x2103c4u: goto label_2103c4;
        case 0x2103c8u: goto label_2103c8;
        case 0x2103ccu: goto label_2103cc;
        case 0x2103d0u: goto label_2103d0;
        case 0x2103d4u: goto label_2103d4;
        case 0x2103d8u: goto label_2103d8;
        case 0x2103dcu: goto label_2103dc;
        case 0x2103e0u: goto label_2103e0;
        case 0x2103e4u: goto label_2103e4;
        case 0x2103e8u: goto label_2103e8;
        case 0x2103ecu: goto label_2103ec;
        case 0x2103f0u: goto label_2103f0;
        case 0x2103f4u: goto label_2103f4;
        case 0x2103f8u: goto label_2103f8;
        case 0x2103fcu: goto label_2103fc;
        case 0x210400u: goto label_210400;
        case 0x210404u: goto label_210404;
        case 0x210408u: goto label_210408;
        case 0x21040cu: goto label_21040c;
        case 0x210410u: goto label_210410;
        case 0x210414u: goto label_210414;
        case 0x210418u: goto label_210418;
        case 0x21041cu: goto label_21041c;
        case 0x210420u: goto label_210420;
        case 0x210424u: goto label_210424;
        case 0x210428u: goto label_210428;
        case 0x21042cu: goto label_21042c;
        case 0x210430u: goto label_210430;
        case 0x210434u: goto label_210434;
        case 0x210438u: goto label_210438;
        case 0x21043cu: goto label_21043c;
        case 0x210440u: goto label_210440;
        case 0x210444u: goto label_210444;
        case 0x210448u: goto label_210448;
        case 0x21044cu: goto label_21044c;
        case 0x210450u: goto label_210450;
        case 0x210454u: goto label_210454;
        case 0x210458u: goto label_210458;
        case 0x21045cu: goto label_21045c;
        case 0x210460u: goto label_210460;
        case 0x210464u: goto label_210464;
        case 0x210468u: goto label_210468;
        case 0x21046cu: goto label_21046c;
        case 0x210470u: goto label_210470;
        case 0x210474u: goto label_210474;
        case 0x210478u: goto label_210478;
        case 0x21047cu: goto label_21047c;
        case 0x210480u: goto label_210480;
        case 0x210484u: goto label_210484;
        case 0x210488u: goto label_210488;
        case 0x21048cu: goto label_21048c;
        case 0x210490u: goto label_210490;
        case 0x210494u: goto label_210494;
        case 0x210498u: goto label_210498;
        case 0x21049cu: goto label_21049c;
        case 0x2104a0u: goto label_2104a0;
        case 0x2104a4u: goto label_2104a4;
        case 0x2104a8u: goto label_2104a8;
        case 0x2104acu: goto label_2104ac;
        case 0x2104b0u: goto label_2104b0;
        case 0x2104b4u: goto label_2104b4;
        case 0x2104b8u: goto label_2104b8;
        case 0x2104bcu: goto label_2104bc;
        case 0x2104c0u: goto label_2104c0;
        case 0x2104c4u: goto label_2104c4;
        case 0x2104c8u: goto label_2104c8;
        case 0x2104ccu: goto label_2104cc;
        case 0x2104d0u: goto label_2104d0;
        case 0x2104d4u: goto label_2104d4;
        case 0x2104d8u: goto label_2104d8;
        case 0x2104dcu: goto label_2104dc;
        case 0x2104e0u: goto label_2104e0;
        case 0x2104e4u: goto label_2104e4;
        case 0x2104e8u: goto label_2104e8;
        case 0x2104ecu: goto label_2104ec;
        case 0x2104f0u: goto label_2104f0;
        case 0x2104f4u: goto label_2104f4;
        case 0x2104f8u: goto label_2104f8;
        case 0x2104fcu: goto label_2104fc;
        case 0x210500u: goto label_210500;
        case 0x210504u: goto label_210504;
        case 0x210508u: goto label_210508;
        case 0x21050cu: goto label_21050c;
        case 0x210510u: goto label_210510;
        case 0x210514u: goto label_210514;
        case 0x210518u: goto label_210518;
        case 0x21051cu: goto label_21051c;
        case 0x210520u: goto label_210520;
        case 0x210524u: goto label_210524;
        case 0x210528u: goto label_210528;
        case 0x21052cu: goto label_21052c;
        case 0x210530u: goto label_210530;
        case 0x210534u: goto label_210534;
        case 0x210538u: goto label_210538;
        case 0x21053cu: goto label_21053c;
        case 0x210540u: goto label_210540;
        case 0x210544u: goto label_210544;
        case 0x210548u: goto label_210548;
        case 0x21054cu: goto label_21054c;
        case 0x210550u: goto label_210550;
        case 0x210554u: goto label_210554;
        case 0x210558u: goto label_210558;
        case 0x21055cu: goto label_21055c;
        case 0x210560u: goto label_210560;
        case 0x210564u: goto label_210564;
        case 0x210568u: goto label_210568;
        case 0x21056cu: goto label_21056c;
        case 0x210570u: goto label_210570;
        case 0x210574u: goto label_210574;
        case 0x210578u: goto label_210578;
        case 0x21057cu: goto label_21057c;
        case 0x210580u: goto label_210580;
        case 0x210584u: goto label_210584;
        case 0x210588u: goto label_210588;
        case 0x21058cu: goto label_21058c;
        case 0x210590u: goto label_210590;
        case 0x210594u: goto label_210594;
        case 0x210598u: goto label_210598;
        case 0x21059cu: goto label_21059c;
        case 0x2105a0u: goto label_2105a0;
        case 0x2105a4u: goto label_2105a4;
        case 0x2105a8u: goto label_2105a8;
        case 0x2105acu: goto label_2105ac;
        case 0x2105b0u: goto label_2105b0;
        case 0x2105b4u: goto label_2105b4;
        case 0x2105b8u: goto label_2105b8;
        case 0x2105bcu: goto label_2105bc;
        case 0x2105c0u: goto label_2105c0;
        case 0x2105c4u: goto label_2105c4;
        case 0x2105c8u: goto label_2105c8;
        case 0x2105ccu: goto label_2105cc;
        case 0x2105d0u: goto label_2105d0;
        case 0x2105d4u: goto label_2105d4;
        case 0x2105d8u: goto label_2105d8;
        case 0x2105dcu: goto label_2105dc;
        case 0x2105e0u: goto label_2105e0;
        case 0x2105e4u: goto label_2105e4;
        case 0x2105e8u: goto label_2105e8;
        case 0x2105ecu: goto label_2105ec;
        case 0x2105f0u: goto label_2105f0;
        case 0x2105f4u: goto label_2105f4;
        case 0x2105f8u: goto label_2105f8;
        case 0x2105fcu: goto label_2105fc;
        case 0x210600u: goto label_210600;
        case 0x210604u: goto label_210604;
        case 0x210608u: goto label_210608;
        case 0x21060cu: goto label_21060c;
        case 0x210610u: goto label_210610;
        case 0x210614u: goto label_210614;
        case 0x210618u: goto label_210618;
        case 0x21061cu: goto label_21061c;
        case 0x210620u: goto label_210620;
        case 0x210624u: goto label_210624;
        case 0x210628u: goto label_210628;
        case 0x21062cu: goto label_21062c;
        case 0x210630u: goto label_210630;
        case 0x210634u: goto label_210634;
        case 0x210638u: goto label_210638;
        case 0x21063cu: goto label_21063c;
        case 0x210640u: goto label_210640;
        case 0x210644u: goto label_210644;
        case 0x210648u: goto label_210648;
        case 0x21064cu: goto label_21064c;
        case 0x210650u: goto label_210650;
        case 0x210654u: goto label_210654;
        case 0x210658u: goto label_210658;
        case 0x21065cu: goto label_21065c;
        case 0x210660u: goto label_210660;
        case 0x210664u: goto label_210664;
        case 0x210668u: goto label_210668;
        case 0x21066cu: goto label_21066c;
        case 0x210670u: goto label_210670;
        case 0x210674u: goto label_210674;
        case 0x210678u: goto label_210678;
        case 0x21067cu: goto label_21067c;
        case 0x210680u: goto label_210680;
        case 0x210684u: goto label_210684;
        case 0x210688u: goto label_210688;
        case 0x21068cu: goto label_21068c;
        case 0x210690u: goto label_210690;
        case 0x210694u: goto label_210694;
        case 0x210698u: goto label_210698;
        case 0x21069cu: goto label_21069c;
        case 0x2106a0u: goto label_2106a0;
        case 0x2106a4u: goto label_2106a4;
        case 0x2106a8u: goto label_2106a8;
        case 0x2106acu: goto label_2106ac;
        case 0x2106b0u: goto label_2106b0;
        case 0x2106b4u: goto label_2106b4;
        case 0x2106b8u: goto label_2106b8;
        case 0x2106bcu: goto label_2106bc;
        case 0x2106c0u: goto label_2106c0;
        case 0x2106c4u: goto label_2106c4;
        case 0x2106c8u: goto label_2106c8;
        case 0x2106ccu: goto label_2106cc;
        case 0x2106d0u: goto label_2106d0;
        case 0x2106d4u: goto label_2106d4;
        case 0x2106d8u: goto label_2106d8;
        case 0x2106dcu: goto label_2106dc;
        case 0x2106e0u: goto label_2106e0;
        case 0x2106e4u: goto label_2106e4;
        case 0x2106e8u: goto label_2106e8;
        case 0x2106ecu: goto label_2106ec;
        case 0x2106f0u: goto label_2106f0;
        case 0x2106f4u: goto label_2106f4;
        case 0x2106f8u: goto label_2106f8;
        case 0x2106fcu: goto label_2106fc;
        case 0x210700u: goto label_210700;
        case 0x210704u: goto label_210704;
        case 0x210708u: goto label_210708;
        case 0x21070cu: goto label_21070c;
        case 0x210710u: goto label_210710;
        case 0x210714u: goto label_210714;
        case 0x210718u: goto label_210718;
        case 0x21071cu: goto label_21071c;
        case 0x210720u: goto label_210720;
        case 0x210724u: goto label_210724;
        case 0x210728u: goto label_210728;
        case 0x21072cu: goto label_21072c;
        case 0x210730u: goto label_210730;
        case 0x210734u: goto label_210734;
        case 0x210738u: goto label_210738;
        case 0x21073cu: goto label_21073c;
        case 0x210740u: goto label_210740;
        case 0x210744u: goto label_210744;
        case 0x210748u: goto label_210748;
        case 0x21074cu: goto label_21074c;
        case 0x210750u: goto label_210750;
        case 0x210754u: goto label_210754;
        case 0x210758u: goto label_210758;
        case 0x21075cu: goto label_21075c;
        case 0x210760u: goto label_210760;
        case 0x210764u: goto label_210764;
        case 0x210768u: goto label_210768;
        case 0x21076cu: goto label_21076c;
        case 0x210770u: goto label_210770;
        case 0x210774u: goto label_210774;
        case 0x210778u: goto label_210778;
        case 0x21077cu: goto label_21077c;
        case 0x210780u: goto label_210780;
        case 0x210784u: goto label_210784;
        case 0x210788u: goto label_210788;
        case 0x21078cu: goto label_21078c;
        case 0x210790u: goto label_210790;
        case 0x210794u: goto label_210794;
        case 0x210798u: goto label_210798;
        case 0x21079cu: goto label_21079c;
        case 0x2107a0u: goto label_2107a0;
        case 0x2107a4u: goto label_2107a4;
        case 0x2107a8u: goto label_2107a8;
        case 0x2107acu: goto label_2107ac;
        case 0x2107b0u: goto label_2107b0;
        case 0x2107b4u: goto label_2107b4;
        case 0x2107b8u: goto label_2107b8;
        case 0x2107bcu: goto label_2107bc;
        case 0x2107c0u: goto label_2107c0;
        case 0x2107c4u: goto label_2107c4;
        case 0x2107c8u: goto label_2107c8;
        case 0x2107ccu: goto label_2107cc;
        case 0x2107d0u: goto label_2107d0;
        case 0x2107d4u: goto label_2107d4;
        case 0x2107d8u: goto label_2107d8;
        case 0x2107dcu: goto label_2107dc;
        case 0x2107e0u: goto label_2107e0;
        case 0x2107e4u: goto label_2107e4;
        case 0x2107e8u: goto label_2107e8;
        case 0x2107ecu: goto label_2107ec;
        case 0x2107f0u: goto label_2107f0;
        case 0x2107f4u: goto label_2107f4;
        case 0x2107f8u: goto label_2107f8;
        case 0x2107fcu: goto label_2107fc;
        case 0x210800u: goto label_210800;
        case 0x210804u: goto label_210804;
        case 0x210808u: goto label_210808;
        case 0x21080cu: goto label_21080c;
        case 0x210810u: goto label_210810;
        case 0x210814u: goto label_210814;
        case 0x210818u: goto label_210818;
        case 0x21081cu: goto label_21081c;
        case 0x210820u: goto label_210820;
        case 0x210824u: goto label_210824;
        case 0x210828u: goto label_210828;
        case 0x21082cu: goto label_21082c;
        case 0x210830u: goto label_210830;
        case 0x210834u: goto label_210834;
        case 0x210838u: goto label_210838;
        case 0x21083cu: goto label_21083c;
        default: break;
    }

    ctx->pc = 0x20fb40u;

label_20fb40:
    // 0x20fb40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20fb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_20fb44:
    // 0x20fb44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20fb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_20fb48:
    // 0x20fb48: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20fb48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_20fb4c:
    // 0x20fb4c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20fb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20fb50:
    // 0x20fb50: 0x9063046f  lbu         $v1, 0x46F($v1)
    ctx->pc = 0x20fb50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1135)));
label_20fb54:
    // 0x20fb54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fb54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20fb58:
    // 0x20fb58: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20fb5c:
    // 0x20fb5c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_20fb60:
    if (ctx->pc == 0x20FB60u) {
        ctx->pc = 0x20FB64u;
        goto label_20fb64;
    }
    ctx->pc = 0x20FB5Cu;
    {
        const bool branch_taken_0x20fb5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fb5c) {
            ctx->pc = 0x20FB80u;
            goto label_20fb80;
        }
    }
    ctx->pc = 0x20FB64u;
label_20fb64:
    // 0x20fb64: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20fb68:
    // 0x20fb68: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20fb68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
label_20fb6c:
    // 0x20fb6c: 0xc0828f8  jal         func_20A3E0
label_20fb70:
    if (ctx->pc == 0x20FB70u) {
        ctx->pc = 0x20FB74u;
        goto label_20fb74;
    }
    ctx->pc = 0x20FB6Cu;
    SET_GPR_U32(ctx, 31, 0x20FB74u);
    ctx->pc = 0x20A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A3E0u, 0x20FB6Cu, 0x20FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FB74u;
label_20fb74:
    // 0x20fb74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20fb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fb78:
    // 0x20fb78: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20fb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20fb7c:
    // 0x20fb7c: 0xa064046f  sb          $a0, 0x46F($v1)
    ctx->pc = 0x20fb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1135), (uint8_t)GPR_U32(ctx, 4));
label_20fb80:
    // 0x20fb80: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20fb84:
    // 0x20fb84: 0x9063046f  lbu         $v1, 0x46F($v1)
    ctx->pc = 0x20fb84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1135)));
label_20fb88:
    // 0x20fb88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fb88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20fb8c:
    // 0x20fb8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fb90:
    // 0x20fb90: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
label_20fb94:
    if (ctx->pc == 0x20FB94u) {
        ctx->pc = 0x20FB98u;
        goto label_20fb98;
    }
    ctx->pc = 0x20FB90u;
    {
        const bool branch_taken_0x20fb90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fb90) {
            ctx->pc = 0x20FBD4u;
            goto label_20fbd4;
        }
    }
    ctx->pc = 0x20FB98u;
label_20fb98:
    // 0x20fb98: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20fb9c:
    // 0x20fb9c: 0x90420526  lbu         $v0, 0x526($v0)
    ctx->pc = 0x20fb9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1318)));
label_20fba0:
    // 0x20fba0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20fba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20fba4:
    // 0x20fba4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_20fba8:
    if (ctx->pc == 0x20FBA8u) {
        ctx->pc = 0x20FBACu;
        goto label_20fbac;
    }
    ctx->pc = 0x20FBA4u;
    {
        const bool branch_taken_0x20fba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fba4) {
            ctx->pc = 0x20FBC4u;
            goto label_20fbc4;
        }
    }
    ctx->pc = 0x20FBACu;
label_20fbac:
    // 0x20fbac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20fbb0:
    // 0x20fbb0: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20fbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
label_20fbb4:
    // 0x20fbb4: 0xc08259c  jal         func_209670
label_20fbb8:
    if (ctx->pc == 0x20FBB8u) {
        ctx->pc = 0x20FBBCu;
        goto label_20fbbc;
    }
    ctx->pc = 0x20FBB4u;
    SET_GPR_U32(ctx, 31, 0x20FBBCu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x20FBB4u, 0x20FBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FBBCu;
label_20fbbc:
    // 0x20fbbc: 0x10000005  b           . + 4 + (0x5 << 2)
label_20fbc0:
    if (ctx->pc == 0x20FBC0u) {
        ctx->pc = 0x20FBC4u;
        goto label_20fbc4;
    }
    ctx->pc = 0x20FBBCu;
    {
        const bool branch_taken_0x20fbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fbbc) {
            ctx->pc = 0x20FBD4u;
            goto label_20fbd4;
        }
    }
    ctx->pc = 0x20FBC4u;
label_20fbc4:
    // 0x20fbc4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20fbc8:
    // 0x20fbc8: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20fbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
label_20fbcc:
    // 0x20fbcc: 0xc082584  jal         func_209610
label_20fbd0:
    if (ctx->pc == 0x20FBD0u) {
        ctx->pc = 0x20FBD4u;
        goto label_20fbd4;
    }
    ctx->pc = 0x20FBCCu;
    SET_GPR_U32(ctx, 31, 0x20FBD4u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x20FBCCu, 0x20FBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FBD4u;
label_20fbd4:
    // 0x20fbd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20fbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20fbd8:
    // 0x20fbd8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20fbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_20fbdc:
    // 0x20fbdc: 0x3e00008  jr          $ra
label_20fbe0:
    if (ctx->pc == 0x20FBE0u) {
        ctx->pc = 0x20FBE4u;
        goto label_20fbe4;
    }
    ctx->pc = 0x20FBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FBE4u;
label_20fbe4:
    // 0x20fbe4: 0x0  nop
    ctx->pc = 0x20fbe4u;
    // NOP
label_20fbe8:
    // 0x20fbe8: 0x0  nop
    ctx->pc = 0x20fbe8u;
    // NOP
label_20fbec:
    // 0x20fbec: 0x0  nop
    ctx->pc = 0x20fbecu;
    // NOP
label_20fbf0:
    // 0x20fbf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20fbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_20fbf4:
    // 0x20fbf4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x20fbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_20fbf8:
    // 0x20fbf8: 0xaf808608  sw          $zero, -0x79F8($gp)
    ctx->pc = 0x20fbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936072), GPR_U32(ctx, 0));
label_20fbfc:
    // 0x20fbfc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20fbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20fc00:
    // 0x20fc00: 0xa4600444  sh          $zero, 0x444($v1)
    ctx->pc = 0x20fc00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1092), (uint16_t)GPR_U32(ctx, 0));
label_20fc04:
    // 0x20fc04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20fc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fc08:
    // 0x20fc08: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20fc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20fc0c:
    // 0x20fc0c: 0xa464044a  sh          $a0, 0x44A($v1)
    ctx->pc = 0x20fc0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 4));
label_20fc10:
    // 0x20fc10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20fc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20fc14:
    // 0x20fc14: 0x90630473  lbu         $v1, 0x473($v1)
    ctx->pc = 0x20fc14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1139)));
label_20fc18:
    // 0x20fc18: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x20fc18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
label_20fc1c:
    // 0x20fc1c: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x20fc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
label_20fc20:
    // 0x20fc20: 0x601826  xor         $v1, $v1, $zero
    ctx->pc = 0x20fc20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 0));
label_20fc24:
    // 0x20fc24: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x20fc24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_20fc28:
    // 0x20fc28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x20fc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_20fc2c:
    // 0x20fc2c: 0x3e00008  jr          $ra
label_20fc30:
    if (ctx->pc == 0x20FC30u) {
        ctx->pc = 0x20FC34u;
        goto label_20fc34;
    }
    ctx->pc = 0x20FC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FC34u;
label_20fc34:
    // 0x20fc34: 0x0  nop
    ctx->pc = 0x20fc34u;
    // NOP
label_20fc38:
    // 0x20fc38: 0x0  nop
    ctx->pc = 0x20fc38u;
    // NOP
label_20fc3c:
    // 0x20fc3c: 0x0  nop
    ctx->pc = 0x20fc3cu;
    // NOP
label_20fc40:
    // 0x20fc40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20fc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_20fc44:
    // 0x20fc44: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20fc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_20fc48:
    // 0x20fc48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20fc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_20fc4c:
    // 0x20fc4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20fc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_20fc50:
    // 0x20fc50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20fc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_20fc54:
    // 0x20fc54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20fc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_20fc58:
    // 0x20fc58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20fc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_20fc5c:
    // 0x20fc5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20fc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_20fc60:
    // 0x20fc60: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x20fc60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
label_20fc64:
    // 0x20fc64: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fc68:
    // 0x20fc68: 0x24700064  addiu       $s0, $v1, 0x64
    ctx->pc = 0x20fc68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
label_20fc6c:
    // 0x20fc6c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fc70:
    // 0x20fc70: 0x2476006c  addiu       $s6, $v1, 0x6C
    ctx->pc = 0x20fc70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 108));
label_20fc74:
    // 0x20fc74: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x20fc74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_20fc78:
    // 0x20fc78: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20fc78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20fc7c:
    // 0x20fc7c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20fc7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20fc80:
    // 0x20fc80: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x20fc80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_20fc84:
    // 0x20fc84: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20fc84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20fc88:
    // 0x20fc88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20fc88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20fc8c:
    // 0x20fc8c: 0x83a023  subu        $s4, $a0, $v1
    ctx->pc = 0x20fc8cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20fc90:
    // 0x20fc90: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x20fc90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_20fc94:
    // 0x20fc94: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20fc94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20fc98:
    // 0x20fc98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20fc98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20fc9c:
    // 0x20fc9c: 0x86c30002  lh          $v1, 0x2($s6)
    ctx->pc = 0x20fc9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
label_20fca0:
    // 0x20fca0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20fca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20fca4:
    // 0x20fca4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20fca4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20fca8:
    // 0x20fca8: 0x83a823  subu        $s5, $a0, $v1
    ctx->pc = 0x20fca8u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20fcac:
    // 0x20fcac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20fcacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20fcb0:
    // 0x20fcb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x20fcb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20fcb4:
    // 0x20fcb4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20fcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fcb8:
    // 0x20fcb8: 0x84830444  lh          $v1, 0x444($a0)
    ctx->pc = 0x20fcb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1092)));
label_20fcbc:
    // 0x20fcbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20fcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_20fcc0:
    // 0x20fcc0: 0xa4830444  sh          $v1, 0x444($a0)
    ctx->pc = 0x20fcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1092), (uint16_t)GPR_U32(ctx, 3));
label_20fcc4:
    // 0x20fcc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20fcc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20fcc8:
    // 0x20fcc8: 0x10000034  b           . + 4 + (0x34 << 2)
label_20fccc:
    if (ctx->pc == 0x20FCCCu) {
        ctx->pc = 0x20FCD0u;
        goto label_20fcd0;
    }
    ctx->pc = 0x20FCC8u;
    {
        const bool branch_taken_0x20fcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fcc8) {
            ctx->pc = 0x20FD9Cu;
            goto label_20fd9c;
        }
    }
    ctx->pc = 0x20FCD0u;
label_20fcd0:
    // 0x20fcd0: 0x1a800015  blez        $s4, . + 4 + (0x15 << 2)
label_20fcd4:
    if (ctx->pc == 0x20FCD4u) {
        ctx->pc = 0x20FCD8u;
        goto label_20fcd8;
    }
    ctx->pc = 0x20FCD0u;
    {
        const bool branch_taken_0x20fcd0 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x20fcd0) {
            ctx->pc = 0x20FD28u;
            goto label_20fd28;
        }
    }
    ctx->pc = 0x20FCD8u;
label_20fcd8:
    // 0x20fcd8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fcdc:
    // 0x20fcdc: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20fcdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
label_20fce0:
    // 0x20fce0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20fce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20fce4:
    // 0x20fce4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20fce4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20fce8:
    // 0x20fce8: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x20fce8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_20fcec:
    // 0x20fcec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20fcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20fcf0:
    // 0x20fcf0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20fcf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20fcf4:
    // 0x20fcf4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20fcf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_20fcf8:
    // 0x20fcf8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_20fcfc:
    if (ctx->pc == 0x20FCFCu) {
        ctx->pc = 0x20FD00u;
        goto label_20fd00;
    }
    ctx->pc = 0x20FCF8u;
    {
        const bool branch_taken_0x20fcf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fcf8) {
            ctx->pc = 0x20FD0Cu;
            goto label_20fd0c;
        }
    }
    ctx->pc = 0x20FD00u;
label_20fd00:
    // 0x20fd00: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x20fd00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fd04:
    // 0x20fd04: 0x1000002d  b           . + 4 + (0x2D << 2)
label_20fd08:
    if (ctx->pc == 0x20FD08u) {
        ctx->pc = 0x20FD0Cu;
        goto label_20fd0c;
    }
    ctx->pc = 0x20FD04u;
    {
        const bool branch_taken_0x20fd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fd04) {
            ctx->pc = 0x20FDBCu;
            goto label_20fdbc;
        }
    }
    ctx->pc = 0x20FD0Cu;
label_20fd0c:
    // 0x20fd0c: 0x0  nop
    ctx->pc = 0x20fd0cu;
    // NOP
label_20fd10:
    // 0x20fd10: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20fd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fd14:
    // 0x20fd14: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x20fd14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
label_20fd18:
    // 0x20fd18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20fd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_20fd1c:
    // 0x20fd1c: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x20fd1cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
label_20fd20:
    // 0x20fd20: 0x1000001c  b           . + 4 + (0x1C << 2)
label_20fd24:
    if (ctx->pc == 0x20FD24u) {
        ctx->pc = 0x20FD28u;
        goto label_20fd28;
    }
    ctx->pc = 0x20FD20u;
    {
        const bool branch_taken_0x20fd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fd20) {
            ctx->pc = 0x20FD94u;
            goto label_20fd94;
        }
    }
    ctx->pc = 0x20FD28u;
label_20fd28:
    // 0x20fd28: 0x6810015  bgez        $s4, . + 4 + (0x15 << 2)
label_20fd2c:
    if (ctx->pc == 0x20FD2Cu) {
        ctx->pc = 0x20FD30u;
        goto label_20fd30;
    }
    ctx->pc = 0x20FD28u;
    {
        const bool branch_taken_0x20fd28 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x20fd28) {
            ctx->pc = 0x20FD80u;
            goto label_20fd80;
        }
    }
    ctx->pc = 0x20FD30u;
label_20fd30:
    // 0x20fd30: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fd34:
    // 0x20fd34: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20fd34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
label_20fd38:
    // 0x20fd38: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20fd38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20fd3c:
    // 0x20fd3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20fd3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20fd40:
    // 0x20fd40: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x20fd40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_20fd44:
    // 0x20fd44: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20fd44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20fd48:
    // 0x20fd48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20fd48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20fd4c:
    // 0x20fd4c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20fd4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_20fd50:
    // 0x20fd50: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_20fd54:
    if (ctx->pc == 0x20FD54u) {
        ctx->pc = 0x20FD58u;
        goto label_20fd58;
    }
    ctx->pc = 0x20FD50u;
    {
        const bool branch_taken_0x20fd50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fd50) {
            ctx->pc = 0x20FD64u;
            goto label_20fd64;
        }
    }
    ctx->pc = 0x20FD58u;
label_20fd58:
    // 0x20fd58: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x20fd58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fd5c:
    // 0x20fd5c: 0x10000017  b           . + 4 + (0x17 << 2)
label_20fd60:
    if (ctx->pc == 0x20FD60u) {
        ctx->pc = 0x20FD64u;
        goto label_20fd64;
    }
    ctx->pc = 0x20FD5Cu;
    {
        const bool branch_taken_0x20fd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fd5c) {
            ctx->pc = 0x20FDBCu;
            goto label_20fdbc;
        }
    }
    ctx->pc = 0x20FD64u;
label_20fd64:
    // 0x20fd64: 0x0  nop
    ctx->pc = 0x20fd64u;
    // NOP
label_20fd68:
    // 0x20fd68: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20fd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fd6c:
    // 0x20fd6c: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x20fd6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
label_20fd70:
    // 0x20fd70: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20fd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_20fd74:
    // 0x20fd74: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x20fd74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
label_20fd78:
    // 0x20fd78: 0x10000006  b           . + 4 + (0x6 << 2)
label_20fd7c:
    if (ctx->pc == 0x20FD7Cu) {
        ctx->pc = 0x20FD80u;
        goto label_20fd80;
    }
    ctx->pc = 0x20FD78u;
    {
        const bool branch_taken_0x20fd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fd78) {
            ctx->pc = 0x20FD94u;
            goto label_20fd94;
        }
    }
    ctx->pc = 0x20FD80u;
label_20fd80:
    // 0x20fd80: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
label_20fd84:
    if (ctx->pc == 0x20FD84u) {
        ctx->pc = 0x20FD88u;
        goto label_20fd88;
    }
    ctx->pc = 0x20FD80u;
    {
        const bool branch_taken_0x20fd80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fd80) {
            ctx->pc = 0x20FD94u;
            goto label_20fd94;
        }
    }
    ctx->pc = 0x20FD88u;
label_20fd88:
    // 0x20fd88: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x20fd88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fd8c:
    // 0x20fd8c: 0x1000000b  b           . + 4 + (0xB << 2)
label_20fd90:
    if (ctx->pc == 0x20FD90u) {
        ctx->pc = 0x20FD94u;
        goto label_20fd94;
    }
    ctx->pc = 0x20FD8Cu;
    {
        const bool branch_taken_0x20fd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fd8c) {
            ctx->pc = 0x20FDBCu;
            goto label_20fdbc;
        }
    }
    ctx->pc = 0x20FD94u;
label_20fd94:
    // 0x20fd94: 0x0  nop
    ctx->pc = 0x20fd94u;
    // NOP
label_20fd98:
    // 0x20fd98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20fd98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20fd9c:
    // 0x20fd9c: 0x0  nop
    ctx->pc = 0x20fd9cu;
    // NOP
label_20fda0:
    // 0x20fda0: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fda0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fda4:
    // 0x20fda4: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x20fda4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
label_20fda8:
    // 0x20fda8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20fda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20fdac:
    // 0x20fdac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20fdacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20fdb0:
    // 0x20fdb0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x20fdb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_20fdb4:
    // 0x20fdb4: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
label_20fdb8:
    if (ctx->pc == 0x20FDB8u) {
        ctx->pc = 0x20FDBCu;
        goto label_20fdbc;
    }
    ctx->pc = 0x20FDB4u;
    {
        const bool branch_taken_0x20fdb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fdb4) {
            ctx->pc = 0x20FCD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fcd0;
        }
    }
    ctx->pc = 0x20FDBCu;
label_20fdbc:
    // 0x20fdbc: 0x0  nop
    ctx->pc = 0x20fdbcu;
    // NOP
label_20fdc0:
    // 0x20fdc0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20fdc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20fdc4:
    // 0x20fdc4: 0x10000033  b           . + 4 + (0x33 << 2)
label_20fdc8:
    if (ctx->pc == 0x20FDC8u) {
        ctx->pc = 0x20FDCCu;
        goto label_20fdcc;
    }
    ctx->pc = 0x20FDC4u;
    {
        const bool branch_taken_0x20fdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fdc4) {
            ctx->pc = 0x20FE94u;
            goto label_20fe94;
        }
    }
    ctx->pc = 0x20FDCCu;
label_20fdcc:
    // 0x20fdcc: 0x1aa00014  blez        $s5, . + 4 + (0x14 << 2)
label_20fdd0:
    if (ctx->pc == 0x20FDD0u) {
        ctx->pc = 0x20FDD4u;
        goto label_20fdd4;
    }
    ctx->pc = 0x20FDCCu;
    {
        const bool branch_taken_0x20fdcc = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x20fdcc) {
            ctx->pc = 0x20FE20u;
            goto label_20fe20;
        }
    }
    ctx->pc = 0x20FDD4u;
label_20fdd4:
    // 0x20fdd4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fdd8:
    // 0x20fdd8: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x20fdd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
label_20fddc:
    // 0x20fddc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20fddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20fde0:
    // 0x20fde0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20fde0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20fde4:
    // 0x20fde4: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x20fde4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_20fde8:
    // 0x20fde8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20fde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20fdec:
    // 0x20fdec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20fdecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20fdf0:
    // 0x20fdf0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20fdf0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_20fdf4:
    // 0x20fdf4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_20fdf8:
    if (ctx->pc == 0x20FDF8u) {
        ctx->pc = 0x20FDFCu;
        goto label_20fdfc;
    }
    ctx->pc = 0x20FDF4u;
    {
        const bool branch_taken_0x20fdf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fdf4) {
            ctx->pc = 0x20FE08u;
            goto label_20fe08;
        }
    }
    ctx->pc = 0x20FDFCu;
label_20fdfc:
    // 0x20fdfc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x20fdfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fe00:
    // 0x20fe00: 0x1000002c  b           . + 4 + (0x2C << 2)
label_20fe04:
    if (ctx->pc == 0x20FE04u) {
        ctx->pc = 0x20FE08u;
        goto label_20fe08;
    }
    ctx->pc = 0x20FE00u;
    {
        const bool branch_taken_0x20fe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fe00) {
            ctx->pc = 0x20FEB4u;
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FE08u;
label_20fe08:
    // 0x20fe08: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20fe08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fe0c:
    // 0x20fe0c: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x20fe0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
label_20fe10:
    // 0x20fe10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_20fe14:
    // 0x20fe14: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x20fe14u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
label_20fe18:
    // 0x20fe18: 0x1000001c  b           . + 4 + (0x1C << 2)
label_20fe1c:
    if (ctx->pc == 0x20FE1Cu) {
        ctx->pc = 0x20FE20u;
        goto label_20fe20;
    }
    ctx->pc = 0x20FE18u;
    {
        const bool branch_taken_0x20fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fe18) {
            ctx->pc = 0x20FE8Cu;
            goto label_20fe8c;
        }
    }
    ctx->pc = 0x20FE20u;
label_20fe20:
    // 0x20fe20: 0x6a10015  bgez        $s5, . + 4 + (0x15 << 2)
label_20fe24:
    if (ctx->pc == 0x20FE24u) {
        ctx->pc = 0x20FE28u;
        goto label_20fe28;
    }
    ctx->pc = 0x20FE20u;
    {
        const bool branch_taken_0x20fe20 = (GPR_S64(ctx, 21) >= 0);
        if (branch_taken_0x20fe20) {
            ctx->pc = 0x20FE78u;
            goto label_20fe78;
        }
    }
    ctx->pc = 0x20FE28u;
label_20fe28:
    // 0x20fe28: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fe28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fe2c:
    // 0x20fe2c: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x20fe2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
label_20fe30:
    // 0x20fe30: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20fe30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20fe34:
    // 0x20fe34: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20fe34u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20fe38:
    // 0x20fe38: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x20fe38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_20fe3c:
    // 0x20fe3c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20fe3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20fe40:
    // 0x20fe40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20fe40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20fe44:
    // 0x20fe44: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20fe44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_20fe48:
    // 0x20fe48: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_20fe4c:
    if (ctx->pc == 0x20FE4Cu) {
        ctx->pc = 0x20FE50u;
        goto label_20fe50;
    }
    ctx->pc = 0x20FE48u;
    {
        const bool branch_taken_0x20fe48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fe48) {
            ctx->pc = 0x20FE5Cu;
            goto label_20fe5c;
        }
    }
    ctx->pc = 0x20FE50u;
label_20fe50:
    // 0x20fe50: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x20fe50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fe54:
    // 0x20fe54: 0x10000017  b           . + 4 + (0x17 << 2)
label_20fe58:
    if (ctx->pc == 0x20FE58u) {
        ctx->pc = 0x20FE5Cu;
        goto label_20fe5c;
    }
    ctx->pc = 0x20FE54u;
    {
        const bool branch_taken_0x20fe54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fe54) {
            ctx->pc = 0x20FEB4u;
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FE5Cu;
label_20fe5c:
    // 0x20fe5c: 0x0  nop
    ctx->pc = 0x20fe5cu;
    // NOP
label_20fe60:
    // 0x20fe60: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20fe60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fe64:
    // 0x20fe64: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x20fe64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
label_20fe68:
    // 0x20fe68: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_20fe6c:
    // 0x20fe6c: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x20fe6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
label_20fe70:
    // 0x20fe70: 0x10000006  b           . + 4 + (0x6 << 2)
label_20fe74:
    if (ctx->pc == 0x20FE74u) {
        ctx->pc = 0x20FE78u;
        goto label_20fe78;
    }
    ctx->pc = 0x20FE70u;
    {
        const bool branch_taken_0x20fe70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fe70) {
            ctx->pc = 0x20FE8Cu;
            goto label_20fe8c;
        }
    }
    ctx->pc = 0x20FE78u;
label_20fe78:
    // 0x20fe78: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
label_20fe7c:
    if (ctx->pc == 0x20FE7Cu) {
        ctx->pc = 0x20FE80u;
        goto label_20fe80;
    }
    ctx->pc = 0x20FE78u;
    {
        const bool branch_taken_0x20fe78 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fe78) {
            ctx->pc = 0x20FE8Cu;
            goto label_20fe8c;
        }
    }
    ctx->pc = 0x20FE80u;
label_20fe80:
    // 0x20fe80: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x20fe80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fe84:
    // 0x20fe84: 0x1000000b  b           . + 4 + (0xB << 2)
label_20fe88:
    if (ctx->pc == 0x20FE88u) {
        ctx->pc = 0x20FE8Cu;
        goto label_20fe8c;
    }
    ctx->pc = 0x20FE84u;
    {
        const bool branch_taken_0x20fe84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fe84) {
            ctx->pc = 0x20FEB4u;
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FE8Cu;
label_20fe8c:
    // 0x20fe8c: 0x0  nop
    ctx->pc = 0x20fe8cu;
    // NOP
label_20fe90:
    // 0x20fe90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20fe90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20fe94:
    // 0x20fe94: 0x0  nop
    ctx->pc = 0x20fe94u;
    // NOP
label_20fe98:
    // 0x20fe98: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fe98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fe9c:
    // 0x20fe9c: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x20fe9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
label_20fea0:
    // 0x20fea0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20fea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20fea4:
    // 0x20fea4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20fea4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20fea8:
    // 0x20fea8: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x20fea8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_20feac:
    // 0x20feac: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
label_20feb0:
    if (ctx->pc == 0x20FEB0u) {
        ctx->pc = 0x20FEB4u;
        goto label_20feb4;
    }
    ctx->pc = 0x20FEACu;
    {
        const bool branch_taken_0x20feac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20feac) {
            ctx->pc = 0x20FDCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20fdcc;
        }
    }
    ctx->pc = 0x20FEB4u;
label_20feb4:
    // 0x20feb4: 0x0  nop
    ctx->pc = 0x20feb4u;
    // NOP
label_20feb8:
    // 0x20feb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20febc:
    // 0x20febc: 0x16430009  bne         $s2, $v1, . + 4 + (0x9 << 2)
label_20fec0:
    if (ctx->pc == 0x20FEC0u) {
        ctx->pc = 0x20FEC4u;
        goto label_20fec4;
    }
    ctx->pc = 0x20FEBCu;
    {
        const bool branch_taken_0x20febc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x20febc) {
            ctx->pc = 0x20FEE4u;
            goto label_20fee4;
        }
    }
    ctx->pc = 0x20FEC4u;
label_20fec4:
    // 0x20fec4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20fec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20fec8:
    // 0x20fec8: 0x16630006  bne         $s3, $v1, . + 4 + (0x6 << 2)
label_20fecc:
    if (ctx->pc == 0x20FECCu) {
        ctx->pc = 0x20FED0u;
        goto label_20fed0;
    }
    ctx->pc = 0x20FEC8u;
    {
        const bool branch_taken_0x20fec8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fec8) {
            ctx->pc = 0x20FEE4u;
            goto label_20fee4;
        }
    }
    ctx->pc = 0x20FED0u;
label_20fed0:
    // 0x20fed0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20fed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20fed4:
    // 0x20fed4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fed8:
    // 0x20fed8: 0xa464044a  sh          $a0, 0x44A($v1)
    ctx->pc = 0x20fed8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 4));
label_20fedc:
    // 0x20fedc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20fedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20fee0:
    // 0x20fee0: 0xa4600444  sh          $zero, 0x444($v1)
    ctx->pc = 0x20fee0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1092), (uint16_t)GPR_U32(ctx, 0));
label_20fee4:
    // 0x20fee4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20fee4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_20fee8:
    // 0x20fee8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20fee8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_20feec:
    // 0x20feec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20feecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_20fef0:
    // 0x20fef0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20fef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_20fef4:
    // 0x20fef4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20fef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20fef8:
    // 0x20fef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20fef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20fefc:
    // 0x20fefc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20fefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_20ff00:
    // 0x20ff00: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x20ff00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_20ff04:
    // 0x20ff04: 0x3e00008  jr          $ra
label_20ff08:
    if (ctx->pc == 0x20FF08u) {
        ctx->pc = 0x20FF0Cu;
        goto label_20ff0c;
    }
    ctx->pc = 0x20FF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FF0Cu;
label_20ff0c:
    // 0x20ff0c: 0x0  nop
    ctx->pc = 0x20ff0cu;
    // NOP
label_20ff10:
    // 0x20ff10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20ff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_20ff14:
    // 0x20ff14: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20ff14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_20ff18:
    // 0x20ff18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20ff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_20ff1c:
    // 0x20ff1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20ff1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_20ff20:
    // 0x20ff20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20ff20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_20ff24:
    // 0x20ff24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ff24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_20ff28:
    // 0x20ff28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_20ff2c:
    // 0x20ff2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_20ff30:
    // 0x20ff30: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x20ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
label_20ff34:
    // 0x20ff34: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20ff38:
    // 0x20ff38: 0x24700064  addiu       $s0, $v1, 0x64
    ctx->pc = 0x20ff38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
label_20ff3c:
    // 0x20ff3c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20ff3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20ff40:
    // 0x20ff40: 0x2476006c  addiu       $s6, $v1, 0x6C
    ctx->pc = 0x20ff40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 108));
label_20ff44:
    // 0x20ff44: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x20ff44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_20ff48:
    // 0x20ff48: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20ff48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20ff4c:
    // 0x20ff4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20ff4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20ff50:
    // 0x20ff50: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x20ff50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_20ff54:
    // 0x20ff54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20ff54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20ff58:
    // 0x20ff58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ff58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20ff5c:
    // 0x20ff5c: 0x83a023  subu        $s4, $a0, $v1
    ctx->pc = 0x20ff5cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20ff60:
    // 0x20ff60: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x20ff60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_20ff64:
    // 0x20ff64: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20ff64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20ff68:
    // 0x20ff68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20ff68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20ff6c:
    // 0x20ff6c: 0x86c30002  lh          $v1, 0x2($s6)
    ctx->pc = 0x20ff6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
label_20ff70:
    // 0x20ff70: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20ff70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20ff74:
    // 0x20ff74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ff74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20ff78:
    // 0x20ff78: 0x83a823  subu        $s5, $a0, $v1
    ctx->pc = 0x20ff78u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20ff7c:
    // 0x20ff7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20ff7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ff80:
    // 0x20ff80: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x20ff80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ff84:
    // 0x20ff84: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20ff84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20ff88:
    // 0x20ff88: 0x84830444  lh          $v1, 0x444($a0)
    ctx->pc = 0x20ff88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1092)));
label_20ff8c:
    // 0x20ff8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20ff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_20ff90:
    // 0x20ff90: 0xa4830444  sh          $v1, 0x444($a0)
    ctx->pc = 0x20ff90u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1092), (uint16_t)GPR_U32(ctx, 3));
label_20ff94:
    // 0x20ff94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20ff94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ff98:
    // 0x20ff98: 0x10000034  b           . + 4 + (0x34 << 2)
label_20ff9c:
    if (ctx->pc == 0x20FF9Cu) {
        ctx->pc = 0x20FFA0u;
        goto label_20ffa0;
    }
    ctx->pc = 0x20FF98u;
    {
        const bool branch_taken_0x20ff98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ff98) {
            ctx->pc = 0x21006Cu;
            goto label_21006c;
        }
    }
    ctx->pc = 0x20FFA0u;
label_20ffa0:
    // 0x20ffa0: 0x1a800015  blez        $s4, . + 4 + (0x15 << 2)
label_20ffa4:
    if (ctx->pc == 0x20FFA4u) {
        ctx->pc = 0x20FFA8u;
        goto label_20ffa8;
    }
    ctx->pc = 0x20FFA0u;
    {
        const bool branch_taken_0x20ffa0 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x20ffa0) {
            ctx->pc = 0x20FFF8u;
            goto label_20fff8;
        }
    }
    ctx->pc = 0x20FFA8u;
label_20ffa8:
    // 0x20ffa8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20ffac:
    // 0x20ffac: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20ffacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
label_20ffb0:
    // 0x20ffb0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20ffb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20ffb4:
    // 0x20ffb4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20ffb4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20ffb8:
    // 0x20ffb8: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x20ffb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_20ffbc:
    // 0x20ffbc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20ffbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20ffc0:
    // 0x20ffc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ffc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20ffc4:
    // 0x20ffc4: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20ffc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_20ffc8:
    // 0x20ffc8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_20ffcc:
    if (ctx->pc == 0x20FFCCu) {
        ctx->pc = 0x20FFD0u;
        goto label_20ffd0;
    }
    ctx->pc = 0x20FFC8u;
    {
        const bool branch_taken_0x20ffc8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ffc8) {
            ctx->pc = 0x20FFDCu;
            goto label_20ffdc;
        }
    }
    ctx->pc = 0x20FFD0u;
label_20ffd0:
    // 0x20ffd0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x20ffd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20ffd4:
    // 0x20ffd4: 0x1000002d  b           . + 4 + (0x2D << 2)
label_20ffd8:
    if (ctx->pc == 0x20FFD8u) {
        ctx->pc = 0x20FFDCu;
        goto label_20ffdc;
    }
    ctx->pc = 0x20FFD4u;
    {
        const bool branch_taken_0x20ffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ffd4) {
            ctx->pc = 0x21008Cu;
            goto label_21008c;
        }
    }
    ctx->pc = 0x20FFDCu;
label_20ffdc:
    // 0x20ffdc: 0x0  nop
    ctx->pc = 0x20ffdcu;
    // NOP
label_20ffe0:
    // 0x20ffe0: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20ffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20ffe4:
    // 0x20ffe4: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x20ffe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
label_20ffe8:
    // 0x20ffe8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20ffe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_20ffec:
    // 0x20ffec: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x20ffecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
label_20fff0:
    // 0x20fff0: 0x1000001c  b           . + 4 + (0x1C << 2)
label_20fff4:
    if (ctx->pc == 0x20FFF4u) {
        ctx->pc = 0x20FFF8u;
        goto label_20fff8;
    }
    ctx->pc = 0x20FFF0u;
    {
        const bool branch_taken_0x20fff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fff0) {
            ctx->pc = 0x210064u;
            goto label_210064;
        }
    }
    ctx->pc = 0x20FFF8u;
label_20fff8:
    // 0x20fff8: 0x6810015  bgez        $s4, . + 4 + (0x15 << 2)
label_20fffc:
    if (ctx->pc == 0x20FFFCu) {
        ctx->pc = 0x210000u;
        goto label_210000;
    }
    ctx->pc = 0x20FFF8u;
    {
        const bool branch_taken_0x20fff8 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x20fff8) {
            ctx->pc = 0x210050u;
            goto label_210050;
        }
    }
    ctx->pc = 0x210000u;
label_210000:
    // 0x210000: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x210000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_210004:
    // 0x210004: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x210004u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
label_210008:
    // 0x210008: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x210008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_21000c:
    // 0x21000c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21000cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_210010:
    // 0x210010: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x210010u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_210014:
    // 0x210014: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210018:
    // 0x210018: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210018u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_21001c:
    // 0x21001c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x21001cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_210020:
    // 0x210020: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_210024:
    if (ctx->pc == 0x210024u) {
        ctx->pc = 0x210028u;
        goto label_210028;
    }
    ctx->pc = 0x210020u;
    {
        const bool branch_taken_0x210020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210020) {
            ctx->pc = 0x210034u;
            goto label_210034;
        }
    }
    ctx->pc = 0x210028u;
label_210028:
    // 0x210028: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x210028u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21002c:
    // 0x21002c: 0x10000017  b           . + 4 + (0x17 << 2)
label_210030:
    if (ctx->pc == 0x210030u) {
        ctx->pc = 0x210034u;
        goto label_210034;
    }
    ctx->pc = 0x21002Cu;
    {
        const bool branch_taken_0x21002c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21002c) {
            ctx->pc = 0x21008Cu;
            goto label_21008c;
        }
    }
    ctx->pc = 0x210034u;
label_210034:
    // 0x210034: 0x0  nop
    ctx->pc = 0x210034u;
    // NOP
label_210038:
    // 0x210038: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x210038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21003c:
    // 0x21003c: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x21003cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
label_210040:
    // 0x210040: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x210040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_210044:
    // 0x210044: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x210044u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
label_210048:
    // 0x210048: 0x10000006  b           . + 4 + (0x6 << 2)
label_21004c:
    if (ctx->pc == 0x21004Cu) {
        ctx->pc = 0x210050u;
        goto label_210050;
    }
    ctx->pc = 0x210048u;
    {
        const bool branch_taken_0x210048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210048) {
            ctx->pc = 0x210064u;
            goto label_210064;
        }
    }
    ctx->pc = 0x210050u;
label_210050:
    // 0x210050: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
label_210054:
    if (ctx->pc == 0x210054u) {
        ctx->pc = 0x210058u;
        goto label_210058;
    }
    ctx->pc = 0x210050u;
    {
        const bool branch_taken_0x210050 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x210050) {
            ctx->pc = 0x210064u;
            goto label_210064;
        }
    }
    ctx->pc = 0x210058u;
label_210058:
    // 0x210058: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x210058u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21005c:
    // 0x21005c: 0x1000000b  b           . + 4 + (0xB << 2)
label_210060:
    if (ctx->pc == 0x210060u) {
        ctx->pc = 0x210064u;
        goto label_210064;
    }
    ctx->pc = 0x21005Cu;
    {
        const bool branch_taken_0x21005c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21005c) {
            ctx->pc = 0x21008Cu;
            goto label_21008c;
        }
    }
    ctx->pc = 0x210064u;
label_210064:
    // 0x210064: 0x0  nop
    ctx->pc = 0x210064u;
    // NOP
label_210068:
    // 0x210068: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x210068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_21006c:
    // 0x21006c: 0x0  nop
    ctx->pc = 0x21006cu;
    // NOP
label_210070:
    // 0x210070: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x210070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_210074:
    // 0x210074: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x210074u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
label_210078:
    // 0x210078: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21007c:
    // 0x21007c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21007cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210080:
    // 0x210080: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x210080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_210084:
    // 0x210084: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
label_210088:
    if (ctx->pc == 0x210088u) {
        ctx->pc = 0x21008Cu;
        goto label_21008c;
    }
    ctx->pc = 0x210084u;
    {
        const bool branch_taken_0x210084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210084) {
            ctx->pc = 0x20FFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ffa0;
        }
    }
    ctx->pc = 0x21008Cu;
label_21008c:
    // 0x21008c: 0x0  nop
    ctx->pc = 0x21008cu;
    // NOP
label_210090:
    // 0x210090: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x210090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210094:
    // 0x210094: 0x10000033  b           . + 4 + (0x33 << 2)
label_210098:
    if (ctx->pc == 0x210098u) {
        ctx->pc = 0x21009Cu;
        goto label_21009c;
    }
    ctx->pc = 0x210094u;
    {
        const bool branch_taken_0x210094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210094) {
            ctx->pc = 0x210164u;
            goto label_210164;
        }
    }
    ctx->pc = 0x21009Cu;
label_21009c:
    // 0x21009c: 0x1aa00014  blez        $s5, . + 4 + (0x14 << 2)
label_2100a0:
    if (ctx->pc == 0x2100A0u) {
        ctx->pc = 0x2100A4u;
        goto label_2100a4;
    }
    ctx->pc = 0x21009Cu;
    {
        const bool branch_taken_0x21009c = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x21009c) {
            ctx->pc = 0x2100F0u;
            goto label_2100f0;
        }
    }
    ctx->pc = 0x2100A4u;
label_2100a4:
    // 0x2100a4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2100a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2100a8:
    // 0x2100a8: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x2100a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
label_2100ac:
    // 0x2100ac: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2100acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_2100b0:
    // 0x2100b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2100b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2100b4:
    // 0x2100b4: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2100b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2100b8:
    // 0x2100b8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2100b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2100bc:
    // 0x2100bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2100bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2100c0:
    // 0x2100c0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2100c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_2100c4:
    // 0x2100c4: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_2100c8:
    if (ctx->pc == 0x2100C8u) {
        ctx->pc = 0x2100CCu;
        goto label_2100cc;
    }
    ctx->pc = 0x2100C4u;
    {
        const bool branch_taken_0x2100c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2100c4) {
            ctx->pc = 0x2100D8u;
            goto label_2100d8;
        }
    }
    ctx->pc = 0x2100CCu;
label_2100cc:
    // 0x2100cc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2100ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2100d0:
    // 0x2100d0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_2100d4:
    if (ctx->pc == 0x2100D4u) {
        ctx->pc = 0x2100D8u;
        goto label_2100d8;
    }
    ctx->pc = 0x2100D0u;
    {
        const bool branch_taken_0x2100d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2100d0) {
            ctx->pc = 0x210184u;
            goto label_210184;
        }
    }
    ctx->pc = 0x2100D8u;
label_2100d8:
    // 0x2100d8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x2100d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2100dc:
    // 0x2100dc: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x2100dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
label_2100e0:
    // 0x2100e0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2100e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2100e4:
    // 0x2100e4: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x2100e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
label_2100e8:
    // 0x2100e8: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2100ec:
    if (ctx->pc == 0x2100ECu) {
        ctx->pc = 0x2100F0u;
        goto label_2100f0;
    }
    ctx->pc = 0x2100E8u;
    {
        const bool branch_taken_0x2100e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2100e8) {
            ctx->pc = 0x21015Cu;
            goto label_21015c;
        }
    }
    ctx->pc = 0x2100F0u;
label_2100f0:
    // 0x2100f0: 0x6a10015  bgez        $s5, . + 4 + (0x15 << 2)
label_2100f4:
    if (ctx->pc == 0x2100F4u) {
        ctx->pc = 0x2100F8u;
        goto label_2100f8;
    }
    ctx->pc = 0x2100F0u;
    {
        const bool branch_taken_0x2100f0 = (GPR_S64(ctx, 21) >= 0);
        if (branch_taken_0x2100f0) {
            ctx->pc = 0x210148u;
            goto label_210148;
        }
    }
    ctx->pc = 0x2100F8u;
label_2100f8:
    // 0x2100f8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2100f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2100fc:
    // 0x2100fc: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x2100fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
label_210100:
    // 0x210100: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x210100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_210104:
    // 0x210104: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x210104u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_210108:
    // 0x210108: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x210108u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_21010c:
    // 0x21010c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21010cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210110:
    // 0x210110: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210110u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210114:
    // 0x210114: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x210114u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_210118:
    // 0x210118: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_21011c:
    if (ctx->pc == 0x21011Cu) {
        ctx->pc = 0x210120u;
        goto label_210120;
    }
    ctx->pc = 0x210118u;
    {
        const bool branch_taken_0x210118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210118) {
            ctx->pc = 0x21012Cu;
            goto label_21012c;
        }
    }
    ctx->pc = 0x210120u;
label_210120:
    // 0x210120: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x210120u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210124:
    // 0x210124: 0x10000017  b           . + 4 + (0x17 << 2)
label_210128:
    if (ctx->pc == 0x210128u) {
        ctx->pc = 0x21012Cu;
        goto label_21012c;
    }
    ctx->pc = 0x210124u;
    {
        const bool branch_taken_0x210124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210124) {
            ctx->pc = 0x210184u;
            goto label_210184;
        }
    }
    ctx->pc = 0x21012Cu;
label_21012c:
    // 0x21012c: 0x0  nop
    ctx->pc = 0x21012cu;
    // NOP
label_210130:
    // 0x210130: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x210130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_210134:
    // 0x210134: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x210134u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
label_210138:
    // 0x210138: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x210138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_21013c:
    // 0x21013c: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x21013cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
label_210140:
    // 0x210140: 0x10000006  b           . + 4 + (0x6 << 2)
label_210144:
    if (ctx->pc == 0x210144u) {
        ctx->pc = 0x210148u;
        goto label_210148;
    }
    ctx->pc = 0x210140u;
    {
        const bool branch_taken_0x210140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210140) {
            ctx->pc = 0x21015Cu;
            goto label_21015c;
        }
    }
    ctx->pc = 0x210148u;
label_210148:
    // 0x210148: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
label_21014c:
    if (ctx->pc == 0x21014Cu) {
        ctx->pc = 0x210150u;
        goto label_210150;
    }
    ctx->pc = 0x210148u;
    {
        const bool branch_taken_0x210148 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x210148) {
            ctx->pc = 0x21015Cu;
            goto label_21015c;
        }
    }
    ctx->pc = 0x210150u;
label_210150:
    // 0x210150: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x210150u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210154:
    // 0x210154: 0x1000000b  b           . + 4 + (0xB << 2)
label_210158:
    if (ctx->pc == 0x210158u) {
        ctx->pc = 0x21015Cu;
        goto label_21015c;
    }
    ctx->pc = 0x210154u;
    {
        const bool branch_taken_0x210154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210154) {
            ctx->pc = 0x210184u;
            goto label_210184;
        }
    }
    ctx->pc = 0x21015Cu;
label_21015c:
    // 0x21015c: 0x0  nop
    ctx->pc = 0x21015cu;
    // NOP
label_210160:
    // 0x210160: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x210160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_210164:
    // 0x210164: 0x0  nop
    ctx->pc = 0x210164u;
    // NOP
label_210168:
    // 0x210168: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x210168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21016c:
    // 0x21016c: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x21016cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
label_210170:
    // 0x210170: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210174:
    // 0x210174: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210174u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210178:
    // 0x210178: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x210178u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_21017c:
    // 0x21017c: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
label_210180:
    if (ctx->pc == 0x210180u) {
        ctx->pc = 0x210184u;
        goto label_210184;
    }
    ctx->pc = 0x21017Cu;
    {
        const bool branch_taken_0x21017c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21017c) {
            ctx->pc = 0x21009Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21009c;
        }
    }
    ctx->pc = 0x210184u;
label_210184:
    // 0x210184: 0x0  nop
    ctx->pc = 0x210184u;
    // NOP
label_210188:
    // 0x210188: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21018c:
    // 0x21018c: 0x16430009  bne         $s2, $v1, . + 4 + (0x9 << 2)
label_210190:
    if (ctx->pc == 0x210190u) {
        ctx->pc = 0x210194u;
        goto label_210194;
    }
    ctx->pc = 0x21018Cu;
    {
        const bool branch_taken_0x21018c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x21018c) {
            ctx->pc = 0x2101B4u;
            goto label_2101b4;
        }
    }
    ctx->pc = 0x210194u;
label_210194:
    // 0x210194: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210198:
    // 0x210198: 0x16630006  bne         $s3, $v1, . + 4 + (0x6 << 2)
label_21019c:
    if (ctx->pc == 0x21019Cu) {
        ctx->pc = 0x2101A0u;
        goto label_2101a0;
    }
    ctx->pc = 0x210198u;
    {
        const bool branch_taken_0x210198 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x210198) {
            ctx->pc = 0x2101B4u;
            goto label_2101b4;
        }
    }
    ctx->pc = 0x2101A0u;
label_2101a0:
    // 0x2101a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2101a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2101a4:
    // 0x2101a4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2101a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2101a8:
    // 0x2101a8: 0xa464044a  sh          $a0, 0x44A($v1)
    ctx->pc = 0x2101a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 4));
label_2101ac:
    // 0x2101ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2101acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2101b0:
    // 0x2101b0: 0xaf838608  sw          $v1, -0x79F8($gp)
    ctx->pc = 0x2101b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936072), GPR_U32(ctx, 3));
label_2101b4:
    // 0x2101b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2101b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2101b8:
    // 0x2101b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2101b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2101bc:
    // 0x2101bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2101bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2101c0:
    // 0x2101c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2101c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2101c4:
    // 0x2101c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2101c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2101c8:
    // 0x2101c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2101c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2101cc:
    // 0x2101cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2101ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2101d0:
    // 0x2101d0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x2101d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_2101d4:
    // 0x2101d4: 0x3e00008  jr          $ra
label_2101d8:
    if (ctx->pc == 0x2101D8u) {
        ctx->pc = 0x2101DCu;
        goto label_2101dc;
    }
    ctx->pc = 0x2101D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2101D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2101DCu;
label_2101dc:
    // 0x2101dc: 0x0  nop
    ctx->pc = 0x2101dcu;
    // NOP
label_2101e0:
    // 0x2101e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2101e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2101e4:
    // 0x2101e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2101e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2101e8:
    // 0x2101e8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2101e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_2101ec:
    // 0x2101ec: 0x8f8485f4  lw          $a0, -0x7A0C($gp)
    ctx->pc = 0x2101ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
label_2101f0:
    // 0x2101f0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2101f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2101f4:
    // 0x2101f4: 0x1483009c  bne         $a0, $v1, . + 4 + (0x9C << 2)
label_2101f8:
    if (ctx->pc == 0x2101F8u) {
        ctx->pc = 0x2101FCu;
        goto label_2101fc;
    }
    ctx->pc = 0x2101F4u;
    {
        const bool branch_taken_0x2101f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2101f4) {
            ctx->pc = 0x210468u;
            goto label_210468;
        }
    }
    ctx->pc = 0x2101FCu;
label_2101fc:
    // 0x2101fc: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x2101fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
label_210200:
    // 0x210200: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210204:
    // 0x210204: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210204u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210208:
    // 0x210208: 0x1460008f  bnez        $v1, . + 4 + (0x8F << 2)
label_21020c:
    if (ctx->pc == 0x21020Cu) {
        ctx->pc = 0x210210u;
        goto label_210210;
    }
    ctx->pc = 0x210208u;
    {
        const bool branch_taken_0x210208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210208) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210210u;
label_210210:
    // 0x210210: 0x93838600  lbu         $v1, -0x7A00($gp)
    ctx->pc = 0x210210u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936064)));
label_210214:
    // 0x210214: 0x1060008c  beqz        $v1, . + 4 + (0x8C << 2)
label_210218:
    if (ctx->pc == 0x210218u) {
        ctx->pc = 0x21021Cu;
        goto label_21021c;
    }
    ctx->pc = 0x210214u;
    {
        const bool branch_taken_0x210214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x210214) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x21021Cu;
label_21021c:
    // 0x21021c: 0x8f838608  lw          $v1, -0x79F8($gp)
    ctx->pc = 0x21021cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936072)));
label_210220:
    // 0x210220: 0x10600089  beqz        $v1, . + 4 + (0x89 << 2)
label_210224:
    if (ctx->pc == 0x210224u) {
        ctx->pc = 0x210228u;
        goto label_210228;
    }
    ctx->pc = 0x210220u;
    {
        const bool branch_taken_0x210220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x210220) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210228u;
label_210228:
    // 0x210228: 0x93838604  lbu         $v1, -0x79FC($gp)
    ctx->pc = 0x210228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936068)));
label_21022c:
    // 0x21022c: 0x10600086  beqz        $v1, . + 4 + (0x86 << 2)
label_210230:
    if (ctx->pc == 0x210230u) {
        ctx->pc = 0x210234u;
        goto label_210234;
    }
    ctx->pc = 0x21022Cu;
    {
        const bool branch_taken_0x21022c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21022c) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210234u;
label_210234:
    // 0x210234: 0x878392ac  lh          $v1, -0x6D54($gp)
    ctx->pc = 0x210234u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939308)));
label_210238:
    // 0x210238: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21023c:
    // 0x21023c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21023cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210240:
    // 0x210240: 0x14600081  bnez        $v1, . + 4 + (0x81 << 2)
label_210244:
    if (ctx->pc == 0x210244u) {
        ctx->pc = 0x210248u;
        goto label_210248;
    }
    ctx->pc = 0x210240u;
    {
        const bool branch_taken_0x210240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210240) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210248u;
label_210248:
    // 0x210248: 0x97839464  lhu         $v1, -0x6B9C($gp)
    ctx->pc = 0x210248u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939748)));
label_21024c:
    // 0x21024c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x21024cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_210250:
    // 0x210250: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x210250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_210254:
    // 0x210254: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_210258:
    if (ctx->pc == 0x210258u) {
        ctx->pc = 0x21025Cu;
        goto label_21025c;
    }
    ctx->pc = 0x210254u;
    {
        const bool branch_taken_0x210254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210254) {
            ctx->pc = 0x210270u;
            goto label_210270;
        }
    }
    ctx->pc = 0x21025Cu;
label_21025c:
    // 0x21025c: 0x97839464  lhu         $v1, -0x6B9C($gp)
    ctx->pc = 0x21025cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939748)));
label_210260:
    // 0x210260: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x210260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_210264:
    // 0x210264: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x210264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_210268:
    // 0x210268: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
label_21026c:
    if (ctx->pc == 0x21026Cu) {
        ctx->pc = 0x210270u;
        goto label_210270;
    }
    ctx->pc = 0x210268u;
    {
        const bool branch_taken_0x210268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x210268) {
            ctx->pc = 0x210360u;
            goto label_210360;
        }
    }
    ctx->pc = 0x210270u;
label_210270:
    // 0x210270: 0x9783945c  lhu         $v1, -0x6BA4($gp)
    ctx->pc = 0x210270u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
label_210274:
    // 0x210274: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x210274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_210278:
    // 0x210278: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x210278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
label_21027c:
    // 0x21027c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_210280:
    if (ctx->pc == 0x210280u) {
        ctx->pc = 0x210284u;
        goto label_210284;
    }
    ctx->pc = 0x21027Cu;
    {
        const bool branch_taken_0x21027c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21027c) {
            ctx->pc = 0x2102A0u;
            goto label_2102a0;
        }
    }
    ctx->pc = 0x210284u;
label_210284:
    // 0x210284: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x210284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_210288:
    // 0x210288: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x210288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21028c:
    // 0x21028c: 0x8c4203cc  lw          $v0, 0x3CC($v0)
    ctx->pc = 0x21028cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 972)));
label_210290:
    // 0x210290: 0x40f809  jalr        $v0
label_210294:
    if (ctx->pc == 0x210294u) {
        ctx->pc = 0x210298u;
        goto label_210298;
    }
    ctx->pc = 0x210290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x210298u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210290u, 0x210298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x210298u;
label_210298:
    // 0x210298: 0x1000006b  b           . + 4 + (0x6B << 2)
label_21029c:
    if (ctx->pc == 0x21029Cu) {
        ctx->pc = 0x2102A0u;
        goto label_2102a0;
    }
    ctx->pc = 0x210298u;
    {
        const bool branch_taken_0x210298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210298) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x2102A0u;
label_2102a0:
    // 0x2102a0: 0x9783945c  lhu         $v1, -0x6BA4($gp)
    ctx->pc = 0x2102a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
label_2102a4:
    // 0x2102a4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2102a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2102a8:
    // 0x2102a8: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x2102a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_2102ac:
    // 0x2102ac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_2102b0:
    if (ctx->pc == 0x2102B0u) {
        ctx->pc = 0x2102B4u;
        goto label_2102b4;
    }
    ctx->pc = 0x2102ACu;
    {
        const bool branch_taken_0x2102ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2102ac) {
            ctx->pc = 0x2102D0u;
            goto label_2102d0;
        }
    }
    ctx->pc = 0x2102B4u;
label_2102b4:
    // 0x2102b4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2102b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2102b8:
    // 0x2102b8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2102b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2102bc:
    // 0x2102bc: 0x8c4203d0  lw          $v0, 0x3D0($v0)
    ctx->pc = 0x2102bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 976)));
label_2102c0:
    // 0x2102c0: 0x40f809  jalr        $v0
label_2102c4:
    if (ctx->pc == 0x2102C4u) {
        ctx->pc = 0x2102C8u;
        goto label_2102c8;
    }
    ctx->pc = 0x2102C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2102C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2102C0u, 0x2102C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2102C8u;
label_2102c8:
    // 0x2102c8: 0x1000005f  b           . + 4 + (0x5F << 2)
label_2102cc:
    if (ctx->pc == 0x2102CCu) {
        ctx->pc = 0x2102D0u;
        goto label_2102d0;
    }
    ctx->pc = 0x2102C8u;
    {
        const bool branch_taken_0x2102c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2102c8) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x2102D0u;
label_2102d0:
    // 0x2102d0: 0x9783945c  lhu         $v1, -0x6BA4($gp)
    ctx->pc = 0x2102d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
label_2102d4:
    // 0x2102d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2102d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2102d8:
    // 0x2102d8: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2102d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2102dc:
    // 0x2102dc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_2102e0:
    if (ctx->pc == 0x2102E0u) {
        ctx->pc = 0x2102E4u;
        goto label_2102e4;
    }
    ctx->pc = 0x2102DCu;
    {
        const bool branch_taken_0x2102dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2102dc) {
            ctx->pc = 0x210300u;
            goto label_210300;
        }
    }
    ctx->pc = 0x2102E4u;
label_2102e4:
    // 0x2102e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2102e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2102e8:
    // 0x2102e8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2102e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2102ec:
    // 0x2102ec: 0x8c4203d4  lw          $v0, 0x3D4($v0)
    ctx->pc = 0x2102ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 980)));
label_2102f0:
    // 0x2102f0: 0x40f809  jalr        $v0
label_2102f4:
    if (ctx->pc == 0x2102F4u) {
        ctx->pc = 0x2102F8u;
        goto label_2102f8;
    }
    ctx->pc = 0x2102F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2102F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2102F0u, 0x2102F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2102F8u;
label_2102f8:
    // 0x2102f8: 0x10000053  b           . + 4 + (0x53 << 2)
label_2102fc:
    if (ctx->pc == 0x2102FCu) {
        ctx->pc = 0x210300u;
        goto label_210300;
    }
    ctx->pc = 0x2102F8u;
    {
        const bool branch_taken_0x2102f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2102f8) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210300u;
label_210300:
    // 0x210300: 0x9783945c  lhu         $v1, -0x6BA4($gp)
    ctx->pc = 0x210300u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
label_210304:
    // 0x210304: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x210304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_210308:
    // 0x210308: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x210308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_21030c:
    // 0x21030c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_210310:
    if (ctx->pc == 0x210310u) {
        ctx->pc = 0x210314u;
        goto label_210314;
    }
    ctx->pc = 0x21030Cu;
    {
        const bool branch_taken_0x21030c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21030c) {
            ctx->pc = 0x210330u;
            goto label_210330;
        }
    }
    ctx->pc = 0x210314u;
label_210314:
    // 0x210314: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x210314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_210318:
    // 0x210318: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x210318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21031c:
    // 0x21031c: 0x8c4203d8  lw          $v0, 0x3D8($v0)
    ctx->pc = 0x21031cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 984)));
label_210320:
    // 0x210320: 0x40f809  jalr        $v0
label_210324:
    if (ctx->pc == 0x210324u) {
        ctx->pc = 0x210328u;
        goto label_210328;
    }
    ctx->pc = 0x210320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x210328u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210320u, 0x210328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x210328u;
label_210328:
    // 0x210328: 0x10000047  b           . + 4 + (0x47 << 2)
label_21032c:
    if (ctx->pc == 0x21032Cu) {
        ctx->pc = 0x210330u;
        goto label_210330;
    }
    ctx->pc = 0x210328u;
    {
        const bool branch_taken_0x210328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210328) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210330u;
label_210330:
    // 0x210330: 0x97839460  lhu         $v1, -0x6BA0($gp)
    ctx->pc = 0x210330u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939744)));
label_210334:
    // 0x210334: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x210334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_210338:
    // 0x210338: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x210338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_21033c:
    // 0x21033c: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
label_210340:
    if (ctx->pc == 0x210340u) {
        ctx->pc = 0x210344u;
        goto label_210344;
    }
    ctx->pc = 0x21033Cu;
    {
        const bool branch_taken_0x21033c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21033c) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210344u;
label_210344:
    // 0x210344: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x210344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_210348:
    // 0x210348: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x210348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21034c:
    // 0x21034c: 0x8c4203c8  lw          $v0, 0x3C8($v0)
    ctx->pc = 0x21034cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 968)));
label_210350:
    // 0x210350: 0x40f809  jalr        $v0
label_210354:
    if (ctx->pc == 0x210354u) {
        ctx->pc = 0x210358u;
        goto label_210358;
    }
    ctx->pc = 0x210350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x210358u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210350u, 0x210358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x210358u;
label_210358:
    // 0x210358: 0x1000003b  b           . + 4 + (0x3B << 2)
label_21035c:
    if (ctx->pc == 0x21035Cu) {
        ctx->pc = 0x210360u;
        goto label_210360;
    }
    ctx->pc = 0x210358u;
    {
        const bool branch_taken_0x210358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210358) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210360u;
label_210360:
    // 0x210360: 0x9783945c  lhu         $v1, -0x6BA4($gp)
    ctx->pc = 0x210360u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
label_210364:
    // 0x210364: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x210364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_210368:
    // 0x210368: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x210368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
label_21036c:
    // 0x21036c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_210370:
    if (ctx->pc == 0x210370u) {
        ctx->pc = 0x210374u;
        goto label_210374;
    }
    ctx->pc = 0x21036Cu;
    {
        const bool branch_taken_0x21036c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21036c) {
            ctx->pc = 0x210390u;
            goto label_210390;
        }
    }
    ctx->pc = 0x210374u;
label_210374:
    // 0x210374: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x210374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_210378:
    // 0x210378: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x210378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21037c:
    // 0x21037c: 0x8c4203cc  lw          $v0, 0x3CC($v0)
    ctx->pc = 0x21037cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 972)));
label_210380:
    // 0x210380: 0x40f809  jalr        $v0
label_210384:
    if (ctx->pc == 0x210384u) {
        ctx->pc = 0x210388u;
        goto label_210388;
    }
    ctx->pc = 0x210380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x210388u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210380u, 0x210388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x210388u;
label_210388:
    // 0x210388: 0x1000002f  b           . + 4 + (0x2F << 2)
label_21038c:
    if (ctx->pc == 0x21038Cu) {
        ctx->pc = 0x210390u;
        goto label_210390;
    }
    ctx->pc = 0x210388u;
    {
        const bool branch_taken_0x210388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210388) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210390u;
label_210390:
    // 0x210390: 0x9783945c  lhu         $v1, -0x6BA4($gp)
    ctx->pc = 0x210390u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
label_210394:
    // 0x210394: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x210394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_210398:
    // 0x210398: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x210398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_21039c:
    // 0x21039c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_2103a0:
    if (ctx->pc == 0x2103A0u) {
        ctx->pc = 0x2103A4u;
        goto label_2103a4;
    }
    ctx->pc = 0x21039Cu;
    {
        const bool branch_taken_0x21039c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21039c) {
            ctx->pc = 0x2103C0u;
            goto label_2103c0;
        }
    }
    ctx->pc = 0x2103A4u;
label_2103a4:
    // 0x2103a4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2103a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2103a8:
    // 0x2103a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2103a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2103ac:
    // 0x2103ac: 0x8c4203d0  lw          $v0, 0x3D0($v0)
    ctx->pc = 0x2103acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 976)));
label_2103b0:
    // 0x2103b0: 0x40f809  jalr        $v0
label_2103b4:
    if (ctx->pc == 0x2103B4u) {
        ctx->pc = 0x2103B8u;
        goto label_2103b8;
    }
    ctx->pc = 0x2103B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2103B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2103B0u, 0x2103B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2103B8u;
label_2103b8:
    // 0x2103b8: 0x10000023  b           . + 4 + (0x23 << 2)
label_2103bc:
    if (ctx->pc == 0x2103BCu) {
        ctx->pc = 0x2103C0u;
        goto label_2103c0;
    }
    ctx->pc = 0x2103B8u;
    {
        const bool branch_taken_0x2103b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2103b8) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x2103C0u;
label_2103c0:
    // 0x2103c0: 0x9783945c  lhu         $v1, -0x6BA4($gp)
    ctx->pc = 0x2103c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
label_2103c4:
    // 0x2103c4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2103c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2103c8:
    // 0x2103c8: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2103c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2103cc:
    // 0x2103cc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_2103d0:
    if (ctx->pc == 0x2103D0u) {
        ctx->pc = 0x2103D4u;
        goto label_2103d4;
    }
    ctx->pc = 0x2103CCu;
    {
        const bool branch_taken_0x2103cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2103cc) {
            ctx->pc = 0x2103F0u;
            goto label_2103f0;
        }
    }
    ctx->pc = 0x2103D4u;
label_2103d4:
    // 0x2103d4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2103d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2103d8:
    // 0x2103d8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2103d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2103dc:
    // 0x2103dc: 0x8c4203d4  lw          $v0, 0x3D4($v0)
    ctx->pc = 0x2103dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 980)));
label_2103e0:
    // 0x2103e0: 0x40f809  jalr        $v0
label_2103e4:
    if (ctx->pc == 0x2103E4u) {
        ctx->pc = 0x2103E8u;
        goto label_2103e8;
    }
    ctx->pc = 0x2103E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2103E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2103E0u, 0x2103E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2103E8u;
label_2103e8:
    // 0x2103e8: 0x10000017  b           . + 4 + (0x17 << 2)
label_2103ec:
    if (ctx->pc == 0x2103ECu) {
        ctx->pc = 0x2103F0u;
        goto label_2103f0;
    }
    ctx->pc = 0x2103E8u;
    {
        const bool branch_taken_0x2103e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2103e8) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x2103F0u;
label_2103f0:
    // 0x2103f0: 0x9783945c  lhu         $v1, -0x6BA4($gp)
    ctx->pc = 0x2103f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939740)));
label_2103f4:
    // 0x2103f4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2103f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2103f8:
    // 0x2103f8: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x2103f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_2103fc:
    // 0x2103fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_210400:
    if (ctx->pc == 0x210400u) {
        ctx->pc = 0x210404u;
        goto label_210404;
    }
    ctx->pc = 0x2103FCu;
    {
        const bool branch_taken_0x2103fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2103fc) {
            ctx->pc = 0x210420u;
            goto label_210420;
        }
    }
    ctx->pc = 0x210404u;
label_210404:
    // 0x210404: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x210404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_210408:
    // 0x210408: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x210408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21040c:
    // 0x21040c: 0x8c4203d8  lw          $v0, 0x3D8($v0)
    ctx->pc = 0x21040cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 984)));
label_210410:
    // 0x210410: 0x40f809  jalr        $v0
label_210414:
    if (ctx->pc == 0x210414u) {
        ctx->pc = 0x210418u;
        goto label_210418;
    }
    ctx->pc = 0x210410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x210418u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210410u, 0x210418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x210418u;
label_210418:
    // 0x210418: 0x1000000b  b           . + 4 + (0xB << 2)
label_21041c:
    if (ctx->pc == 0x21041Cu) {
        ctx->pc = 0x210420u;
        goto label_210420;
    }
    ctx->pc = 0x210418u;
    {
        const bool branch_taken_0x210418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210418) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210420u;
label_210420:
    // 0x210420: 0x97839460  lhu         $v1, -0x6BA0($gp)
    ctx->pc = 0x210420u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939744)));
label_210424:
    // 0x210424: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x210424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_210428:
    // 0x210428: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x210428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_21042c:
    // 0x21042c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_210430:
    if (ctx->pc == 0x210430u) {
        ctx->pc = 0x210434u;
        goto label_210434;
    }
    ctx->pc = 0x21042Cu;
    {
        const bool branch_taken_0x21042c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21042c) {
            ctx->pc = 0x210448u;
            goto label_210448;
        }
    }
    ctx->pc = 0x210434u;
label_210434:
    // 0x210434: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x210434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_210438:
    // 0x210438: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x210438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_21043c:
    // 0x21043c: 0x8c4203c8  lw          $v0, 0x3C8($v0)
    ctx->pc = 0x21043cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 968)));
label_210440:
    // 0x210440: 0x40f809  jalr        $v0
label_210444:
    if (ctx->pc == 0x210444u) {
        ctx->pc = 0x210448u;
        goto label_210448;
    }
    ctx->pc = 0x210440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x210448u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210440u, 0x210448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x210448u;
label_210448:
    // 0x210448: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x210448u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
label_21044c:
    // 0x21044c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21044cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210450:
    // 0x210450: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210450u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210454:
    // 0x210454: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_210458:
    if (ctx->pc == 0x210458u) {
        ctx->pc = 0x21045Cu;
        goto label_21045c;
    }
    ctx->pc = 0x210454u;
    {
        const bool branch_taken_0x210454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x210454) {
            ctx->pc = 0x210468u;
            goto label_210468;
        }
    }
    ctx->pc = 0x21045Cu;
label_21045c:
    // 0x21045c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x21045cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_210460:
    // 0x210460: 0xc085384  jal         func_214E10
label_210464:
    if (ctx->pc == 0x210464u) {
        ctx->pc = 0x210468u;
        goto label_210468;
    }
    ctx->pc = 0x210460u;
    SET_GPR_U32(ctx, 31, 0x210468u);
    ctx->pc = 0x214E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214E10u, 0x210460u, 0x210468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210468u;
label_210468:
    // 0x210468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x210468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21046c:
    // 0x21046c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21046cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_210470:
    // 0x210470: 0x3e00008  jr          $ra
label_210474:
    if (ctx->pc == 0x210474u) {
        ctx->pc = 0x210478u;
        goto label_210478;
    }
    ctx->pc = 0x210470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210478u;
label_210478:
    // 0x210478: 0x0  nop
    ctx->pc = 0x210478u;
    // NOP
label_21047c:
    // 0x21047c: 0x0  nop
    ctx->pc = 0x21047cu;
    // NOP
label_210480:
    // 0x210480: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x210480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_210484:
    // 0x210484: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x210484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_210488:
    // 0x210488: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x210488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_21048c:
    // 0x21048c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_210490:
    // 0x210490: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x210490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_210494:
    // 0x210494: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x210494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_210498:
    // 0x210498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x210498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_21049c:
    // 0x21049c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2104a0:
    // 0x2104a0: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x2104a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
label_2104a4:
    // 0x2104a4: 0xaf808608  sw          $zero, -0x79F8($gp)
    ctx->pc = 0x2104a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936072), GPR_U32(ctx, 0));
label_2104a8:
    // 0x2104a8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2104a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2104ac:
    // 0x2104ac: 0x90630473  lbu         $v1, 0x473($v1)
    ctx->pc = 0x2104acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1139)));
label_2104b0:
    // 0x2104b0: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x2104b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
label_2104b4:
    // 0x2104b4: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x2104b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
label_2104b8:
    // 0x2104b8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_2104bc:
    if (ctx->pc == 0x2104BCu) {
        ctx->pc = 0x2104C0u;
        goto label_2104c0;
    }
    ctx->pc = 0x2104B8u;
    {
        const bool branch_taken_0x2104b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2104b8) {
            ctx->pc = 0x2104E4u;
            goto label_2104e4;
        }
    }
    ctx->pc = 0x2104C0u;
label_2104c0:
    // 0x2104c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2104c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2104c4:
    // 0x2104c4: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x2104c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2104c8:
    // 0x2104c8: 0x90c50473  lbu         $a1, 0x473($a2)
    ctx->pc = 0x2104c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1139)));
label_2104cc:
    // 0x2104cc: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2104ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_2104d0:
    // 0x2104d0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x2104d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2104d4:
    // 0x2104d4: 0x2403ffcf  addiu       $v1, $zero, -0x31
    ctx->pc = 0x2104d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
label_2104d8:
    // 0x2104d8: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x2104d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
label_2104dc:
    // 0x2104dc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2104dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_2104e0:
    // 0x2104e0: 0xa0c30473  sb          $v1, 0x473($a2)
    ctx->pc = 0x2104e0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1139), (uint8_t)GPR_U32(ctx, 3));
label_2104e4:
    // 0x2104e4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2104e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2104e8:
    // 0x2104e8: 0x24760064  addiu       $s6, $v1, 0x64
    ctx->pc = 0x2104e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
label_2104ec:
    // 0x2104ec: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2104ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2104f0:
    // 0x2104f0: 0x24700074  addiu       $s0, $v1, 0x74
    ctx->pc = 0x2104f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
label_2104f4:
    // 0x2104f4: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x2104f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_2104f8:
    // 0x2104f8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2104f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_2104fc:
    // 0x2104fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2104fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_210500:
    // 0x210500: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x210500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_210504:
    // 0x210504: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210508:
    // 0x210508: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210508u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_21050c:
    // 0x21050c: 0x83a023  subu        $s4, $a0, $v1
    ctx->pc = 0x21050cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_210510:
    // 0x210510: 0x86c30002  lh          $v1, 0x2($s6)
    ctx->pc = 0x210510u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
label_210514:
    // 0x210514: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x210514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_210518:
    // 0x210518: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x210518u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_21051c:
    // 0x21051c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x21051cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_210520:
    // 0x210520: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210524:
    // 0x210524: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210524u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210528:
    // 0x210528: 0x83a823  subu        $s5, $a0, $v1
    ctx->pc = 0x210528u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_21052c:
    // 0x21052c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21052cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210530:
    // 0x210530: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x210530u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210534:
    // 0x210534: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x210534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_210538:
    // 0x210538: 0x84830444  lh          $v1, 0x444($a0)
    ctx->pc = 0x210538u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1092)));
label_21053c:
    // 0x21053c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21053cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_210540:
    // 0x210540: 0xa4830444  sh          $v1, 0x444($a0)
    ctx->pc = 0x210540u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1092), (uint16_t)GPR_U32(ctx, 3));
label_210544:
    // 0x210544: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x210544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210548:
    // 0x210548: 0x10000034  b           . + 4 + (0x34 << 2)
label_21054c:
    if (ctx->pc == 0x21054Cu) {
        ctx->pc = 0x210550u;
        goto label_210550;
    }
    ctx->pc = 0x210548u;
    {
        const bool branch_taken_0x210548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210548) {
            ctx->pc = 0x21061Cu;
            goto label_21061c;
        }
    }
    ctx->pc = 0x210550u;
label_210550:
    // 0x210550: 0x1a800015  blez        $s4, . + 4 + (0x15 << 2)
label_210554:
    if (ctx->pc == 0x210554u) {
        ctx->pc = 0x210558u;
        goto label_210558;
    }
    ctx->pc = 0x210550u;
    {
        const bool branch_taken_0x210550 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x210550) {
            ctx->pc = 0x2105A8u;
            goto label_2105a8;
        }
    }
    ctx->pc = 0x210558u;
label_210558:
    // 0x210558: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x210558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21055c:
    // 0x21055c: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x21055cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
label_210560:
    // 0x210560: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x210560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_210564:
    // 0x210564: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x210564u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_210568:
    // 0x210568: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x210568u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_21056c:
    // 0x21056c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21056cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210570:
    // 0x210570: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210570u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210574:
    // 0x210574: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x210574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_210578:
    // 0x210578: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_21057c:
    if (ctx->pc == 0x21057Cu) {
        ctx->pc = 0x210580u;
        goto label_210580;
    }
    ctx->pc = 0x210578u;
    {
        const bool branch_taken_0x210578 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x210578) {
            ctx->pc = 0x21058Cu;
            goto label_21058c;
        }
    }
    ctx->pc = 0x210580u;
label_210580:
    // 0x210580: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x210580u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210584:
    // 0x210584: 0x1000002d  b           . + 4 + (0x2D << 2)
label_210588:
    if (ctx->pc == 0x210588u) {
        ctx->pc = 0x21058Cu;
        goto label_21058c;
    }
    ctx->pc = 0x210584u;
    {
        const bool branch_taken_0x210584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210584) {
            ctx->pc = 0x21063Cu;
            goto label_21063c;
        }
    }
    ctx->pc = 0x21058Cu;
label_21058c:
    // 0x21058c: 0x0  nop
    ctx->pc = 0x21058cu;
    // NOP
label_210590:
    // 0x210590: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x210590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_210594:
    // 0x210594: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x210594u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
label_210598:
    // 0x210598: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x210598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_21059c:
    // 0x21059c: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x21059cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
label_2105a0:
    // 0x2105a0: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2105a4:
    if (ctx->pc == 0x2105A4u) {
        ctx->pc = 0x2105A8u;
        goto label_2105a8;
    }
    ctx->pc = 0x2105A0u;
    {
        const bool branch_taken_0x2105a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2105a0) {
            ctx->pc = 0x210614u;
            goto label_210614;
        }
    }
    ctx->pc = 0x2105A8u;
label_2105a8:
    // 0x2105a8: 0x6810015  bgez        $s4, . + 4 + (0x15 << 2)
label_2105ac:
    if (ctx->pc == 0x2105ACu) {
        ctx->pc = 0x2105B0u;
        goto label_2105b0;
    }
    ctx->pc = 0x2105A8u;
    {
        const bool branch_taken_0x2105a8 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x2105a8) {
            ctx->pc = 0x210600u;
            goto label_210600;
        }
    }
    ctx->pc = 0x2105B0u;
label_2105b0:
    // 0x2105b0: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2105b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2105b4:
    // 0x2105b4: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x2105b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
label_2105b8:
    // 0x2105b8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2105b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_2105bc:
    // 0x2105bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2105bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2105c0:
    // 0x2105c0: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2105c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2105c4:
    // 0x2105c4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2105c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2105c8:
    // 0x2105c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2105c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2105cc:
    // 0x2105cc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x2105ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2105d0:
    // 0x2105d0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_2105d4:
    if (ctx->pc == 0x2105D4u) {
        ctx->pc = 0x2105D8u;
        goto label_2105d8;
    }
    ctx->pc = 0x2105D0u;
    {
        const bool branch_taken_0x2105d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2105d0) {
            ctx->pc = 0x2105E4u;
            goto label_2105e4;
        }
    }
    ctx->pc = 0x2105D8u;
label_2105d8:
    // 0x2105d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2105d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2105dc:
    // 0x2105dc: 0x10000017  b           . + 4 + (0x17 << 2)
label_2105e0:
    if (ctx->pc == 0x2105E0u) {
        ctx->pc = 0x2105E4u;
        goto label_2105e4;
    }
    ctx->pc = 0x2105DCu;
    {
        const bool branch_taken_0x2105dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2105dc) {
            ctx->pc = 0x21063Cu;
            goto label_21063c;
        }
    }
    ctx->pc = 0x2105E4u;
label_2105e4:
    // 0x2105e4: 0x0  nop
    ctx->pc = 0x2105e4u;
    // NOP
label_2105e8:
    // 0x2105e8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x2105e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2105ec:
    // 0x2105ec: 0x84830438  lh          $v1, 0x438($a0)
    ctx->pc = 0x2105ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1080)));
label_2105f0:
    // 0x2105f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2105f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2105f4:
    // 0x2105f4: 0xa4830438  sh          $v1, 0x438($a0)
    ctx->pc = 0x2105f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1080), (uint16_t)GPR_U32(ctx, 3));
label_2105f8:
    // 0x2105f8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2105fc:
    if (ctx->pc == 0x2105FCu) {
        ctx->pc = 0x210600u;
        goto label_210600;
    }
    ctx->pc = 0x2105F8u;
    {
        const bool branch_taken_0x2105f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2105f8) {
            ctx->pc = 0x210614u;
            goto label_210614;
        }
    }
    ctx->pc = 0x210600u;
label_210600:
    // 0x210600: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
label_210604:
    if (ctx->pc == 0x210604u) {
        ctx->pc = 0x210608u;
        goto label_210608;
    }
    ctx->pc = 0x210600u;
    {
        const bool branch_taken_0x210600 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x210600) {
            ctx->pc = 0x210614u;
            goto label_210614;
        }
    }
    ctx->pc = 0x210608u;
label_210608:
    // 0x210608: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x210608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21060c:
    // 0x21060c: 0x1000000b  b           . + 4 + (0xB << 2)
label_210610:
    if (ctx->pc == 0x210610u) {
        ctx->pc = 0x210614u;
        goto label_210614;
    }
    ctx->pc = 0x21060Cu;
    {
        const bool branch_taken_0x21060c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21060c) {
            ctx->pc = 0x21063Cu;
            goto label_21063c;
        }
    }
    ctx->pc = 0x210614u;
label_210614:
    // 0x210614: 0x0  nop
    ctx->pc = 0x210614u;
    // NOP
label_210618:
    // 0x210618: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x210618u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_21061c:
    // 0x21061c: 0x0  nop
    ctx->pc = 0x21061cu;
    // NOP
label_210620:
    // 0x210620: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x210620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_210624:
    // 0x210624: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x210624u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
label_210628:
    // 0x210628: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21062c:
    // 0x21062c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21062cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210630:
    // 0x210630: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x210630u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_210634:
    // 0x210634: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
label_210638:
    if (ctx->pc == 0x210638u) {
        ctx->pc = 0x21063Cu;
        goto label_21063c;
    }
    ctx->pc = 0x210634u;
    {
        const bool branch_taken_0x210634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210634) {
            ctx->pc = 0x210550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210550;
        }
    }
    ctx->pc = 0x21063Cu;
label_21063c:
    // 0x21063c: 0x0  nop
    ctx->pc = 0x21063cu;
    // NOP
label_210640:
    // 0x210640: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x210640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210644:
    // 0x210644: 0x10000033  b           . + 4 + (0x33 << 2)
label_210648:
    if (ctx->pc == 0x210648u) {
        ctx->pc = 0x21064Cu;
        goto label_21064c;
    }
    ctx->pc = 0x210644u;
    {
        const bool branch_taken_0x210644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210644) {
            ctx->pc = 0x210714u;
            goto label_210714;
        }
    }
    ctx->pc = 0x21064Cu;
label_21064c:
    // 0x21064c: 0x1aa00014  blez        $s5, . + 4 + (0x14 << 2)
label_210650:
    if (ctx->pc == 0x210650u) {
        ctx->pc = 0x210654u;
        goto label_210654;
    }
    ctx->pc = 0x21064Cu;
    {
        const bool branch_taken_0x21064c = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x21064c) {
            ctx->pc = 0x2106A0u;
            goto label_2106a0;
        }
    }
    ctx->pc = 0x210654u;
label_210654:
    // 0x210654: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x210654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_210658:
    // 0x210658: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x210658u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
label_21065c:
    // 0x21065c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21065cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_210660:
    // 0x210660: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x210660u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_210664:
    // 0x210664: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x210664u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_210668:
    // 0x210668: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_21066c:
    // 0x21066c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21066cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210670:
    // 0x210670: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x210670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_210674:
    // 0x210674: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_210678:
    if (ctx->pc == 0x210678u) {
        ctx->pc = 0x21067Cu;
        goto label_21067c;
    }
    ctx->pc = 0x210674u;
    {
        const bool branch_taken_0x210674 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x210674) {
            ctx->pc = 0x210688u;
            goto label_210688;
        }
    }
    ctx->pc = 0x21067Cu;
label_21067c:
    // 0x21067c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x21067cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210680:
    // 0x210680: 0x1000002c  b           . + 4 + (0x2C << 2)
label_210684:
    if (ctx->pc == 0x210684u) {
        ctx->pc = 0x210688u;
        goto label_210688;
    }
    ctx->pc = 0x210680u;
    {
        const bool branch_taken_0x210680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210680) {
            ctx->pc = 0x210734u;
            goto label_210734;
        }
    }
    ctx->pc = 0x210688u;
label_210688:
    // 0x210688: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x210688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21068c:
    // 0x21068c: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x21068cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
label_210690:
    // 0x210690: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x210690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_210694:
    // 0x210694: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x210694u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
label_210698:
    // 0x210698: 0x1000001c  b           . + 4 + (0x1C << 2)
label_21069c:
    if (ctx->pc == 0x21069Cu) {
        ctx->pc = 0x2106A0u;
        goto label_2106a0;
    }
    ctx->pc = 0x210698u;
    {
        const bool branch_taken_0x210698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210698) {
            ctx->pc = 0x21070Cu;
            goto label_21070c;
        }
    }
    ctx->pc = 0x2106A0u;
label_2106a0:
    // 0x2106a0: 0x6a10015  bgez        $s5, . + 4 + (0x15 << 2)
label_2106a4:
    if (ctx->pc == 0x2106A4u) {
        ctx->pc = 0x2106A8u;
        goto label_2106a8;
    }
    ctx->pc = 0x2106A0u;
    {
        const bool branch_taken_0x2106a0 = (GPR_S64(ctx, 21) >= 0);
        if (branch_taken_0x2106a0) {
            ctx->pc = 0x2106F8u;
            goto label_2106f8;
        }
    }
    ctx->pc = 0x2106A8u;
label_2106a8:
    // 0x2106a8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2106a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2106ac:
    // 0x2106ac: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x2106acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
label_2106b0:
    // 0x2106b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2106b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_2106b4:
    // 0x2106b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2106b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_2106b8:
    // 0x2106b8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2106b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2106bc:
    // 0x2106bc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2106bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2106c0:
    // 0x2106c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2106c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2106c4:
    // 0x2106c4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x2106c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2106c8:
    // 0x2106c8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_2106cc:
    if (ctx->pc == 0x2106CCu) {
        ctx->pc = 0x2106D0u;
        goto label_2106d0;
    }
    ctx->pc = 0x2106C8u;
    {
        const bool branch_taken_0x2106c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2106c8) {
            ctx->pc = 0x2106DCu;
            goto label_2106dc;
        }
    }
    ctx->pc = 0x2106D0u;
label_2106d0:
    // 0x2106d0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2106d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2106d4:
    // 0x2106d4: 0x10000017  b           . + 4 + (0x17 << 2)
label_2106d8:
    if (ctx->pc == 0x2106D8u) {
        ctx->pc = 0x2106DCu;
        goto label_2106dc;
    }
    ctx->pc = 0x2106D4u;
    {
        const bool branch_taken_0x2106d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2106d4) {
            ctx->pc = 0x210734u;
            goto label_210734;
        }
    }
    ctx->pc = 0x2106DCu;
label_2106dc:
    // 0x2106dc: 0x0  nop
    ctx->pc = 0x2106dcu;
    // NOP
label_2106e0:
    // 0x2106e0: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x2106e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2106e4:
    // 0x2106e4: 0x8483043a  lh          $v1, 0x43A($a0)
    ctx->pc = 0x2106e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1082)));
label_2106e8:
    // 0x2106e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2106e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2106ec:
    // 0x2106ec: 0xa483043a  sh          $v1, 0x43A($a0)
    ctx->pc = 0x2106ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1082), (uint16_t)GPR_U32(ctx, 3));
label_2106f0:
    // 0x2106f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2106f4:
    if (ctx->pc == 0x2106F4u) {
        ctx->pc = 0x2106F8u;
        goto label_2106f8;
    }
    ctx->pc = 0x2106F0u;
    {
        const bool branch_taken_0x2106f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2106f0) {
            ctx->pc = 0x21070Cu;
            goto label_21070c;
        }
    }
    ctx->pc = 0x2106F8u;
label_2106f8:
    // 0x2106f8: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
label_2106fc:
    if (ctx->pc == 0x2106FCu) {
        ctx->pc = 0x210700u;
        goto label_210700;
    }
    ctx->pc = 0x2106F8u;
    {
        const bool branch_taken_0x2106f8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2106f8) {
            ctx->pc = 0x21070Cu;
            goto label_21070c;
        }
    }
    ctx->pc = 0x210700u;
label_210700:
    // 0x210700: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x210700u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210704:
    // 0x210704: 0x1000000b  b           . + 4 + (0xB << 2)
label_210708:
    if (ctx->pc == 0x210708u) {
        ctx->pc = 0x21070Cu;
        goto label_21070c;
    }
    ctx->pc = 0x210704u;
    {
        const bool branch_taken_0x210704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210704) {
            ctx->pc = 0x210734u;
            goto label_210734;
        }
    }
    ctx->pc = 0x21070Cu;
label_21070c:
    // 0x21070c: 0x0  nop
    ctx->pc = 0x21070cu;
    // NOP
label_210710:
    // 0x210710: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x210710u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_210714:
    // 0x210714: 0x0  nop
    ctx->pc = 0x210714u;
    // NOP
label_210718:
    // 0x210718: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x210718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_21071c:
    // 0x21071c: 0x84630446  lh          $v1, 0x446($v1)
    ctx->pc = 0x21071cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1094)));
label_210720:
    // 0x210720: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x210720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_210724:
    // 0x210724: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210724u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_210728:
    // 0x210728: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x210728u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_21072c:
    // 0x21072c: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
label_210730:
    if (ctx->pc == 0x210730u) {
        ctx->pc = 0x210734u;
        goto label_210734;
    }
    ctx->pc = 0x21072Cu;
    {
        const bool branch_taken_0x21072c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21072c) {
            ctx->pc = 0x21064Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21064c;
        }
    }
    ctx->pc = 0x210734u;
label_210734:
    // 0x210734: 0x0  nop
    ctx->pc = 0x210734u;
    // NOP
label_210738:
    // 0x210738: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21073c:
    // 0x21073c: 0x16430007  bne         $s2, $v1, . + 4 + (0x7 << 2)
label_210740:
    if (ctx->pc == 0x210740u) {
        ctx->pc = 0x210744u;
        goto label_210744;
    }
    ctx->pc = 0x21073Cu;
    {
        const bool branch_taken_0x21073c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x21073c) {
            ctx->pc = 0x21075Cu;
            goto label_21075c;
        }
    }
    ctx->pc = 0x210744u;
label_210744:
    // 0x210744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210748:
    // 0x210748: 0x16630004  bne         $s3, $v1, . + 4 + (0x4 << 2)
label_21074c:
    if (ctx->pc == 0x21074Cu) {
        ctx->pc = 0x210750u;
        goto label_210750;
    }
    ctx->pc = 0x210748u;
    {
        const bool branch_taken_0x210748 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x210748) {
            ctx->pc = 0x21075Cu;
            goto label_21075c;
        }
    }
    ctx->pc = 0x210750u;
label_210750:
    // 0x210750: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x210750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_210754:
    // 0x210754: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x210754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_210758:
    // 0x210758: 0xa464044a  sh          $a0, 0x44A($v1)
    ctx->pc = 0x210758u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 4));
label_21075c:
    // 0x21075c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x21075cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_210760:
    // 0x210760: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x210760u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_210764:
    // 0x210764: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x210764u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_210768:
    // 0x210768: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x210768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_21076c:
    // 0x21076c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21076cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_210770:
    // 0x210770: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x210770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_210774:
    // 0x210774: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x210774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_210778:
    // 0x210778: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x210778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_21077c:
    // 0x21077c: 0x3e00008  jr          $ra
label_210780:
    if (ctx->pc == 0x210780u) {
        ctx->pc = 0x210784u;
        goto label_210784;
    }
    ctx->pc = 0x21077Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21077Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210784u;
label_210784:
    // 0x210784: 0x0  nop
    ctx->pc = 0x210784u;
    // NOP
label_210788:
    // 0x210788: 0x0  nop
    ctx->pc = 0x210788u;
    // NOP
label_21078c:
    // 0x21078c: 0x0  nop
    ctx->pc = 0x21078cu;
    // NOP
label_210790:
    // 0x210790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x210790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_210794:
    // 0x210794: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x210794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_210798:
    // 0x210798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x210798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_21079c:
    // 0x21079c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21079cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2107a0:
    // 0x2107a0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2107a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_2107a4:
    // 0x2107a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2107a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2107a8:
    // 0x2107a8: 0xaf828608  sw          $v0, -0x79F8($gp)
    ctx->pc = 0x2107a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936072), GPR_U32(ctx, 2));
label_2107ac:
    // 0x2107ac: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2107acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2107b0:
    // 0x2107b0: 0x8c4203dc  lw          $v0, 0x3DC($v0)
    ctx->pc = 0x2107b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 988)));
label_2107b4:
    // 0x2107b4: 0x40f809  jalr        $v0
label_2107b8:
    if (ctx->pc == 0x2107B8u) {
        ctx->pc = 0x2107BCu;
        goto label_2107bc;
    }
    ctx->pc = 0x2107B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2107BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2107B4u, 0x2107BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2107BCu;
label_2107bc:
    // 0x2107bc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2107bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2107c0:
    // 0x2107c0: 0x8c500420  lw          $s0, 0x420($v0)
    ctx->pc = 0x2107c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
label_2107c4:
    // 0x2107c4: 0x10000007  b           . + 4 + (0x7 << 2)
label_2107c8:
    if (ctx->pc == 0x2107C8u) {
        ctx->pc = 0x2107CCu;
        goto label_2107cc;
    }
    ctx->pc = 0x2107C4u;
    {
        const bool branch_taken_0x2107c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2107c4) {
            ctx->pc = 0x2107E4u;
            goto label_2107e4;
        }
    }
    ctx->pc = 0x2107CCu;
label_2107cc:
    // 0x2107cc: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x2107ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2107d0:
    // 0x2107d0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2107d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2107d4:
    // 0x2107d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2107d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2107d8:
    // 0x2107d8: 0xc083b2c  jal         func_20ECB0
label_2107dc:
    if (ctx->pc == 0x2107DCu) {
        ctx->pc = 0x2107E0u;
        goto label_2107e0;
    }
    ctx->pc = 0x2107D8u;
    SET_GPR_U32(ctx, 31, 0x2107E0u);
    ctx->pc = 0x20ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ECB0u, 0x2107D8u, 0x2107E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2107E0u;
label_2107e0:
    // 0x2107e0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2107e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2107e4:
    // 0x2107e4: 0x0  nop
    ctx->pc = 0x2107e4u;
    // NOP
label_2107e8:
    // 0x2107e8: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_2107ec:
    if (ctx->pc == 0x2107ECu) {
        ctx->pc = 0x2107F0u;
        goto label_2107f0;
    }
    ctx->pc = 0x2107E8u;
    {
        const bool branch_taken_0x2107e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2107e8) {
            ctx->pc = 0x2107CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2107cc;
        }
    }
    ctx->pc = 0x2107F0u;
label_2107f0:
    // 0x2107f0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2107f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2107f4:
    // 0x2107f4: 0xc086108  jal         func_218420
label_2107f8:
    if (ctx->pc == 0x2107F8u) {
        ctx->pc = 0x2107FCu;
        goto label_2107fc;
    }
    ctx->pc = 0x2107F4u;
    SET_GPR_U32(ctx, 31, 0x2107FCu);
    ctx->pc = 0x218420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218420u, 0x2107F4u, 0x2107FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2107FCu;
label_2107fc:
    // 0x2107fc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2107fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_210800:
    // 0x210800: 0xc085a44  jal         func_216910
label_210804:
    if (ctx->pc == 0x210804u) {
        ctx->pc = 0x210808u;
        goto label_210808;
    }
    ctx->pc = 0x210800u;
    SET_GPR_U32(ctx, 31, 0x210808u);
    ctx->pc = 0x216910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216910u, 0x210800u, 0x210808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210808u;
label_210808:
    // 0x210808: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x210808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_21080c:
    // 0x21080c: 0xc0845b0  jal         func_2116C0
label_210810:
    if (ctx->pc == 0x210810u) {
        ctx->pc = 0x210814u;
        goto label_210814;
    }
    ctx->pc = 0x21080Cu;
    SET_GPR_U32(ctx, 31, 0x210814u);
    ctx->pc = 0x2116C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2116C0u, 0x21080Cu, 0x210814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210814u;
label_210814:
    // 0x210814: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x210814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_210818:
    // 0x210818: 0xc083d08  jal         func_20F420
label_21081c:
    if (ctx->pc == 0x21081Cu) {
        ctx->pc = 0x210820u;
        goto label_210820;
    }
    ctx->pc = 0x210818u;
    SET_GPR_U32(ctx, 31, 0x210820u);
    ctx->pc = 0x20F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F420u, 0x210818u, 0x210820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210820u;
label_210820:
    // 0x210820: 0xa78093c4  sh          $zero, -0x6C3C($gp)
    ctx->pc = 0x210820u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 0));
label_210824:
    // 0x210824: 0xa7809378  sh          $zero, -0x6C88($gp)
    ctx->pc = 0x210824u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939512), (uint16_t)GPR_U32(ctx, 0));
label_210828:
    // 0x210828: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x210828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_21082c:
    // 0x21082c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21082cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_210830:
    // 0x210830: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x210830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_210834:
    // 0x210834: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x210834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_210838:
    // 0x210838: 0x3e00008  jr          $ra
label_21083c:
    if (ctx->pc == 0x21083Cu) {
        ctx->pc = 0x210840u;
        goto label_fallthrough_0x210838;
    }
    ctx->pc = 0x210838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x210838:
    ctx->pc = 0x210840u;
}
