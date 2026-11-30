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

// Function: sub_0023F020
// Address: 0x23f020 - 0x23f150
void sub_0023F020_0x23f020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F020_0x23f020");
#endif

    switch (ctx->pc) {
        case 0x23f064u: goto label_23f064;
        case 0x23f09cu: goto label_23f09c;
        case 0x23f0b0u: goto label_23f0b0;
        case 0x23f0b8u: goto label_23f0b8;
        case 0x23f0c8u: goto label_23f0c8;
        case 0x23f0dcu: goto label_23f0dc;
        default: break;
    }

    ctx->pc = 0x23f020u;

    // 0x23f020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f024: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23f024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23f028: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23f028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23f02c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x23f02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x23f030: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f034: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x23f034u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x23f038: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23f038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23f03c: 0x84233960  lh          $v1, 0x3960($at)
    ctx->pc = 0x23f03cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x293960u));
    // 0x23f040: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23f040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23f044: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f044u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f048: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23F048u;
    {
        const bool branch_taken_0x23f048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f048) {
            ctx->pc = 0x23F064u;
            goto label_23f064;
        }
    }
    ctx->pc = 0x23F050u;
    // 0x23f050: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x23f050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x23f054: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23f054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23f058: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23f058u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23f05c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23F05Cu;
    {
        const bool branch_taken_0x23f05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f05c) {
            ctx->pc = 0x23F070u;
            goto label_23f070;
        }
    }
    ctx->pc = 0x23F064u;
label_23f064:
    // 0x23f064: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x23f064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x23f068: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23f068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23f06c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23f06cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_23f070:
    // 0x23f070: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23f070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23f074: 0x842349a4  lh          $v1, 0x49A4($at)
    ctx->pc = 0x23f074u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23f078: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23f078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23f07c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f07cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f080: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x23f080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23f084: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23F084u;
    {
        const bool branch_taken_0x23f084 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23f084) {
            ctx->pc = 0x23F0B8u;
            goto label_23f0b8;
        }
    }
    ctx->pc = 0x23F08Cu;
    // 0x23f08c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23f08cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23f090: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23f090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f094: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23F094u;
    SET_GPR_U32(ctx, 31, 0x23F09Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23F094u, 0x23F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F09Cu;
label_23f09c:
    // 0x23f09c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f0a0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23f0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23f0a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23f0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f0a8: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23F0A8u;
    SET_GPR_U32(ctx, 31, 0x23F0B0u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23F0A8u, 0x23F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0B0u;
label_23f0b0:
    // 0x23f0b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23F0B0u;
    {
        const bool branch_taken_0x23f0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f0b0) {
            ctx->pc = 0x23F0DCu;
            goto label_23f0dc;
        }
    }
    ctx->pc = 0x23F0B8u;
label_23f0b8:
    // 0x23f0b8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23f0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23f0bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23f0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f0c0: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23F0C0u;
    SET_GPR_U32(ctx, 31, 0x23F0C8u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23F0C0u, 0x23F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0C8u;
label_23f0c8:
    // 0x23f0c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f0cc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23f0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23f0d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23f0d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f0d4: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23F0D4u;
    SET_GPR_U32(ctx, 31, 0x23F0DCu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23F0D4u, 0x23F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0DCu;
label_23f0dc:
    // 0x23f0dc: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23f0dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23f0e0: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23f0e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23f0e4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23f0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23f0e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f0ec: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23f0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23f0f0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23f0f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23f0f4: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23f0f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23f0f8: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23f0f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23f0fc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23f0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23f100: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f104: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23f104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23f108: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23f108u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23f10c: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23f10cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23f110: 0x246402b4  addiu       $a0, $v1, 0x2B4
    ctx->pc = 0x23f110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 692));
    // 0x23f114: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23f114u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23f118: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23f118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23f11c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23f11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23f120: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23f120u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23f124: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23f124u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23f128: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23f128u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23f12c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23f12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23f130: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23f130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23f134: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23f134u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23f138: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23f138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f13c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23f13cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f140: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23f140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f144: 0x3e00008  jr          $ra
    ctx->pc = 0x23F144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F14Cu;
    // 0x23f14c: 0x0  nop
    ctx->pc = 0x23f14cu;
    // NOP
    ctx->pc = 0x23f150u;
}
