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

// Function: sub_00161020
// Address: 0x161020 - 0x161110
void sub_00161020_0x161020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161020_0x161020");
#endif

    switch (ctx->pc) {
        case 0x161038u: goto label_161038;
        case 0x161078u: goto label_161078;
        case 0x161088u: goto label_161088;
        case 0x16109cu: goto label_16109c;
        case 0x1610b0u: goto label_1610b0;
        case 0x1610bcu: goto label_1610bc;
        case 0x1610c4u: goto label_1610c4;
        case 0x1610d0u: goto label_1610d0;
        case 0x1610d8u: goto label_1610d8;
        case 0x1610e4u: goto label_1610e4;
        case 0x1610f0u: goto label_1610f0;
        default: break;
    }

    ctx->pc = 0x161020u;

    // 0x161020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161024: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161028: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x161028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16102c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16102cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161030: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x161030u;
    SET_GPR_U32(ctx, 31, 0x161038u);
    ctx->pc = 0x161034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161030u;
    // 0x161034: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x161030u, 0x161038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161038u;
label_161038:
    // 0x161038: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x161038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16103c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x16103cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x161040: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x161040u;
    {
        const bool branch_taken_0x161040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x161044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161040u;
        // 0x161044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161040) {
            ctx->pc = 0x1610C8u;
            goto label_1610c8;
        }
    }
    ctx->pc = 0x161048u;
    // 0x161048: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x161048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x16104c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x16104Cu;
    {
        const bool branch_taken_0x16104c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x161050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16104Cu;
        // 0x161050: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16104c) {
            ctx->pc = 0x1610C4u;
            goto label_1610c4;
        }
    }
    ctx->pc = 0x161054u;
    // 0x161054: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x161054u;
    {
        const bool branch_taken_0x161054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x161054) {
            ctx->pc = 0x1610C4u;
            goto label_1610c4;
        }
    }
    ctx->pc = 0x16105Cu;
    // 0x16105c: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x16105cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x161060: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x161060u;
    {
        const bool branch_taken_0x161060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x161064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161060u;
        // 0x161064: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161060) {
            ctx->pc = 0x1610C4u;
            goto label_1610c4;
        }
    }
    ctx->pc = 0x161068u;
    // 0x161068: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161068u;
    {
        const bool branch_taken_0x161068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x161068) {
            ctx->pc = 0x161078u;
            goto label_161078;
        }
    }
    ctx->pc = 0x161070u;
    // 0x161070: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x161070u;
    {
        const bool branch_taken_0x161070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161070u;
        // 0x161074: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161070) {
            ctx->pc = 0x1610D0u;
            goto label_1610d0;
        }
    }
    ctx->pc = 0x161078u;
label_161078:
    // 0x161078: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x161078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16107c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16107cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161080: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x161080u;
    SET_GPR_U32(ctx, 31, 0x161088u);
    ctx->pc = 0x161084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161080u;
    // 0x161084: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x161080u, 0x161088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161088u;
label_161088:
    // 0x161088: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x161088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16108c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x16108cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x161090: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x161090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161094: 0xc06f93c  jal         func_1BE4F0
    ctx->pc = 0x161094u;
    SET_GPR_U32(ctx, 31, 0x16109Cu);
    ctx->pc = 0x161098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161094u;
    // 0x161098: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4F0u, 0x161094u, 0x16109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16109Cu;
label_16109c:
    // 0x16109c: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x16109cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1610a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1610a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1610a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1610a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1610a8: 0xc058ec0  jal         func_163B00
    ctx->pc = 0x1610A8u;
    SET_GPR_U32(ctx, 31, 0x1610B0u);
    ctx->pc = 0x1610ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610A8u;
    // 0x1610ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B00u, 0x1610A8u, 0x1610B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610B0u;
label_1610b0:
    // 0x1610b0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1610b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1610b4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1610B4u;
    SET_GPR_U32(ctx, 31, 0x1610BCu);
    ctx->pc = 0x1610B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610B4u;
    // 0x1610b8: 0x24840e70  addiu       $a0, $a0, 0xE70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1610B4u, 0x1610BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610BCu;
label_1610bc:
    // 0x1610bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1610BCu;
    {
        const bool branch_taken_0x1610bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1610C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1610BCu;
        // 0x1610c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1610bc) {
            ctx->pc = 0x1610F4u;
            goto label_1610f4;
        }
    }
    ctx->pc = 0x1610C4u;
label_1610c4:
    // 0x1610c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1610c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1610c8:
    // 0x1610c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1610C8u;
    {
        const bool branch_taken_0x1610c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1610CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1610C8u;
        // 0x1610cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1610c8) {
            ctx->pc = 0x1610F8u;
            goto label_1610f8;
        }
    }
    ctx->pc = 0x1610D0u;
label_1610d0:
    // 0x1610d0: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1610D0u;
    SET_GPR_U32(ctx, 31, 0x1610D8u);
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1610D0u, 0x1610D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610D8u;
label_1610d8:
    // 0x1610d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1610d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1610dc: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x1610DCu;
    SET_GPR_U32(ctx, 31, 0x1610E4u);
    ctx->pc = 0x1610E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610DCu;
    // 0x1610e0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x1610DCu, 0x1610E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610E4u;
label_1610e4:
    // 0x1610e4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1610e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1610e8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1610E8u;
    SET_GPR_U32(ctx, 31, 0x1610F0u);
    ctx->pc = 0x1610ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610E8u;
    // 0x1610ec: 0x24840fe0  addiu       $a0, $a0, 0xFE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1610E8u, 0x1610F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610F0u;
label_1610f0:
    // 0x1610f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1610f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1610f4:
    // 0x1610f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1610f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1610f8:
    // 0x1610f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1610f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1610fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1610FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1610FCu;
        // 0x161100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1610FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161104u;
    // 0x161104: 0x0  nop
    ctx->pc = 0x161104u;
    // NOP
    // 0x161108: 0x0  nop
    ctx->pc = 0x161108u;
    // NOP
    // 0x16110c: 0x0  nop
    ctx->pc = 0x16110cu;
    // NOP
    ctx->pc = 0x161110u;
}
