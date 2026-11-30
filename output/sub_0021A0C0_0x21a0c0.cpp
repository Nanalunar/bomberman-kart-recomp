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

// Function: sub_0021A0C0
// Address: 0x21a0c0 - 0x21a430
void sub_0021A0C0_0x21a0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A0C0_0x21a0c0");
#endif

    switch (ctx->pc) {
        case 0x21a0fcu: goto label_21a0fc;
        case 0x21a18cu: goto label_21a18c;
        case 0x21a1d8u: goto label_21a1d8;
        case 0x21a224u: goto label_21a224;
        case 0x21a410u: goto label_21a410;
        default: break;
    }

    ctx->pc = 0x21a0c0u;

    // 0x21a0c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a0c8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x21a0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x21a0cc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x21a0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a0d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a0d4: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A0D4u;
    {
        const bool branch_taken_0x21a0d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a0d4) {
            ctx->pc = 0x21A0F4u;
            goto label_21a0f4;
        }
    }
    ctx->pc = 0x21A0DCu;
    // 0x21a0dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a0e0: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21a0e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a0e4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21a0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21a0e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21a0e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21a0ec: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A0ECu;
    {
        const bool branch_taken_0x21a0ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a0ec) {
            ctx->pc = 0x21A0FCu;
            goto label_21a0fc;
        }
    }
    ctx->pc = 0x21A0F4u;
label_21a0f4:
    // 0x21a0f4: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x21A0F4u;
    {
        const bool branch_taken_0x21a0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a0f4) {
            ctx->pc = 0x21A418u;
            goto label_21a418;
        }
    }
    ctx->pc = 0x21A0FCu;
label_21a0fc:
    // 0x21a0fc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a100: 0x8c640074  lw          $a0, 0x74($v1)
    ctx->pc = 0x21a100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x21a104: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a108: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21A108u;
    {
        const bool branch_taken_0x21a108 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a108) {
            ctx->pc = 0x21A134u;
            goto label_21a134;
        }
    }
    ctx->pc = 0x21A110u;
    // 0x21a110: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a114: 0x8c640078  lw          $a0, 0x78($v1)
    ctx->pc = 0x21a114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x21a118: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a11c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A11Cu;
    {
        const bool branch_taken_0x21a11c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a11c) {
            ctx->pc = 0x21A134u;
            goto label_21a134;
        }
    }
    ctx->pc = 0x21A124u;
    // 0x21a124: 0x8f84868c  lw          $a0, -0x7974($gp)
    ctx->pc = 0x21a124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936204)));
    // 0x21a128: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a12c: 0x14830049  bne         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x21A12Cu;
    {
        const bool branch_taken_0x21a12c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a12c) {
            ctx->pc = 0x21A254u;
            goto label_21a254;
        }
    }
    ctx->pc = 0x21A134u;
label_21a134:
    // 0x21a134: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a138: 0x8c640074  lw          $a0, 0x74($v1)
    ctx->pc = 0x21a138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x21a13c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a140: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x21A140u;
    {
        const bool branch_taken_0x21a140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a140) {
            ctx->pc = 0x21A18Cu;
            goto label_21a18c;
        }
    }
    ctx->pc = 0x21A148u;
    // 0x21a148: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a14c: 0x8c640078  lw          $a0, 0x78($v1)
    ctx->pc = 0x21a14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x21a150: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a154: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x21A154u;
    {
        const bool branch_taken_0x21a154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a154) {
            ctx->pc = 0x21A18Cu;
            goto label_21a18c;
        }
    }
    ctx->pc = 0x21A15Cu;
    // 0x21a15c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a160: 0x8c640078  lw          $a0, 0x78($v1)
    ctx->pc = 0x21a160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x21a164: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a168: 0x8c630074  lw          $v1, 0x74($v1)
    ctx->pc = 0x21a168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x21a16c: 0xac640078  sw          $a0, 0x78($v1)
    ctx->pc = 0x21a16cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 4));
    // 0x21a170: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a174: 0x8c640074  lw          $a0, 0x74($v1)
    ctx->pc = 0x21a174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x21a178: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a17c: 0x8c630078  lw          $v1, 0x78($v1)
    ctx->pc = 0x21a17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x21a180: 0xac640074  sw          $a0, 0x74($v1)
    ctx->pc = 0x21a180u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 4));
    // 0x21a184: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x21A184u;
    {
        const bool branch_taken_0x21a184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a184) {
            ctx->pc = 0x21A254u;
            goto label_21a254;
        }
    }
    ctx->pc = 0x21A18Cu;
label_21a18c:
    // 0x21a18c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a190: 0x8c640074  lw          $a0, 0x74($v1)
    ctx->pc = 0x21a190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x21a194: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a198: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x21A198u;
    {
        const bool branch_taken_0x21a198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a198) {
            ctx->pc = 0x21A1D8u;
            goto label_21a1d8;
        }
    }
    ctx->pc = 0x21A1A0u;
    // 0x21a1a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a1a4: 0x8c640078  lw          $a0, 0x78($v1)
    ctx->pc = 0x21a1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x21a1a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a1ac: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21A1ACu;
    {
        const bool branch_taken_0x21a1ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a1ac) {
            ctx->pc = 0x21A1D8u;
            goto label_21a1d8;
        }
    }
    ctx->pc = 0x21A1B4u;
    // 0x21a1b4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21a1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a1b8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a1bc: 0x8c630074  lw          $v1, 0x74($v1)
    ctx->pc = 0x21a1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x21a1c0: 0xac640078  sw          $a0, 0x78($v1)
    ctx->pc = 0x21a1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 4));
    // 0x21a1c4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a1c8: 0x8c630074  lw          $v1, 0x74($v1)
    ctx->pc = 0x21a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x21a1cc: 0xaf83868c  sw          $v1, -0x7974($gp)
    ctx->pc = 0x21a1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936204), GPR_U32(ctx, 3));
    // 0x21a1d0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x21A1D0u;
    {
        const bool branch_taken_0x21a1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a1d0) {
            ctx->pc = 0x21A254u;
            goto label_21a254;
        }
    }
    ctx->pc = 0x21A1D8u;
label_21a1d8:
    // 0x21a1d8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a1dc: 0x8c640074  lw          $a0, 0x74($v1)
    ctx->pc = 0x21a1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x21a1e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a1e4: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x21A1E4u;
    {
        const bool branch_taken_0x21a1e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a1e4) {
            ctx->pc = 0x21A224u;
            goto label_21a224;
        }
    }
    ctx->pc = 0x21A1ECu;
    // 0x21a1ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a1f0: 0x8c640078  lw          $a0, 0x78($v1)
    ctx->pc = 0x21a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x21a1f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a1f8: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21A1F8u;
    {
        const bool branch_taken_0x21a1f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21a1f8) {
            ctx->pc = 0x21A224u;
            goto label_21a224;
        }
    }
    ctx->pc = 0x21A200u;
    // 0x21a200: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21a200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a204: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a208: 0x8c630078  lw          $v1, 0x78($v1)
    ctx->pc = 0x21a208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x21a20c: 0xac640074  sw          $a0, 0x74($v1)
    ctx->pc = 0x21a20cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 4));
    // 0x21a210: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a214: 0x8c630078  lw          $v1, 0x78($v1)
    ctx->pc = 0x21a214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x21a218: 0xaf838690  sw          $v1, -0x7970($gp)
    ctx->pc = 0x21a218u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936208), GPR_U32(ctx, 3));
    // 0x21a21c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21A21Cu;
    {
        const bool branch_taken_0x21a21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a21c) {
            ctx->pc = 0x21A254u;
            goto label_21a254;
        }
    }
    ctx->pc = 0x21A224u;
label_21a224:
    // 0x21a224: 0x8f84868c  lw          $a0, -0x7974($gp)
    ctx->pc = 0x21a224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936204)));
    // 0x21a228: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a22c: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A22Cu;
    {
        const bool branch_taken_0x21a22c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a22c) {
            ctx->pc = 0x21A254u;
            goto label_21a254;
        }
    }
    ctx->pc = 0x21A234u;
    // 0x21a234: 0x8f848690  lw          $a0, -0x7970($gp)
    ctx->pc = 0x21a234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936208)));
    // 0x21a238: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a23c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A23Cu;
    {
        const bool branch_taken_0x21a23c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a23c) {
            ctx->pc = 0x21A254u;
            goto label_21a254;
        }
    }
    ctx->pc = 0x21A244u;
    // 0x21a244: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a248: 0xaf83868c  sw          $v1, -0x7974($gp)
    ctx->pc = 0x21a248u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936204), GPR_U32(ctx, 3));
    // 0x21a24c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a250: 0xaf838690  sw          $v1, -0x7970($gp)
    ctx->pc = 0x21a250u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936208), GPR_U32(ctx, 3));
label_21a254:
    // 0x21a254: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a258: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x21a258u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a25c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a260: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x21a260u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a264: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x21a264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x21a268: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a268u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a26c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a270: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x21a270u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a274: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a278: 0xa4600008  sh          $zero, 0x8($v1)
    ctx->pc = 0x21a278u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a27c: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x21a27cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x21a280: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a280u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a284: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a288: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x21a288u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a28c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a290: 0xa460000c  sh          $zero, 0xC($v1)
    ctx->pc = 0x21a290u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a294: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x21a294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x21a298: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a298u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a29c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2a0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x21a2a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a2a4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2a8: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x21a2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x21a2ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2b0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x21a2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x21a2b4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21a2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a2b8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2bc: 0xa464001c  sh          $a0, 0x1C($v1)
    ctx->pc = 0x21a2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a2c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2c4: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x21a2c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a2c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2cc: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x21a2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a2d0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2d4: 0xa4600022  sh          $zero, 0x22($v1)
    ctx->pc = 0x21a2d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a2d8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2dc: 0xa4600024  sh          $zero, 0x24($v1)
    ctx->pc = 0x21a2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a2e0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2e4: 0xa4600026  sh          $zero, 0x26($v1)
    ctx->pc = 0x21a2e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a2e8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2ec: 0xa4600028  sh          $zero, 0x28($v1)
    ctx->pc = 0x21a2ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a2f0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2f4: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x21a2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x21a2f8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2fc: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x21a2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x21a300: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a304: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x21a304u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x21a308: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a30c: 0xac60003c  sw          $zero, 0x3C($v1)
    ctx->pc = 0x21a30cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
    // 0x21a310: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a314: 0xac600038  sw          $zero, 0x38($v1)
    ctx->pc = 0x21a314u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 0));
    // 0x21a318: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a31c: 0xa4600040  sh          $zero, 0x40($v1)
    ctx->pc = 0x21a31cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a320: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a324: 0xa0600042  sb          $zero, 0x42($v1)
    ctx->pc = 0x21a324u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x21a328: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a32c: 0xa4600046  sh          $zero, 0x46($v1)
    ctx->pc = 0x21a32cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a330: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x21a330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x21a334: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a334u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a338: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a33c: 0xa4640044  sh          $a0, 0x44($v1)
    ctx->pc = 0x21a33cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a340: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a344: 0xa460004a  sh          $zero, 0x4A($v1)
    ctx->pc = 0x21a344u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 74), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a348: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x21a348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x21a34c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a34cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a350: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a354: 0xa4640048  sh          $a0, 0x48($v1)
    ctx->pc = 0x21a354u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a358: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a35c: 0xa460004c  sh          $zero, 0x4C($v1)
    ctx->pc = 0x21a35cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a360: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a364: 0xac600050  sw          $zero, 0x50($v1)
    ctx->pc = 0x21a364u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 0));
    // 0x21a368: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a36c: 0xac600054  sw          $zero, 0x54($v1)
    ctx->pc = 0x21a36cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 0));
    // 0x21a370: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a374: 0xa0600058  sb          $zero, 0x58($v1)
    ctx->pc = 0x21a374u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x21a378: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a37c: 0xa0600059  sb          $zero, 0x59($v1)
    ctx->pc = 0x21a37cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 89), (uint8_t)GPR_U32(ctx, 0));
    // 0x21a380: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a384: 0xa060005a  sb          $zero, 0x5A($v1)
    ctx->pc = 0x21a384u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x21a388: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a38c: 0xa460005e  sh          $zero, 0x5E($v1)
    ctx->pc = 0x21a38cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 94), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a390: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x21a390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x21a394: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a394u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a398: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a39c: 0xa464005c  sh          $a0, 0x5C($v1)
    ctx->pc = 0x21a39cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a3a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3a4: 0xa4600062  sh          $zero, 0x62($v1)
    ctx->pc = 0x21a3a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 98), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a3a8: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x21a3a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x21a3ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21a3acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21a3b0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3b4: 0xa4640060  sh          $a0, 0x60($v1)
    ctx->pc = 0x21a3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a3b8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3bc: 0xa4600064  sh          $zero, 0x64($v1)
    ctx->pc = 0x21a3bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a3c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3c4: 0xa4600066  sh          $zero, 0x66($v1)
    ctx->pc = 0x21a3c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a3c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3cc: 0xa4600068  sh          $zero, 0x68($v1)
    ctx->pc = 0x21a3ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a3d0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3d4: 0xa460006a  sh          $zero, 0x6A($v1)
    ctx->pc = 0x21a3d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a3d8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21a3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a3dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3e0: 0xac640074  sw          $a0, 0x74($v1)
    ctx->pc = 0x21a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 4));
    // 0x21a3e4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a3e8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3ec: 0xac640078  sw          $a0, 0x78($v1)
    ctx->pc = 0x21a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 4));
    // 0x21a3f0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3f4: 0x8c630070  lw          $v1, 0x70($v1)
    ctx->pc = 0x21a3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x21a3f8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A3F8u;
    {
        const bool branch_taken_0x21a3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a3f8) {
            ctx->pc = 0x21A418u;
            goto label_21a418;
        }
    }
    ctx->pc = 0x21A400u;
    // 0x21a400: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x21a400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a404: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x21a404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x21a408: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x21A408u;
    SET_GPR_U32(ctx, 31, 0x21A410u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x21A408u, 0x21A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A410u;
label_21a410:
    // 0x21a410: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21a410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a414: 0xac600070  sw          $zero, 0x70($v1)
    ctx->pc = 0x21a414u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 0));
label_21a418:
    // 0x21a418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a41c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21a41cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21a420: 0x3e00008  jr          $ra
    ctx->pc = 0x21A420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A428u;
    // 0x21a428: 0x0  nop
    ctx->pc = 0x21a428u;
    // NOP
    // 0x21a42c: 0x0  nop
    ctx->pc = 0x21a42cu;
    // NOP
    ctx->pc = 0x21a430u;
}
