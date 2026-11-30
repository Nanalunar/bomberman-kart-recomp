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

// Function: sub_0015CB20
// Address: 0x15cb20 - 0x15d960
void sub_0015CB20_0x15cb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CB20_0x15cb20");
#endif

    switch (ctx->pc) {
        case 0x15cb20u: goto label_15cb20;
        case 0x15cb24u: goto label_15cb24;
        case 0x15cb28u: goto label_15cb28;
        case 0x15cb2cu: goto label_15cb2c;
        case 0x15cb30u: goto label_15cb30;
        case 0x15cb34u: goto label_15cb34;
        case 0x15cb38u: goto label_15cb38;
        case 0x15cb3cu: goto label_15cb3c;
        case 0x15cb40u: goto label_15cb40;
        case 0x15cb44u: goto label_15cb44;
        case 0x15cb48u: goto label_15cb48;
        case 0x15cb4cu: goto label_15cb4c;
        case 0x15cb50u: goto label_15cb50;
        case 0x15cb54u: goto label_15cb54;
        case 0x15cb58u: goto label_15cb58;
        case 0x15cb5cu: goto label_15cb5c;
        case 0x15cb60u: goto label_15cb60;
        case 0x15cb64u: goto label_15cb64;
        case 0x15cb68u: goto label_15cb68;
        case 0x15cb6cu: goto label_15cb6c;
        case 0x15cb70u: goto label_15cb70;
        case 0x15cb74u: goto label_15cb74;
        case 0x15cb78u: goto label_15cb78;
        case 0x15cb7cu: goto label_15cb7c;
        case 0x15cb80u: goto label_15cb80;
        case 0x15cb84u: goto label_15cb84;
        case 0x15cb88u: goto label_15cb88;
        case 0x15cb8cu: goto label_15cb8c;
        case 0x15cb90u: goto label_15cb90;
        case 0x15cb94u: goto label_15cb94;
        case 0x15cb98u: goto label_15cb98;
        case 0x15cb9cu: goto label_15cb9c;
        case 0x15cba0u: goto label_15cba0;
        case 0x15cba4u: goto label_15cba4;
        case 0x15cba8u: goto label_15cba8;
        case 0x15cbacu: goto label_15cbac;
        case 0x15cbb0u: goto label_15cbb0;
        case 0x15cbb4u: goto label_15cbb4;
        case 0x15cbb8u: goto label_15cbb8;
        case 0x15cbbcu: goto label_15cbbc;
        case 0x15cbc0u: goto label_15cbc0;
        case 0x15cbc4u: goto label_15cbc4;
        case 0x15cbc8u: goto label_15cbc8;
        case 0x15cbccu: goto label_15cbcc;
        case 0x15cbd0u: goto label_15cbd0;
        case 0x15cbd4u: goto label_15cbd4;
        case 0x15cbd8u: goto label_15cbd8;
        case 0x15cbdcu: goto label_15cbdc;
        case 0x15cbe0u: goto label_15cbe0;
        case 0x15cbe4u: goto label_15cbe4;
        case 0x15cbe8u: goto label_15cbe8;
        case 0x15cbecu: goto label_15cbec;
        case 0x15cbf0u: goto label_15cbf0;
        case 0x15cbf4u: goto label_15cbf4;
        case 0x15cbf8u: goto label_15cbf8;
        case 0x15cbfcu: goto label_15cbfc;
        case 0x15cc00u: goto label_15cc00;
        case 0x15cc04u: goto label_15cc04;
        case 0x15cc08u: goto label_15cc08;
        case 0x15cc0cu: goto label_15cc0c;
        case 0x15cc10u: goto label_15cc10;
        case 0x15cc14u: goto label_15cc14;
        case 0x15cc18u: goto label_15cc18;
        case 0x15cc1cu: goto label_15cc1c;
        case 0x15cc20u: goto label_15cc20;
        case 0x15cc24u: goto label_15cc24;
        case 0x15cc28u: goto label_15cc28;
        case 0x15cc2cu: goto label_15cc2c;
        case 0x15cc30u: goto label_15cc30;
        case 0x15cc34u: goto label_15cc34;
        case 0x15cc38u: goto label_15cc38;
        case 0x15cc3cu: goto label_15cc3c;
        case 0x15cc40u: goto label_15cc40;
        case 0x15cc44u: goto label_15cc44;
        case 0x15cc48u: goto label_15cc48;
        case 0x15cc4cu: goto label_15cc4c;
        case 0x15cc50u: goto label_15cc50;
        case 0x15cc54u: goto label_15cc54;
        case 0x15cc58u: goto label_15cc58;
        case 0x15cc5cu: goto label_15cc5c;
        case 0x15cc60u: goto label_15cc60;
        case 0x15cc64u: goto label_15cc64;
        case 0x15cc68u: goto label_15cc68;
        case 0x15cc6cu: goto label_15cc6c;
        case 0x15cc70u: goto label_15cc70;
        case 0x15cc74u: goto label_15cc74;
        case 0x15cc78u: goto label_15cc78;
        case 0x15cc7cu: goto label_15cc7c;
        case 0x15cc80u: goto label_15cc80;
        case 0x15cc84u: goto label_15cc84;
        case 0x15cc88u: goto label_15cc88;
        case 0x15cc8cu: goto label_15cc8c;
        case 0x15cc90u: goto label_15cc90;
        case 0x15cc94u: goto label_15cc94;
        case 0x15cc98u: goto label_15cc98;
        case 0x15cc9cu: goto label_15cc9c;
        case 0x15cca0u: goto label_15cca0;
        case 0x15cca4u: goto label_15cca4;
        case 0x15cca8u: goto label_15cca8;
        case 0x15ccacu: goto label_15ccac;
        case 0x15ccb0u: goto label_15ccb0;
        case 0x15ccb4u: goto label_15ccb4;
        case 0x15ccb8u: goto label_15ccb8;
        case 0x15ccbcu: goto label_15ccbc;
        case 0x15ccc0u: goto label_15ccc0;
        case 0x15ccc4u: goto label_15ccc4;
        case 0x15ccc8u: goto label_15ccc8;
        case 0x15ccccu: goto label_15cccc;
        case 0x15ccd0u: goto label_15ccd0;
        case 0x15ccd4u: goto label_15ccd4;
        case 0x15ccd8u: goto label_15ccd8;
        case 0x15ccdcu: goto label_15ccdc;
        case 0x15cce0u: goto label_15cce0;
        case 0x15cce4u: goto label_15cce4;
        case 0x15cce8u: goto label_15cce8;
        case 0x15ccecu: goto label_15ccec;
        case 0x15ccf0u: goto label_15ccf0;
        case 0x15ccf4u: goto label_15ccf4;
        case 0x15ccf8u: goto label_15ccf8;
        case 0x15ccfcu: goto label_15ccfc;
        case 0x15cd00u: goto label_15cd00;
        case 0x15cd04u: goto label_15cd04;
        case 0x15cd08u: goto label_15cd08;
        case 0x15cd0cu: goto label_15cd0c;
        case 0x15cd10u: goto label_15cd10;
        case 0x15cd14u: goto label_15cd14;
        case 0x15cd18u: goto label_15cd18;
        case 0x15cd1cu: goto label_15cd1c;
        case 0x15cd20u: goto label_15cd20;
        case 0x15cd24u: goto label_15cd24;
        case 0x15cd28u: goto label_15cd28;
        case 0x15cd2cu: goto label_15cd2c;
        case 0x15cd30u: goto label_15cd30;
        case 0x15cd34u: goto label_15cd34;
        case 0x15cd38u: goto label_15cd38;
        case 0x15cd3cu: goto label_15cd3c;
        case 0x15cd40u: goto label_15cd40;
        case 0x15cd44u: goto label_15cd44;
        case 0x15cd48u: goto label_15cd48;
        case 0x15cd4cu: goto label_15cd4c;
        case 0x15cd50u: goto label_15cd50;
        case 0x15cd54u: goto label_15cd54;
        case 0x15cd58u: goto label_15cd58;
        case 0x15cd5cu: goto label_15cd5c;
        case 0x15cd60u: goto label_15cd60;
        case 0x15cd64u: goto label_15cd64;
        case 0x15cd68u: goto label_15cd68;
        case 0x15cd6cu: goto label_15cd6c;
        case 0x15cd70u: goto label_15cd70;
        case 0x15cd74u: goto label_15cd74;
        case 0x15cd78u: goto label_15cd78;
        case 0x15cd7cu: goto label_15cd7c;
        case 0x15cd80u: goto label_15cd80;
        case 0x15cd84u: goto label_15cd84;
        case 0x15cd88u: goto label_15cd88;
        case 0x15cd8cu: goto label_15cd8c;
        case 0x15cd90u: goto label_15cd90;
        case 0x15cd94u: goto label_15cd94;
        case 0x15cd98u: goto label_15cd98;
        case 0x15cd9cu: goto label_15cd9c;
        case 0x15cda0u: goto label_15cda0;
        case 0x15cda4u: goto label_15cda4;
        case 0x15cda8u: goto label_15cda8;
        case 0x15cdacu: goto label_15cdac;
        case 0x15cdb0u: goto label_15cdb0;
        case 0x15cdb4u: goto label_15cdb4;
        case 0x15cdb8u: goto label_15cdb8;
        case 0x15cdbcu: goto label_15cdbc;
        case 0x15cdc0u: goto label_15cdc0;
        case 0x15cdc4u: goto label_15cdc4;
        case 0x15cdc8u: goto label_15cdc8;
        case 0x15cdccu: goto label_15cdcc;
        case 0x15cdd0u: goto label_15cdd0;
        case 0x15cdd4u: goto label_15cdd4;
        case 0x15cdd8u: goto label_15cdd8;
        case 0x15cddcu: goto label_15cddc;
        case 0x15cde0u: goto label_15cde0;
        case 0x15cde4u: goto label_15cde4;
        case 0x15cde8u: goto label_15cde8;
        case 0x15cdecu: goto label_15cdec;
        case 0x15cdf0u: goto label_15cdf0;
        case 0x15cdf4u: goto label_15cdf4;
        case 0x15cdf8u: goto label_15cdf8;
        case 0x15cdfcu: goto label_15cdfc;
        case 0x15ce00u: goto label_15ce00;
        case 0x15ce04u: goto label_15ce04;
        case 0x15ce08u: goto label_15ce08;
        case 0x15ce0cu: goto label_15ce0c;
        case 0x15ce10u: goto label_15ce10;
        case 0x15ce14u: goto label_15ce14;
        case 0x15ce18u: goto label_15ce18;
        case 0x15ce1cu: goto label_15ce1c;
        case 0x15ce20u: goto label_15ce20;
        case 0x15ce24u: goto label_15ce24;
        case 0x15ce28u: goto label_15ce28;
        case 0x15ce2cu: goto label_15ce2c;
        case 0x15ce30u: goto label_15ce30;
        case 0x15ce34u: goto label_15ce34;
        case 0x15ce38u: goto label_15ce38;
        case 0x15ce3cu: goto label_15ce3c;
        case 0x15ce40u: goto label_15ce40;
        case 0x15ce44u: goto label_15ce44;
        case 0x15ce48u: goto label_15ce48;
        case 0x15ce4cu: goto label_15ce4c;
        case 0x15ce50u: goto label_15ce50;
        case 0x15ce54u: goto label_15ce54;
        case 0x15ce58u: goto label_15ce58;
        case 0x15ce5cu: goto label_15ce5c;
        case 0x15ce60u: goto label_15ce60;
        case 0x15ce64u: goto label_15ce64;
        case 0x15ce68u: goto label_15ce68;
        case 0x15ce6cu: goto label_15ce6c;
        case 0x15ce70u: goto label_15ce70;
        case 0x15ce74u: goto label_15ce74;
        case 0x15ce78u: goto label_15ce78;
        case 0x15ce7cu: goto label_15ce7c;
        case 0x15ce80u: goto label_15ce80;
        case 0x15ce84u: goto label_15ce84;
        case 0x15ce88u: goto label_15ce88;
        case 0x15ce8cu: goto label_15ce8c;
        case 0x15ce90u: goto label_15ce90;
        case 0x15ce94u: goto label_15ce94;
        case 0x15ce98u: goto label_15ce98;
        case 0x15ce9cu: goto label_15ce9c;
        case 0x15cea0u: goto label_15cea0;
        case 0x15cea4u: goto label_15cea4;
        case 0x15cea8u: goto label_15cea8;
        case 0x15ceacu: goto label_15ceac;
        case 0x15ceb0u: goto label_15ceb0;
        case 0x15ceb4u: goto label_15ceb4;
        case 0x15ceb8u: goto label_15ceb8;
        case 0x15cebcu: goto label_15cebc;
        case 0x15cec0u: goto label_15cec0;
        case 0x15cec4u: goto label_15cec4;
        case 0x15cec8u: goto label_15cec8;
        case 0x15ceccu: goto label_15cecc;
        case 0x15ced0u: goto label_15ced0;
        case 0x15ced4u: goto label_15ced4;
        case 0x15ced8u: goto label_15ced8;
        case 0x15cedcu: goto label_15cedc;
        case 0x15cee0u: goto label_15cee0;
        case 0x15cee4u: goto label_15cee4;
        case 0x15cee8u: goto label_15cee8;
        case 0x15ceecu: goto label_15ceec;
        case 0x15cef0u: goto label_15cef0;
        case 0x15cef4u: goto label_15cef4;
        case 0x15cef8u: goto label_15cef8;
        case 0x15cefcu: goto label_15cefc;
        case 0x15cf00u: goto label_15cf00;
        case 0x15cf04u: goto label_15cf04;
        case 0x15cf08u: goto label_15cf08;
        case 0x15cf0cu: goto label_15cf0c;
        case 0x15cf10u: goto label_15cf10;
        case 0x15cf14u: goto label_15cf14;
        case 0x15cf18u: goto label_15cf18;
        case 0x15cf1cu: goto label_15cf1c;
        case 0x15cf20u: goto label_15cf20;
        case 0x15cf24u: goto label_15cf24;
        case 0x15cf28u: goto label_15cf28;
        case 0x15cf2cu: goto label_15cf2c;
        case 0x15cf30u: goto label_15cf30;
        case 0x15cf34u: goto label_15cf34;
        case 0x15cf38u: goto label_15cf38;
        case 0x15cf3cu: goto label_15cf3c;
        case 0x15cf40u: goto label_15cf40;
        case 0x15cf44u: goto label_15cf44;
        case 0x15cf48u: goto label_15cf48;
        case 0x15cf4cu: goto label_15cf4c;
        case 0x15cf50u: goto label_15cf50;
        case 0x15cf54u: goto label_15cf54;
        case 0x15cf58u: goto label_15cf58;
        case 0x15cf5cu: goto label_15cf5c;
        case 0x15cf60u: goto label_15cf60;
        case 0x15cf64u: goto label_15cf64;
        case 0x15cf68u: goto label_15cf68;
        case 0x15cf6cu: goto label_15cf6c;
        case 0x15cf70u: goto label_15cf70;
        case 0x15cf74u: goto label_15cf74;
        case 0x15cf78u: goto label_15cf78;
        case 0x15cf7cu: goto label_15cf7c;
        case 0x15cf80u: goto label_15cf80;
        case 0x15cf84u: goto label_15cf84;
        case 0x15cf88u: goto label_15cf88;
        case 0x15cf8cu: goto label_15cf8c;
        case 0x15cf90u: goto label_15cf90;
        case 0x15cf94u: goto label_15cf94;
        case 0x15cf98u: goto label_15cf98;
        case 0x15cf9cu: goto label_15cf9c;
        case 0x15cfa0u: goto label_15cfa0;
        case 0x15cfa4u: goto label_15cfa4;
        case 0x15cfa8u: goto label_15cfa8;
        case 0x15cfacu: goto label_15cfac;
        case 0x15cfb0u: goto label_15cfb0;
        case 0x15cfb4u: goto label_15cfb4;
        case 0x15cfb8u: goto label_15cfb8;
        case 0x15cfbcu: goto label_15cfbc;
        case 0x15cfc0u: goto label_15cfc0;
        case 0x15cfc4u: goto label_15cfc4;
        case 0x15cfc8u: goto label_15cfc8;
        case 0x15cfccu: goto label_15cfcc;
        case 0x15cfd0u: goto label_15cfd0;
        case 0x15cfd4u: goto label_15cfd4;
        case 0x15cfd8u: goto label_15cfd8;
        case 0x15cfdcu: goto label_15cfdc;
        case 0x15cfe0u: goto label_15cfe0;
        case 0x15cfe4u: goto label_15cfe4;
        case 0x15cfe8u: goto label_15cfe8;
        case 0x15cfecu: goto label_15cfec;
        case 0x15cff0u: goto label_15cff0;
        case 0x15cff4u: goto label_15cff4;
        case 0x15cff8u: goto label_15cff8;
        case 0x15cffcu: goto label_15cffc;
        case 0x15d000u: goto label_15d000;
        case 0x15d004u: goto label_15d004;
        case 0x15d008u: goto label_15d008;
        case 0x15d00cu: goto label_15d00c;
        case 0x15d010u: goto label_15d010;
        case 0x15d014u: goto label_15d014;
        case 0x15d018u: goto label_15d018;
        case 0x15d01cu: goto label_15d01c;
        case 0x15d020u: goto label_15d020;
        case 0x15d024u: goto label_15d024;
        case 0x15d028u: goto label_15d028;
        case 0x15d02cu: goto label_15d02c;
        case 0x15d030u: goto label_15d030;
        case 0x15d034u: goto label_15d034;
        case 0x15d038u: goto label_15d038;
        case 0x15d03cu: goto label_15d03c;
        case 0x15d040u: goto label_15d040;
        case 0x15d044u: goto label_15d044;
        case 0x15d048u: goto label_15d048;
        case 0x15d04cu: goto label_15d04c;
        case 0x15d050u: goto label_15d050;
        case 0x15d054u: goto label_15d054;
        case 0x15d058u: goto label_15d058;
        case 0x15d05cu: goto label_15d05c;
        case 0x15d060u: goto label_15d060;
        case 0x15d064u: goto label_15d064;
        case 0x15d068u: goto label_15d068;
        case 0x15d06cu: goto label_15d06c;
        case 0x15d070u: goto label_15d070;
        case 0x15d074u: goto label_15d074;
        case 0x15d078u: goto label_15d078;
        case 0x15d07cu: goto label_15d07c;
        case 0x15d080u: goto label_15d080;
        case 0x15d084u: goto label_15d084;
        case 0x15d088u: goto label_15d088;
        case 0x15d08cu: goto label_15d08c;
        case 0x15d090u: goto label_15d090;
        case 0x15d094u: goto label_15d094;
        case 0x15d098u: goto label_15d098;
        case 0x15d09cu: goto label_15d09c;
        case 0x15d0a0u: goto label_15d0a0;
        case 0x15d0a4u: goto label_15d0a4;
        case 0x15d0a8u: goto label_15d0a8;
        case 0x15d0acu: goto label_15d0ac;
        case 0x15d0b0u: goto label_15d0b0;
        case 0x15d0b4u: goto label_15d0b4;
        case 0x15d0b8u: goto label_15d0b8;
        case 0x15d0bcu: goto label_15d0bc;
        case 0x15d0c0u: goto label_15d0c0;
        case 0x15d0c4u: goto label_15d0c4;
        case 0x15d0c8u: goto label_15d0c8;
        case 0x15d0ccu: goto label_15d0cc;
        case 0x15d0d0u: goto label_15d0d0;
        case 0x15d0d4u: goto label_15d0d4;
        case 0x15d0d8u: goto label_15d0d8;
        case 0x15d0dcu: goto label_15d0dc;
        case 0x15d0e0u: goto label_15d0e0;
        case 0x15d0e4u: goto label_15d0e4;
        case 0x15d0e8u: goto label_15d0e8;
        case 0x15d0ecu: goto label_15d0ec;
        case 0x15d0f0u: goto label_15d0f0;
        case 0x15d0f4u: goto label_15d0f4;
        case 0x15d0f8u: goto label_15d0f8;
        case 0x15d0fcu: goto label_15d0fc;
        case 0x15d100u: goto label_15d100;
        case 0x15d104u: goto label_15d104;
        case 0x15d108u: goto label_15d108;
        case 0x15d10cu: goto label_15d10c;
        case 0x15d110u: goto label_15d110;
        case 0x15d114u: goto label_15d114;
        case 0x15d118u: goto label_15d118;
        case 0x15d11cu: goto label_15d11c;
        case 0x15d120u: goto label_15d120;
        case 0x15d124u: goto label_15d124;
        case 0x15d128u: goto label_15d128;
        case 0x15d12cu: goto label_15d12c;
        case 0x15d130u: goto label_15d130;
        case 0x15d134u: goto label_15d134;
        case 0x15d138u: goto label_15d138;
        case 0x15d13cu: goto label_15d13c;
        case 0x15d140u: goto label_15d140;
        case 0x15d144u: goto label_15d144;
        case 0x15d148u: goto label_15d148;
        case 0x15d14cu: goto label_15d14c;
        case 0x15d150u: goto label_15d150;
        case 0x15d154u: goto label_15d154;
        case 0x15d158u: goto label_15d158;
        case 0x15d15cu: goto label_15d15c;
        case 0x15d160u: goto label_15d160;
        case 0x15d164u: goto label_15d164;
        case 0x15d168u: goto label_15d168;
        case 0x15d16cu: goto label_15d16c;
        case 0x15d170u: goto label_15d170;
        case 0x15d174u: goto label_15d174;
        case 0x15d178u: goto label_15d178;
        case 0x15d17cu: goto label_15d17c;
        case 0x15d180u: goto label_15d180;
        case 0x15d184u: goto label_15d184;
        case 0x15d188u: goto label_15d188;
        case 0x15d18cu: goto label_15d18c;
        case 0x15d190u: goto label_15d190;
        case 0x15d194u: goto label_15d194;
        case 0x15d198u: goto label_15d198;
        case 0x15d19cu: goto label_15d19c;
        case 0x15d1a0u: goto label_15d1a0;
        case 0x15d1a4u: goto label_15d1a4;
        case 0x15d1a8u: goto label_15d1a8;
        case 0x15d1acu: goto label_15d1ac;
        case 0x15d1b0u: goto label_15d1b0;
        case 0x15d1b4u: goto label_15d1b4;
        case 0x15d1b8u: goto label_15d1b8;
        case 0x15d1bcu: goto label_15d1bc;
        case 0x15d1c0u: goto label_15d1c0;
        case 0x15d1c4u: goto label_15d1c4;
        case 0x15d1c8u: goto label_15d1c8;
        case 0x15d1ccu: goto label_15d1cc;
        case 0x15d1d0u: goto label_15d1d0;
        case 0x15d1d4u: goto label_15d1d4;
        case 0x15d1d8u: goto label_15d1d8;
        case 0x15d1dcu: goto label_15d1dc;
        case 0x15d1e0u: goto label_15d1e0;
        case 0x15d1e4u: goto label_15d1e4;
        case 0x15d1e8u: goto label_15d1e8;
        case 0x15d1ecu: goto label_15d1ec;
        case 0x15d1f0u: goto label_15d1f0;
        case 0x15d1f4u: goto label_15d1f4;
        case 0x15d1f8u: goto label_15d1f8;
        case 0x15d1fcu: goto label_15d1fc;
        case 0x15d200u: goto label_15d200;
        case 0x15d204u: goto label_15d204;
        case 0x15d208u: goto label_15d208;
        case 0x15d20cu: goto label_15d20c;
        case 0x15d210u: goto label_15d210;
        case 0x15d214u: goto label_15d214;
        case 0x15d218u: goto label_15d218;
        case 0x15d21cu: goto label_15d21c;
        case 0x15d220u: goto label_15d220;
        case 0x15d224u: goto label_15d224;
        case 0x15d228u: goto label_15d228;
        case 0x15d22cu: goto label_15d22c;
        case 0x15d230u: goto label_15d230;
        case 0x15d234u: goto label_15d234;
        case 0x15d238u: goto label_15d238;
        case 0x15d23cu: goto label_15d23c;
        case 0x15d240u: goto label_15d240;
        case 0x15d244u: goto label_15d244;
        case 0x15d248u: goto label_15d248;
        case 0x15d24cu: goto label_15d24c;
        case 0x15d250u: goto label_15d250;
        case 0x15d254u: goto label_15d254;
        case 0x15d258u: goto label_15d258;
        case 0x15d25cu: goto label_15d25c;
        case 0x15d260u: goto label_15d260;
        case 0x15d264u: goto label_15d264;
        case 0x15d268u: goto label_15d268;
        case 0x15d26cu: goto label_15d26c;
        case 0x15d270u: goto label_15d270;
        case 0x15d274u: goto label_15d274;
        case 0x15d278u: goto label_15d278;
        case 0x15d27cu: goto label_15d27c;
        case 0x15d280u: goto label_15d280;
        case 0x15d284u: goto label_15d284;
        case 0x15d288u: goto label_15d288;
        case 0x15d28cu: goto label_15d28c;
        case 0x15d290u: goto label_15d290;
        case 0x15d294u: goto label_15d294;
        case 0x15d298u: goto label_15d298;
        case 0x15d29cu: goto label_15d29c;
        case 0x15d2a0u: goto label_15d2a0;
        case 0x15d2a4u: goto label_15d2a4;
        case 0x15d2a8u: goto label_15d2a8;
        case 0x15d2acu: goto label_15d2ac;
        case 0x15d2b0u: goto label_15d2b0;
        case 0x15d2b4u: goto label_15d2b4;
        case 0x15d2b8u: goto label_15d2b8;
        case 0x15d2bcu: goto label_15d2bc;
        case 0x15d2c0u: goto label_15d2c0;
        case 0x15d2c4u: goto label_15d2c4;
        case 0x15d2c8u: goto label_15d2c8;
        case 0x15d2ccu: goto label_15d2cc;
        case 0x15d2d0u: goto label_15d2d0;
        case 0x15d2d4u: goto label_15d2d4;
        case 0x15d2d8u: goto label_15d2d8;
        case 0x15d2dcu: goto label_15d2dc;
        case 0x15d2e0u: goto label_15d2e0;
        case 0x15d2e4u: goto label_15d2e4;
        case 0x15d2e8u: goto label_15d2e8;
        case 0x15d2ecu: goto label_15d2ec;
        case 0x15d2f0u: goto label_15d2f0;
        case 0x15d2f4u: goto label_15d2f4;
        case 0x15d2f8u: goto label_15d2f8;
        case 0x15d2fcu: goto label_15d2fc;
        case 0x15d300u: goto label_15d300;
        case 0x15d304u: goto label_15d304;
        case 0x15d308u: goto label_15d308;
        case 0x15d30cu: goto label_15d30c;
        case 0x15d310u: goto label_15d310;
        case 0x15d314u: goto label_15d314;
        case 0x15d318u: goto label_15d318;
        case 0x15d31cu: goto label_15d31c;
        case 0x15d320u: goto label_15d320;
        case 0x15d324u: goto label_15d324;
        case 0x15d328u: goto label_15d328;
        case 0x15d32cu: goto label_15d32c;
        case 0x15d330u: goto label_15d330;
        case 0x15d334u: goto label_15d334;
        case 0x15d338u: goto label_15d338;
        case 0x15d33cu: goto label_15d33c;
        case 0x15d340u: goto label_15d340;
        case 0x15d344u: goto label_15d344;
        case 0x15d348u: goto label_15d348;
        case 0x15d34cu: goto label_15d34c;
        case 0x15d350u: goto label_15d350;
        case 0x15d354u: goto label_15d354;
        case 0x15d358u: goto label_15d358;
        case 0x15d35cu: goto label_15d35c;
        case 0x15d360u: goto label_15d360;
        case 0x15d364u: goto label_15d364;
        case 0x15d368u: goto label_15d368;
        case 0x15d36cu: goto label_15d36c;
        case 0x15d370u: goto label_15d370;
        case 0x15d374u: goto label_15d374;
        case 0x15d378u: goto label_15d378;
        case 0x15d37cu: goto label_15d37c;
        case 0x15d380u: goto label_15d380;
        case 0x15d384u: goto label_15d384;
        case 0x15d388u: goto label_15d388;
        case 0x15d38cu: goto label_15d38c;
        case 0x15d390u: goto label_15d390;
        case 0x15d394u: goto label_15d394;
        case 0x15d398u: goto label_15d398;
        case 0x15d39cu: goto label_15d39c;
        case 0x15d3a0u: goto label_15d3a0;
        case 0x15d3a4u: goto label_15d3a4;
        case 0x15d3a8u: goto label_15d3a8;
        case 0x15d3acu: goto label_15d3ac;
        case 0x15d3b0u: goto label_15d3b0;
        case 0x15d3b4u: goto label_15d3b4;
        case 0x15d3b8u: goto label_15d3b8;
        case 0x15d3bcu: goto label_15d3bc;
        case 0x15d3c0u: goto label_15d3c0;
        case 0x15d3c4u: goto label_15d3c4;
        case 0x15d3c8u: goto label_15d3c8;
        case 0x15d3ccu: goto label_15d3cc;
        case 0x15d3d0u: goto label_15d3d0;
        case 0x15d3d4u: goto label_15d3d4;
        case 0x15d3d8u: goto label_15d3d8;
        case 0x15d3dcu: goto label_15d3dc;
        case 0x15d3e0u: goto label_15d3e0;
        case 0x15d3e4u: goto label_15d3e4;
        case 0x15d3e8u: goto label_15d3e8;
        case 0x15d3ecu: goto label_15d3ec;
        case 0x15d3f0u: goto label_15d3f0;
        case 0x15d3f4u: goto label_15d3f4;
        case 0x15d3f8u: goto label_15d3f8;
        case 0x15d3fcu: goto label_15d3fc;
        case 0x15d400u: goto label_15d400;
        case 0x15d404u: goto label_15d404;
        case 0x15d408u: goto label_15d408;
        case 0x15d40cu: goto label_15d40c;
        case 0x15d410u: goto label_15d410;
        case 0x15d414u: goto label_15d414;
        case 0x15d418u: goto label_15d418;
        case 0x15d41cu: goto label_15d41c;
        case 0x15d420u: goto label_15d420;
        case 0x15d424u: goto label_15d424;
        case 0x15d428u: goto label_15d428;
        case 0x15d42cu: goto label_15d42c;
        case 0x15d430u: goto label_15d430;
        case 0x15d434u: goto label_15d434;
        case 0x15d438u: goto label_15d438;
        case 0x15d43cu: goto label_15d43c;
        case 0x15d440u: goto label_15d440;
        case 0x15d444u: goto label_15d444;
        case 0x15d448u: goto label_15d448;
        case 0x15d44cu: goto label_15d44c;
        case 0x15d450u: goto label_15d450;
        case 0x15d454u: goto label_15d454;
        case 0x15d458u: goto label_15d458;
        case 0x15d45cu: goto label_15d45c;
        case 0x15d460u: goto label_15d460;
        case 0x15d464u: goto label_15d464;
        case 0x15d468u: goto label_15d468;
        case 0x15d46cu: goto label_15d46c;
        case 0x15d470u: goto label_15d470;
        case 0x15d474u: goto label_15d474;
        case 0x15d478u: goto label_15d478;
        case 0x15d47cu: goto label_15d47c;
        case 0x15d480u: goto label_15d480;
        case 0x15d484u: goto label_15d484;
        case 0x15d488u: goto label_15d488;
        case 0x15d48cu: goto label_15d48c;
        case 0x15d490u: goto label_15d490;
        case 0x15d494u: goto label_15d494;
        case 0x15d498u: goto label_15d498;
        case 0x15d49cu: goto label_15d49c;
        case 0x15d4a0u: goto label_15d4a0;
        case 0x15d4a4u: goto label_15d4a4;
        case 0x15d4a8u: goto label_15d4a8;
        case 0x15d4acu: goto label_15d4ac;
        case 0x15d4b0u: goto label_15d4b0;
        case 0x15d4b4u: goto label_15d4b4;
        case 0x15d4b8u: goto label_15d4b8;
        case 0x15d4bcu: goto label_15d4bc;
        case 0x15d4c0u: goto label_15d4c0;
        case 0x15d4c4u: goto label_15d4c4;
        case 0x15d4c8u: goto label_15d4c8;
        case 0x15d4ccu: goto label_15d4cc;
        case 0x15d4d0u: goto label_15d4d0;
        case 0x15d4d4u: goto label_15d4d4;
        case 0x15d4d8u: goto label_15d4d8;
        case 0x15d4dcu: goto label_15d4dc;
        case 0x15d4e0u: goto label_15d4e0;
        case 0x15d4e4u: goto label_15d4e4;
        case 0x15d4e8u: goto label_15d4e8;
        case 0x15d4ecu: goto label_15d4ec;
        case 0x15d4f0u: goto label_15d4f0;
        case 0x15d4f4u: goto label_15d4f4;
        case 0x15d4f8u: goto label_15d4f8;
        case 0x15d4fcu: goto label_15d4fc;
        case 0x15d500u: goto label_15d500;
        case 0x15d504u: goto label_15d504;
        case 0x15d508u: goto label_15d508;
        case 0x15d50cu: goto label_15d50c;
        case 0x15d510u: goto label_15d510;
        case 0x15d514u: goto label_15d514;
        case 0x15d518u: goto label_15d518;
        case 0x15d51cu: goto label_15d51c;
        case 0x15d520u: goto label_15d520;
        case 0x15d524u: goto label_15d524;
        case 0x15d528u: goto label_15d528;
        case 0x15d52cu: goto label_15d52c;
        case 0x15d530u: goto label_15d530;
        case 0x15d534u: goto label_15d534;
        case 0x15d538u: goto label_15d538;
        case 0x15d53cu: goto label_15d53c;
        case 0x15d540u: goto label_15d540;
        case 0x15d544u: goto label_15d544;
        case 0x15d548u: goto label_15d548;
        case 0x15d54cu: goto label_15d54c;
        case 0x15d550u: goto label_15d550;
        case 0x15d554u: goto label_15d554;
        case 0x15d558u: goto label_15d558;
        case 0x15d55cu: goto label_15d55c;
        case 0x15d560u: goto label_15d560;
        case 0x15d564u: goto label_15d564;
        case 0x15d568u: goto label_15d568;
        case 0x15d56cu: goto label_15d56c;
        case 0x15d570u: goto label_15d570;
        case 0x15d574u: goto label_15d574;
        case 0x15d578u: goto label_15d578;
        case 0x15d57cu: goto label_15d57c;
        case 0x15d580u: goto label_15d580;
        case 0x15d584u: goto label_15d584;
        case 0x15d588u: goto label_15d588;
        case 0x15d58cu: goto label_15d58c;
        case 0x15d590u: goto label_15d590;
        case 0x15d594u: goto label_15d594;
        case 0x15d598u: goto label_15d598;
        case 0x15d59cu: goto label_15d59c;
        case 0x15d5a0u: goto label_15d5a0;
        case 0x15d5a4u: goto label_15d5a4;
        case 0x15d5a8u: goto label_15d5a8;
        case 0x15d5acu: goto label_15d5ac;
        case 0x15d5b0u: goto label_15d5b0;
        case 0x15d5b4u: goto label_15d5b4;
        case 0x15d5b8u: goto label_15d5b8;
        case 0x15d5bcu: goto label_15d5bc;
        case 0x15d5c0u: goto label_15d5c0;
        case 0x15d5c4u: goto label_15d5c4;
        case 0x15d5c8u: goto label_15d5c8;
        case 0x15d5ccu: goto label_15d5cc;
        case 0x15d5d0u: goto label_15d5d0;
        case 0x15d5d4u: goto label_15d5d4;
        case 0x15d5d8u: goto label_15d5d8;
        case 0x15d5dcu: goto label_15d5dc;
        case 0x15d5e0u: goto label_15d5e0;
        case 0x15d5e4u: goto label_15d5e4;
        case 0x15d5e8u: goto label_15d5e8;
        case 0x15d5ecu: goto label_15d5ec;
        case 0x15d5f0u: goto label_15d5f0;
        case 0x15d5f4u: goto label_15d5f4;
        case 0x15d5f8u: goto label_15d5f8;
        case 0x15d5fcu: goto label_15d5fc;
        case 0x15d600u: goto label_15d600;
        case 0x15d604u: goto label_15d604;
        case 0x15d608u: goto label_15d608;
        case 0x15d60cu: goto label_15d60c;
        case 0x15d610u: goto label_15d610;
        case 0x15d614u: goto label_15d614;
        case 0x15d618u: goto label_15d618;
        case 0x15d61cu: goto label_15d61c;
        case 0x15d620u: goto label_15d620;
        case 0x15d624u: goto label_15d624;
        case 0x15d628u: goto label_15d628;
        case 0x15d62cu: goto label_15d62c;
        case 0x15d630u: goto label_15d630;
        case 0x15d634u: goto label_15d634;
        case 0x15d638u: goto label_15d638;
        case 0x15d63cu: goto label_15d63c;
        case 0x15d640u: goto label_15d640;
        case 0x15d644u: goto label_15d644;
        case 0x15d648u: goto label_15d648;
        case 0x15d64cu: goto label_15d64c;
        case 0x15d650u: goto label_15d650;
        case 0x15d654u: goto label_15d654;
        case 0x15d658u: goto label_15d658;
        case 0x15d65cu: goto label_15d65c;
        case 0x15d660u: goto label_15d660;
        case 0x15d664u: goto label_15d664;
        case 0x15d668u: goto label_15d668;
        case 0x15d66cu: goto label_15d66c;
        case 0x15d670u: goto label_15d670;
        case 0x15d674u: goto label_15d674;
        case 0x15d678u: goto label_15d678;
        case 0x15d67cu: goto label_15d67c;
        case 0x15d680u: goto label_15d680;
        case 0x15d684u: goto label_15d684;
        case 0x15d688u: goto label_15d688;
        case 0x15d68cu: goto label_15d68c;
        case 0x15d690u: goto label_15d690;
        case 0x15d694u: goto label_15d694;
        case 0x15d698u: goto label_15d698;
        case 0x15d69cu: goto label_15d69c;
        case 0x15d6a0u: goto label_15d6a0;
        case 0x15d6a4u: goto label_15d6a4;
        case 0x15d6a8u: goto label_15d6a8;
        case 0x15d6acu: goto label_15d6ac;
        case 0x15d6b0u: goto label_15d6b0;
        case 0x15d6b4u: goto label_15d6b4;
        case 0x15d6b8u: goto label_15d6b8;
        case 0x15d6bcu: goto label_15d6bc;
        case 0x15d6c0u: goto label_15d6c0;
        case 0x15d6c4u: goto label_15d6c4;
        case 0x15d6c8u: goto label_15d6c8;
        case 0x15d6ccu: goto label_15d6cc;
        case 0x15d6d0u: goto label_15d6d0;
        case 0x15d6d4u: goto label_15d6d4;
        case 0x15d6d8u: goto label_15d6d8;
        case 0x15d6dcu: goto label_15d6dc;
        case 0x15d6e0u: goto label_15d6e0;
        case 0x15d6e4u: goto label_15d6e4;
        case 0x15d6e8u: goto label_15d6e8;
        case 0x15d6ecu: goto label_15d6ec;
        case 0x15d6f0u: goto label_15d6f0;
        case 0x15d6f4u: goto label_15d6f4;
        case 0x15d6f8u: goto label_15d6f8;
        case 0x15d6fcu: goto label_15d6fc;
        case 0x15d700u: goto label_15d700;
        case 0x15d704u: goto label_15d704;
        case 0x15d708u: goto label_15d708;
        case 0x15d70cu: goto label_15d70c;
        case 0x15d710u: goto label_15d710;
        case 0x15d714u: goto label_15d714;
        case 0x15d718u: goto label_15d718;
        case 0x15d71cu: goto label_15d71c;
        case 0x15d720u: goto label_15d720;
        case 0x15d724u: goto label_15d724;
        case 0x15d728u: goto label_15d728;
        case 0x15d72cu: goto label_15d72c;
        case 0x15d730u: goto label_15d730;
        case 0x15d734u: goto label_15d734;
        case 0x15d738u: goto label_15d738;
        case 0x15d73cu: goto label_15d73c;
        case 0x15d740u: goto label_15d740;
        case 0x15d744u: goto label_15d744;
        case 0x15d748u: goto label_15d748;
        case 0x15d74cu: goto label_15d74c;
        case 0x15d750u: goto label_15d750;
        case 0x15d754u: goto label_15d754;
        case 0x15d758u: goto label_15d758;
        case 0x15d75cu: goto label_15d75c;
        case 0x15d760u: goto label_15d760;
        case 0x15d764u: goto label_15d764;
        case 0x15d768u: goto label_15d768;
        case 0x15d76cu: goto label_15d76c;
        case 0x15d770u: goto label_15d770;
        case 0x15d774u: goto label_15d774;
        case 0x15d778u: goto label_15d778;
        case 0x15d77cu: goto label_15d77c;
        case 0x15d780u: goto label_15d780;
        case 0x15d784u: goto label_15d784;
        case 0x15d788u: goto label_15d788;
        case 0x15d78cu: goto label_15d78c;
        case 0x15d790u: goto label_15d790;
        case 0x15d794u: goto label_15d794;
        case 0x15d798u: goto label_15d798;
        case 0x15d79cu: goto label_15d79c;
        case 0x15d7a0u: goto label_15d7a0;
        case 0x15d7a4u: goto label_15d7a4;
        case 0x15d7a8u: goto label_15d7a8;
        case 0x15d7acu: goto label_15d7ac;
        case 0x15d7b0u: goto label_15d7b0;
        case 0x15d7b4u: goto label_15d7b4;
        case 0x15d7b8u: goto label_15d7b8;
        case 0x15d7bcu: goto label_15d7bc;
        case 0x15d7c0u: goto label_15d7c0;
        case 0x15d7c4u: goto label_15d7c4;
        case 0x15d7c8u: goto label_15d7c8;
        case 0x15d7ccu: goto label_15d7cc;
        case 0x15d7d0u: goto label_15d7d0;
        case 0x15d7d4u: goto label_15d7d4;
        case 0x15d7d8u: goto label_15d7d8;
        case 0x15d7dcu: goto label_15d7dc;
        case 0x15d7e0u: goto label_15d7e0;
        case 0x15d7e4u: goto label_15d7e4;
        case 0x15d7e8u: goto label_15d7e8;
        case 0x15d7ecu: goto label_15d7ec;
        case 0x15d7f0u: goto label_15d7f0;
        case 0x15d7f4u: goto label_15d7f4;
        case 0x15d7f8u: goto label_15d7f8;
        case 0x15d7fcu: goto label_15d7fc;
        case 0x15d800u: goto label_15d800;
        case 0x15d804u: goto label_15d804;
        case 0x15d808u: goto label_15d808;
        case 0x15d80cu: goto label_15d80c;
        case 0x15d810u: goto label_15d810;
        case 0x15d814u: goto label_15d814;
        case 0x15d818u: goto label_15d818;
        case 0x15d81cu: goto label_15d81c;
        case 0x15d820u: goto label_15d820;
        case 0x15d824u: goto label_15d824;
        case 0x15d828u: goto label_15d828;
        case 0x15d82cu: goto label_15d82c;
        case 0x15d830u: goto label_15d830;
        case 0x15d834u: goto label_15d834;
        case 0x15d838u: goto label_15d838;
        case 0x15d83cu: goto label_15d83c;
        case 0x15d840u: goto label_15d840;
        case 0x15d844u: goto label_15d844;
        case 0x15d848u: goto label_15d848;
        case 0x15d84cu: goto label_15d84c;
        case 0x15d850u: goto label_15d850;
        case 0x15d854u: goto label_15d854;
        case 0x15d858u: goto label_15d858;
        case 0x15d85cu: goto label_15d85c;
        case 0x15d860u: goto label_15d860;
        case 0x15d864u: goto label_15d864;
        case 0x15d868u: goto label_15d868;
        case 0x15d86cu: goto label_15d86c;
        case 0x15d870u: goto label_15d870;
        case 0x15d874u: goto label_15d874;
        case 0x15d878u: goto label_15d878;
        case 0x15d87cu: goto label_15d87c;
        case 0x15d880u: goto label_15d880;
        case 0x15d884u: goto label_15d884;
        case 0x15d888u: goto label_15d888;
        case 0x15d88cu: goto label_15d88c;
        case 0x15d890u: goto label_15d890;
        case 0x15d894u: goto label_15d894;
        case 0x15d898u: goto label_15d898;
        case 0x15d89cu: goto label_15d89c;
        case 0x15d8a0u: goto label_15d8a0;
        case 0x15d8a4u: goto label_15d8a4;
        case 0x15d8a8u: goto label_15d8a8;
        case 0x15d8acu: goto label_15d8ac;
        case 0x15d8b0u: goto label_15d8b0;
        case 0x15d8b4u: goto label_15d8b4;
        case 0x15d8b8u: goto label_15d8b8;
        case 0x15d8bcu: goto label_15d8bc;
        case 0x15d8c0u: goto label_15d8c0;
        case 0x15d8c4u: goto label_15d8c4;
        case 0x15d8c8u: goto label_15d8c8;
        case 0x15d8ccu: goto label_15d8cc;
        case 0x15d8d0u: goto label_15d8d0;
        case 0x15d8d4u: goto label_15d8d4;
        case 0x15d8d8u: goto label_15d8d8;
        case 0x15d8dcu: goto label_15d8dc;
        case 0x15d8e0u: goto label_15d8e0;
        case 0x15d8e4u: goto label_15d8e4;
        case 0x15d8e8u: goto label_15d8e8;
        case 0x15d8ecu: goto label_15d8ec;
        case 0x15d8f0u: goto label_15d8f0;
        case 0x15d8f4u: goto label_15d8f4;
        case 0x15d8f8u: goto label_15d8f8;
        case 0x15d8fcu: goto label_15d8fc;
        case 0x15d900u: goto label_15d900;
        case 0x15d904u: goto label_15d904;
        case 0x15d908u: goto label_15d908;
        case 0x15d90cu: goto label_15d90c;
        case 0x15d910u: goto label_15d910;
        case 0x15d914u: goto label_15d914;
        case 0x15d918u: goto label_15d918;
        case 0x15d91cu: goto label_15d91c;
        case 0x15d920u: goto label_15d920;
        case 0x15d924u: goto label_15d924;
        case 0x15d928u: goto label_15d928;
        case 0x15d92cu: goto label_15d92c;
        case 0x15d930u: goto label_15d930;
        case 0x15d934u: goto label_15d934;
        case 0x15d938u: goto label_15d938;
        case 0x15d93cu: goto label_15d93c;
        case 0x15d940u: goto label_15d940;
        case 0x15d944u: goto label_15d944;
        case 0x15d948u: goto label_15d948;
        case 0x15d94cu: goto label_15d94c;
        case 0x15d950u: goto label_15d950;
        case 0x15d954u: goto label_15d954;
        case 0x15d958u: goto label_15d958;
        case 0x15d95cu: goto label_15d95c;
        default: break;
    }

    ctx->pc = 0x15cb20u;

label_15cb20:
    // 0x15cb20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x15cb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_15cb24:
    // 0x15cb24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x15cb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_15cb28:
    // 0x15cb28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x15cb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_15cb2c:
    // 0x15cb2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15cb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_15cb30:
    // 0x15cb30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15cb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_15cb34:
    // 0x15cb34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15cb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_15cb38:
    // 0x15cb38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15cb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_15cb3c:
    // 0x15cb3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15cb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_15cb40:
    // 0x15cb40: 0x10000376  b           . + 4 + (0x376 << 2)
label_15cb44:
    if (ctx->pc == 0x15CB44u) {
        ctx->pc = 0x15CB48u;
        goto label_15cb48;
    }
    ctx->pc = 0x15CB40u;
    {
        const bool branch_taken_0x15cb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cb40) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15CB48u;
label_15cb48:
    // 0x15cb48: 0xc04597c  jal         func_1165F0
label_15cb4c:
    if (ctx->pc == 0x15CB4Cu) {
        ctx->pc = 0x15CB50u;
        goto label_15cb50;
    }
    ctx->pc = 0x15CB48u;
    SET_GPR_U32(ctx, 31, 0x15CB50u);
    ctx->pc = 0x1165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1165F0u, 0x15CB48u, 0x15CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CB50u;
label_15cb50:
    // 0x15cb50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15cb50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15cb54:
    // 0x15cb54: 0xaf839148  sw          $v1, -0x6EB8($gp)
    ctx->pc = 0x15cb54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938952), GPR_U32(ctx, 3));
label_15cb58:
    // 0x15cb58: 0x8f849148  lw          $a0, -0x6EB8($gp)
    ctx->pc = 0x15cb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938952)));
label_15cb5c:
    // 0x15cb5c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15cb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15cb60:
    // 0x15cb60: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
label_15cb64:
    if (ctx->pc == 0x15CB64u) {
        ctx->pc = 0x15CB68u;
        goto label_15cb68;
    }
    ctx->pc = 0x15CB60u;
    {
        const bool branch_taken_0x15cb60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15cb60) {
            ctx->pc = 0x15CB88u;
            goto label_15cb88;
        }
    }
    ctx->pc = 0x15CB68u;
label_15cb68:
    // 0x15cb68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15cb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_15cb6c:
    // 0x15cb6c: 0x2442b800  addiu       $v0, $v0, -0x4800
    ctx->pc = 0x15cb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948864));
label_15cb70:
    // 0x15cb70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15cb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15cb74:
    // 0x15cb74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15cb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cb78:
    // 0x15cb78: 0xc044bb2  jal         func_112EC8
label_15cb7c:
    if (ctx->pc == 0x15CB7Cu) {
        ctx->pc = 0x15CB80u;
        goto label_15cb80;
    }
    ctx->pc = 0x15CB78u;
    SET_GPR_U32(ctx, 31, 0x15CB80u);
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x15CB78u, 0x15CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CB80u;
label_15cb80:
    // 0x15cb80: 0x10000366  b           . + 4 + (0x366 << 2)
label_15cb84:
    if (ctx->pc == 0x15CB84u) {
        ctx->pc = 0x15CB88u;
        goto label_15cb88;
    }
    ctx->pc = 0x15CB80u;
    {
        const bool branch_taken_0x15cb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cb80) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15CB88u;
label_15cb88:
    // 0x15cb88: 0x8f879148  lw          $a3, -0x6EB8($gp)
    ctx->pc = 0x15cb88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938952)));
label_15cb8c:
    // 0x15cb8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15cb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cb90:
    // 0x15cb90: 0x14e3003f  bne         $a3, $v1, . + 4 + (0x3F << 2)
label_15cb94:
    if (ctx->pc == 0x15CB94u) {
        ctx->pc = 0x15CB98u;
        goto label_15cb98;
    }
    ctx->pc = 0x15CB90u;
    {
        const bool branch_taken_0x15cb90 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x15cb90) {
            ctx->pc = 0x15CC90u;
            goto label_15cc90;
        }
    }
    ctx->pc = 0x15CB98u;
label_15cb98:
    // 0x15cb98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15cb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15cb9c:
    // 0x15cb9c: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15cba0:
    // 0x15cba0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cba4:
    // 0x15cba4: 0xaf829150  sw          $v0, -0x6EB0($gp)
    ctx->pc = 0x15cba4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 2));
label_15cba8:
    // 0x15cba8: 0xaf80914c  sw          $zero, -0x6EB4($gp)
    ctx->pc = 0x15cba8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938956), GPR_U32(ctx, 0));
label_15cbac:
    // 0x15cbac: 0xaf80913c  sw          $zero, -0x6EC4($gp)
    ctx->pc = 0x15cbacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938940), GPR_U32(ctx, 0));
label_15cbb0:
    // 0x15cbb0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x15cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_15cbb4:
    // 0x15cbb4: 0xaf829144  sw          $v0, -0x6EBC($gp)
    ctx->pc = 0x15cbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938948), GPR_U32(ctx, 2));
label_15cbb8:
    // 0x15cbb8: 0x8f83915c  lw          $v1, -0x6EA4($gp)
    ctx->pc = 0x15cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15cbbc:
    // 0x15cbbc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_15cbc0:
    // 0x15cbc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15cbc4:
    // 0x15cbc4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15cbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15cbc8:
    // 0x15cbc8: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x15cbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
label_15cbcc:
    // 0x15cbcc: 0x24a58f00  addiu       $a1, $a1, -0x7100
    ctx->pc = 0x15cbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938368));
label_15cbd0:
    // 0x15cbd0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x15cbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_15cbd4:
    // 0x15cbd4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x15cbd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_15cbd8:
    // 0x15cbd8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15cbd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_15cbdc:
    // 0x15cbdc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15cbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15cbe0:
    // 0x15cbe0: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
label_15cbe4:
    if (ctx->pc == 0x15CBE4u) {
        ctx->pc = 0x15CBE8u;
        goto label_15cbe8;
    }
    ctx->pc = 0x15CBE0u;
    {
        const bool branch_taken_0x15cbe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15cbe0) {
            ctx->pc = 0x15CC70u;
            goto label_15cc70;
        }
    }
    ctx->pc = 0x15CBE8u;
label_15cbe8:
    // 0x15cbe8: 0x8f83915c  lw          $v1, -0x6EA4($gp)
    ctx->pc = 0x15cbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15cbec:
    // 0x15cbec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_15cbf0:
    // 0x15cbf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15cbf4:
    // 0x15cbf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15cbf8:
    // 0x15cbf8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15cbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_15cbfc:
    // 0x15cbfc: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
label_15cc00:
    // 0x15cc00: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15cc04:
    // 0x15cc04: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15cc04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_15cc08:
    // 0x15cc08: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15cc08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15cc0c:
    // 0x15cc0c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x15cc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_15cc10:
    // 0x15cc10: 0x1085000d  beq         $a0, $a1, . + 4 + (0xD << 2)
label_15cc14:
    if (ctx->pc == 0x15CC14u) {
        ctx->pc = 0x15CC18u;
        goto label_15cc18;
    }
    ctx->pc = 0x15CC10u;
    {
        const bool branch_taken_0x15cc10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x15cc10) {
            ctx->pc = 0x15CC48u;
            goto label_15cc48;
        }
    }
    ctx->pc = 0x15CC18u;
label_15cc18:
    // 0x15cc18: 0x8f82915c  lw          $v0, -0x6EA4($gp)
    ctx->pc = 0x15cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15cc1c:
    // 0x15cc1c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15cc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_15cc20:
    // 0x15cc20: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x15cc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_15cc24:
    // 0x15cc24: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15cc24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15cc28:
    // 0x15cc28: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15cc28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_15cc2c:
    // 0x15cc2c: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15cc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
label_15cc30:
    // 0x15cc30: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x15cc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15cc34:
    // 0x15cc34: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15cc34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_15cc38:
    // 0x15cc38: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x15cc38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_15cc3c:
    // 0x15cc3c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x15cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_15cc40:
    // 0x15cc40: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_15cc44:
    if (ctx->pc == 0x15CC44u) {
        ctx->pc = 0x15CC48u;
        goto label_15cc48;
    }
    ctx->pc = 0x15CC40u;
    {
        const bool branch_taken_0x15cc40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15cc40) {
            ctx->pc = 0x15CC70u;
            goto label_15cc70;
        }
    }
    ctx->pc = 0x15CC48u;
label_15cc48:
    // 0x15cc48: 0x8f83915c  lw          $v1, -0x6EA4($gp)
    ctx->pc = 0x15cc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15cc4c:
    // 0x15cc4c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_15cc50:
    // 0x15cc50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15cc54:
    // 0x15cc54: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15cc54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15cc58:
    // 0x15cc58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_15cc5c:
    // 0x15cc5c: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15cc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
label_15cc60:
    // 0x15cc60: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15cc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15cc64:
    // 0x15cc64: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x15cc64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_15cc68:
    // 0x15cc68: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x15cc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15cc6c:
    // 0x15cc6c: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x15cc6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
label_15cc70:
    // 0x15cc70: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15cc70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
label_15cc74:
    // 0x15cc74: 0x2484b800  addiu       $a0, $a0, -0x4800
    ctx->pc = 0x15cc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948864));
label_15cc78:
    // 0x15cc78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15cc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cc7c:
    // 0x15cc7c: 0xc044bb2  jal         func_112EC8
label_15cc80:
    if (ctx->pc == 0x15CC80u) {
        ctx->pc = 0x15CC84u;
        goto label_15cc84;
    }
    ctx->pc = 0x15CC7Cu;
    SET_GPR_U32(ctx, 31, 0x15CC84u);
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x15CC7Cu, 0x15CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CC84u;
label_15cc84:
    // 0x15cc84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15cc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15cc88:
    // 0x15cc88: 0x10000324  b           . + 4 + (0x324 << 2)
label_15cc8c:
    if (ctx->pc == 0x15CC8Cu) {
        ctx->pc = 0x15CC90u;
        goto label_15cc90;
    }
    ctx->pc = 0x15CC88u;
    {
        const bool branch_taken_0x15cc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cc88) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15CC90u;
label_15cc90:
    // 0x15cc90: 0x8f849154  lw          $a0, -0x6EAC($gp)
    ctx->pc = 0x15cc90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15cc94:
    // 0x15cc94: 0x20830005  addi        $v1, $a0, 0x5
    ctx->pc = 0x15cc94u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)5, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
label_15cc98:
    // 0x15cc98: 0x2c61000a  sltiu       $at, $v1, 0xA
    ctx->pc = 0x15cc98u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_15cc9c:
    // 0x15cc9c: 0x10200319  beqz        $at, . + 4 + (0x319 << 2)
label_15cca0:
    if (ctx->pc == 0x15CCA0u) {
        ctx->pc = 0x15CCA4u;
        goto label_15cca4;
    }
    ctx->pc = 0x15CC9Cu;
    {
        const bool branch_taken_0x15cc9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cc9c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CCA4u;
label_15cca4:
    // 0x15cca4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x15cca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_15cca8:
    // 0x15cca8: 0x24843ae0  addiu       $a0, $a0, 0x3AE0
    ctx->pc = 0x15cca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15072));
label_15ccac:
    // 0x15ccac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15ccacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15ccb0:
    // 0x15ccb0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x15ccb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15ccb4:
    // 0x15ccb4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x15ccb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_15ccb8:
    // 0x15ccb8: 0x600008  jr          $v1
label_15ccbc:
    if (ctx->pc == 0x15CCBCu) {
        ctx->pc = 0x15CCC0u;
        goto label_15ccc0;
    }
    ctx->pc = 0x15CCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15CCC0u: goto label_15ccc0;
            case 0x15CD38u: goto label_15cd38;
            case 0x15CE5Cu: goto label_15ce5c;
            case 0x15CEC8u: goto label_15cec8;
            case 0x15CF10u: goto label_15cf10;
            case 0x15CF38u: goto label_15cf38;
            case 0x15CF44u: goto label_15cf44;
            case 0x15D024u: goto label_15d024;
            case 0x15D064u: goto label_15d064;
            case 0x15D8C4u: goto label_15d8c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CCB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15CCC0u;
label_15ccc0:
    // 0x15ccc0: 0x8f84913c  lw          $a0, -0x6EC4($gp)
    ctx->pc = 0x15ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938940)));
label_15ccc4:
    // 0x15ccc4: 0x2c810e11  sltiu       $at, $a0, 0xE11
    ctx->pc = 0x15ccc4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3601) ? 1 : 0);
label_15ccc8:
    // 0x15ccc8: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
label_15cccc:
    if (ctx->pc == 0x15CCCCu) {
        ctx->pc = 0x15CCD0u;
        goto label_15ccd0;
    }
    ctx->pc = 0x15CCC8u;
    {
        const bool branch_taken_0x15ccc8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ccc8) {
            ctx->pc = 0x15CCF4u;
            goto label_15ccf4;
        }
    }
    ctx->pc = 0x15CCD0u;
label_15ccd0:
    // 0x15ccd0: 0xc0459aa  jal         func_1166A8
label_15ccd4:
    if (ctx->pc == 0x15CCD4u) {
        ctx->pc = 0x15CCD8u;
        goto label_15ccd8;
    }
    ctx->pc = 0x15CCD0u;
    SET_GPR_U32(ctx, 31, 0x15CCD8u);
    ctx->pc = 0x1166A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1166A8u, 0x15CCD0u, 0x15CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CCD8u;
label_15ccd8:
    // 0x15ccd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15ccd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15ccdc:
    // 0x15ccdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15ccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cce0:
    // 0x15cce0: 0x14820308  bne         $a0, $v0, . + 4 + (0x308 << 2)
label_15cce4:
    if (ctx->pc == 0x15CCE4u) {
        ctx->pc = 0x15CCE8u;
        goto label_15cce8;
    }
    ctx->pc = 0x15CCE0u;
    {
        const bool branch_taken_0x15cce0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x15cce0) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CCE8u;
label_15cce8:
    // 0x15cce8: 0xaf80913c  sw          $zero, -0x6EC4($gp)
    ctx->pc = 0x15cce8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938940), GPR_U32(ctx, 0));
label_15ccec:
    // 0x15ccec: 0x10000305  b           . + 4 + (0x305 << 2)
label_15ccf0:
    if (ctx->pc == 0x15CCF0u) {
        ctx->pc = 0x15CCF4u;
        goto label_15ccf4;
    }
    ctx->pc = 0x15CCECu;
    {
        const bool branch_taken_0x15ccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ccec) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CCF4u;
label_15ccf4:
    // 0x15ccf4: 0x0  nop
    ctx->pc = 0x15ccf4u;
    // NOP
label_15ccf8:
    // 0x15ccf8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15ccf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ccfc:
    // 0x15ccfc: 0xc0455ac  jal         func_1156B0
label_15cd00:
    if (ctx->pc == 0x15CD00u) {
        ctx->pc = 0x15CD04u;
        goto label_15cd04;
    }
    ctx->pc = 0x15CCFCu;
    SET_GPR_U32(ctx, 31, 0x15CD04u);
    ctx->pc = 0x1156B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1156B0u, 0x15CCFCu, 0x15CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CD04u;
label_15cd04:
    // 0x15cd04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15cd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15cd08:
    // 0x15cd08: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_15cd0c:
    if (ctx->pc == 0x15CD0Cu) {
        ctx->pc = 0x15CD10u;
        goto label_15cd10;
    }
    ctx->pc = 0x15CD08u;
    {
        const bool branch_taken_0x15cd08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd08) {
            ctx->pc = 0x15CD24u;
            goto label_15cd24;
        }
    }
    ctx->pc = 0x15CD10u;
label_15cd10:
    // 0x15cd10: 0x8f82913c  lw          $v0, -0x6EC4($gp)
    ctx->pc = 0x15cd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938940)));
label_15cd14:
    // 0x15cd14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15cd18:
    // 0x15cd18: 0xaf82913c  sw          $v0, -0x6EC4($gp)
    ctx->pc = 0x15cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938940), GPR_U32(ctx, 2));
label_15cd1c:
    // 0x15cd1c: 0x100002f9  b           . + 4 + (0x2F9 << 2)
label_15cd20:
    if (ctx->pc == 0x15CD20u) {
        ctx->pc = 0x15CD24u;
        goto label_15cd24;
    }
    ctx->pc = 0x15CD1Cu;
    {
        const bool branch_taken_0x15cd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd1c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CD24u;
label_15cd24:
    // 0x15cd24: 0x0  nop
    ctx->pc = 0x15cd24u;
    // NOP
label_15cd28:
    // 0x15cd28: 0xaf80913c  sw          $zero, -0x6EC4($gp)
    ctx->pc = 0x15cd28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938940), GPR_U32(ctx, 0));
label_15cd2c:
    // 0x15cd2c: 0x8f849154  lw          $a0, -0x6EAC($gp)
    ctx->pc = 0x15cd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15cd30:
    // 0x15cd30: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x15cd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_15cd34:
    // 0x15cd34: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cd34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15cd38:
    // 0x15cd38: 0xc045956  jal         func_116558
label_15cd3c:
    if (ctx->pc == 0x15CD3Cu) {
        ctx->pc = 0x15CD40u;
        goto label_15cd40;
    }
    ctx->pc = 0x15CD38u;
    SET_GPR_U32(ctx, 31, 0x15CD40u);
    ctx->pc = 0x116558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116558u, 0x15CD38u, 0x15CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CD40u;
label_15cd40:
    // 0x15cd40: 0xaf82914c  sw          $v0, -0x6EB4($gp)
    ctx->pc = 0x15cd40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938956), GPR_U32(ctx, 2));
label_15cd44:
    // 0x15cd44: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_15cd48:
    if (ctx->pc == 0x15CD48u) {
        ctx->pc = 0x15CD4Cu;
        goto label_15cd4c;
    }
    ctx->pc = 0x15CD44u;
    {
        const bool branch_taken_0x15cd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd44) {
            ctx->pc = 0x15CD70u;
            goto label_15cd70;
        }
    }
    ctx->pc = 0x15CD4Cu;
label_15cd4c:
    // 0x15cd4c: 0xc045904  jal         func_116410
label_15cd50:
    if (ctx->pc == 0x15CD50u) {
        ctx->pc = 0x15CD54u;
        goto label_15cd54;
    }
    ctx->pc = 0x15CD4Cu;
    SET_GPR_U32(ctx, 31, 0x15CD54u);
    ctx->pc = 0x116410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116410u, 0x15CD4Cu, 0x15CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CD54u;
label_15cd54:
    // 0x15cd54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15cd54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15cd58:
    // 0x15cd58: 0x10a002ea  beqz        $a1, . + 4 + (0x2EA << 2)
label_15cd5c:
    if (ctx->pc == 0x15CD5Cu) {
        ctx->pc = 0x15CD60u;
        goto label_15cd60;
    }
    ctx->pc = 0x15CD58u;
    {
        const bool branch_taken_0x15cd58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd58) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CD60u;
label_15cd60:
    // 0x15cd60: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x15cd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_15cd64:
    // 0x15cd64: 0xaf849154  sw          $a0, -0x6EAC($gp)
    ctx->pc = 0x15cd64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 4));
label_15cd68:
    // 0x15cd68: 0x100002e6  b           . + 4 + (0x2E6 << 2)
label_15cd6c:
    if (ctx->pc == 0x15CD6Cu) {
        ctx->pc = 0x15CD70u;
        goto label_15cd70;
    }
    ctx->pc = 0x15CD68u;
    {
        const bool branch_taken_0x15cd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cd68) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CD70u;
label_15cd70:
    // 0x15cd70: 0x8f83915c  lw          $v1, -0x6EA4($gp)
    ctx->pc = 0x15cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15cd74:
    // 0x15cd74: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_15cd78:
    // 0x15cd78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15cd7c:
    // 0x15cd7c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x15cd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15cd80:
    // 0x15cd80: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_15cd84:
    // 0x15cd84: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
label_15cd88:
    // 0x15cd88: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x15cd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_15cd8c:
    // 0x15cd8c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x15cd8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_15cd90:
    // 0x15cd90: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15cd90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15cd94:
    // 0x15cd94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15cd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15cd98:
    // 0x15cd98: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
label_15cd9c:
    if (ctx->pc == 0x15CD9Cu) {
        ctx->pc = 0x15CDA0u;
        goto label_15cda0;
    }
    ctx->pc = 0x15CD98u;
    {
        const bool branch_taken_0x15cd98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15cd98) {
            ctx->pc = 0x15CE30u;
            goto label_15ce30;
        }
    }
    ctx->pc = 0x15CDA0u;
label_15cda0:
    // 0x15cda0: 0x8f82915c  lw          $v0, -0x6EA4($gp)
    ctx->pc = 0x15cda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15cda4:
    // 0x15cda4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15cda4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_15cda8:
    // 0x15cda8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15cda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15cdac:
    // 0x15cdac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15cdacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15cdb0:
    // 0x15cdb0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_15cdb4:
    // 0x15cdb4: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
label_15cdb8:
    // 0x15cdb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15cdbc:
    // 0x15cdbc: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15cdbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_15cdc0:
    // 0x15cdc0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15cdc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15cdc4:
    // 0x15cdc4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x15cdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_15cdc8:
    // 0x15cdc8: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
label_15cdcc:
    if (ctx->pc == 0x15CDCCu) {
        ctx->pc = 0x15CDD0u;
        goto label_15cdd0;
    }
    ctx->pc = 0x15CDC8u;
    {
        const bool branch_taken_0x15cdc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x15cdc8) {
            ctx->pc = 0x15CE00u;
            goto label_15ce00;
        }
    }
    ctx->pc = 0x15CDD0u;
label_15cdd0:
    // 0x15cdd0: 0x8f83915c  lw          $v1, -0x6EA4($gp)
    ctx->pc = 0x15cdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15cdd4:
    // 0x15cdd4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_15cdd8:
    // 0x15cdd8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15cdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15cddc:
    // 0x15cddc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15cddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_15cde0:
    // 0x15cde0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_15cde4:
    // 0x15cde4: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
label_15cde8:
    // 0x15cde8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15cdec:
    // 0x15cdec: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x15cdecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_15cdf0:
    // 0x15cdf0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15cdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15cdf4:
    // 0x15cdf4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15cdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_15cdf8:
    // 0x15cdf8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_15cdfc:
    if (ctx->pc == 0x15CDFCu) {
        ctx->pc = 0x15CE00u;
        goto label_15ce00;
    }
    ctx->pc = 0x15CDF8u;
    {
        const bool branch_taken_0x15cdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15cdf8) {
            ctx->pc = 0x15CE30u;
            goto label_15ce30;
        }
    }
    ctx->pc = 0x15CE00u;
label_15ce00:
    // 0x15ce00: 0x8f82915c  lw          $v0, -0x6EA4($gp)
    ctx->pc = 0x15ce00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15ce04:
    // 0x15ce04: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x15ce04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_15ce08:
    // 0x15ce08: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x15ce08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15ce0c:
    // 0x15ce0c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x15ce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15ce10:
    // 0x15ce10: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x15ce10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
label_15ce14:
    // 0x15ce14: 0x24a58f00  addiu       $a1, $a1, -0x7100
    ctx->pc = 0x15ce14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938368));
label_15ce18:
    // 0x15ce18: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x15ce18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15ce1c:
    // 0x15ce1c: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x15ce1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_15ce20:
    // 0x15ce20: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x15ce20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15ce24:
    // 0x15ce24: 0xa4a40002  sh          $a0, 0x2($a1)
    ctx->pc = 0x15ce24u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 4));
label_15ce28:
    // 0x15ce28: 0x10000004  b           . + 4 + (0x4 << 2)
label_15ce2c:
    if (ctx->pc == 0x15CE2Cu) {
        ctx->pc = 0x15CE30u;
        goto label_15ce30;
    }
    ctx->pc = 0x15CE28u;
    {
        const bool branch_taken_0x15ce28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ce28) {
            ctx->pc = 0x15CE3Cu;
            goto label_15ce3c;
        }
    }
    ctx->pc = 0x15CE30u;
label_15ce30:
    // 0x15ce30: 0x8f869150  lw          $a2, -0x6EB0($gp)
    ctx->pc = 0x15ce30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938960)));
label_15ce34:
    // 0x15ce34: 0x24c7ffff  addiu       $a3, $a2, -0x1
    ctx->pc = 0x15ce34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_15ce38:
    // 0x15ce38: 0xaf879150  sw          $a3, -0x6EB0($gp)
    ctx->pc = 0x15ce38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 7));
label_15ce3c:
    // 0x15ce3c: 0x0  nop
    ctx->pc = 0x15ce3cu;
    // NOP
label_15ce40:
    // 0x15ce40: 0x8f829140  lw          $v0, -0x6EC0($gp)
    ctx->pc = 0x15ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938944)));
label_15ce44:
    // 0x15ce44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15ce48:
    // 0x15ce48: 0xaf829140  sw          $v0, -0x6EC0($gp)
    ctx->pc = 0x15ce48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938944), GPR_U32(ctx, 2));
label_15ce4c:
    // 0x15ce4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15ce50:
    // 0x15ce50: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15ce50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15ce54:
    // 0x15ce54: 0x100002ab  b           . + 4 + (0x2AB << 2)
label_15ce58:
    if (ctx->pc == 0x15CE58u) {
        ctx->pc = 0x15CE5Cu;
        goto label_15ce5c;
    }
    ctx->pc = 0x15CE54u;
    {
        const bool branch_taken_0x15ce54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ce54) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CE5Cu;
label_15ce5c:
    // 0x15ce5c: 0x0  nop
    ctx->pc = 0x15ce5cu;
    // NOP
label_15ce60:
    // 0x15ce60: 0x8f82913c  lw          $v0, -0x6EC4($gp)
    ctx->pc = 0x15ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938940)));
label_15ce64:
    // 0x15ce64: 0x2c410e11  sltiu       $at, $v0, 0xE11
    ctx->pc = 0x15ce64u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3601) ? 1 : 0);
label_15ce68:
    // 0x15ce68: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
label_15ce6c:
    if (ctx->pc == 0x15CE6Cu) {
        ctx->pc = 0x15CE70u;
        goto label_15ce70;
    }
    ctx->pc = 0x15CE68u;
    {
        const bool branch_taken_0x15ce68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ce68) {
            ctx->pc = 0x15CE90u;
            goto label_15ce90;
        }
    }
    ctx->pc = 0x15CE70u;
label_15ce70:
    // 0x15ce70: 0xc0459aa  jal         func_1166A8
label_15ce74:
    if (ctx->pc == 0x15CE74u) {
        ctx->pc = 0x15CE78u;
        goto label_15ce78;
    }
    ctx->pc = 0x15CE70u;
    SET_GPR_U32(ctx, 31, 0x15CE78u);
    ctx->pc = 0x1166A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1166A8u, 0x15CE70u, 0x15CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CE78u;
label_15ce78:
    // 0x15ce78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ce7c:
    // 0x15ce7c: 0x144302a1  bne         $v0, $v1, . + 4 + (0x2A1 << 2)
label_15ce80:
    if (ctx->pc == 0x15CE80u) {
        ctx->pc = 0x15CE84u;
        goto label_15ce84;
    }
    ctx->pc = 0x15CE7Cu;
    {
        const bool branch_taken_0x15ce7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15ce7c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CE84u;
label_15ce84:
    // 0x15ce84: 0xaf80913c  sw          $zero, -0x6EC4($gp)
    ctx->pc = 0x15ce84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938940), GPR_U32(ctx, 0));
label_15ce88:
    // 0x15ce88: 0x1000029e  b           . + 4 + (0x29E << 2)
label_15ce8c:
    if (ctx->pc == 0x15CE8Cu) {
        ctx->pc = 0x15CE90u;
        goto label_15ce90;
    }
    ctx->pc = 0x15CE88u;
    {
        const bool branch_taken_0x15ce88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ce88) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CE90u;
label_15ce90:
    // 0x15ce90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15ce90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ce94:
    // 0x15ce94: 0xc0455ac  jal         func_1156B0
label_15ce98:
    if (ctx->pc == 0x15CE98u) {
        ctx->pc = 0x15CE9Cu;
        goto label_15ce9c;
    }
    ctx->pc = 0x15CE94u;
    SET_GPR_U32(ctx, 31, 0x15CE9Cu);
    ctx->pc = 0x1156B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1156B0u, 0x15CE94u, 0x15CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CE9Cu;
label_15ce9c:
    // 0x15ce9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_15cea0:
    if (ctx->pc == 0x15CEA0u) {
        ctx->pc = 0x15CEA4u;
        goto label_15cea4;
    }
    ctx->pc = 0x15CE9Cu;
    {
        const bool branch_taken_0x15ce9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ce9c) {
            ctx->pc = 0x15CEB8u;
            goto label_15ceb8;
        }
    }
    ctx->pc = 0x15CEA4u;
label_15cea4:
    // 0x15cea4: 0x8f82913c  lw          $v0, -0x6EC4($gp)
    ctx->pc = 0x15cea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938940)));
label_15cea8:
    // 0x15cea8: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x15cea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15ceac:
    // 0x15ceac: 0xaf90913c  sw          $s0, -0x6EC4($gp)
    ctx->pc = 0x15ceacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938940), GPR_U32(ctx, 16));
label_15ceb0:
    // 0x15ceb0: 0x10000294  b           . + 4 + (0x294 << 2)
label_15ceb4:
    if (ctx->pc == 0x15CEB4u) {
        ctx->pc = 0x15CEB8u;
        goto label_15ceb8;
    }
    ctx->pc = 0x15CEB0u;
    {
        const bool branch_taken_0x15ceb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ceb0) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CEB8u;
label_15ceb8:
    // 0x15ceb8: 0xaf80913c  sw          $zero, -0x6EC4($gp)
    ctx->pc = 0x15ceb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938940), GPR_U32(ctx, 0));
label_15cebc:
    // 0x15cebc: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15cec0:
    // 0x15cec0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x15cec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15cec4:
    // 0x15cec4: 0xaf909154  sw          $s0, -0x6EAC($gp)
    ctx->pc = 0x15cec4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 16));
label_15cec8:
    // 0x15cec8: 0xc045956  jal         func_116558
label_15cecc:
    if (ctx->pc == 0x15CECCu) {
        ctx->pc = 0x15CED0u;
        goto label_15ced0;
    }
    ctx->pc = 0x15CEC8u;
    SET_GPR_U32(ctx, 31, 0x15CED0u);
    ctx->pc = 0x116558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116558u, 0x15CEC8u, 0x15CED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CED0u;
label_15ced0:
    // 0x15ced0: 0xaf82914c  sw          $v0, -0x6EB4($gp)
    ctx->pc = 0x15ced0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938956), GPR_U32(ctx, 2));
label_15ced4:
    // 0x15ced4: 0x8f83914c  lw          $v1, -0x6EB4($gp)
    ctx->pc = 0x15ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938956)));
label_15ced8:
    // 0x15ced8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_15cedc:
    if (ctx->pc == 0x15CEDCu) {
        ctx->pc = 0x15CEE0u;
        goto label_15cee0;
    }
    ctx->pc = 0x15CED8u;
    {
        const bool branch_taken_0x15ced8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ced8) {
            ctx->pc = 0x15CF00u;
            goto label_15cf00;
        }
    }
    ctx->pc = 0x15CEE0u;
label_15cee0:
    // 0x15cee0: 0xc045904  jal         func_116410
label_15cee4:
    if (ctx->pc == 0x15CEE4u) {
        ctx->pc = 0x15CEE8u;
        goto label_15cee8;
    }
    ctx->pc = 0x15CEE0u;
    SET_GPR_U32(ctx, 31, 0x15CEE8u);
    ctx->pc = 0x116410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116410u, 0x15CEE0u, 0x15CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CEE8u;
label_15cee8:
    // 0x15cee8: 0x10400286  beqz        $v0, . + 4 + (0x286 << 2)
label_15ceec:
    if (ctx->pc == 0x15CEECu) {
        ctx->pc = 0x15CEF0u;
        goto label_15cef0;
    }
    ctx->pc = 0x15CEE8u;
    {
        const bool branch_taken_0x15cee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cee8) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CEF0u;
label_15cef0:
    // 0x15cef0: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x15cef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_15cef4:
    // 0x15cef4: 0xaf839154  sw          $v1, -0x6EAC($gp)
    ctx->pc = 0x15cef4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 3));
label_15cef8:
    // 0x15cef8: 0x10000282  b           . + 4 + (0x282 << 2)
label_15cefc:
    if (ctx->pc == 0x15CEFCu) {
        ctx->pc = 0x15CF00u;
        goto label_15cf00;
    }
    ctx->pc = 0x15CEF8u;
    {
        const bool branch_taken_0x15cef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cef8) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CF00u;
label_15cf00:
    // 0x15cf00: 0xaf809140  sw          $zero, -0x6EC0($gp)
    ctx->pc = 0x15cf00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938944), GPR_U32(ctx, 0));
label_15cf04:
    // 0x15cf04: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15cf08:
    // 0x15cf08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15cf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15cf0c:
    // 0x15cf0c: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15cf10:
    // 0x15cf10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15cf10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cf14:
    // 0x15cf14: 0xc045704  jal         func_115C10
label_15cf18:
    if (ctx->pc == 0x15CF18u) {
        ctx->pc = 0x15CF1Cu;
        goto label_15cf1c;
    }
    ctx->pc = 0x15CF14u;
    SET_GPR_U32(ctx, 31, 0x15CF1Cu);
    ctx->pc = 0x115C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115C10u, 0x15CF14u, 0x15CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CF1Cu;
label_15cf1c:
    // 0x15cf1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15cf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15cf20:
    // 0x15cf20: 0x14430278  bne         $v0, $v1, . + 4 + (0x278 << 2)
label_15cf24:
    if (ctx->pc == 0x15CF24u) {
        ctx->pc = 0x15CF28u;
        goto label_15cf28;
    }
    ctx->pc = 0x15CF20u;
    {
        const bool branch_taken_0x15cf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x15cf20) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CF28u;
label_15cf28:
    // 0x15cf28: 0x8f839150  lw          $v1, -0x6EB0($gp)
    ctx->pc = 0x15cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938960)));
label_15cf2c:
    // 0x15cf2c: 0xaf839154  sw          $v1, -0x6EAC($gp)
    ctx->pc = 0x15cf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 3));
label_15cf30:
    // 0x15cf30: 0x1000027a  b           . + 4 + (0x27A << 2)
label_15cf34:
    if (ctx->pc == 0x15CF34u) {
        ctx->pc = 0x15CF38u;
        goto label_15cf38;
    }
    ctx->pc = 0x15CF30u;
    {
        const bool branch_taken_0x15cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cf30) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15CF38u;
label_15cf38:
    // 0x15cf38: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15cf3c:
    // 0x15cf3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15cf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15cf40:
    // 0x15cf40: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cf40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15cf44:
    // 0x15cf44: 0x0  nop
    ctx->pc = 0x15cf44u;
    // NOP
label_15cf48:
    // 0x15cf48: 0xc045930  jal         func_1164C0
label_15cf4c:
    if (ctx->pc == 0x15CF4Cu) {
        ctx->pc = 0x15CF50u;
        goto label_15cf50;
    }
    ctx->pc = 0x15CF48u;
    SET_GPR_U32(ctx, 31, 0x15CF50u);
    ctx->pc = 0x1164C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1164C0u, 0x15CF48u, 0x15CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CF50u;
label_15cf50:
    // 0x15cf50: 0xaf829144  sw          $v0, -0x6EBC($gp)
    ctx->pc = 0x15cf50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938948), GPR_U32(ctx, 2));
label_15cf54:
    // 0x15cf54: 0x8f949144  lw          $s4, -0x6EBC($gp)
    ctx->pc = 0x15cf54u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938948)));
label_15cf58:
    // 0x15cf58: 0x1280026a  beqz        $s4, . + 4 + (0x26A << 2)
label_15cf5c:
    if (ctx->pc == 0x15CF5Cu) {
        ctx->pc = 0x15CF60u;
        goto label_15cf60;
    }
    ctx->pc = 0x15CF58u;
    {
        const bool branch_taken_0x15cf58 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cf58) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CF60u;
label_15cf60:
    // 0x15cf60: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15cf60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15cf64:
    // 0x15cf64: 0x12920267  beq         $s4, $s2, . + 4 + (0x267 << 2)
label_15cf68:
    if (ctx->pc == 0x15CF68u) {
        ctx->pc = 0x15CF6Cu;
        goto label_15cf6c;
    }
    ctx->pc = 0x15CF64u;
    {
        const bool branch_taken_0x15cf64 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 18));
        if (branch_taken_0x15cf64) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CF6Cu;
label_15cf6c:
    // 0x15cf6c: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x15cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_15cf70:
    // 0x15cf70: 0x12820264  beq         $s4, $v0, . + 4 + (0x264 << 2)
label_15cf74:
    if (ctx->pc == 0x15CF74u) {
        ctx->pc = 0x15CF78u;
        goto label_15cf78;
    }
    ctx->pc = 0x15CF70u;
    {
        const bool branch_taken_0x15cf70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x15cf70) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CF78u;
label_15cf78:
    // 0x15cf78: 0x241000fe  addiu       $s0, $zero, 0xFE
    ctx->pc = 0x15cf78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_15cf7c:
    // 0x15cf7c: 0x12900261  beq         $s4, $s0, . + 4 + (0x261 << 2)
label_15cf80:
    if (ctx->pc == 0x15CF80u) {
        ctx->pc = 0x15CF84u;
        goto label_15cf84;
    }
    ctx->pc = 0x15CF7Cu;
    {
        const bool branch_taken_0x15cf7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        if (branch_taken_0x15cf7c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CF84u;
label_15cf84:
    // 0x15cf84: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x15cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_15cf88:
    // 0x15cf88: 0x1283025e  beq         $s4, $v1, . + 4 + (0x25E << 2)
label_15cf8c:
    if (ctx->pc == 0x15CF8Cu) {
        ctx->pc = 0x15CF90u;
        goto label_15cf90;
    }
    ctx->pc = 0x15CF88u;
    {
        const bool branch_taken_0x15cf88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x15cf88) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CF90u;
label_15cf90:
    // 0x15cf90: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x15cf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_15cf94:
    // 0x15cf94: 0x1282025b  beq         $s4, $v0, . + 4 + (0x25B << 2)
label_15cf98:
    if (ctx->pc == 0x15CF98u) {
        ctx->pc = 0x15CF9Cu;
        goto label_15cf9c;
    }
    ctx->pc = 0x15CF94u;
    {
        const bool branch_taken_0x15cf94 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x15cf94) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CF9Cu;
label_15cf9c:
    // 0x15cf9c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x15cf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_15cfa0:
    // 0x15cfa0: 0x12820258  beq         $s4, $v0, . + 4 + (0x258 << 2)
label_15cfa4:
    if (ctx->pc == 0x15CFA4u) {
        ctx->pc = 0x15CFA8u;
        goto label_15cfa8;
    }
    ctx->pc = 0x15CFA0u;
    {
        const bool branch_taken_0x15cfa0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x15cfa0) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CFA8u;
label_15cfa8:
    // 0x15cfa8: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x15cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_15cfac:
    // 0x15cfac: 0x12820013  beq         $s4, $v0, . + 4 + (0x13 << 2)
label_15cfb0:
    if (ctx->pc == 0x15CFB0u) {
        ctx->pc = 0x15CFB4u;
        goto label_15cfb4;
    }
    ctx->pc = 0x15CFACu;
    {
        const bool branch_taken_0x15cfac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x15cfac) {
            ctx->pc = 0x15CFFCu;
            goto label_15cffc;
        }
    }
    ctx->pc = 0x15CFB4u;
label_15cfb4:
    // 0x15cfb4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x15cfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_15cfb8:
    // 0x15cfb8: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
label_15cfbc:
    if (ctx->pc == 0x15CFBCu) {
        ctx->pc = 0x15CFC0u;
        goto label_15cfc0;
    }
    ctx->pc = 0x15CFB8u;
    {
        const bool branch_taken_0x15cfb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x15cfb8) {
            ctx->pc = 0x15CFD4u;
            goto label_15cfd4;
        }
    }
    ctx->pc = 0x15CFC0u;
label_15cfc0:
    // 0x15cfc0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x15cfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_15cfc4:
    // 0x15cfc4: 0x1282024f  beq         $s4, $v0, . + 4 + (0x24F << 2)
label_15cfc8:
    if (ctx->pc == 0x15CFC8u) {
        ctx->pc = 0x15CFCCu;
        goto label_15cfcc;
    }
    ctx->pc = 0x15CFC4u;
    {
        const bool branch_taken_0x15cfc4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x15cfc4) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CFCCu;
label_15cfcc:
    // 0x15cfcc: 0x1000024d  b           . + 4 + (0x24D << 2)
label_15cfd0:
    if (ctx->pc == 0x15CFD0u) {
        ctx->pc = 0x15CFD4u;
        goto label_15cfd4;
    }
    ctx->pc = 0x15CFCCu;
    {
        const bool branch_taken_0x15cfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cfcc) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CFD4u;
label_15cfd4:
    // 0x15cfd4: 0x0  nop
    ctx->pc = 0x15cfd4u;
    // NOP
label_15cfd8:
    // 0x15cfd8: 0x8f849154  lw          $a0, -0x6EAC($gp)
    ctx->pc = 0x15cfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15cfdc:
    // 0x15cfdc: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x15cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
label_15cfe0:
    // 0x15cfe0: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15cfe4:
    // 0x15cfe4: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15cfe8:
    // 0x15cfe8: 0xaf829150  sw          $v0, -0x6EB0($gp)
    ctx->pc = 0x15cfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 2));
label_15cfec:
    // 0x15cfec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15cfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15cff0:
    // 0x15cff0: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15cff0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15cff4:
    // 0x15cff4: 0x10000243  b           . + 4 + (0x243 << 2)
label_15cff8:
    if (ctx->pc == 0x15CFF8u) {
        ctx->pc = 0x15CFFCu;
        goto label_15cffc;
    }
    ctx->pc = 0x15CFF4u;
    {
        const bool branch_taken_0x15cff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15cff4) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15CFFCu;
label_15cffc:
    // 0x15cffc: 0x0  nop
    ctx->pc = 0x15cffcu;
    // NOP
label_15d000:
    // 0x15d000: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15d004:
    // 0x15d004: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15d004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15d008:
    // 0x15d008: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d008u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d00c:
    // 0x15d00c: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15d010:
    // 0x15d010: 0xaf829150  sw          $v0, -0x6EB0($gp)
    ctx->pc = 0x15d010u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 2));
label_15d014:
    // 0x15d014: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15d014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15d018:
    // 0x15d018: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d018u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d01c:
    // 0x15d01c: 0x10000239  b           . + 4 + (0x239 << 2)
label_15d020:
    if (ctx->pc == 0x15D020u) {
        ctx->pc = 0x15D024u;
        goto label_15d024;
    }
    ctx->pc = 0x15D01Cu;
    {
        const bool branch_taken_0x15d01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d01c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D024u;
label_15d024:
    // 0x15d024: 0x0  nop
    ctx->pc = 0x15d024u;
    // NOP
label_15d028:
    // 0x15d028: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15d028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
label_15d02c:
    // 0x15d02c: 0x24848700  addiu       $a0, $a0, -0x7900
    ctx->pc = 0x15d02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936320));
label_15d030:
    // 0x15d030: 0xc04582c  jal         func_1160B0
label_15d034:
    if (ctx->pc == 0x15D034u) {
        ctx->pc = 0x15D038u;
        goto label_15d038;
    }
    ctx->pc = 0x15D030u;
    SET_GPR_U32(ctx, 31, 0x15D038u);
    ctx->pc = 0x1160B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1160B0u, 0x15D030u, 0x15D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D038u;
label_15d038:
    // 0x15d038: 0x10400232  beqz        $v0, . + 4 + (0x232 << 2)
label_15d03c:
    if (ctx->pc == 0x15D03Cu) {
        ctx->pc = 0x15D040u;
        goto label_15d040;
    }
    ctx->pc = 0x15D038u;
    {
        const bool branch_taken_0x15d038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d038) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D040u;
label_15d040:
    // 0x15d040: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15d044:
    // 0x15d044: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15d044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15d048:
    // 0x15d048: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d048u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d04c:
    // 0x15d04c: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15d050:
    // 0x15d050: 0xaf829150  sw          $v0, -0x6EB0($gp)
    ctx->pc = 0x15d050u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 2));
label_15d054:
    // 0x15d054: 0x2405fffd  addiu       $a1, $zero, -0x3
    ctx->pc = 0x15d054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_15d058:
    // 0x15d058: 0xaf859154  sw          $a1, -0x6EAC($gp)
    ctx->pc = 0x15d058u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 5));
label_15d05c:
    // 0x15d05c: 0x10000229  b           . + 4 + (0x229 << 2)
label_15d060:
    if (ctx->pc == 0x15D060u) {
        ctx->pc = 0x15D064u;
        goto label_15d064;
    }
    ctx->pc = 0x15D05Cu;
    {
        const bool branch_taken_0x15d05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d05c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D064u;
label_15d064:
    // 0x15d064: 0x0  nop
    ctx->pc = 0x15d064u;
    // NOP
label_15d068:
    // 0x15d068: 0x8f86915c  lw          $a2, -0x6EA4($gp)
    ctx->pc = 0x15d068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
label_15d06c:
    // 0x15d06c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x15d06cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_15d070:
    // 0x15d070: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x15d070u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_15d074:
    // 0x15d074: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x15d074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_15d078:
    // 0x15d078: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15d078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_15d07c:
    // 0x15d07c: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15d07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
label_15d080:
    // 0x15d080: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x15d080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15d084:
    // 0x15d084: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x15d084u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15d088:
    // 0x15d088: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d08c:
    // 0x15d08c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_15d090:
    if (ctx->pc == 0x15D090u) {
        ctx->pc = 0x15D094u;
        goto label_15d094;
    }
    ctx->pc = 0x15D08Cu;
    {
        const bool branch_taken_0x15d08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d08c) {
            ctx->pc = 0x15D0CCu;
            goto label_15d0cc;
        }
    }
    ctx->pc = 0x15D094u;
label_15d094:
    // 0x15d094: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x15d094u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_15d098:
    // 0x15d098: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x15d098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_15d09c:
    // 0x15d09c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_15d0a0:
    if (ctx->pc == 0x15D0A0u) {
        ctx->pc = 0x15D0A4u;
        goto label_15d0a4;
    }
    ctx->pc = 0x15D09Cu;
    {
        const bool branch_taken_0x15d09c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d09c) {
            ctx->pc = 0x15D0CCu;
            goto label_15d0cc;
        }
    }
    ctx->pc = 0x15D0A4u;
label_15d0a4:
    // 0x15d0a4: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d0a8:
    // 0x15d0a8: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x15d0a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_15d0ac:
    // 0x15d0ac: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_15d0b0:
    if (ctx->pc == 0x15D0B0u) {
        ctx->pc = 0x15D0B4u;
        goto label_15d0b4;
    }
    ctx->pc = 0x15D0ACu;
    {
        const bool branch_taken_0x15d0ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d0ac) {
            ctx->pc = 0x15D0CCu;
            goto label_15d0cc;
        }
    }
    ctx->pc = 0x15D0B4u;
label_15d0b4:
    // 0x15d0b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x15d0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15d0b8:
    // 0x15d0b8: 0xaf839150  sw          $v1, -0x6EB0($gp)
    ctx->pc = 0x15d0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 3));
label_15d0bc:
    // 0x15d0bc: 0x2405fffd  addiu       $a1, $zero, -0x3
    ctx->pc = 0x15d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_15d0c0:
    // 0x15d0c0: 0xaf859154  sw          $a1, -0x6EAC($gp)
    ctx->pc = 0x15d0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 5));
label_15d0c4:
    // 0x15d0c4: 0x10000215  b           . + 4 + (0x215 << 2)
label_15d0c8:
    if (ctx->pc == 0x15D0C8u) {
        ctx->pc = 0x15D0CCu;
        goto label_15d0cc;
    }
    ctx->pc = 0x15D0C4u;
    {
        const bool branch_taken_0x15d0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d0c4) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15D0CCu;
label_15d0cc:
    // 0x15d0cc: 0x0  nop
    ctx->pc = 0x15d0ccu;
    // NOP
label_15d0d0:
    // 0x15d0d0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x15d0d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_15d0d4:
    // 0x15d0d4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15d0d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15d0d8:
    // 0x15d0d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d0dc:
    // 0x15d0dc: 0x108300c9  beq         $a0, $v1, . + 4 + (0xC9 << 2)
label_15d0e0:
    if (ctx->pc == 0x15D0E0u) {
        ctx->pc = 0x15D0E4u;
        goto label_15d0e4;
    }
    ctx->pc = 0x15D0DCu;
    {
        const bool branch_taken_0x15d0dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15d0dc) {
            ctx->pc = 0x15D404u;
            goto label_15d404;
        }
    }
    ctx->pc = 0x15D0E4u;
label_15d0e4:
    // 0x15d0e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d0e8:
    // 0x15d0e8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_15d0ec:
    if (ctx->pc == 0x15D0ECu) {
        ctx->pc = 0x15D0F0u;
        goto label_15d0f0;
    }
    ctx->pc = 0x15D0E8u;
    {
        const bool branch_taken_0x15d0e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x15d0e8) {
            ctx->pc = 0x15D0F8u;
            goto label_15d0f8;
        }
    }
    ctx->pc = 0x15D0F0u;
label_15d0f0:
    // 0x15d0f0: 0x10000204  b           . + 4 + (0x204 << 2)
label_15d0f4:
    if (ctx->pc == 0x15D0F4u) {
        ctx->pc = 0x15D0F8u;
        goto label_15d0f8;
    }
    ctx->pc = 0x15D0F0u;
    {
        const bool branch_taken_0x15d0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d0f0) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D0F8u;
label_15d0f8:
    // 0x15d0f8: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x15d0f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
label_15d0fc:
    // 0x15d0fc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15d0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15d100:
    // 0x15d100: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x15d100u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_15d104:
    // 0x15d104: 0x102001ff  beqz        $at, . + 4 + (0x1FF << 2)
label_15d108:
    if (ctx->pc == 0x15D108u) {
        ctx->pc = 0x15D10Cu;
        goto label_15d10c;
    }
    ctx->pc = 0x15D104u;
    {
        const bool branch_taken_0x15d104 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d104) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D10Cu;
label_15d10c:
    // 0x15d10c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x15d10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
label_15d110:
    // 0x15d110: 0x24633ab0  addiu       $v1, $v1, 0x3AB0
    ctx->pc = 0x15d110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15024));
label_15d114:
    // 0x15d114: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15d114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15d118:
    // 0x15d118: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15d11c:
    // 0x15d11c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15d120:
    // 0x15d120: 0x400008  jr          $v0
label_15d124:
    if (ctx->pc == 0x15D124u) {
        ctx->pc = 0x15D128u;
        goto label_15d128;
    }
    ctx->pc = 0x15D120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15D128u: goto label_15d128;
            case 0x15D1E0u: goto label_15d1e0;
            case 0x15D20Cu: goto label_15d20c;
            case 0x15D2E8u: goto label_15d2e8;
            case 0x15D368u: goto label_15d368;
            case 0x15D3ACu: goto label_15d3ac;
            case 0x15D904u: goto label_15d904;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D120u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15D128u;
label_15d128:
    // 0x15d128: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15d128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
label_15d12c:
    // 0x15d12c: 0x248486b0  addiu       $a0, $a0, -0x7950
    ctx->pc = 0x15d12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936240));
label_15d130:
    // 0x15d130: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x15d130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_15d134:
    // 0x15d134: 0xc045522  jal         func_115488
label_15d138:
    if (ctx->pc == 0x15D138u) {
        ctx->pc = 0x15D13Cu;
        goto label_15d13c;
    }
    ctx->pc = 0x15D134u;
    SET_GPR_U32(ctx, 31, 0x15D13Cu);
    ctx->pc = 0x115488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115488u, 0x15D134u, 0x15D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D13Cu;
label_15d13c:
    // 0x15d13c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_15d140:
    if (ctx->pc == 0x15D140u) {
        ctx->pc = 0x15D144u;
        goto label_15d144;
    }
    ctx->pc = 0x15D13Cu;
    {
        const bool branch_taken_0x15d13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d13c) {
            ctx->pc = 0x15D164u;
            goto label_15d164;
        }
    }
    ctx->pc = 0x15D144u;
label_15d144:
    // 0x15d144: 0x8e70001c  lw          $s0, 0x1C($s3)
    ctx->pc = 0x15d144u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d148:
    // 0x15d148: 0x120001ee  beqz        $s0, . + 4 + (0x1EE << 2)
label_15d14c:
    if (ctx->pc == 0x15D14Cu) {
        ctx->pc = 0x15D150u;
        goto label_15d150;
    }
    ctx->pc = 0x15D148u;
    {
        const bool branch_taken_0x15d148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d148) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D150u;
label_15d150:
    // 0x15d150: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15d150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d154:
    // 0x15d154: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x15d154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d158:
    // 0x15d158: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x15d158u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_15d15c:
    // 0x15d15c: 0x100001e9  b           . + 4 + (0x1E9 << 2)
label_15d160:
    if (ctx->pc == 0x15D160u) {
        ctx->pc = 0x15D164u;
        goto label_15d164;
    }
    ctx->pc = 0x15D15Cu;
    {
        const bool branch_taken_0x15d15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d15c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D164u;
label_15d164:
    // 0x15d164: 0x0  nop
    ctx->pc = 0x15d164u;
    // NOP
label_15d168:
    // 0x15d168: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x15d168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d16c:
    // 0x15d16c: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
label_15d170:
    if (ctx->pc == 0x15D170u) {
        ctx->pc = 0x15D174u;
        goto label_15d174;
    }
    ctx->pc = 0x15D16Cu;
    {
        const bool branch_taken_0x15d16c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d16c) {
            ctx->pc = 0x15D1CCu;
            goto label_15d1cc;
        }
    }
    ctx->pc = 0x15D174u;
label_15d174:
    // 0x15d174: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x15d174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_15d178:
    // 0x15d178: 0x8c2386b0  lw          $v1, -0x7950($at)
    ctx->pc = 0x15d178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294936240)));
label_15d17c:
    // 0x15d17c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x15d17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d180:
    // 0x15d180: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x15d180u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_15d184:
    // 0x15d184: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x15d184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_15d188:
    // 0x15d188: 0x8c2286b4  lw          $v0, -0x794C($at)
    ctx->pc = 0x15d188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294936244)));
label_15d18c:
    // 0x15d18c: 0x24100800  addiu       $s0, $zero, 0x800
    ctx->pc = 0x15d18cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d190:
    // 0x15d190: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x15d190u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
label_15d194:
    // 0x15d194: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d198:
    // 0x15d198: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x15d198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_15d19c:
    // 0x15d19c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x15d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d1a0:
    // 0x15d1a0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x15d1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_15d1a4:
    // 0x15d1a4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x15d1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_15d1a8:
    // 0x15d1a8: 0x8c2286b4  lw          $v0, -0x794C($at)
    ctx->pc = 0x15d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294936244)));
label_15d1ac:
    // 0x15d1ac: 0x24150800  addiu       $s5, $zero, 0x800
    ctx->pc = 0x15d1acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d1b0:
    // 0x15d1b0: 0x305007ff  andi        $s0, $v0, 0x7FF
    ctx->pc = 0x15d1b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
label_15d1b4:
    // 0x15d1b4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_15d1b8:
    if (ctx->pc == 0x15D1B8u) {
        ctx->pc = 0x15D1BCu;
        goto label_15d1bc;
    }
    ctx->pc = 0x15D1B4u;
    {
        const bool branch_taken_0x15d1b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d1b4) {
            ctx->pc = 0x15D1CCu;
            goto label_15d1cc;
        }
    }
    ctx->pc = 0x15D1BCu;
label_15d1bc:
    // 0x15d1bc: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x15d1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d1c0:
    // 0x15d1c0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x15d1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15d1c4:
    // 0x15d1c4: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x15d1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_15d1c8:
    // 0x15d1c8: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x15d1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_15d1cc:
    // 0x15d1cc: 0x0  nop
    ctx->pc = 0x15d1ccu;
    // NOP
label_15d1d0:
    // 0x15d1d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15d1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15d1d4:
    // 0x15d1d4: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d1d8:
    // 0x15d1d8: 0x100001ca  b           . + 4 + (0x1CA << 2)
label_15d1dc:
    if (ctx->pc == 0x15D1DCu) {
        ctx->pc = 0x15D1E0u;
        goto label_15d1e0;
    }
    ctx->pc = 0x15D1D8u;
    {
        const bool branch_taken_0x15d1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d1d8) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D1E0u;
label_15d1e0:
    // 0x15d1e0: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x15d1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_15d1e4:
    // 0x15d1e4: 0xc0458d0  jal         func_116340
label_15d1e8:
    if (ctx->pc == 0x15D1E8u) {
        ctx->pc = 0x15D1ECu;
        goto label_15d1ec;
    }
    ctx->pc = 0x15D1E4u;
    SET_GPR_U32(ctx, 31, 0x15D1ECu);
    ctx->pc = 0x116340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116340u, 0x15D1E4u, 0x15D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D1ECu;
label_15d1ec:
    // 0x15d1ec: 0x104001c5  beqz        $v0, . + 4 + (0x1C5 << 2)
label_15d1f0:
    if (ctx->pc == 0x15D1F0u) {
        ctx->pc = 0x15D1F4u;
        goto label_15d1f4;
    }
    ctx->pc = 0x15D1ECu;
    {
        const bool branch_taken_0x15d1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d1ec) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D1F4u;
label_15d1f4:
    // 0x15d1f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x15d1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15d1f8:
    // 0x15d1f8: 0xaf839150  sw          $v1, -0x6EB0($gp)
    ctx->pc = 0x15d1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 3));
label_15d1fc:
    // 0x15d1fc: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x15d1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_15d200:
    // 0x15d200: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d200u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d204:
    // 0x15d204: 0x100001bf  b           . + 4 + (0x1BF << 2)
label_15d208:
    if (ctx->pc == 0x15D208u) {
        ctx->pc = 0x15D20Cu;
        goto label_15d20c;
    }
    ctx->pc = 0x15D204u;
    {
        const bool branch_taken_0x15d204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d204) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D20Cu;
label_15d20c:
    // 0x15d20c: 0x0  nop
    ctx->pc = 0x15d20cu;
    // NOP
label_15d210:
    // 0x15d210: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15d210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_15d214:
    // 0x15d214: 0x244286b0  addiu       $v0, $v0, -0x7950
    ctx->pc = 0x15d214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936240));
label_15d218:
    // 0x15d218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15d218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d21c:
    // 0x15d21c: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x15d21cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_15d220:
    // 0x15d220: 0xc045522  jal         func_115488
label_15d224:
    if (ctx->pc == 0x15D224u) {
        ctx->pc = 0x15D228u;
        goto label_15d228;
    }
    ctx->pc = 0x15D220u;
    SET_GPR_U32(ctx, 31, 0x15D228u);
    ctx->pc = 0x115488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115488u, 0x15D220u, 0x15D228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D228u;
label_15d228:
    // 0x15d228: 0x104001b6  beqz        $v0, . + 4 + (0x1B6 << 2)
label_15d22c:
    if (ctx->pc == 0x15D22Cu) {
        ctx->pc = 0x15D230u;
        goto label_15d230;
    }
    ctx->pc = 0x15D228u;
    {
        const bool branch_taken_0x15d228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d228) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D230u;
label_15d230:
    // 0x15d230: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x15d230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_15d234:
    // 0x15d234: 0x8c2386b0  lw          $v1, -0x7950($at)
    ctx->pc = 0x15d234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294936240)));
label_15d238:
    // 0x15d238: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x15d238u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_15d23c:
    // 0x15d23c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x15d23cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_15d240:
    // 0x15d240: 0x8c2386b0  lw          $v1, -0x7950($at)
    ctx->pc = 0x15d240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294936240)));
label_15d244:
    // 0x15d244: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x15d244u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_15d248:
    // 0x15d248: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x15d248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_15d24c:
    // 0x15d24c: 0x8c2486b4  lw          $a0, -0x794C($at)
    ctx->pc = 0x15d24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294936244)));
label_15d250:
    // 0x15d250: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x15d250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d254:
    // 0x15d254: 0x42ac2  srl         $a1, $a0, 11
    ctx->pc = 0x15d254u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
label_15d258:
    // 0x15d258: 0xae65000c  sw          $a1, 0xC($s3)
    ctx->pc = 0x15d258u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 5));
label_15d25c:
    // 0x15d25c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x15d25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_15d260:
    // 0x15d260: 0x8c2386b4  lw          $v1, -0x794C($at)
    ctx->pc = 0x15d260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294936244)));
label_15d264:
    // 0x15d264: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x15d264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d268:
    // 0x15d268: 0x306607ff  andi        $a2, $v1, 0x7FF
    ctx->pc = 0x15d268u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
label_15d26c:
    // 0x15d26c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_15d270:
    if (ctx->pc == 0x15D270u) {
        ctx->pc = 0x15D274u;
        goto label_15d274;
    }
    ctx->pc = 0x15D26Cu;
    {
        const bool branch_taken_0x15d26c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d26c) {
            ctx->pc = 0x15D280u;
            goto label_15d280;
        }
    }
    ctx->pc = 0x15D274u;
label_15d274:
    // 0x15d274: 0x8e67000c  lw          $a3, 0xC($s3)
    ctx->pc = 0x15d274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_15d278:
    // 0x15d278: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x15d278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15d27c:
    // 0x15d27c: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x15d27cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
label_15d280:
    // 0x15d280: 0x96630002  lhu         $v1, 0x2($s3)
    ctx->pc = 0x15d280u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
label_15d284:
    // 0x15d284: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x15d284u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_15d288:
    // 0x15d288: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x15d288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_15d28c:
    // 0x15d28c: 0x10a30012  beq         $a1, $v1, . + 4 + (0x12 << 2)
label_15d290:
    if (ctx->pc == 0x15D290u) {
        ctx->pc = 0x15D294u;
        goto label_15d294;
    }
    ctx->pc = 0x15D28Cu;
    {
        const bool branch_taken_0x15d28c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x15d28c) {
            ctx->pc = 0x15D2D8u;
            goto label_15d2d8;
        }
    }
    ctx->pc = 0x15D294u;
label_15d294:
    // 0x15d294: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x15d294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15d298:
    // 0x15d298: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
label_15d29c:
    if (ctx->pc == 0x15D29Cu) {
        ctx->pc = 0x15D2A0u;
        goto label_15d2a0;
    }
    ctx->pc = 0x15D298u;
    {
        const bool branch_taken_0x15d298 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x15d298) {
            ctx->pc = 0x15D2C8u;
            goto label_15d2c8;
        }
    }
    ctx->pc = 0x15D2A0u;
label_15d2a0:
    // 0x15d2a0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x15d2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_15d2a4:
    // 0x15d2a4: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
label_15d2a8:
    if (ctx->pc == 0x15D2A8u) {
        ctx->pc = 0x15D2ACu;
        goto label_15d2ac;
    }
    ctx->pc = 0x15D2A4u;
    {
        const bool branch_taken_0x15d2a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x15d2a4) {
            ctx->pc = 0x15D2B4u;
            goto label_15d2b4;
        }
    }
    ctx->pc = 0x15D2ACu;
label_15d2ac:
    // 0x15d2ac: 0x1000019b  b           . + 4 + (0x19B << 2)
label_15d2b0:
    if (ctx->pc == 0x15D2B0u) {
        ctx->pc = 0x15D2B4u;
        goto label_15d2b4;
    }
    ctx->pc = 0x15D2ACu;
    {
        const bool branch_taken_0x15d2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d2ac) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15D2B4u;
label_15d2b4:
    // 0x15d2b4: 0x0  nop
    ctx->pc = 0x15d2b4u;
    // NOP
label_15d2b8:
    // 0x15d2b8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x15d2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_15d2bc:
    // 0x15d2bc: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x15d2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
label_15d2c0:
    // 0x15d2c0: 0x10000196  b           . + 4 + (0x196 << 2)
label_15d2c4:
    if (ctx->pc == 0x15D2C4u) {
        ctx->pc = 0x15D2C8u;
        goto label_15d2c8;
    }
    ctx->pc = 0x15D2C0u;
    {
        const bool branch_taken_0x15d2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d2c0) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15D2C8u;
label_15d2c8:
    // 0x15d2c8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15d2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_15d2cc:
    // 0x15d2cc: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x15d2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
label_15d2d0:
    // 0x15d2d0: 0x10000192  b           . + 4 + (0x192 << 2)
label_15d2d4:
    if (ctx->pc == 0x15D2D4u) {
        ctx->pc = 0x15D2D8u;
        goto label_15d2d8;
    }
    ctx->pc = 0x15D2D0u;
    {
        const bool branch_taken_0x15d2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d2d0) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15D2D8u;
label_15d2d8:
    // 0x15d2d8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x15d2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_15d2dc:
    // 0x15d2dc: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x15d2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
label_15d2e0:
    // 0x15d2e0: 0x1000018e  b           . + 4 + (0x18E << 2)
label_15d2e4:
    if (ctx->pc == 0x15D2E4u) {
        ctx->pc = 0x15D2E8u;
        goto label_15d2e8;
    }
    ctx->pc = 0x15D2E0u;
    {
        const bool branch_taken_0x15d2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d2e0) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15D2E8u;
label_15d2e8:
    // 0x15d2e8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x15d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_15d2ec:
    // 0x15d2ec: 0x222c0  sll         $a0, $v0, 11
    ctx->pc = 0x15d2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
label_15d2f0:
    // 0x15d2f0: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x15d2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_15d2f4:
    // 0x15d2f4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x15d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_15d2f8:
    // 0x15d2f8: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x15d2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_15d2fc:
    // 0x15d2fc: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x15d2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_15d300:
    // 0x15d300: 0xc040966  jal         func_102598
label_15d304:
    if (ctx->pc == 0x15D304u) {
        ctx->pc = 0x15D308u;
        goto label_15d308;
    }
    ctx->pc = 0x15D300u;
    SET_GPR_U32(ctx, 31, 0x15D308u);
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x15D300u, 0x15D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D308u;
label_15d308:
    // 0x15d308: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d30c:
    // 0x15d30c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_15d310:
    if (ctx->pc == 0x15D310u) {
        ctx->pc = 0x15D314u;
        goto label_15d314;
    }
    ctx->pc = 0x15D30Cu;
    {
        const bool branch_taken_0x15d30c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d30c) {
            ctx->pc = 0x15D320u;
            goto label_15d320;
        }
    }
    ctx->pc = 0x15D314u;
label_15d314:
    // 0x15d314: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15d314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d318:
    // 0x15d318: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d31c:
    // 0x15d31c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x15d31cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_15d320:
    // 0x15d320: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x15d320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_15d324:
    // 0x15d324: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x15d324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_15d328:
    // 0x15d328: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x15d328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15d32c:
    // 0x15d32c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15d32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d330:
    // 0x15d330: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x15d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_15d334:
    // 0x15d334: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x15d334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d338:
    // 0x15d338: 0x27879138  addiu       $a3, $gp, -0x6EC8
    ctx->pc = 0x15d338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938936));
label_15d33c:
    // 0x15d33c: 0xc0457b4  jal         func_115ED0
label_15d340:
    if (ctx->pc == 0x15D340u) {
        ctx->pc = 0x15D344u;
        goto label_15d344;
    }
    ctx->pc = 0x15D33Cu;
    SET_GPR_U32(ctx, 31, 0x15D344u);
    ctx->pc = 0x115ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115ED0u, 0x15D33Cu, 0x15D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D344u;
label_15d344:
    // 0x15d344: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15d344u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d348:
    // 0x15d348: 0x1060016e  beqz        $v1, . + 4 + (0x16E << 2)
label_15d34c:
    if (ctx->pc == 0x15D34Cu) {
        ctx->pc = 0x15D350u;
        goto label_15d350;
    }
    ctx->pc = 0x15D348u;
    {
        const bool branch_taken_0x15d348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d348) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D350u;
label_15d350:
    // 0x15d350: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15d350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15d354:
    // 0x15d354: 0xaf829150  sw          $v0, -0x6EB0($gp)
    ctx->pc = 0x15d354u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 2));
label_15d358:
    // 0x15d358: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x15d358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_15d35c:
    // 0x15d35c: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d35cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d360:
    // 0x15d360: 0x10000168  b           . + 4 + (0x168 << 2)
label_15d364:
    if (ctx->pc == 0x15D364u) {
        ctx->pc = 0x15D368u;
        goto label_15d368;
    }
    ctx->pc = 0x15D360u;
    {
        const bool branch_taken_0x15d360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d360) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D368u;
label_15d368:
    // 0x15d368: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d36c:
    // 0x15d36c: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x15d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_15d370:
    // 0x15d370: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x15d370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_15d374:
    // 0x15d374: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15d374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15d378:
    // 0x15d378: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x15d378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_15d37c:
    // 0x15d37c: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x15d37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_15d380:
    // 0x15d380: 0xc040966  jal         func_102598
label_15d384:
    if (ctx->pc == 0x15D384u) {
        ctx->pc = 0x15D388u;
        goto label_15d388;
    }
    ctx->pc = 0x15D380u;
    SET_GPR_U32(ctx, 31, 0x15D388u);
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x15D380u, 0x15D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D388u;
label_15d388:
    // 0x15d388: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15d388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d38c:
    // 0x15d38c: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x15d38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d390:
    // 0x15d390: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15d390u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_15d394:
    // 0x15d394: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15d394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d398:
    // 0x15d398: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x15d398u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
label_15d39c:
    // 0x15d39c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x15d39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_15d3a0:
    // 0x15d3a0: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x15d3a0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
label_15d3a4:
    // 0x15d3a4: 0x1000015d  b           . + 4 + (0x15D << 2)
label_15d3a8:
    if (ctx->pc == 0x15D3A8u) {
        ctx->pc = 0x15D3ACu;
        goto label_15d3ac;
    }
    ctx->pc = 0x15D3A4u;
    {
        const bool branch_taken_0x15d3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d3a4) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15D3ACu;
label_15d3ac:
    // 0x15d3ac: 0x0  nop
    ctx->pc = 0x15d3acu;
    // NOP
label_15d3b0:
    // 0x15d3b0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d3b4:
    // 0x15d3b4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x15d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15d3b8:
    // 0x15d3b8: 0x14400152  bnez        $v0, . + 4 + (0x152 << 2)
label_15d3bc:
    if (ctx->pc == 0x15D3BCu) {
        ctx->pc = 0x15D3C0u;
        goto label_15d3c0;
    }
    ctx->pc = 0x15D3B8u;
    {
        const bool branch_taken_0x15d3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d3b8) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D3C0u;
label_15d3c0:
    // 0x15d3c0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d3c4:
    // 0x15d3c4: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x15d3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_15d3c8:
    // 0x15d3c8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x15d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_15d3cc:
    // 0x15d3cc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15d3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15d3d0:
    // 0x15d3d0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x15d3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_15d3d4:
    // 0x15d3d4: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x15d3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_15d3d8:
    // 0x15d3d8: 0xc040966  jal         func_102598
label_15d3dc:
    if (ctx->pc == 0x15D3DCu) {
        ctx->pc = 0x15D3E0u;
        goto label_15d3e0;
    }
    ctx->pc = 0x15D3D8u;
    SET_GPR_U32(ctx, 31, 0x15D3E0u);
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x15D3D8u, 0x15D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D3E0u;
label_15d3e0:
    // 0x15d3e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x15d3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d3e4:
    // 0x15d3e4: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d3e8:
    // 0x15d3e8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x15d3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_15d3ec:
    // 0x15d3ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x15d3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d3f0:
    // 0x15d3f0: 0xa6640000  sh          $a0, 0x0($s3)
    ctx->pc = 0x15d3f0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 4));
label_15d3f4:
    // 0x15d3f4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x15d3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_15d3f8:
    // 0x15d3f8: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x15d3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
label_15d3fc:
    // 0x15d3fc: 0x10000147  b           . + 4 + (0x147 << 2)
label_15d400:
    if (ctx->pc == 0x15D400u) {
        ctx->pc = 0x15D404u;
        goto label_15d404;
    }
    ctx->pc = 0x15D3FCu;
    {
        const bool branch_taken_0x15d3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d3fc) {
            ctx->pc = 0x15D91Cu;
            goto label_15d91c;
        }
    }
    ctx->pc = 0x15D404u;
label_15d404:
    // 0x15d404: 0x0  nop
    ctx->pc = 0x15d404u;
    // NOP
label_15d408:
    // 0x15d408: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x15d408u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
label_15d40c:
    // 0x15d40c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x15d40cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_15d410:
    // 0x15d410: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x15d410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_15d414:
    // 0x15d414: 0x108300ea  beq         $a0, $v1, . + 4 + (0xEA << 2)
label_15d418:
    if (ctx->pc == 0x15D418u) {
        ctx->pc = 0x15D41Cu;
        goto label_15d41c;
    }
    ctx->pc = 0x15D414u;
    {
        const bool branch_taken_0x15d414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15d414) {
            ctx->pc = 0x15D7C0u;
            goto label_15d7c0;
        }
    }
    ctx->pc = 0x15D41Cu;
label_15d41c:
    // 0x15d41c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x15d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_15d420:
    // 0x15d420: 0x1082006b  beq         $a0, $v0, . + 4 + (0x6B << 2)
label_15d424:
    if (ctx->pc == 0x15D424u) {
        ctx->pc = 0x15D428u;
        goto label_15d428;
    }
    ctx->pc = 0x15D420u;
    {
        const bool branch_taken_0x15d420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x15d420) {
            ctx->pc = 0x15D5D0u;
            goto label_15d5d0;
        }
    }
    ctx->pc = 0x15D428u;
label_15d428:
    // 0x15d428: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x15d428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_15d42c:
    // 0x15d42c: 0x1083003f  beq         $a0, $v1, . + 4 + (0x3F << 2)
label_15d430:
    if (ctx->pc == 0x15D430u) {
        ctx->pc = 0x15D434u;
        goto label_15d434;
    }
    ctx->pc = 0x15D42Cu;
    {
        const bool branch_taken_0x15d42c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15d42c) {
            ctx->pc = 0x15D52Cu;
            goto label_15d52c;
        }
    }
    ctx->pc = 0x15D434u;
label_15d434:
    // 0x15d434: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x15d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_15d438:
    // 0x15d438: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_15d43c:
    if (ctx->pc == 0x15D43Cu) {
        ctx->pc = 0x15D440u;
        goto label_15d440;
    }
    ctx->pc = 0x15D438u;
    {
        const bool branch_taken_0x15d438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x15d438) {
            ctx->pc = 0x15D448u;
            goto label_15d448;
        }
    }
    ctx->pc = 0x15D440u;
label_15d440:
    // 0x15d440: 0x10000130  b           . + 4 + (0x130 << 2)
label_15d444:
    if (ctx->pc == 0x15D444u) {
        ctx->pc = 0x15D448u;
        goto label_15d448;
    }
    ctx->pc = 0x15D440u;
    {
        const bool branch_taken_0x15d440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d440) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D448u;
label_15d448:
    // 0x15d448: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15d448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d44c:
    // 0x15d44c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d450:
    // 0x15d450: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x15d450u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_15d454:
    // 0x15d454: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d458:
    // 0x15d458: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15d458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15d45c:
    // 0x15d45c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x15d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d460:
    // 0x15d460: 0x322c3  sra         $a0, $v1, 11
    ctx->pc = 0x15d460u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 11));
label_15d464:
    // 0x15d464: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
label_15d468:
    if (ctx->pc == 0x15D468u) {
        ctx->pc = 0x15D46Cu;
        goto label_15d46c;
    }
    ctx->pc = 0x15D464u;
    {
        const bool branch_taken_0x15d464 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x15d464) {
            ctx->pc = 0x15D474u;
            goto label_15d474;
        }
    }
    ctx->pc = 0x15D46Cu;
label_15d46c:
    // 0x15d46c: 0x246507ff  addiu       $a1, $v1, 0x7FF
    ctx->pc = 0x15d46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
label_15d470:
    // 0x15d470: 0x522c3  sra         $a0, $a1, 11
    ctx->pc = 0x15d470u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 11));
label_15d474:
    // 0x15d474: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x15d474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_15d478:
    // 0x15d478: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x15d478u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15d47c:
    // 0x15d47c: 0xae64000c  sw          $a0, 0xC($s3)
    ctx->pc = 0x15d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 4));
label_15d480:
    // 0x15d480: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x15d480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d484:
    // 0x15d484: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x15d484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_15d488:
    // 0x15d488: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x15d488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d48c:
    // 0x15d48c: 0x522c3  sra         $a0, $a1, 11
    ctx->pc = 0x15d48cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 11));
label_15d490:
    // 0x15d490: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
label_15d494:
    if (ctx->pc == 0x15D494u) {
        ctx->pc = 0x15D498u;
        goto label_15d498;
    }
    ctx->pc = 0x15D490u;
    {
        const bool branch_taken_0x15d490 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x15d490) {
            ctx->pc = 0x15D4A0u;
            goto label_15d4a0;
        }
    }
    ctx->pc = 0x15D498u;
label_15d498:
    // 0x15d498: 0x24a207ff  addiu       $v0, $a1, 0x7FF
    ctx->pc = 0x15d498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
label_15d49c:
    // 0x15d49c: 0x222c3  sra         $a0, $v0, 11
    ctx->pc = 0x15d49cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 11));
label_15d4a0:
    // 0x15d4a0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x15d4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_15d4a4:
    // 0x15d4a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_15d4a8:
    // 0x15d4a8: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x15d4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_15d4ac:
    // 0x15d4ac: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x15d4acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d4b0:
    // 0x15d4b0: 0xc0572a0  jal         func_15CA80
label_15d4b4:
    if (ctx->pc == 0x15D4B4u) {
        ctx->pc = 0x15D4B8u;
        goto label_15d4b8;
    }
    ctx->pc = 0x15D4B0u;
    SET_GPR_U32(ctx, 31, 0x15D4B8u);
    ctx->pc = 0x15CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CA80u, 0x15D4B0u, 0x15D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D4B8u;
label_15d4b8:
    // 0x15d4b8: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d4bc:
    // 0x15d4bc: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x15d4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d4c0:
    // 0x15d4c0: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x15d4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_15d4c4:
    // 0x15d4c4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15d4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15d4c8:
    // 0x15d4c8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x15d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_15d4cc:
    // 0x15d4cc: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x15d4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
label_15d4d0:
    // 0x15d4d0: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d4d4:
    // 0x15d4d4: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x15d4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_15d4d8:
    // 0x15d4d8: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d4dc:
    // 0x15d4dc: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x15d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d4e0:
    // 0x15d4e0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x15d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_15d4e4:
    // 0x15d4e4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x15d4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_15d4e8:
    // 0x15d4e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15d4ec:
    // 0x15d4ec: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
label_15d4f0:
    if (ctx->pc == 0x15D4F0u) {
        ctx->pc = 0x15D4F4u;
        goto label_15d4f4;
    }
    ctx->pc = 0x15D4ECu;
    {
        const bool branch_taken_0x15d4ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d4ec) {
            ctx->pc = 0x15D504u;
            goto label_15d504;
        }
    }
    ctx->pc = 0x15D4F4u;
label_15d4f4:
    // 0x15d4f4: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d4f8:
    // 0x15d4f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x15d4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_15d4fc:
    // 0x15d4fc: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d500:
    // 0x15d500: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x15d500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_15d504:
    // 0x15d504: 0x0  nop
    ctx->pc = 0x15d504u;
    // NOP
label_15d508:
    // 0x15d508: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x15d508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_15d50c:
    // 0x15d50c: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x15d50cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
label_15d510:
    // 0x15d510: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x15d510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_15d514:
    // 0x15d514: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
label_15d518:
    if (ctx->pc == 0x15D518u) {
        ctx->pc = 0x15D51Cu;
        goto label_15d51c;
    }
    ctx->pc = 0x15D514u;
    {
        const bool branch_taken_0x15d514 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x15d514) {
            ctx->pc = 0x15D52Cu;
            goto label_15d52c;
        }
    }
    ctx->pc = 0x15D51Cu;
label_15d51c:
    // 0x15d51c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15d51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15d520:
    // 0x15d520: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d520u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d524:
    // 0x15d524: 0x100000f7  b           . + 4 + (0xF7 << 2)
label_15d528:
    if (ctx->pc == 0x15D528u) {
        ctx->pc = 0x15D52Cu;
        goto label_15d52c;
    }
    ctx->pc = 0x15D524u;
    {
        const bool branch_taken_0x15d524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d524) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D52Cu;
label_15d52c:
    // 0x15d52c: 0x0  nop
    ctx->pc = 0x15d52cu;
    // NOP
label_15d530:
    // 0x15d530: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d534:
    // 0x15d534: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x15d534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_15d538:
    // 0x15d538: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d53c:
    // 0x15d53c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x15d53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_15d540:
    // 0x15d540: 0x108300f0  beq         $a0, $v1, . + 4 + (0xF0 << 2)
label_15d544:
    if (ctx->pc == 0x15D544u) {
        ctx->pc = 0x15D548u;
        goto label_15d548;
    }
    ctx->pc = 0x15D540u;
    {
        const bool branch_taken_0x15d540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15d540) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D548u;
label_15d548:
    // 0x15d548: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d54c:
    // 0x15d54c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x15d54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_15d550:
    // 0x15d550: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x15d550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d554:
    // 0x15d554: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x15d554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15d558:
    // 0x15d558: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
label_15d55c:
    if (ctx->pc == 0x15D55Cu) {
        ctx->pc = 0x15D560u;
        goto label_15d560;
    }
    ctx->pc = 0x15D558u;
    {
        const bool branch_taken_0x15d558 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d558) {
            ctx->pc = 0x15D570u;
            goto label_15d570;
        }
    }
    ctx->pc = 0x15D560u;
label_15d560:
    // 0x15d560: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d564:
    // 0x15d564: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15d564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15d568:
    // 0x15d568: 0x144000e6  bnez        $v0, . + 4 + (0xE6 << 2)
label_15d56c:
    if (ctx->pc == 0x15D56Cu) {
        ctx->pc = 0x15D570u;
        goto label_15d570;
    }
    ctx->pc = 0x15D568u;
    {
        const bool branch_taken_0x15d568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d568) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D570u;
label_15d570:
    // 0x15d570: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d574:
    // 0x15d574: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15d574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15d578:
    // 0x15d578: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x15d578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d57c:
    // 0x15d57c: 0x32ac3  sra         $a1, $v1, 11
    ctx->pc = 0x15d57cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 11));
label_15d580:
    // 0x15d580: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
label_15d584:
    if (ctx->pc == 0x15D584u) {
        ctx->pc = 0x15D588u;
        goto label_15d588;
    }
    ctx->pc = 0x15D580u;
    {
        const bool branch_taken_0x15d580 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x15d580) {
            ctx->pc = 0x15D590u;
            goto label_15d590;
        }
    }
    ctx->pc = 0x15D588u;
label_15d588:
    // 0x15d588: 0x246207ff  addiu       $v0, $v1, 0x7FF
    ctx->pc = 0x15d588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
label_15d58c:
    // 0x15d58c: 0x22ac3  sra         $a1, $v0, 11
    ctx->pc = 0x15d58cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 11));
label_15d590:
    // 0x15d590: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x15d590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_15d594:
    // 0x15d594: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x15d594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_15d598:
    // 0x15d598: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x15d598u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_15d59c:
    // 0x15d59c: 0x27879138  addiu       $a3, $gp, -0x6EC8
    ctx->pc = 0x15d59cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938936));
label_15d5a0:
    // 0x15d5a0: 0xc0457b4  jal         func_115ED0
label_15d5a4:
    if (ctx->pc == 0x15D5A4u) {
        ctx->pc = 0x15D5A8u;
        goto label_15d5a8;
    }
    ctx->pc = 0x15D5A0u;
    SET_GPR_U32(ctx, 31, 0x15D5A8u);
    ctx->pc = 0x115ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115ED0u, 0x15D5A0u, 0x15D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D5A8u;
label_15d5a8:
    // 0x15d5a8: 0x104000d6  beqz        $v0, . + 4 + (0xD6 << 2)
label_15d5ac:
    if (ctx->pc == 0x15D5ACu) {
        ctx->pc = 0x15D5B0u;
        goto label_15d5b0;
    }
    ctx->pc = 0x15D5A8u;
    {
        const bool branch_taken_0x15d5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d5a8) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D5B0u;
label_15d5b0:
    // 0x15d5b0: 0x8f829154  lw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15d5b4:
    // 0x15d5b4: 0xaf829150  sw          $v0, -0x6EB0($gp)
    ctx->pc = 0x15d5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 2));
label_15d5b8:
    // 0x15d5b8: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x15d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_15d5bc:
    // 0x15d5bc: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d5c0:
    // 0x15d5c0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x15d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_15d5c4:
    // 0x15d5c4: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x15d5c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
label_15d5c8:
    // 0x15d5c8: 0x100000ce  b           . + 4 + (0xCE << 2)
label_15d5cc:
    if (ctx->pc == 0x15D5CCu) {
        ctx->pc = 0x15D5D0u;
        goto label_15d5d0;
    }
    ctx->pc = 0x15D5C8u;
    {
        const bool branch_taken_0x15d5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d5c8) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D5D0u;
label_15d5d0:
    // 0x15d5d0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d5d4:
    // 0x15d5d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x15d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_15d5d8:
    // 0x15d5d8: 0x106000ca  beqz        $v1, . + 4 + (0xCA << 2)
label_15d5dc:
    if (ctx->pc == 0x15D5DCu) {
        ctx->pc = 0x15D5E0u;
        goto label_15d5e0;
    }
    ctx->pc = 0x15D5D8u;
    {
        const bool branch_taken_0x15d5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d5d8) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D5E0u;
label_15d5e0:
    // 0x15d5e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x15d5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d5e4:
    // 0x15d5e4: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x15d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d5e8:
    // 0x15d5e8: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x15d5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
label_15d5ec:
    // 0x15d5ec: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d5f0:
    // 0x15d5f0: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x15d5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_15d5f4:
    // 0x15d5f4: 0x10000006  b           . + 4 + (0x6 << 2)
label_15d5f8:
    if (ctx->pc == 0x15D5F8u) {
        ctx->pc = 0x15D5FCu;
        goto label_15d5fc;
    }
    ctx->pc = 0x15D5F4u;
    {
        const bool branch_taken_0x15d5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d5f4) {
            ctx->pc = 0x15D610u;
            goto label_15d610;
        }
    }
    ctx->pc = 0x15D5FCu;
label_15d5fc:
    // 0x15d5fc: 0x0  nop
    ctx->pc = 0x15d5fcu;
    // NOP
label_15d600:
    // 0x15d600: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15d600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15d604:
    // 0x15d604: 0xa6020028  sh          $v0, 0x28($s0)
    ctx->pc = 0x15d604u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 2));
label_15d608:
    // 0x15d608: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x15d608u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_15d60c:
    // 0x15d60c: 0x0  nop
    ctx->pc = 0x15d60cu;
    // NOP
label_15d610:
    // 0x15d610: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_15d614:
    if (ctx->pc == 0x15D614u) {
        ctx->pc = 0x15D618u;
        goto label_15d618;
    }
    ctx->pc = 0x15D610u;
    {
        const bool branch_taken_0x15d610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d610) {
            ctx->pc = 0x15D5FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d5fc;
        }
    }
    ctx->pc = 0x15D618u;
label_15d618:
    // 0x15d618: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d61c:
    // 0x15d61c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x15d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_15d620:
    // 0x15d620: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x15d620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d624:
    // 0x15d624: 0x31ac2  srl         $v1, $v1, 11
    ctx->pc = 0x15d624u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 11));
label_15d628:
    // 0x15d628: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x15d628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_15d62c:
    // 0x15d62c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15d630:
    // 0x15d630: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x15d630u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_15d634:
    // 0x15d634: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x15d634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d638:
    // 0x15d638: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x15d638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_15d63c:
    // 0x15d63c: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x15d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d640:
    // 0x15d640: 0x21ac2  srl         $v1, $v0, 11
    ctx->pc = 0x15d640u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
label_15d644:
    // 0x15d644: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x15d644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_15d648:
    // 0x15d648: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15d64c:
    // 0x15d64c: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x15d64cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_15d650:
    // 0x15d650: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d654:
    // 0x15d654: 0x8c540018  lw          $s4, 0x18($v0)
    ctx->pc = 0x15d654u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_15d658:
    // 0x15d658: 0x26920004  addiu       $s2, $s4, 0x4
    ctx->pc = 0x15d658u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_15d65c:
    // 0x15d65c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d660:
    // 0x15d660: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x15d660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_15d664:
    // 0x15d664: 0x1000002c  b           . + 4 + (0x2C << 2)
label_15d668:
    if (ctx->pc == 0x15D668u) {
        ctx->pc = 0x15D66Cu;
        goto label_15d66c;
    }
    ctx->pc = 0x15D664u;
    {
        const bool branch_taken_0x15d664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d664) {
            ctx->pc = 0x15D718u;
            goto label_15d718;
        }
    }
    ctx->pc = 0x15D66Cu;
label_15d66c:
    // 0x15d66c: 0x0  nop
    ctx->pc = 0x15d66cu;
    // NOP
label_15d670:
    // 0x15d670: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15d670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d674:
    // 0x15d674: 0x10000021  b           . + 4 + (0x21 << 2)
label_15d678:
    if (ctx->pc == 0x15D678u) {
        ctx->pc = 0x15D67Cu;
        goto label_15d67c;
    }
    ctx->pc = 0x15D674u;
    {
        const bool branch_taken_0x15d674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d674) {
            ctx->pc = 0x15D6FCu;
            goto label_15d6fc;
        }
    }
    ctx->pc = 0x15D67Cu;
label_15d67c:
    // 0x15d67c: 0x0  nop
    ctx->pc = 0x15d67cu;
    // NOP
label_15d680:
    // 0x15d680: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x15d680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_15d684:
    // 0x15d684: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x15d684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_15d688:
    // 0x15d688: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15d688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_15d68c:
    // 0x15d68c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15d68cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15d690:
    // 0x15d690: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x15d690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_15d694:
    // 0x15d694: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x15d694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_15d698:
    // 0x15d698: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
label_15d69c:
    if (ctx->pc == 0x15D69Cu) {
        ctx->pc = 0x15D6A0u;
        goto label_15d6a0;
    }
    ctx->pc = 0x15D698u;
    {
        const bool branch_taken_0x15d698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d698) {
            ctx->pc = 0x15D6F4u;
            goto label_15d6f4;
        }
    }
    ctx->pc = 0x15D6A0u;
label_15d6a0:
    // 0x15d6a0: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x15d6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_15d6a4:
    // 0x15d6a4: 0xc0572a0  jal         func_15CA80
label_15d6a8:
    if (ctx->pc == 0x15D6A8u) {
        ctx->pc = 0x15D6ACu;
        goto label_15d6ac;
    }
    ctx->pc = 0x15D6A4u;
    SET_GPR_U32(ctx, 31, 0x15D6ACu);
    ctx->pc = 0x15CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CA80u, 0x15D6A4u, 0x15D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D6ACu;
label_15d6ac:
    // 0x15d6ac: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x15d6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_15d6b0:
    // 0x15d6b0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_15d6b4:
    if (ctx->pc == 0x15D6B4u) {
        ctx->pc = 0x15D6B8u;
        goto label_15d6b8;
    }
    ctx->pc = 0x15D6B0u;
    {
        const bool branch_taken_0x15d6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d6b0) {
            ctx->pc = 0x15D6F4u;
            goto label_15d6f4;
        }
    }
    ctx->pc = 0x15D6B8u;
label_15d6b8:
    // 0x15d6b8: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x15d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_15d6bc:
    // 0x15d6bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_15d6c0:
    // 0x15d6c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15d6c4:
    // 0x15d6c4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x15d6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_15d6c8:
    // 0x15d6c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15d6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15d6cc:
    // 0x15d6cc: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x15d6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_15d6d0:
    // 0x15d6d0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x15d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_15d6d4:
    // 0x15d6d4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_15d6d8:
    // 0x15d6d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15d6dc:
    // 0x15d6dc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x15d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_15d6e0:
    // 0x15d6e0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x15d6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15d6e4:
    // 0x15d6e4: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x15d6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_15d6e8:
    // 0x15d6e8: 0xc0f809  jalr        $a2
label_15d6ec:
    if (ctx->pc == 0x15D6ECu) {
        ctx->pc = 0x15D6F0u;
        goto label_15d6f0;
    }
    ctx->pc = 0x15D6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x15D6F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D6E8u, 0x15D6F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D6F0u;
label_15d6f0:
    // 0x15d6f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15d6f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d6f4:
    // 0x15d6f4: 0x0  nop
    ctx->pc = 0x15d6f4u;
    // NOP
label_15d6f8:
    // 0x15d6f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x15d6f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_15d6fc:
    // 0x15d6fc: 0x0  nop
    ctx->pc = 0x15d6fcu;
    // NOP
label_15d700:
    // 0x15d700: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x15d700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_15d704:
    // 0x15d704: 0x224182b  sltu        $v1, $s1, $a0
    ctx->pc = 0x15d704u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_15d708:
    // 0x15d708: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
label_15d70c:
    if (ctx->pc == 0x15D70Cu) {
        ctx->pc = 0x15D710u;
        goto label_15d710;
    }
    ctx->pc = 0x15D708u;
    {
        const bool branch_taken_0x15d708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d708) {
            ctx->pc = 0x15D67Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d67c;
        }
    }
    ctx->pc = 0x15D710u;
label_15d710:
    // 0x15d710: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x15d710u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_15d714:
    // 0x15d714: 0x0  nop
    ctx->pc = 0x15d714u;
    // NOP
label_15d718:
    // 0x15d718: 0x1600ffd4  bnez        $s0, . + 4 + (-0x2C << 2)
label_15d71c:
    if (ctx->pc == 0x15D71Cu) {
        ctx->pc = 0x15D720u;
        goto label_15d720;
    }
    ctx->pc = 0x15D718u;
    {
        const bool branch_taken_0x15d718 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d718) {
            ctx->pc = 0x15D66Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d66c;
        }
    }
    ctx->pc = 0x15D720u;
label_15d720:
    // 0x15d720: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x15d720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d724:
    // 0x15d724: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x15d724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d728:
    // 0x15d728: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x15d728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_15d72c:
    // 0x15d72c: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x15d72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_15d730:
    // 0x15d730: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x15d730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_15d734:
    // 0x15d734: 0xaca30018  sw          $v1, 0x18($a1)
    ctx->pc = 0x15d734u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 3));
label_15d738:
    // 0x15d738: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x15d738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d73c:
    // 0x15d73c: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x15d73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15d740:
    // 0x15d740: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d744:
    // 0x15d744: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x15d744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d748:
    // 0x15d748: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x15d748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_15d74c:
    // 0x15d74c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x15d74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_15d750:
    // 0x15d750: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15d750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15d754:
    // 0x15d754: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
label_15d758:
    if (ctx->pc == 0x15D758u) {
        ctx->pc = 0x15D75Cu;
        goto label_15d75c;
    }
    ctx->pc = 0x15D754u;
    {
        const bool branch_taken_0x15d754 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d754) {
            ctx->pc = 0x15D76Cu;
            goto label_15d76c;
        }
    }
    ctx->pc = 0x15D75Cu;
label_15d75c:
    // 0x15d75c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d760:
    // 0x15d760: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x15d760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_15d764:
    // 0x15d764: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d768:
    // 0x15d768: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x15d768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_15d76c:
    // 0x15d76c: 0x0  nop
    ctx->pc = 0x15d76cu;
    // NOP
label_15d770:
    // 0x15d770: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x15d770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_15d774:
    // 0x15d774: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x15d774u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
label_15d778:
    // 0x15d778: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x15d778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_15d77c:
    // 0x15d77c: 0x1c400010  bgtz        $v0, . + 4 + (0x10 << 2)
label_15d780:
    if (ctx->pc == 0x15D780u) {
        ctx->pc = 0x15D784u;
        goto label_15d784;
    }
    ctx->pc = 0x15D77Cu;
    {
        const bool branch_taken_0x15d77c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x15d77c) {
            ctx->pc = 0x15D7C0u;
            goto label_15d7c0;
        }
    }
    ctx->pc = 0x15D784u;
label_15d784:
    // 0x15d784: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x15d784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d788:
    // 0x15d788: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x15d788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_15d78c:
    // 0x15d78c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x15d78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15d790:
    // 0x15d790: 0x10000005  b           . + 4 + (0x5 << 2)
label_15d794:
    if (ctx->pc == 0x15D794u) {
        ctx->pc = 0x15D798u;
        goto label_15d798;
    }
    ctx->pc = 0x15D790u;
    {
        const bool branch_taken_0x15d790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d790) {
            ctx->pc = 0x15D7A8u;
            goto label_15d7a8;
        }
    }
    ctx->pc = 0x15D798u;
label_15d798:
    // 0x15d798: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15d798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15d79c:
    // 0x15d79c: 0xa6020028  sh          $v0, 0x28($s0)
    ctx->pc = 0x15d79cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 2));
label_15d7a0:
    // 0x15d7a0: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x15d7a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_15d7a4:
    // 0x15d7a4: 0x0  nop
    ctx->pc = 0x15d7a4u;
    // NOP
label_15d7a8:
    // 0x15d7a8: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
label_15d7ac:
    if (ctx->pc == 0x15D7ACu) {
        ctx->pc = 0x15D7B0u;
        goto label_15d7b0;
    }
    ctx->pc = 0x15D7A8u;
    {
        const bool branch_taken_0x15d7a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d7a8) {
            ctx->pc = 0x15D798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d798;
        }
    }
    ctx->pc = 0x15D7B0u;
label_15d7b0:
    // 0x15d7b0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x15d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15d7b4:
    // 0x15d7b4: 0xaf839154  sw          $v1, -0x6EAC($gp)
    ctx->pc = 0x15d7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 3));
label_15d7b8:
    // 0x15d7b8: 0x10000052  b           . + 4 + (0x52 << 2)
label_15d7bc:
    if (ctx->pc == 0x15D7BCu) {
        ctx->pc = 0x15D7C0u;
        goto label_15d7c0;
    }
    ctx->pc = 0x15D7B8u;
    {
        const bool branch_taken_0x15d7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d7b8) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D7C0u;
label_15d7c0:
    // 0x15d7c0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d7c4:
    // 0x15d7c4: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x15d7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_15d7c8:
    // 0x15d7c8: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x15d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d7cc:
    // 0x15d7cc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x15d7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_15d7d0:
    // 0x15d7d0: 0x1082004c  beq         $a0, $v0, . + 4 + (0x4C << 2)
label_15d7d4:
    if (ctx->pc == 0x15D7D4u) {
        ctx->pc = 0x15D7D8u;
        goto label_15d7d8;
    }
    ctx->pc = 0x15D7D0u;
    {
        const bool branch_taken_0x15d7d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x15d7d0) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D7D8u;
label_15d7d8:
    // 0x15d7d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x15d7d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d7dc:
    // 0x15d7dc: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d7e0:
    // 0x15d7e0: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x15d7e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_15d7e4:
    // 0x15d7e4: 0x1000000e  b           . + 4 + (0xE << 2)
label_15d7e8:
    if (ctx->pc == 0x15D7E8u) {
        ctx->pc = 0x15D7ECu;
        goto label_15d7ec;
    }
    ctx->pc = 0x15D7E4u;
    {
        const bool branch_taken_0x15d7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d7e4) {
            ctx->pc = 0x15D820u;
            goto label_15d820;
        }
    }
    ctx->pc = 0x15D7ECu;
label_15d7ec:
    // 0x15d7ec: 0x0  nop
    ctx->pc = 0x15d7ecu;
    // NOP
label_15d7f0:
    // 0x15d7f0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d7f4:
    // 0x15d7f4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x15d7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_15d7f8:
    // 0x15d7f8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x15d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_15d7fc:
    // 0x15d7fc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_15d800:
    if (ctx->pc == 0x15D800u) {
        ctx->pc = 0x15D804u;
        goto label_15d804;
    }
    ctx->pc = 0x15D7FCu;
    {
        const bool branch_taken_0x15d7fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d7fc) {
            ctx->pc = 0x15D814u;
            goto label_15d814;
        }
    }
    ctx->pc = 0x15D804u;
label_15d804:
    // 0x15d804: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x15d804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_15d808:
    // 0x15d808: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_15d80c:
    if (ctx->pc == 0x15D80Cu) {
        ctx->pc = 0x15D810u;
        goto label_15d810;
    }
    ctx->pc = 0x15D808u;
    {
        const bool branch_taken_0x15d808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d808) {
            ctx->pc = 0x15D814u;
            goto label_15d814;
        }
    }
    ctx->pc = 0x15D810u;
label_15d810:
    // 0x15d810: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x15d810u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d814:
    // 0x15d814: 0x0  nop
    ctx->pc = 0x15d814u;
    // NOP
label_15d818:
    // 0x15d818: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x15d818u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_15d81c:
    // 0x15d81c: 0x0  nop
    ctx->pc = 0x15d81cu;
    // NOP
label_15d820:
    // 0x15d820: 0x1600fff2  bnez        $s0, . + 4 + (-0xE << 2)
label_15d824:
    if (ctx->pc == 0x15D824u) {
        ctx->pc = 0x15D828u;
        goto label_15d828;
    }
    ctx->pc = 0x15D820u;
    {
        const bool branch_taken_0x15d820 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d820) {
            ctx->pc = 0x15D7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d7ec;
        }
    }
    ctx->pc = 0x15D828u;
label_15d828:
    // 0x15d828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15d828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d82c:
    // 0x15d82c: 0x12a20035  beq         $s5, $v0, . + 4 + (0x35 << 2)
label_15d830:
    if (ctx->pc == 0x15D830u) {
        ctx->pc = 0x15D834u;
        goto label_15d834;
    }
    ctx->pc = 0x15D82Cu;
    {
        const bool branch_taken_0x15d82c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x15d82c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D834u;
label_15d834:
    // 0x15d834: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x15d834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d838:
    // 0x15d838: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x15d838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d83c:
    // 0x15d83c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x15d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d840:
    // 0x15d840: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x15d840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_15d844:
    // 0x15d844: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x15d844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d848:
    // 0x15d848: 0x41ac2  srl         $v1, $a0, 11
    ctx->pc = 0x15d848u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
label_15d84c:
    // 0x15d84c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x15d84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_15d850:
    // 0x15d850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15d854:
    // 0x15d854: 0x8cc50018  lw          $a1, 0x18($a2)
    ctx->pc = 0x15d854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_15d858:
    // 0x15d858: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x15d858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15d85c:
    // 0x15d85c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_15d860:
    // 0x15d860: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15d860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d864:
    // 0x15d864: 0xc040966  jal         func_102598
label_15d868:
    if (ctx->pc == 0x15D868u) {
        ctx->pc = 0x15D86Cu;
        goto label_15d86c;
    }
    ctx->pc = 0x15D864u;
    SET_GPR_U32(ctx, 31, 0x15D86Cu);
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x15D864u, 0x15D86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D86Cu;
label_15d86c:
    // 0x15d86c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15d86cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d870:
    // 0x15d870: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x15d870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d874:
    // 0x15d874: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x15d874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_15d878:
    // 0x15d878: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x15d878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d87c:
    // 0x15d87c: 0x42ac2  srl         $a1, $a0, 11
    ctx->pc = 0x15d87cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
label_15d880:
    // 0x15d880: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x15d880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_15d884:
    // 0x15d884: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x15d884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_15d888:
    // 0x15d888: 0x8c660018  lw          $a2, 0x18($v1)
    ctx->pc = 0x15d888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15d88c:
    // 0x15d88c: 0x27879138  addiu       $a3, $gp, -0x6EC8
    ctx->pc = 0x15d88cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938936));
label_15d890:
    // 0x15d890: 0xc0457b4  jal         func_115ED0
label_15d894:
    if (ctx->pc == 0x15D894u) {
        ctx->pc = 0x15D898u;
        goto label_15d898;
    }
    ctx->pc = 0x15D890u;
    SET_GPR_U32(ctx, 31, 0x15D898u);
    ctx->pc = 0x115ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115ED0u, 0x15D890u, 0x15D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D898u;
label_15d898:
    // 0x15d898: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15d898u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d89c:
    // 0x15d89c: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
label_15d8a0:
    if (ctx->pc == 0x15D8A0u) {
        ctx->pc = 0x15D8A4u;
        goto label_15d8a4;
    }
    ctx->pc = 0x15D89Cu;
    {
        const bool branch_taken_0x15d89c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d89c) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D8A4u;
label_15d8a4:
    // 0x15d8a4: 0x8f839154  lw          $v1, -0x6EAC($gp)
    ctx->pc = 0x15d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938964)));
label_15d8a8:
    // 0x15d8a8: 0xaf839150  sw          $v1, -0x6EB0($gp)
    ctx->pc = 0x15d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 3));
label_15d8ac:
    // 0x15d8ac: 0x2405fffd  addiu       $a1, $zero, -0x3
    ctx->pc = 0x15d8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_15d8b0:
    // 0x15d8b0: 0xaf859154  sw          $a1, -0x6EAC($gp)
    ctx->pc = 0x15d8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 5));
label_15d8b4:
    // 0x15d8b4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x15d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_15d8b8:
    // 0x15d8b8: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x15d8b8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
label_15d8bc:
    // 0x15d8bc: 0x10000011  b           . + 4 + (0x11 << 2)
label_15d8c0:
    if (ctx->pc == 0x15D8C0u) {
        ctx->pc = 0x15D8C4u;
        goto label_15d8c4;
    }
    ctx->pc = 0x15D8BCu;
    {
        const bool branch_taken_0x15d8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d8bc) {
            ctx->pc = 0x15D904u;
            goto label_15d904;
        }
    }
    ctx->pc = 0x15D8C4u;
label_15d8c4:
    // 0x15d8c4: 0x0  nop
    ctx->pc = 0x15d8c4u;
    // NOP
label_15d8c8:
    // 0x15d8c8: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d8cc:
    // 0x15d8cc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_15d8d0:
    if (ctx->pc == 0x15D8D0u) {
        ctx->pc = 0x15D8D4u;
        goto label_15d8d4;
    }
    ctx->pc = 0x15D8CCu;
    {
        const bool branch_taken_0x15d8cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d8cc) {
            ctx->pc = 0x15D8E8u;
            goto label_15d8e8;
        }
    }
    ctx->pc = 0x15D8D4u;
label_15d8d4:
    // 0x15d8d4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x15d8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15d8d8:
    // 0x15d8d8: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d8dc:
    // 0x15d8dc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x15d8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_15d8e0:
    // 0x15d8e0: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x15d8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_15d8e4:
    // 0x15d8e4: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x15d8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
label_15d8e8:
    // 0x15d8e8: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x15d8e8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
label_15d8ec:
    // 0x15d8ec: 0xa6600002  sh          $zero, 0x2($s3)
    ctx->pc = 0x15d8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 0));
label_15d8f0:
    // 0x15d8f0: 0xc057290  jal         func_15CA40
label_15d8f4:
    if (ctx->pc == 0x15D8F4u) {
        ctx->pc = 0x15D8F8u;
        goto label_15d8f8;
    }
    ctx->pc = 0x15D8F0u;
    SET_GPR_U32(ctx, 31, 0x15D8F8u);
    ctx->pc = 0x15CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CA40u, 0x15D8F0u, 0x15D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D8F8u;
label_15d8f8:
    // 0x15d8f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x15d8f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d8fc:
    // 0x15d8fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15d900:
    // 0x15d900: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15d900u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
label_15d904:
    // 0x15d904: 0x0  nop
    ctx->pc = 0x15d904u;
    // NOP
label_15d908:
    // 0x15d908: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15d908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
label_15d90c:
    // 0x15d90c: 0x2484b800  addiu       $a0, $a0, -0x4800
    ctx->pc = 0x15d90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948864));
label_15d910:
    // 0x15d910: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15d910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d914:
    // 0x15d914: 0xc044bb2  jal         func_112EC8
label_15d918:
    if (ctx->pc == 0x15D918u) {
        ctx->pc = 0x15D91Cu;
        goto label_15d91c;
    }
    ctx->pc = 0x15D914u;
    SET_GPR_U32(ctx, 31, 0x15D91Cu);
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x15D914u, 0x15D91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D91Cu;
label_15d91c:
    // 0x15d91c: 0x0  nop
    ctx->pc = 0x15d91cu;
    // NOP
label_15d920:
    // 0x15d920: 0x8f839164  lw          $v1, -0x6E9C($gp)
    ctx->pc = 0x15d920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938980)));
label_15d924:
    // 0x15d924: 0x1460fc88  bnez        $v1, . + 4 + (-0x378 << 2)
label_15d928:
    if (ctx->pc == 0x15D928u) {
        ctx->pc = 0x15D92Cu;
        goto label_15d92c;
    }
    ctx->pc = 0x15D924u;
    {
        const bool branch_taken_0x15d924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d924) {
            ctx->pc = 0x15CB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15cb48;
        }
    }
    ctx->pc = 0x15D92Cu;
label_15d92c:
    // 0x15d92c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x15d92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_15d930:
    // 0x15d930: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x15d930u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_15d934:
    // 0x15d934: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15d934u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_15d938:
    // 0x15d938: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15d938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_15d93c:
    // 0x15d93c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15d93cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_15d940:
    // 0x15d940: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15d940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_15d944:
    // 0x15d944: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15d944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_15d948:
    // 0x15d948: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x15d948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_15d94c:
    // 0x15d94c: 0x3e00008  jr          $ra
label_15d950:
    if (ctx->pc == 0x15D950u) {
        ctx->pc = 0x15D954u;
        goto label_15d954;
    }
    ctx->pc = 0x15D94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D954u;
label_15d954:
    // 0x15d954: 0x0  nop
    ctx->pc = 0x15d954u;
    // NOP
label_15d958:
    // 0x15d958: 0x0  nop
    ctx->pc = 0x15d958u;
    // NOP
label_15d95c:
    // 0x15d95c: 0x0  nop
    ctx->pc = 0x15d95cu;
    // NOP
    ctx->pc = 0x15d960u;
}
