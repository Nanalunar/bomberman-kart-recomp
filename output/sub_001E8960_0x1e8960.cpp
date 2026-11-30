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

// Function: sub_001E8960
// Address: 0x1e8960 - 0x1e89c0
void sub_001E8960_0x1e8960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8960_0x1e8960");
#endif

    switch (ctx->pc) {
        case 0x1e899cu: goto label_1e899c;
        case 0x1e89a4u: goto label_1e89a4;
        default: break;
    }

    ctx->pc = 0x1e8960u;

    // 0x1e8960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8964: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e8964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e8968: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1e8968u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1e896c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1e896cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1e8970: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e8970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e8974: 0x24848b00  addiu       $a0, $a0, -0x7500
    ctx->pc = 0x1e8974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937344));
    // 0x1e8978: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1e8978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e897c: 0x24c6c600  addiu       $a2, $a2, -0x3A00
    ctx->pc = 0x1e897cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952448));
    // 0x1e8980: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e8980u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8984: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1e8984u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e8988: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x1e8988u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1e898c: 0x340af890  ori         $t2, $zero, 0xF890
    ctx->pc = 0x1e898cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63632);
    // 0x1e8990: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x1e8990u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e8994: 0xc04fe5c  jal         func_13F970
    ctx->pc = 0x1E8994u;
    SET_GPR_U32(ctx, 31, 0x1E899Cu);
    ctx->pc = 0x1E8998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8994u;
    // 0x1e8998: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F970u, 0x1E8994u, 0x1E899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E899Cu;
label_1e899c:
    // 0x1e899c: 0xc052084  jal         func_148210
    ctx->pc = 0x1E899Cu;
    SET_GPR_U32(ctx, 31, 0x1E89A4u);
    ctx->pc = 0x1E89A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E899Cu;
    // 0x1e89a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148210u, 0x1E899Cu, 0x1E89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E89A4u;
label_1e89a4:
    // 0x1e89a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e89a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1e89a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e89a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e89ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e89acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e89b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E89B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E89B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E89B0u;
        // 0x1e89b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E89B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E89B8u;
    // 0x1e89b8: 0x0  nop
    ctx->pc = 0x1e89b8u;
    // NOP
    // 0x1e89bc: 0x0  nop
    ctx->pc = 0x1e89bcu;
    // NOP
    ctx->pc = 0x1e89c0u;
}
