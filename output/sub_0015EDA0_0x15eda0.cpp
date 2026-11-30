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

// Function: sub_0015EDA0
// Address: 0x15eda0 - 0x15ee20
void sub_0015EDA0_0x15eda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EDA0_0x15eda0");
#endif

    switch (ctx->pc) {
        case 0x15edb8u: goto label_15edb8;
        case 0x15edc8u: goto label_15edc8;
        case 0x15edd0u: goto label_15edd0;
        case 0x15edd8u: goto label_15edd8;
        case 0x15ede0u: goto label_15ede0;
        case 0x15edf0u: goto label_15edf0;
        case 0x15ee08u: goto label_15ee08;
        default: break;
    }

    ctx->pc = 0x15eda0u;

    // 0x15eda0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15eda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15eda4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x15eda4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15eda8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15eda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15edac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15edacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15edb0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x15EDB0u;
    SET_GPR_U32(ctx, 31, 0x15EDB8u);
    ctx->pc = 0x15EDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDB0u;
    // 0x15edb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x15EDB0u, 0x15EDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDB8u;
label_15edb8:
    // 0x15edb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15EDB8u;
    {
        const bool branch_taken_0x15edb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDB8u;
        // 0x15edbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15edb8) {
            ctx->pc = 0x15EDD0u;
            goto label_15edd0;
        }
    }
    ctx->pc = 0x15EDC0u;
    // 0x15edc0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x15EDC0u;
    SET_GPR_U32(ctx, 31, 0x15EDC8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x15EDC0u, 0x15EDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDC8u;
label_15edc8:
    // 0x15edc8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15EDC8u;
    {
        const bool branch_taken_0x15edc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDC8u;
        // 0x15edcc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15edc8) {
            ctx->pc = 0x15EE0Cu;
            goto label_15ee0c;
        }
    }
    ctx->pc = 0x15EDD0u;
label_15edd0:
    // 0x15edd0: 0xc057ab4  jal         func_15EAD0
    ctx->pc = 0x15EDD0u;
    SET_GPR_U32(ctx, 31, 0x15EDD8u);
    ctx->pc = 0x15EAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAD0u, 0x15EDD0u, 0x15EDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDD8u;
label_15edd8:
    // 0x15edd8: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x15EDD8u;
    SET_GPR_U32(ctx, 31, 0x15EDE0u);
    ctx->pc = 0x15EDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDD8u;
    // 0x15eddc: 0x26040154  addiu       $a0, $s0, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x15EDD8u, 0x15EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDE0u;
label_15ede0:
    // 0x15ede0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15ede0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15ede4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15ede4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ede8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15EDE8u;
    SET_GPR_U32(ctx, 31, 0x15EDF0u);
    ctx->pc = 0x15EDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDE8u;
    // 0x15edec: 0x2484ea20  addiu       $a0, $a0, -0x15E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15EDE8u, 0x15EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDF0u;
label_15edf0:
    // 0x15edf0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x15edf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x15edf4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15EDF4u;
    {
        const bool branch_taken_0x15edf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDF4u;
        // 0x15edf8: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15edf4) {
            ctx->pc = 0x15EE08u;
            goto label_15ee08;
        }
    }
    ctx->pc = 0x15EDFCu;
    // 0x15edfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15edfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee00: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15EE00u;
    SET_GPR_U32(ctx, 31, 0x15EE08u);
    ctx->pc = 0x15EE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE00u;
    // 0x15ee04: 0x2484e970  addiu       $a0, $a0, -0x1690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15EE00u, 0x15EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE08u;
label_15ee08:
    // 0x15ee08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15ee08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15ee0c:
    // 0x15ee0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15ee0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ee10: 0x3e00008  jr          $ra
    ctx->pc = 0x15EE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EE10u;
        // 0x15ee14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EE18u;
    // 0x15ee18: 0x0  nop
    ctx->pc = 0x15ee18u;
    // NOP
    // 0x15ee1c: 0x0  nop
    ctx->pc = 0x15ee1cu;
    // NOP
    ctx->pc = 0x15ee20u;
}
