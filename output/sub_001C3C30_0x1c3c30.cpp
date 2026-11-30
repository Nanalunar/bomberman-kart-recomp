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

// Function: sub_001C3C30
// Address: 0x1c3c30 - 0x1c3d50
void sub_001C3C30_0x1c3c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3C30_0x1c3c30");
#endif

    switch (ctx->pc) {
        case 0x1c3c78u: goto label_1c3c78;
        case 0x1c3cc8u: goto label_1c3cc8;
        case 0x1c3ce0u: goto label_1c3ce0;
        case 0x1c3cfcu: goto label_1c3cfc;
        default: break;
    }

    ctx->pc = 0x1c3c30u;

    // 0x1c3c30: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1c3c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1c3c34: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1c3c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1c3c38: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c3c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c3c3c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c3c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c3c40: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c3c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c3c44: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c3c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c3c48: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c3c48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3c4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c3c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c3c50: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c3c50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3c54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c3c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c3c58: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c3c58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3c5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c3c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c3c60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c3c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3c64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c3c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c3c68: 0x8cb702ec  lw          $s7, 0x2EC($a1)
    ctx->pc = 0x1c3c68u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c3c6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c3c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3c70: 0x8cb602f4  lw          $s6, 0x2F4($a1)
    ctx->pc = 0x1c3c70u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c3c74: 0x0  nop
    ctx->pc = 0x1c3c74u;
    // NOP
label_1c3c78:
    // 0x1c3c78: 0x2d21821  addu        $v1, $s6, $s2
    ctx->pc = 0x1c3c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1c3c7c: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x1c3c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c3c80: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1c3c80u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c3c84: 0x2f34021  addu        $t0, $s7, $s3
    ctx->pc = 0x1c3c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x1c3c88: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1c3c88u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1c3c8c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c3c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c3c90: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1c3c90u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1c3c94: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1c3c94u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1c3c98: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1c3c98u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1c3c9c: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1c3c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1c3ca0: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x1c3ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x1c3ca4: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x1c3ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x1c3ca8: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x1c3ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3cac: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x1c3cacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1c3cb0: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x1c3cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3cb4: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x1c3cb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1c3cb8: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x1c3cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3cbc: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x1c3cbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1c3cc0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C3CC0u;
    SET_GPR_U32(ctx, 31, 0x1C3CC8u);
    ctx->pc = 0x1C3CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3CC0u;
    // 0x1c3cc4: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C3CC0u, 0x1C3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3CC8u;
label_1c3cc8:
    // 0x1c3cc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c3cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ccc: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1C3CCCu;
    {
        const bool branch_taken_0x1c3ccc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CCCu;
        // 0x1c3cd0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ccc) {
            ctx->pc = 0x1C3D00u;
            goto label_1c3d00;
        }
    }
    ctx->pc = 0x1C3CD4u;
    // 0x1c3cd4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1c3cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c3cd8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1C3CD8u;
    SET_GPR_U32(ctx, 31, 0x1C3CE0u);
    ctx->pc = 0x1C3CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3CD8u;
    // 0x1c3cdc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1C3CD8u, 0x1C3CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3CE0u;
label_1c3ce0:
    // 0x1c3ce0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c3ce0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ce4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c3ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ce8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c3ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3cec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c3cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c3cf0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c3cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c3cf4: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1C3CF4u;
    SET_GPR_U32(ctx, 31, 0x1C3CFCu);
    ctx->pc = 0x1C3CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3CF4u;
    // 0x1c3cf8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1C3CF4u, 0x1C3CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3CFCu;
label_1c3cfc:
    // 0x1c3cfc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c3cfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c3d00:
    // 0x1c3d00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c3d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c3d04: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1c3d04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c3d08: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1c3d08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1c3d0c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1C3D0Cu;
    {
        const bool branch_taken_0x1c3d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D0Cu;
        // 0x1c3d10: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d0c) {
            ctx->pc = 0x1C3C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3c78;
        }
    }
    ctx->pc = 0x1C3D14u;
    // 0x1c3d14: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1c3d14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d18: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c3d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c3d1c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c3d1cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c3d20: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c3d20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c3d24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c3d24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c3d28: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c3d28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3d2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c3d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c3d30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c3d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3d34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c3d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3d38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c3d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D3Cu;
        // 0x1c3d40: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3D44u;
    // 0x1c3d44: 0x0  nop
    ctx->pc = 0x1c3d44u;
    // NOP
    // 0x1c3d48: 0x0  nop
    ctx->pc = 0x1c3d48u;
    // NOP
    // 0x1c3d4c: 0x0  nop
    ctx->pc = 0x1c3d4cu;
    // NOP
    ctx->pc = 0x1c3d50u;
}
