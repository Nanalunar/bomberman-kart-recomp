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

// Function: sub_00202880
// Address: 0x202880 - 0x202930
void sub_00202880_0x202880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202880_0x202880");
#endif

    switch (ctx->pc) {
        case 0x2028b4u: goto label_2028b4;
        case 0x2028c8u: goto label_2028c8;
        case 0x2028d4u: goto label_2028d4;
        case 0x2028dcu: goto label_2028dc;
        case 0x2028f0u: goto label_2028f0;
        case 0x2028fcu: goto label_2028fc;
        case 0x202904u: goto label_202904;
        case 0x202910u: goto label_202910;
        case 0x202918u: goto label_202918;
        case 0x202924u: goto label_202924;
        default: break;
    }

    ctx->pc = 0x202880u;

    // 0x202880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x202888: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x202888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20288c: 0x2042000a  addi        $v0, $v0, 0xA
    ctx->pc = 0x20288cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)10, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x202890: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x202890u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x202894: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x202894u;
    {
        const bool branch_taken_0x202894 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x202898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202894u;
        // 0x202898: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202894) {
            ctx->pc = 0x202918u;
            goto label_202918;
        }
    }
    ctx->pc = 0x20289Cu;
    // 0x20289c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20289cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2028a0: 0x24635e70  addiu       $v1, $v1, 0x5E70
    ctx->pc = 0x2028a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24176));
    // 0x2028a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2028a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2028a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2028a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2028ac: 0x400008  jr          $v0
    ctx->pc = 0x2028ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2028B4u: goto label_2028b4;
            case 0x2028DCu: goto label_2028dc;
            case 0x202904u: goto label_202904;
            case 0x202918u: goto label_202918;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2028ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2028B4u;
label_2028b4:
    // 0x2028b4: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x2028b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x2028b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2028b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2028bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2028bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2028c0: 0xc058ec0  jal         func_163B00
    ctx->pc = 0x2028C0u;
    SET_GPR_U32(ctx, 31, 0x2028C8u);
    ctx->pc = 0x2028C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2028C0u;
    // 0x2028c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B00u, 0x2028C0u, 0x2028C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2028C8u;
label_2028c8:
    // 0x2028c8: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2028c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2028cc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x2028CCu;
    SET_GPR_U32(ctx, 31, 0x2028D4u);
    ctx->pc = 0x2028D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2028CCu;
    // 0x2028d0: 0x24842740  addiu       $a0, $a0, 0x2740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x2028CCu, 0x2028D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2028D4u;
label_2028d4:
    // 0x2028d4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2028D4u;
    {
        const bool branch_taken_0x2028d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028D4u;
        // 0x2028d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028d4) {
            ctx->pc = 0x202928u;
            goto label_202928;
        }
    }
    ctx->pc = 0x2028DCu;
label_2028dc:
    // 0x2028dc: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x2028dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x2028e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2028e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2028e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2028e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2028e8: 0xc058ec0  jal         func_163B00
    ctx->pc = 0x2028E8u;
    SET_GPR_U32(ctx, 31, 0x2028F0u);
    ctx->pc = 0x2028ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2028E8u;
    // 0x2028ec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B00u, 0x2028E8u, 0x2028F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2028F0u;
label_2028f0:
    // 0x2028f0: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2028f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2028f4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x2028F4u;
    SET_GPR_U32(ctx, 31, 0x2028FCu);
    ctx->pc = 0x2028F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2028F4u;
    // 0x2028f8: 0x24842700  addiu       $a0, $a0, 0x2700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x2028F4u, 0x2028FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2028FCu;
label_2028fc:
    // 0x2028fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2028FCu;
    {
        const bool branch_taken_0x2028fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2028fc) {
            ctx->pc = 0x202924u;
            goto label_202924;
        }
    }
    ctx->pc = 0x202904u;
label_202904:
    // 0x202904: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202908: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202908u;
    SET_GPR_U32(ctx, 31, 0x202910u);
    ctx->pc = 0x20290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202908u;
    // 0x20290c: 0x24842780  addiu       $a0, $a0, 0x2780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202908u, 0x202910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202910u;
label_202910:
    // 0x202910: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202910u;
    {
        const bool branch_taken_0x202910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202910) {
            ctx->pc = 0x202924u;
            goto label_202924;
        }
    }
    ctx->pc = 0x202918u;
label_202918:
    // 0x202918: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x20291c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x20291Cu;
    SET_GPR_U32(ctx, 31, 0x202924u);
    ctx->pc = 0x202920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20291Cu;
    // 0x202920: 0x24842780  addiu       $a0, $a0, 0x2780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x20291Cu, 0x202924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202924u;
label_202924:
    // 0x202924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_202928:
    // 0x202928: 0x3e00008  jr          $ra
    ctx->pc = 0x202928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202928u;
        // 0x20292c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202930u;
}
