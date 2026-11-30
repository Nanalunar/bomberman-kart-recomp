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

// Function: sub_0011FD10
// Address: 0x11fd10 - 0x11fda0
void sub_0011FD10_0x11fd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FD10_0x11fd10");
#endif

    switch (ctx->pc) {
        case 0x11fd38u: goto label_11fd38;
        case 0x11fd4cu: goto label_11fd4c;
        case 0x11fd58u: goto label_11fd58;
        default: break;
    }

    ctx->pc = 0x11fd10u;

    // 0x11fd10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11fd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11fd14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11fd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11fd18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11fd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11fd1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11fd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11fd20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11fd20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11fd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11fd28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11fd28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11fd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11fd30: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x11fd30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fd34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11fd34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11fd38:
    // 0x11fd38: 0x2511024  and         $v0, $s2, $s1
    ctx->pc = 0x11fd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 17));
    // 0x11fd3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11FD3Cu;
    {
        const bool branch_taken_0x11fd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD3Cu;
        // 0x11fd40: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fd3c) {
            ctx->pc = 0x11FD68u;
            goto label_11fd68;
        }
    }
    ctx->pc = 0x11FD44u;
    // 0x11fd44: 0xc046718  jal         func_119C60
    ctx->pc = 0x11FD44u;
    SET_GPR_U32(ctx, 31, 0x11FD4Cu);
    ctx->pc = 0x119C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C60u, 0x11FD44u, 0x11FD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FD4Cu;
label_11fd4c:
    // 0x11fd4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11fd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd50: 0xc047f08  jal         func_11FC20
    ctx->pc = 0x11FD50u;
    SET_GPR_U32(ctx, 31, 0x11FD58u);
    ctx->pc = 0x11FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FD50u;
    // 0x11fd54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC20u, 0x11FD50u, 0x11FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FD58u;
label_11fd58:
    // 0x11fd58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11FD58u;
    {
        const bool branch_taken_0x11fd58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fd58) {
            ctx->pc = 0x11FD68u;
            goto label_11fd68;
        }
    }
    ctx->pc = 0x11FD60u;
    // 0x11fd60: 0x2201027  not         $v0, $s1
    ctx->pc = 0x11fd60u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 17) | GPR_U64(ctx, 0)));
    // 0x11fd64: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x11fd64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_11fd68:
    // 0x11fd68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11fd68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11fd6c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x11fd6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11fd70: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x11FD70u;
    {
        const bool branch_taken_0x11fd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD70u;
        // 0x11fd74: 0x118840  sll         $s1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fd70) {
            ctx->pc = 0x11FD38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fd38;
        }
    }
    ctx->pc = 0x11FD78u;
    // 0x11fd78: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x11fd78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11fd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11fd80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11fd80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11fd84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11fd84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fd88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11fd88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fd8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11fd8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fd90: 0x3e00008  jr          $ra
    ctx->pc = 0x11FD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD90u;
        // 0x11fd94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FD98u;
    // 0x11fd98: 0x0  nop
    ctx->pc = 0x11fd98u;
    // NOP
    // 0x11fd9c: 0x0  nop
    ctx->pc = 0x11fd9cu;
    // NOP
    ctx->pc = 0x11fda0u;
}
