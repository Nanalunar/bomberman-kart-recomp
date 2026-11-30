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

// Function: sub_001BCD10
// Address: 0x1bcd10 - 0x1bcd90
void sub_001BCD10_0x1bcd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCD10_0x1bcd10");
#endif

    switch (ctx->pc) {
        case 0x1bcd58u: goto label_1bcd58;
        default: break;
    }

    ctx->pc = 0x1bcd10u;

    // 0x1bcd10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bcd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bcd14: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bcd14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bcd18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bcd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bcd1c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1bcd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bcd20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bcd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bcd24: 0x2484cd90  addiu       $a0, $a0, -0x3270
    ctx->pc = 0x1bcd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954384));
    // 0x1bcd28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bcd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bcd2c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1bcd2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bcd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bcd34: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1bcd34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd38: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1bcd38u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bcd3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1bcd3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd40: 0x240601c0  addiu       $a2, $zero, 0x1C0
    ctx->pc = 0x1bcd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x1bcd44: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1bcd44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bcd48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bcd48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcd4c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1bcd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1bcd50: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1BCD50u;
    SET_GPR_U32(ctx, 31, 0x1BCD58u);
    ctx->pc = 0x1BCD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCD50u;
    // 0x1bcd54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1BCD50u, 0x1BCD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCD58u;
label_1bcd58:
    // 0x1bcd58: 0xac5201ac  sw          $s2, 0x1AC($v0)
    ctx->pc = 0x1bcd58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 428), GPR_U32(ctx, 18));
    // 0x1bcd5c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1bcd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bcd60: 0xac5101b0  sw          $s1, 0x1B0($v0)
    ctx->pc = 0x1bcd60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 17));
    // 0x1bcd64: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1bcd64u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcd68: 0x7c430070  sq          $v1, 0x70($v0)
    ctx->pc = 0x1bcd68u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 112), GPR_VEC(ctx, 3));
    // 0x1bcd6c: 0xac500090  sw          $s0, 0x90($v0)
    ctx->pc = 0x1bcd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 16));
    // 0x1bcd70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bcd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bcd74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bcd74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bcd78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bcd78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bcd7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bcd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bcd80: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCD80u;
        // 0x1bcd84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCD88u;
    // 0x1bcd88: 0x0  nop
    ctx->pc = 0x1bcd88u;
    // NOP
    // 0x1bcd8c: 0x0  nop
    ctx->pc = 0x1bcd8cu;
    // NOP
    ctx->pc = 0x1bcd90u;
}
