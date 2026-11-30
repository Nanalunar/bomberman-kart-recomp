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

// Function: sub_001D3BC0
// Address: 0x1d3bc0 - 0x1d3cb0
void sub_001D3BC0_0x1d3bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3BC0_0x1d3bc0");
#endif

    switch (ctx->pc) {
        case 0x1d3be8u: goto label_1d3be8;
        case 0x1d3c00u: goto label_1d3c00;
        case 0x1d3c28u: goto label_1d3c28;
        case 0x1d3c30u: goto label_1d3c30;
        case 0x1d3c54u: goto label_1d3c54;
        case 0x1d3c74u: goto label_1d3c74;
        case 0x1d3c84u: goto label_1d3c84;
        default: break;
    }

    ctx->pc = 0x1d3bc0u;

    // 0x1d3bc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d3bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d3bc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d3bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d3bc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d3bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d3bcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d3bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d3bd0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d3bd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3bd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d3bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d3bd8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1d3bd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3bdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d3bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3be0: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D3BE0u;
    SET_GPR_U32(ctx, 31, 0x1D3BE8u);
    ctx->pc = 0x1D3BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3BE0u;
    // 0x1d3be4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D3BE0u, 0x1D3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3BE8u;
label_1d3be8:
    // 0x1d3be8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3bec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3BECu;
    {
        const bool branch_taken_0x1d3bec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3bec) {
            ctx->pc = 0x1D3C00u;
            goto label_1d3c00;
        }
    }
    ctx->pc = 0x1D3BF4u;
    // 0x1d3bf4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d3bf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3bf8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1D3BF8u;
    {
        const bool branch_taken_0x1d3bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BF8u;
        // 0x1d3bfc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bf8) {
            ctx->pc = 0x1D3C98u;
            goto label_1d3c98;
        }
    }
    ctx->pc = 0x1D3C00u;
label_1d3c00:
    // 0x1d3c00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d3c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3c04: 0x12420020  beq         $s2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D3C04u;
    {
        const bool branch_taken_0x1d3c04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C04u;
        // 0x1d3c08: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c04) {
            ctx->pc = 0x1D3C88u;
            goto label_1d3c88;
        }
    }
    ctx->pc = 0x1D3C0Cu;
    // 0x1d3c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3c10: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D3C10u;
    {
        const bool branch_taken_0x1d3c10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C10u;
        // 0x1d3c14: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c10) {
            ctx->pc = 0x1D3C78u;
            goto label_1d3c78;
        }
    }
    ctx->pc = 0x1D3C18u;
    // 0x1d3c18: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3C18u;
    {
        const bool branch_taken_0x1d3c18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3c18) {
            ctx->pc = 0x1D3C28u;
            goto label_1d3c28;
        }
    }
    ctx->pc = 0x1D3C20u;
    // 0x1d3c20: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1D3C20u;
    {
        const bool branch_taken_0x1d3c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3c20) {
            ctx->pc = 0x1D3C94u;
            goto label_1d3c94;
        }
    }
    ctx->pc = 0x1D3C28u;
label_1d3c28:
    // 0x1d3c28: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D3C28u;
    SET_GPR_U32(ctx, 31, 0x1D3C30u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D3C28u, 0x1D3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C30u;
label_1d3c30:
    // 0x1d3c30: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1d3c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d3c34: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3C34u;
    {
        const bool branch_taken_0x1d3c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D3C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C34u;
        // 0x1d3c38: 0x111840  sll         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c34) {
            ctx->pc = 0x1D3C58u;
            goto label_1d3c58;
        }
    }
    ctx->pc = 0x1D3C3Cu;
    // 0x1d3c3c: 0xc6020134  lwc1        $f2, 0x134($s0)
    ctx->pc = 0x1d3c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d3c40: 0xc6010138  lwc1        $f1, 0x138($s0)
    ctx->pc = 0x1d3c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3c44: 0xc600013c  lwc1        $f0, 0x13C($s0)
    ctx->pc = 0x1d3c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3c48: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1d3c48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1d3c4c: 0xc07a194  jal         func_1E8650
    ctx->pc = 0x1D3C4Cu;
    SET_GPR_U32(ctx, 31, 0x1D3C54u);
    ctx->pc = 0x1D3C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3C4Cu;
    // 0x1d3c50: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8650u, 0x1D3C4Cu, 0x1D3C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C54u;
label_1d3c54:
    // 0x1d3c54: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1d3c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_1d3c58:
    // 0x1d3c58: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1d3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d3c5c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1d3c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1d3c60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d3c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d3c64: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1d3c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1d3c68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3c6c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3C6Cu;
    {
        const bool branch_taken_0x1d3c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C6Cu;
        // 0x1d3c70: 0xc4400134  lwc1        $f0, 0x134($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c6c) {
            ctx->pc = 0x1D3C94u;
            goto label_1d3c94;
        }
    }
    ctx->pc = 0x1D3C74u;
label_1d3c74:
    // 0x1d3c74: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1d3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_1d3c78:
    // 0x1d3c78: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d3c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d3c7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3C7Cu;
    {
        const bool branch_taken_0x1d3c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C7Cu;
        // 0x1d3c80: 0xc4400104  lwc1        $f0, 0x104($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c7c) {
            ctx->pc = 0x1D3C94u;
            goto label_1d3c94;
        }
    }
    ctx->pc = 0x1D3C84u;
label_1d3c84:
    // 0x1d3c84: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1d3c84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_1d3c88:
    // 0x1d3c88: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d3c8c: 0xc44001c4  lwc1        $f0, 0x1C4($v0)
    ctx->pc = 0x1d3c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3c90: 0x0  nop
    ctx->pc = 0x1d3c90u;
    // NOP
label_1d3c94:
    // 0x1d3c94: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d3c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1d3c98:
    // 0x1d3c98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d3c98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d3c9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d3c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d3ca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3ca4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CA8u;
        // 0x1d3cac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3CB0u;
}
