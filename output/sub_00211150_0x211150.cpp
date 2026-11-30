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

// Function: sub_00211150
// Address: 0x211150 - 0x2113e0
void sub_00211150_0x211150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00211150_0x211150");
#endif

    ctx->pc = 0x211150u;

    // 0x211150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x211150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x211154: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x211154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x211158: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21115c: 0xa4600438  sh          $zero, 0x438($v1)
    ctx->pc = 0x21115cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1080), (uint16_t)GPR_U32(ctx, 0));
    // 0x211160: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211164: 0xa460043a  sh          $zero, 0x43A($v1)
    ctx->pc = 0x211164u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1082), (uint16_t)GPR_U32(ctx, 0));
    // 0x211168: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21116c: 0xa460043c  sh          $zero, 0x43C($v1)
    ctx->pc = 0x21116cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1084), (uint16_t)GPR_U32(ctx, 0));
    // 0x211170: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211174: 0xa460043e  sh          $zero, 0x43E($v1)
    ctx->pc = 0x211174u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1086), (uint16_t)GPR_U32(ctx, 0));
    // 0x211178: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21117c: 0xa4600440  sh          $zero, 0x440($v1)
    ctx->pc = 0x21117cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1088), (uint16_t)GPR_U32(ctx, 0));
    // 0x211180: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211184: 0xa4600442  sh          $zero, 0x442($v1)
    ctx->pc = 0x211184u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1090), (uint16_t)GPR_U32(ctx, 0));
    // 0x211188: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21118c: 0xa4600444  sh          $zero, 0x444($v1)
    ctx->pc = 0x21118cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1092), (uint16_t)GPR_U32(ctx, 0));
    // 0x211190: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211194: 0xa4600446  sh          $zero, 0x446($v1)
    ctx->pc = 0x211194u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1094), (uint16_t)GPR_U32(ctx, 0));
    // 0x211198: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21119c: 0xa4600448  sh          $zero, 0x448($v1)
    ctx->pc = 0x21119cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1096), (uint16_t)GPR_U32(ctx, 0));
    // 0x2111a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2111a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111a4: 0xa460044a  sh          $zero, 0x44A($v1)
    ctx->pc = 0x2111a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1098), (uint16_t)GPR_U32(ctx, 0));
    // 0x2111a8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2111a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111ac: 0xa460044c  sh          $zero, 0x44C($v1)
    ctx->pc = 0x2111acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1100), (uint16_t)GPR_U32(ctx, 0));
    // 0x2111b0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2111b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2111b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2111b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111b8: 0xa464044e  sh          $a0, 0x44E($v1)
    ctx->pc = 0x2111b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1102), (uint16_t)GPR_U32(ctx, 4));
    // 0x2111bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2111bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111c0: 0xa4600450  sh          $zero, 0x450($v1)
    ctx->pc = 0x2111c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1104), (uint16_t)GPR_U32(ctx, 0));
    // 0x2111c4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2111c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111c8: 0xa4600452  sh          $zero, 0x452($v1)
    ctx->pc = 0x2111c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1106), (uint16_t)GPR_U32(ctx, 0));
    // 0x2111cc: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x2111ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x2111d0: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x2111d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x2111d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2111d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111d8: 0xac6403c8  sw          $a0, 0x3C8($v1)
    ctx->pc = 0x2111d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 968), GPR_U32(ctx, 4));
    // 0x2111dc: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x2111dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x2111e0: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x2111e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x2111e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2111e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111e8: 0xac6403cc  sw          $a0, 0x3CC($v1)
    ctx->pc = 0x2111e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 972), GPR_U32(ctx, 4));
    // 0x2111ec: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x2111ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x2111f0: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x2111f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x2111f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2111f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111f8: 0xac6403d0  sw          $a0, 0x3D0($v1)
    ctx->pc = 0x2111f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 976), GPR_U32(ctx, 4));
    // 0x2111fc: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x2111fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x211200: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x211200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x211204: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211208: 0xac6403d4  sw          $a0, 0x3D4($v1)
    ctx->pc = 0x211208u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 980), GPR_U32(ctx, 4));
    // 0x21120c: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x21120cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x211210: 0x24840840  addiu       $a0, $a0, 0x840
    ctx->pc = 0x211210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2112));
    // 0x211214: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211218: 0xac6403d8  sw          $a0, 0x3D8($v1)
    ctx->pc = 0x211218u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 984), GPR_U32(ctx, 4));
    // 0x21121c: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x21121cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x211220: 0x2484c3f0  addiu       $a0, $a0, -0x3C10
    ctx->pc = 0x211220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951920));
    // 0x211224: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211228: 0xac6403dc  sw          $a0, 0x3DC($v1)
    ctx->pc = 0x211228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 988), GPR_U32(ctx, 4));
    // 0x21122c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21122cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211230: 0xa4600462  sh          $zero, 0x462($v1)
    ctx->pc = 0x211230u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1122), (uint16_t)GPR_U32(ctx, 0));
    // 0x211234: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x211234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211238: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21123c: 0xa4640464  sh          $a0, 0x464($v1)
    ctx->pc = 0x21123cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1124), (uint16_t)GPR_U32(ctx, 4));
    // 0x211240: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x211240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211244: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211248: 0xa4640466  sh          $a0, 0x466($v1)
    ctx->pc = 0x211248u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1126), (uint16_t)GPR_U32(ctx, 4));
    // 0x21124c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21124cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211250: 0xa4600468  sh          $zero, 0x468($v1)
    ctx->pc = 0x211250u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1128), (uint16_t)GPR_U32(ctx, 0));
    // 0x211254: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211258: 0xa460046a  sh          $zero, 0x46A($v1)
    ctx->pc = 0x211258u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1130), (uint16_t)GPR_U32(ctx, 0));
    // 0x21125c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21125cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211260: 0xa4600458  sh          $zero, 0x458($v1)
    ctx->pc = 0x211260u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 0));
    // 0x211264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x211264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211268: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21126c: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x21126cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
    // 0x211270: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211274: 0xa0600470  sb          $zero, 0x470($v1)
    ctx->pc = 0x211274u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1136), (uint8_t)GPR_U32(ctx, 0));
    // 0x211278: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21127c: 0xa0600471  sb          $zero, 0x471($v1)
    ctx->pc = 0x21127cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1137), (uint8_t)GPR_U32(ctx, 0));
    // 0x211280: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211284: 0xa0600472  sb          $zero, 0x472($v1)
    ctx->pc = 0x211284u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1138), (uint8_t)GPR_U32(ctx, 0));
    // 0x211288: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21128c: 0xa4600494  sh          $zero, 0x494($v1)
    ctx->pc = 0x21128cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1172), (uint16_t)GPR_U32(ctx, 0));
    // 0x211290: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211294: 0xa460045c  sh          $zero, 0x45C($v1)
    ctx->pc = 0x211294u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1116), (uint16_t)GPR_U32(ctx, 0));
    // 0x211298: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21129c: 0xa46003b4  sh          $zero, 0x3B4($v1)
    ctx->pc = 0x21129cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 948), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112a4: 0xa46003b6  sh          $zero, 0x3B6($v1)
    ctx->pc = 0x2112a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 950), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112a8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112ac: 0xa46003b8  sh          $zero, 0x3B8($v1)
    ctx->pc = 0x2112acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 952), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112b4: 0xa46003ba  sh          $zero, 0x3BA($v1)
    ctx->pc = 0x2112b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 954), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112bc: 0xa46003bc  sh          $zero, 0x3BC($v1)
    ctx->pc = 0x2112bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 956), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112c4: 0xa46003be  sh          $zero, 0x3BE($v1)
    ctx->pc = 0x2112c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 958), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112cc: 0xa46003c0  sh          $zero, 0x3C0($v1)
    ctx->pc = 0x2112ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 960), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112d4: 0xa46003c2  sh          $zero, 0x3C2($v1)
    ctx->pc = 0x2112d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 962), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112dc: 0xa46003c4  sh          $zero, 0x3C4($v1)
    ctx->pc = 0x2112dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 964), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112e4: 0xa46003c4  sh          $zero, 0x3C4($v1)
    ctx->pc = 0x2112e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 964), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112e8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112ec: 0xa4600436  sh          $zero, 0x436($v1)
    ctx->pc = 0x2112ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1078), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112f4: 0xa460045e  sh          $zero, 0x45E($v1)
    ctx->pc = 0x2112f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1118), (uint16_t)GPR_U32(ctx, 0));
    // 0x2112f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2112f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2112fc: 0xa4600460  sh          $zero, 0x460($v1)
    ctx->pc = 0x2112fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1120), (uint16_t)GPR_U32(ctx, 0));
    // 0x211300: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211304: 0xa060046e  sb          $zero, 0x46E($v1)
    ctx->pc = 0x211304u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1134), (uint8_t)GPR_U32(ctx, 0));
    // 0x211308: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21130c: 0xa060046f  sb          $zero, 0x46F($v1)
    ctx->pc = 0x21130cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1135), (uint8_t)GPR_U32(ctx, 0));
    // 0x211310: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211314: 0xac600410  sw          $zero, 0x410($v1)
    ctx->pc = 0x211314u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1040), GPR_U32(ctx, 0));
    // 0x211318: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21131c: 0xac600414  sw          $zero, 0x414($v1)
    ctx->pc = 0x21131cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1044), GPR_U32(ctx, 0));
    // 0x211320: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211324: 0xac600418  sw          $zero, 0x418($v1)
    ctx->pc = 0x211324u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1048), GPR_U32(ctx, 0));
    // 0x211328: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21132c: 0xac60041c  sw          $zero, 0x41C($v1)
    ctx->pc = 0x21132cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1052), GPR_U32(ctx, 0));
    // 0x211330: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x211330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x211334: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211338: 0xa464046c  sh          $a0, 0x46C($v1)
    ctx->pc = 0x211338u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1132), (uint16_t)GPR_U32(ctx, 4));
    // 0x21133c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21133cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211340: 0xac600420  sw          $zero, 0x420($v1)
    ctx->pc = 0x211340u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1056), GPR_U32(ctx, 0));
    // 0x211344: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211348: 0xac600424  sw          $zero, 0x424($v1)
    ctx->pc = 0x211348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1060), GPR_U32(ctx, 0));
    // 0x21134c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x21134cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211350: 0x90c50473  lbu         $a1, 0x473($a2)
    ctx->pc = 0x211350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1139)));
    // 0x211354: 0x30040003  andi        $a0, $zero, 0x3
    ctx->pc = 0x211354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x211358: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x211358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x21135c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21135cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x211360: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x211360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x211364: 0xa0c30473  sb          $v1, 0x473($a2)
    ctx->pc = 0x211364u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1139), (uint8_t)GPR_U32(ctx, 3));
    // 0x211368: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x211368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21136c: 0x90c50473  lbu         $a1, 0x473($a2)
    ctx->pc = 0x21136cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1139)));
    // 0x211370: 0x30030003  andi        $v1, $zero, 0x3
    ctx->pc = 0x211370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x211374: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x211374u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x211378: 0x2403fff3  addiu       $v1, $zero, -0xD
    ctx->pc = 0x211378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x21137c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21137cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x211380: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x211380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x211384: 0xa0c30473  sb          $v1, 0x473($a2)
    ctx->pc = 0x211384u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1139), (uint8_t)GPR_U32(ctx, 3));
    // 0x211388: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x211388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21138c: 0x90c50473  lbu         $a1, 0x473($a2)
    ctx->pc = 0x21138cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1139)));
    // 0x211390: 0x30030003  andi        $v1, $zero, 0x3
    ctx->pc = 0x211390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x211394: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x211394u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x211398: 0x2403ffcf  addiu       $v1, $zero, -0x31
    ctx->pc = 0x211398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x21139c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21139cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x2113a0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2113a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2113a4: 0xa0c30473  sb          $v1, 0x473($a2)
    ctx->pc = 0x2113a4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1139), (uint8_t)GPR_U32(ctx, 3));
    // 0x2113a8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2113a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2113ac: 0xa0600522  sb          $zero, 0x522($v1)
    ctx->pc = 0x2113acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1314), (uint8_t)GPR_U32(ctx, 0));
    // 0x2113b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2113b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2113b4: 0xa0600523  sb          $zero, 0x523($v1)
    ctx->pc = 0x2113b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1315), (uint8_t)GPR_U32(ctx, 0));
    // 0x2113b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2113b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2113bc: 0xa0600525  sb          $zero, 0x525($v1)
    ctx->pc = 0x2113bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1317), (uint8_t)GPR_U32(ctx, 0));
    // 0x2113c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2113c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2113c4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2113c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2113c8: 0xa0640526  sb          $a0, 0x526($v1)
    ctx->pc = 0x2113c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1318), (uint8_t)GPR_U32(ctx, 4));
    // 0x2113cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2113ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2113d0: 0xaf8393c0  sw          $v1, -0x6C40($gp)
    ctx->pc = 0x2113d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939584), GPR_U32(ctx, 3));
    // 0x2113d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2113d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2113d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2113D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2113D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2113E0u;
}
