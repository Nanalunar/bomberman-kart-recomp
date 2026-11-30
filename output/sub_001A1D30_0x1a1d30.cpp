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

// Function: sub_001A1D30
// Address: 0x1a1d30 - 0x1a1d90
void sub_001A1D30_0x1a1d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1D30_0x1a1d30");
#endif

    switch (ctx->pc) {
        case 0x1a1d60u: goto label_1a1d60;
        case 0x1a1d74u: goto label_1a1d74;
        default: break;
    }

    ctx->pc = 0x1a1d30u;

    // 0x1a1d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1d34: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1d38: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a1d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a1d3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1d40: 0x24841d90  addiu       $a0, $a0, 0x1D90
    ctx->pc = 0x1a1d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7568));
    // 0x1a1d44: 0x24a52590  addiu       $a1, $a1, 0x2590
    ctx->pc = 0x1a1d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9616));
    // 0x1a1d48: 0x24061340  addiu       $a2, $zero, 0x1340
    ctx->pc = 0x1a1d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4928));
    // 0x1a1d4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a1d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1d50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a1d50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1d54: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a1d54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1d58: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1A1D58u;
    SET_GPR_U32(ctx, 31, 0x1A1D60u);
    ctx->pc = 0x1A1D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1D58u;
    // 0x1a1d5c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1A1D58u, 0x1A1D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D60u;
label_1a1d60:
    // 0x1a1d60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a1d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1d64: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1D64u;
    {
        const bool branch_taken_0x1a1d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1d64) {
            ctx->pc = 0x1A1D7Cu;
            goto label_1a1d7c;
        }
    }
    ctx->pc = 0x1A1D6Cu;
    // 0x1a1d6c: 0xc052084  jal         func_148210
    ctx->pc = 0x1A1D6Cu;
    SET_GPR_U32(ctx, 31, 0x1A1D74u);
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1A1D6Cu, 0x1A1D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D74u;
label_1a1d74:
    // 0x1a1d74: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a1d74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a1d78: 0xa200133f  sb          $zero, 0x133F($s0)
    ctx->pc = 0x1a1d78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4927), (uint8_t)GPR_U32(ctx, 0));
label_1a1d7c:
    // 0x1a1d7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1d80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1d84: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D84u;
        // 0x1a1d88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1D8Cu;
    // 0x1a1d8c: 0x0  nop
    ctx->pc = 0x1a1d8cu;
    // NOP
    ctx->pc = 0x1a1d90u;
}
