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

// Function: sub_0022B1D0
// Address: 0x22b1d0 - 0x22b500
void sub_0022B1D0_0x22b1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B1D0_0x22b1d0");
#endif

    switch (ctx->pc) {
        case 0x22b1f4u: goto label_22b1f4;
        case 0x22b1fcu: goto label_22b1fc;
        case 0x22b218u: goto label_22b218;
        case 0x22b230u: goto label_22b230;
        case 0x22b2d0u: goto label_22b2d0;
        case 0x22b338u: goto label_22b338;
        case 0x22b354u: goto label_22b354;
        case 0x22b368u: goto label_22b368;
        case 0x22b408u: goto label_22b408;
        case 0x22b4dcu: goto label_22b4dc;
        case 0x22b4e8u: goto label_22b4e8;
        default: break;
    }

    ctx->pc = 0x22b1d0u;

    // 0x22b1d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22b1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22b1d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22b1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22b1d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22b1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22b1dc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x22b1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x22b1e0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x22b1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b1e4: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x22b1e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x22b1e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b1ec: 0xc08658c  jal         func_219630
    ctx->pc = 0x22B1ECu;
    SET_GPR_U32(ctx, 31, 0x22B1F4u);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x22B1ECu, 0x22B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B1F4u;
label_22b1f4:
    // 0x22b1f4: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x22B1F4u;
    SET_GPR_U32(ctx, 31, 0x22B1FCu);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x22B1F4u, 0x22B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B1FCu;
label_22b1fc:
    // 0x22b1fc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22b1fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b200: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22b200u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22b204: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22b204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22b208: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22B208u;
    {
        const bool branch_taken_0x22b208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22b208) {
            ctx->pc = 0x22B228u;
            goto label_22b228;
        }
    }
    ctx->pc = 0x22B210u;
    // 0x22b210: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x22B210u;
    SET_GPR_U32(ctx, 31, 0x22B218u);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x22B210u, 0x22B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B218u;
label_22b218:
    // 0x22b218: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b21c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b21cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b220: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B220u;
    {
        const bool branch_taken_0x22b220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b220) {
            ctx->pc = 0x22B230u;
            goto label_22b230;
        }
    }
    ctx->pc = 0x22B228u;
label_22b228:
    // 0x22b228: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x22B228u;
    {
        const bool branch_taken_0x22b228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b228) {
            ctx->pc = 0x22B4E8u;
            goto label_22b4e8;
        }
    }
    ctx->pc = 0x22B230u;
label_22b230:
    // 0x22b230: 0x92030058  lbu         $v1, 0x58($s0)
    ctx->pc = 0x22b230u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x22b234: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22b234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22b238: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x22B238u;
    {
        const bool branch_taken_0x22b238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b238) {
            ctx->pc = 0x22B368u;
            goto label_22b368;
        }
    }
    ctx->pc = 0x22B240u;
    // 0x22b240: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x22b240u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x22b244: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x22b244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b248: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22b248u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22b24c: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22b24cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22b250: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22b250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b254: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b254u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b258: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22b258u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b25c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22b25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22b260: 0x2463efd0  addiu       $v1, $v1, -0x1030
    ctx->pc = 0x22b260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963152));
    // 0x22b264: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b268: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x22b268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b26c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22b26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b270: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b270u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b274: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x22b274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x22b278: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x22B278u;
    {
        const bool branch_taken_0x22b278 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b278) {
            ctx->pc = 0x22B2D0u;
            goto label_22b2d0;
        }
    }
    ctx->pc = 0x22B280u;
    // 0x22b280: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x22b280u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b284: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22b284u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22b288: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x22b288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22b28c: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x22b28cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b290: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22b290u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22b294: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22b294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b298: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b298u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b29c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22b29cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b2a0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22b2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22b2a4: 0x2463efd0  addiu       $v1, $v1, -0x1030
    ctx->pc = 0x22b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963152));
    // 0x22b2a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b2ac: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x22b2acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b2b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22b2b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b2b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22b2b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22b2b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22b2bc: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22B2BCu;
    {
        const bool branch_taken_0x22b2bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22b2bc) {
            ctx->pc = 0x22B2DCu;
            goto label_22b2dc;
        }
    }
    ctx->pc = 0x22B2C4u;
    // 0x22b2c4: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x22b2c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b2c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22B2C8u;
    {
        const bool branch_taken_0x22b2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b2c8) {
            ctx->pc = 0x22B2DCu;
            goto label_22b2dc;
        }
    }
    ctx->pc = 0x22B2D0u;
label_22b2d0:
    // 0x22b2d0: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x22b2d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x22b2d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x22b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22b2d8: 0xa6030020  sh          $v1, 0x20($s0)
    ctx->pc = 0x22b2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 3));
label_22b2dc:
    // 0x22b2dc: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22b2dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22b2e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22b2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b2e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b2e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b2e8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22b2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b2ec: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22b2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22b2f0: 0x2463efb0  addiu       $v1, $v1, -0x1050
    ctx->pc = 0x22b2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963120));
    // 0x22b2f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b2f8: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x22b2f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b2fc: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x22b2fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22b300: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b304: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22b304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22b308: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x22b308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b30c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22b30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22b310: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x22b310u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x22b314: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x22b314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22b318: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x22B318u;
    {
        const bool branch_taken_0x22b318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b318) {
            ctx->pc = 0x22B354u;
            goto label_22b354;
        }
    }
    ctx->pc = 0x22B320u;
    // 0x22b320: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x22b320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x22b324: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x22b324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x22b328: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x22b328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x22b32c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x22b32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22b330: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22B330u;
    SET_GPR_U32(ctx, 31, 0x22B338u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22B330u, 0x22B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B338u;
label_22b338:
    // 0x22b338: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b33c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b33cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b340: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x22b340u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b344: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b348: 0xa2030058  sb          $v1, 0x58($s0)
    ctx->pc = 0x22b348u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x22b34c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x22B34Cu;
    {
        const bool branch_taken_0x22b34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b34c) {
            ctx->pc = 0x22B4E8u;
            goto label_22b4e8;
        }
    }
    ctx->pc = 0x22B354u;
label_22b354:
    // 0x22b354: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x22b354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22b358: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x22b358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22b35c: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x22b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x22b360: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x22B360u;
    {
        const bool branch_taken_0x22b360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b360) {
            ctx->pc = 0x22B4E8u;
            goto label_22b4e8;
        }
    }
    ctx->pc = 0x22B368u;
label_22b368:
    // 0x22b368: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x22b368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22b36c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22b36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22b370: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x22b370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x22b374: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x22b374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22b378: 0x2c41001f  sltiu       $at, $v0, 0x1F
    ctx->pc = 0x22b378u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x22b37c: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x22B37Cu;
    {
        const bool branch_taken_0x22b37c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b37c) {
            ctx->pc = 0x22B3FCu;
            goto label_22b3fc;
        }
    }
    ctx->pc = 0x22B384u;
    // 0x22b384: 0x8602001c  lh          $v0, 0x1C($s0)
    ctx->pc = 0x22b384u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22b388: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b38c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b38cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b390: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22b390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b394: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22b394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22b398: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22b398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22b39c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b3a0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22b3a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22b3a4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b3a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b3a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b3a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b3ac: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x22b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x22b3b0: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x22b3b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b3b4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x22b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x22b3b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b3bc: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x22b3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x22b3c0: 0x8602001c  lh          $v0, 0x1C($s0)
    ctx->pc = 0x22b3c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22b3c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b3c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b3c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b3cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22b3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b3d0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22b3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22b3d4: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22b3d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b3dc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x22b3dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22b3e0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b3e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b3e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b3e8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x22b3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x22b3ec: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x22b3ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22b3f0: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x22b3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x22b3f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b3f8: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x22b3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_22b3fc:
    // 0x22b3fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b400: 0xc0864c0  jal         func_219300
    ctx->pc = 0x22B400u;
    SET_GPR_U32(ctx, 31, 0x22B408u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x22B400u, 0x22B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B408u;
label_22b408:
    // 0x22b408: 0x8603001c  lh          $v1, 0x1C($s0)
    ctx->pc = 0x22b408u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22b40c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22b40cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b410: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22b410u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22b414: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x22b414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x22b418: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b41c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22b41cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b420: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22b420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22b424: 0x2463eef0  addiu       $v1, $v1, -0x1110
    ctx->pc = 0x22b424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962928));
    // 0x22b428: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x22b428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b42c: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22b42cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22b430: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22b430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b434: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b434u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b438: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22b438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b43c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b440: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x22b440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b444: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x22b444u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22b448: 0x2463002e  addiu       $v1, $v1, 0x2E
    ctx->pc = 0x22b448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 46));
    // 0x22b44c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b450: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22b450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22b454: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x22b454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b458: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22b458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22b45c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x22b45cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x22b460: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22b460u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22b464: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x22b464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22b468: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x22b468u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b46c: 0x8603001c  lh          $v1, 0x1C($s0)
    ctx->pc = 0x22b46cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22b470: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22b470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b474: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22b474u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22b478: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x22b478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x22b47c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b480: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22b480u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b484: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22b484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22b488: 0x2463eef0  addiu       $v1, $v1, -0x1110
    ctx->pc = 0x22b488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962928));
    // 0x22b48c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x22b48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b490: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22b490u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22b494: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22b494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b498: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b498u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b49c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22b49cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b4a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b4a4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x22b4a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b4a8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22b4a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b4ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22b4acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22b4b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22b4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22b4b4: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x22B4B4u;
    {
        const bool branch_taken_0x22b4b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22b4b4) {
            ctx->pc = 0x22B4C0u;
            goto label_22b4c0;
        }
    }
    ctx->pc = 0x22B4BCu;
    // 0x22b4bc: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x22b4bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
label_22b4c0:
    // 0x22b4c0: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x22b4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x22b4c4: 0x2c61012d  sltiu       $at, $v1, 0x12D
    ctx->pc = 0x22b4c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)301) ? 1 : 0);
    // 0x22b4c8: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x22B4C8u;
    {
        const bool branch_taken_0x22b4c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b4c8) {
            ctx->pc = 0x22B4E8u;
            goto label_22b4e8;
        }
    }
    ctx->pc = 0x22B4D0u;
    // 0x22b4d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22b4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b4d4: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x22B4D4u;
    SET_GPR_U32(ctx, 31, 0x22B4DCu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x22B4D4u, 0x22B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B4DCu;
label_22b4dc:
    // 0x22b4dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b4e0: 0xc086830  jal         func_21A0C0
    ctx->pc = 0x22B4E0u;
    SET_GPR_U32(ctx, 31, 0x22B4E8u);
    ctx->pc = 0x21A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0C0u, 0x22B4E0u, 0x22B4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B4E8u;
label_22b4e8:
    // 0x22b4e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22b4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b4ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22b4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b4f0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x22b4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x22b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x22B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B4FCu;
    // 0x22b4fc: 0x0  nop
    ctx->pc = 0x22b4fcu;
    // NOP
    ctx->pc = 0x22b500u;
}
