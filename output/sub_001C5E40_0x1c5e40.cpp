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

// Function: sub_001C5E40
// Address: 0x1c5e40 - 0x1c5f60
void sub_001C5E40_0x1c5e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5E40_0x1c5e40");
#endif

    switch (ctx->pc) {
        case 0x1c5e74u: goto label_1c5e74;
        case 0x1c5ea0u: goto label_1c5ea0;
        case 0x1c5ec8u: goto label_1c5ec8;
        case 0x1c5edcu: goto label_1c5edc;
        case 0x1c5ef4u: goto label_1c5ef4;
        case 0x1c5f00u: goto label_1c5f00;
        case 0x1c5f1cu: goto label_1c5f1c;
        case 0x1c5f40u: goto label_1c5f40;
        default: break;
    }

    ctx->pc = 0x1c5e40u;

    // 0x1c5e40: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1c5e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1c5e44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c5e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c5e48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c5e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c5e4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c5e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c5e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c5e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c5e54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c5e58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c5e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c5e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e60: 0x84a5027c  lh          $a1, 0x27C($a1)
    ctx->pc = 0x1c5e60u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 636)));
    // 0x1c5e64: 0x86060280  lh          $a2, 0x280($s0)
    ctx->pc = 0x1c5e64u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1c5e68: 0x86070284  lh          $a3, 0x284($s0)
    ctx->pc = 0x1c5e68u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 644)));
    // 0x1c5e6c: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C5E6Cu;
    SET_GPR_U32(ctx, 31, 0x1C5E74u);
    ctx->pc = 0x1C5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5E6Cu;
    // 0x1c5e70: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C5E6Cu, 0x1C5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5E74u;
label_1c5e74:
    // 0x1c5e74: 0xc6000290  lwc1        $f0, 0x290($s0)
    ctx->pc = 0x1c5e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5e78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c5e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c5e7c: 0x26060190  addiu       $a2, $s0, 0x190
    ctx->pc = 0x1c5e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x1c5e80: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1c5e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c5e84: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c5e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c5e88: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1c5e88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1c5e8c: 0xc6000294  lwc1        $f0, 0x294($s0)
    ctx->pc = 0x1c5e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5e90: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1c5e90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1c5e94: 0xc6000298  lwc1        $f0, 0x298($s0)
    ctx->pc = 0x1c5e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5e98: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1c5e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1c5e9c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1c5e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
label_1c5ea0:
    // 0x1c5ea0: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1c5ea0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c5ea4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1c5ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1c5ea8: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1c5ea8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1c5eac: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1c5eacu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1c5eb0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c5eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c5eb4: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1c5eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1c5eb8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C5EB8u;
    {
        const bool branch_taken_0x1c5eb8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1C5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5EB8u;
        // 0x1c5ebc: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5eb8) {
            ctx->pc = 0x1C5EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5ea0;
        }
    }
    ctx->pc = 0x1C5EC0u;
    // 0x1c5ec0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c5ec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ec4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c5ec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5ec8:
    // 0x1c5ec8: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1c5ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c5ecc: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1c5eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c5ed0: 0x24440090  addiu       $a0, $v0, 0x90
    ctx->pc = 0x1c5ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1c5ed4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C5ED4u;
    SET_GPR_U32(ctx, 31, 0x1C5EDCu);
    ctx->pc = 0x1C5ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5ED4u;
    // 0x1c5ed8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C5ED4u, 0x1C5EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5EDCu;
label_1c5edc:
    // 0x1c5edc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c5edcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c5ee0: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1c5ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c5ee4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C5EE4u;
    {
        const bool branch_taken_0x1c5ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5EE4u;
        // 0x1c5ee8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5ee4) {
            ctx->pc = 0x1C5EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5ec8;
        }
    }
    ctx->pc = 0x1C5EECu;
    // 0x1c5eec: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C5EECu;
    SET_GPR_U32(ctx, 31, 0x1C5EF4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C5EECu, 0x1C5EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5EF4u;
label_1c5ef4:
    // 0x1c5ef4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1c5ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c5ef8: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C5EF8u;
    SET_GPR_U32(ctx, 31, 0x1C5F00u);
    ctx->pc = 0x1C5EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5EF8u;
    // 0x1c5efc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C5EF8u, 0x1C5F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F00u;
label_1c5f00:
    // 0x1c5f00: 0x8e120030  lw          $s2, 0x30($s0)
    ctx->pc = 0x1c5f00u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c5f04: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c5f04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5f08: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1c5f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1c5f0c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1c5f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1c5f10: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1c5f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c5f14: 0xc051a20  jal         func_146880
    ctx->pc = 0x1C5F14u;
    SET_GPR_U32(ctx, 31, 0x1C5F1Cu);
    ctx->pc = 0x1C5F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5F14u;
    // 0x1c5f18: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1C5F14u, 0x1C5F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F1Cu;
label_1c5f1c:
    // 0x1c5f1c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1c5f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c5f20: 0x121980  sll         $v1, $s2, 6
    ctx->pc = 0x1c5f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1c5f24: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c5f24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5f28: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1c5f28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5f2c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c5f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c5f30: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c5f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c5f34: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1c5f34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c5f38: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1C5F38u;
    SET_GPR_U32(ctx, 31, 0x1C5F40u);
    ctx->pc = 0x1C5F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5F38u;
    // 0x1c5f3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1C5F38u, 0x1C5F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F40u;
label_1c5f40:
    // 0x1c5f40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c5f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5f44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c5f44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5f48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c5f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5f4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c5f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5f50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5f54: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5F54u;
        // 0x1c5f58: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5F5Cu;
    // 0x1c5f5c: 0x0  nop
    ctx->pc = 0x1c5f5cu;
    // NOP
    ctx->pc = 0x1c5f60u;
}
