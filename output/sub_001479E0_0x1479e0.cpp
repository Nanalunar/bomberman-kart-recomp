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

// Function: sub_001479E0
// Address: 0x1479e0 - 0x147ab0
void sub_001479E0_0x1479e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001479E0_0x1479e0");
#endif

    switch (ctx->pc) {
        case 0x147a18u: goto label_147a18;
        case 0x147a60u: goto label_147a60;
        default: break;
    }

    ctx->pc = 0x1479e0u;

    // 0x1479e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1479e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1479e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1479e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1479e8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1479e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1479ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1479ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1479f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1479f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1479f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1479f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1479f8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1479f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1479fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x147a04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x147a04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147a08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x147a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147a0c: 0x24110124  addiu       $s1, $zero, 0x124
    ctx->pc = 0x147a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
    // 0x147a10: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x147a10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x147a14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x147a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147a18:
    // 0x147a18: 0x8f849114  lw          $a0, -0x6EEC($gp)
    ctx->pc = 0x147a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938900)));
    // 0x147a1c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x147a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x147a20: 0x2442cb10  addiu       $v0, $v0, -0x34F0
    ctx->pc = 0x147a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953744));
    // 0x147a24: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x147a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x147a28: 0x2929821  addu        $s3, $s4, $s2
    ctx->pc = 0x147a28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x147a2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x147a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x147a30: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x147a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x147a34: 0xaf849114  sw          $a0, -0x6EEC($gp)
    ctx->pc = 0x147a34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938900), GPR_U32(ctx, 4));
    // 0x147a38: 0xa0600104  sb          $zero, 0x104($v1)
    ctx->pc = 0x147a38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 260), (uint8_t)GPR_U32(ctx, 0));
    // 0x147a3c: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x147a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x147a40: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x147a40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147a44: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x147a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x147a48: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x147a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x147a4c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x147a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x147a50: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x147a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x147a54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x147a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x147a58: 0xc04e420  jal         func_139080
    ctx->pc = 0x147A58u;
    SET_GPR_U32(ctx, 31, 0x147A60u);
    ctx->pc = 0x147A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147A58u;
    // 0x147a5c: 0x2a880  sll         $s5, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139080u, 0x147A58u, 0x147A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147A60u;
label_147a60:
    // 0x147a60: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x147a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x147a64: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x147a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x147a68: 0xae640084  sw          $a0, 0x84($s3)
    ctx->pc = 0x147a68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 4));
    // 0x147a6c: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x147a6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x147a70: 0x26240003  addiu       $a0, $s1, 0x3
    ctx->pc = 0x147a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x147a74: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x147a74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x147a78: 0x838824  and         $s1, $a0, $v1
    ctx->pc = 0x147a78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x147a7c: 0x2a030020  slti        $v1, $s0, 0x20
    ctx->pc = 0x147a7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x147a80: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x147A80u;
    {
        const bool branch_taken_0x147a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x147A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147A80u;
        // 0x147a84: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147a80) {
            ctx->pc = 0x147A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147a18;
        }
    }
    ctx->pc = 0x147A88u;
    // 0x147a88: 0xaf919114  sw          $s1, -0x6EEC($gp)
    ctx->pc = 0x147a88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938900), GPR_U32(ctx, 17));
    // 0x147a8c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x147a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x147a90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x147a90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x147a94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x147a94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x147a98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x147a98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x147a9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x147a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x147aa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x147aa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x147aa4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x147aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x147AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147AA8u;
        // 0x147aac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147AB0u;
}
