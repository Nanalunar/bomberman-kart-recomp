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

// Function: sub_00149920
// Address: 0x149920 - 0x1499c0
void sub_00149920_0x149920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149920_0x149920");
#endif

    switch (ctx->pc) {
        case 0x149944u: goto label_149944;
        case 0x14994cu: goto label_14994c;
        case 0x149954u: goto label_149954;
        case 0x149978u: goto label_149978;
        case 0x149980u: goto label_149980;
        default: break;
    }

    ctx->pc = 0x149920u;

    // 0x149920: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x149920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x149924: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x149924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x149928: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x149928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14992c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14992cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x149930: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x149930u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149934: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x149938: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x149938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14993c: 0xc046658  jal         func_119960
    ctx->pc = 0x14993Cu;
    SET_GPR_U32(ctx, 31, 0x149944u);
    ctx->pc = 0x149940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14993Cu;
    // 0x149940: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14993Cu, 0x149944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149944u;
label_149944:
    // 0x149944: 0xc04665c  jal         func_119970
    ctx->pc = 0x149944u;
    SET_GPR_U32(ctx, 31, 0x14994Cu);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x149944u, 0x14994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14994Cu;
label_14994c:
    // 0x14994c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14994cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149950: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x149950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149954:
    // 0x149954: 0x8e6219ac  lw          $v0, 0x19AC($s3)
    ctx->pc = 0x149954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 6572)));
    // 0x149958: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x149958u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x14995c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x14995cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x149960: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x149960u;
    {
        const bool branch_taken_0x149960 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x149964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149960u;
        // 0x149964: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149960) {
            ctx->pc = 0x149980u;
            goto label_149980;
        }
    }
    ctx->pc = 0x149968u;
    // 0x149968: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x149968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14996c: 0x24441968  addiu       $a0, $v0, 0x1968
    ctx->pc = 0x14996cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6504));
    // 0x149970: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x149970u;
    SET_GPR_U32(ctx, 31, 0x149978u);
    ctx->pc = 0x149974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149970u;
    // 0x149974: 0x240601f0  addiu       $a2, $zero, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x149970u, 0x149978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149978u;
label_149978:
    // 0x149978: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x149978u;
    {
        const bool branch_taken_0x149978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149978u;
        // 0x14997c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149978) {
            ctx->pc = 0x149984u;
            goto label_149984;
        }
    }
    ctx->pc = 0x149980u;
label_149980:
    // 0x149980: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x149980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149984:
    // 0x149984: 0x0  nop
    ctx->pc = 0x149984u;
    // NOP
    // 0x149988: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x149988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14998c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x14998cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x149990: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x149990u;
    {
        const bool branch_taken_0x149990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x149994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149990u;
        // 0x149994: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149990) {
            ctx->pc = 0x149954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149954;
        }
    }
    ctx->pc = 0x149998u;
    // 0x149998: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x149998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14999c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14999cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1499a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1499a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1499a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1499a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1499a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1499a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1499ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1499acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1499b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1499B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1499B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1499B0u;
        // 0x1499b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1499B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1499B8u;
    // 0x1499b8: 0x0  nop
    ctx->pc = 0x1499b8u;
    // NOP
    // 0x1499bc: 0x0  nop
    ctx->pc = 0x1499bcu;
    // NOP
    ctx->pc = 0x1499c0u;
}
