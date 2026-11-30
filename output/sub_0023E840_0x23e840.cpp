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

// Function: sub_0023E840
// Address: 0x23e840 - 0x23e950
void sub_0023E840_0x23e840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E840_0x23e840");
#endif

    switch (ctx->pc) {
        case 0x23e89cu: goto label_23e89c;
        case 0x23e8b0u: goto label_23e8b0;
        case 0x23e8b8u: goto label_23e8b8;
        case 0x23e8c8u: goto label_23e8c8;
        case 0x23e8dcu: goto label_23e8dc;
        default: break;
    }

    ctx->pc = 0x23e840u;

    // 0x23e840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e844: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23e844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23e848: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23e848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23e84c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x23e84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x23e850: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e854: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x23e854u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x23e858: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e85c: 0x84233954  lh          $v1, 0x3954($at)
    ctx->pc = 0x23e85cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x293954u));
    // 0x23e860: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23e860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e864: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x23e864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x23e868: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x23e868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23e86c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23e86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e870: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23e870u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e874: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23e874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23e878: 0x842349a4  lh          $v1, 0x49A4($at)
    ctx->pc = 0x23e878u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949A4u));
    // 0x23e87c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23e87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23e880: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23e880u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23e884: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23E884u;
    {
        const bool branch_taken_0x23e884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e884) {
            ctx->pc = 0x23E8B8u;
            goto label_23e8b8;
        }
    }
    ctx->pc = 0x23E88Cu;
    // 0x23e88c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23e88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e890: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23e890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e894: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23E894u;
    SET_GPR_U32(ctx, 31, 0x23E89Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23E894u, 0x23E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E89Cu;
label_23e89c:
    // 0x23e89c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e8a0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23e8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e8a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23e8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e8a8: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23E8A8u;
    SET_GPR_U32(ctx, 31, 0x23E8B0u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23E8A8u, 0x23E8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8B0u;
label_23e8b0:
    // 0x23e8b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23E8B0u;
    {
        const bool branch_taken_0x23e8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e8b0) {
            ctx->pc = 0x23E8DCu;
            goto label_23e8dc;
        }
    }
    ctx->pc = 0x23E8B8u;
label_23e8b8:
    // 0x23e8b8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x23e8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e8bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23e8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e8c0: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23E8C0u;
    SET_GPR_U32(ctx, 31, 0x23E8C8u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23E8C0u, 0x23E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8C8u;
label_23e8c8:
    // 0x23e8c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e8cc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23e8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e8d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23e8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e8d4: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23E8D4u;
    SET_GPR_U32(ctx, 31, 0x23E8DCu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23E8D4u, 0x23E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8DCu;
label_23e8dc:
    // 0x23e8dc: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23e8dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23e8e0: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23e8e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23e8e4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e8e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e8ec: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e8f0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23e8f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e8f4: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23e8f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23e8f8: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23e8f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23e8fc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e900: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23e900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e904: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23e904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23e908: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23e908u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e90c: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23e90cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23e910: 0x246402c4  addiu       $a0, $v1, 0x2C4
    ctx->pc = 0x23e910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 708));
    // 0x23e914: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x23e914u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x23e918: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e91c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e920: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x23e920u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e924: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23e924u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23e928: 0x878395b2  lh          $v1, -0x6A4E($gp)
    ctx->pc = 0x23e928u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940082)));
    // 0x23e92c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23e92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23e930: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23e930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e934: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23e934u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23e938: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23e938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e93c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23e93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e940: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23e940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23e944: 0x3e00008  jr          $ra
    ctx->pc = 0x23E944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E94Cu;
    // 0x23e94c: 0x0  nop
    ctx->pc = 0x23e94cu;
    // NOP
    ctx->pc = 0x23e950u;
}
