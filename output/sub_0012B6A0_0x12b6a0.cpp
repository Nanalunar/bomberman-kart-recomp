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

// Function: sub_0012B6A0
// Address: 0x12b6a0 - 0x12b710
void sub_0012B6A0_0x12b6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B6A0_0x12b6a0");
#endif

    switch (ctx->pc) {
        case 0x12b6b8u: goto label_12b6b8;
        case 0x12b6ccu: goto label_12b6cc;
        case 0x12b6d4u: goto label_12b6d4;
        case 0x12b6e0u: goto label_12b6e0;
        case 0x12b6ecu: goto label_12b6ec;
        case 0x12b6f4u: goto label_12b6f4;
        default: break;
    }

    ctx->pc = 0x12b6a0u;

    // 0x12b6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12b6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12b6a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12b6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12b6a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b6ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12b6acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b6b0: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B6B0u;
    SET_GPR_U32(ctx, 31, 0x12B6B8u);
    ctx->pc = 0x12B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B6B0u;
    // 0x12b6b4: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B6B0u, 0x12B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B6B8u;
label_12b6b8:
    // 0x12b6b8: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x12b6b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12b6bc: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x12B6BCu;
    {
        const bool branch_taken_0x12b6bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B6BCu;
        // 0x12b6c0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b6bc) {
            ctx->pc = 0x12B6F4u;
            goto label_12b6f4;
        }
    }
    ctx->pc = 0x12B6C4u;
    // 0x12b6c4: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B6C4u;
    SET_GPR_U32(ctx, 31, 0x12B6CCu);
    ctx->pc = 0x12B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B6C4u;
    // 0x12b6c8: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B6C4u, 0x12B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B6CCu;
label_12b6cc:
    // 0x12b6cc: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B6CCu;
    SET_GPR_U32(ctx, 31, 0x12B6D4u);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B6CCu, 0x12B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B6D4u;
label_12b6d4:
    // 0x12b6d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b6d8: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B6D8u;
    SET_GPR_U32(ctx, 31, 0x12B6E0u);
    ctx->pc = 0x12B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B6D8u;
    // 0x12b6dc: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B6D8u, 0x12B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B6E0u;
label_12b6e0:
    // 0x12b6e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b6e4: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B6E4u;
    SET_GPR_U32(ctx, 31, 0x12B6ECu);
    ctx->pc = 0x12B6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B6E4u;
    // 0x12b6e8: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B6E4u, 0x12B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B6ECu;
label_12b6ec:
    // 0x12b6ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B6ECu;
    {
        const bool branch_taken_0x12b6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B6ECu;
        // 0x12b6f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b6ec) {
            ctx->pc = 0x12B6F8u;
            goto label_12b6f8;
        }
    }
    ctx->pc = 0x12B6F4u;
label_12b6f4:
    // 0x12b6f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b6f8:
    // 0x12b6f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12b6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b6fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b700: 0x3e00008  jr          $ra
    ctx->pc = 0x12B700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B700u;
        // 0x12b704: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B708u;
    // 0x12b708: 0x0  nop
    ctx->pc = 0x12b708u;
    // NOP
    // 0x12b70c: 0x0  nop
    ctx->pc = 0x12b70cu;
    // NOP
    ctx->pc = 0x12b710u;
}
