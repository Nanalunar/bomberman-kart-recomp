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

// Function: sub_00123080
// Address: 0x123080 - 0x123120
void sub_00123080_0x123080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123080_0x123080");
#endif

    switch (ctx->pc) {
        case 0x1230b8u: goto label_1230b8;
        case 0x1230c8u: goto label_1230c8;
        case 0x1230f0u: goto label_1230f0;
        case 0x1230fcu: goto label_1230fc;
        case 0x123104u: goto label_123104;
        case 0x123110u: goto label_123110;
        default: break;
    }

    ctx->pc = 0x123080u;

    // 0x123080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123084: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x123088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12308c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x12308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x123090: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123094: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x123094u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x123098: 0xac22fa70  sw          $v0, -0x590($at)
    ctx->pc = 0x123098u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
    // 0x12309c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12309cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1230a0: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1230a0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1230a4: 0x8c22fa50  lw          $v0, -0x5B0($at)
    ctx->pc = 0x1230a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965840)));
    // 0x1230a8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1230A8u;
    {
        const bool branch_taken_0x1230a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1230ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230A8u;
        // 0x1230ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1230a8) {
            ctx->pc = 0x123104u;
            goto label_123104;
        }
    }
    ctx->pc = 0x1230B0u;
    // 0x1230b0: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x1230B0u;
    SET_GPR_U32(ctx, 31, 0x1230B8u);
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x1230B0u, 0x1230B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230B8u;
label_1230b8:
    // 0x1230b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1230B8u;
    {
        const bool branch_taken_0x1230b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1230BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230B8u;
        // 0x1230bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1230b8) {
            ctx->pc = 0x123108u;
            goto label_123108;
        }
    }
    ctx->pc = 0x1230C0u;
    // 0x1230c0: 0xc046658  jal         func_119960
    ctx->pc = 0x1230C0u;
    SET_GPR_U32(ctx, 31, 0x1230C8u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1230C0u, 0x1230C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230C8u;
label_1230c8:
    // 0x1230c8: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x1230c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1230cc: 0x3401f31c  ori         $at, $zero, 0xF31C
    ctx->pc = 0x1230ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62236);
    // 0x1230d0: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x1230d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1230d4: 0x25100  sll         $t2, $v0, 4
    ctx->pc = 0x1230d4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1230d8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1230d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1230dc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1230dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1230e0: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1230e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1230e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1230e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1230e8: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1230E8u;
    SET_GPR_U32(ctx, 31, 0x1230F0u);
    ctx->pc = 0x1230ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1230E8u;
    // 0x1230ec: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1230E8u, 0x1230F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230F0u;
label_1230f0:
    // 0x1230f0: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1230f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1230f4: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1230F4u;
    SET_GPR_U32(ctx, 31, 0x1230FCu);
    ctx->pc = 0x1230F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1230F4u;
    // 0x1230f8: 0x24843120  addiu       $a0, $a0, 0x3120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1230F4u, 0x1230FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230FCu;
label_1230fc:
    // 0x1230fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1230FCu;
    {
        const bool branch_taken_0x1230fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230FCu;
        // 0x123100: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1230fc) {
            ctx->pc = 0x123114u;
            goto label_123114;
        }
    }
    ctx->pc = 0x123104u;
label_123104:
    // 0x123104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x123104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_123108:
    // 0x123108: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x123108u;
    SET_GPR_U32(ctx, 31, 0x123110u);
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x123108u, 0x123110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123110u;
label_123110:
    // 0x123110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x123110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_123114:
    // 0x123114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123118: 0x3e00008  jr          $ra
    ctx->pc = 0x123118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123118u;
        // 0x12311c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123120u;
}
