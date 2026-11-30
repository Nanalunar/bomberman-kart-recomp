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

// Function: sub_001379A0
// Address: 0x1379a0 - 0x137a40
void sub_001379A0_0x1379a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001379A0_0x1379a0");
#endif

    switch (ctx->pc) {
        case 0x1379ccu: goto label_1379cc;
        case 0x1379e8u: goto label_1379e8;
        case 0x1379fcu: goto label_1379fc;
        default: break;
    }

    ctx->pc = 0x1379a0u;

    // 0x1379a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1379a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1379a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1379a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1379a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1379a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1379ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1379acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1379b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1379b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1379b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1379b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1379b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1379b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1379bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1379bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1379c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1379c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1379c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1379C4u;
    {
        const bool branch_taken_0x1379c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1379C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379C4u;
        // 0x1379c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379c4) {
            ctx->pc = 0x137A04u;
            goto label_137a04;
        }
    }
    ctx->pc = 0x1379CCu;
label_1379cc:
    // 0x1379cc: 0x8f8290b8  lw          $v0, -0x6F48($gp)
    ctx->pc = 0x1379ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x1379d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1379d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1379d4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1379d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1379d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1379d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1379dc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1379dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1379e0: 0xc051110  jal         func_144440
    ctx->pc = 0x1379E0u;
    SET_GPR_U32(ctx, 31, 0x1379E8u);
    ctx->pc = 0x1379E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1379E0u;
    // 0x1379e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144440u, 0x1379E0u, 0x1379E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1379E8u;
label_1379e8:
    // 0x1379e8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1379e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1379ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1379ECu;
    {
        const bool branch_taken_0x1379ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1379ec) {
            ctx->pc = 0x1379FCu;
            goto label_1379fc;
        }
    }
    ctx->pc = 0x1379F4u;
    // 0x1379f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1379F4u;
    {
        const bool branch_taken_0x1379f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1379F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379F4u;
        // 0x1379f8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379f4) {
            ctx->pc = 0x137A20u;
            goto label_137a20;
        }
    }
    ctx->pc = 0x1379FCu;
label_1379fc:
    // 0x1379fc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1379fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x137a00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x137a00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_137a04:
    // 0x137a04: 0x0  nop
    ctx->pc = 0x137a04u;
    // NOP
    // 0x137a08: 0x8f8290b0  lw          $v0, -0x6F50($gp)
    ctx->pc = 0x137a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
    // 0x137a0c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x137a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x137a10: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x137A10u;
    {
        const bool branch_taken_0x137a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137a10) {
            ctx->pc = 0x1379CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1379cc;
        }
    }
    ctx->pc = 0x137A18u;
    // 0x137a18: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x137a18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137a1c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x137a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_137a20:
    // 0x137a20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x137a20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137a24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x137a24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x137a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137a2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137a30: 0x3e00008  jr          $ra
    ctx->pc = 0x137A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A30u;
        // 0x137a34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137A38u;
    // 0x137a38: 0x0  nop
    ctx->pc = 0x137a38u;
    // NOP
    // 0x137a3c: 0x0  nop
    ctx->pc = 0x137a3cu;
    // NOP
    ctx->pc = 0x137a40u;
}
