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

// Function: sub_00130E10
// Address: 0x130e10 - 0x130ef0
void sub_00130E10_0x130e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130E10_0x130e10");
#endif

    switch (ctx->pc) {
        case 0x130e5cu: goto label_130e5c;
        case 0x130e74u: goto label_130e74;
        case 0x130e80u: goto label_130e80;
        case 0x130e90u: goto label_130e90;
        case 0x130ea8u: goto label_130ea8;
        case 0x130eb8u: goto label_130eb8;
        case 0x130ed0u: goto label_130ed0;
        default: break;
    }

    ctx->pc = 0x130e10u;

    // 0x130e10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x130e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x130e14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x130e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x130e18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x130e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x130e1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x130e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x130e20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x130e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x130e24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x130e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x130e28: 0x90a30b53  lbu         $v1, 0xB53($a1)
    ctx->pc = 0x130e28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2899)));
    // 0x130e2c: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x130E2Cu;
    {
        const bool branch_taken_0x130e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x130E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130E2Cu;
        // 0x130e30: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130e2c) {
            ctx->pc = 0x130ED0u;
            goto label_130ed0;
        }
    }
    ctx->pc = 0x130E34u;
    // 0x130e34: 0xc60117c8  lwc1        $f1, 0x17C8($s0)
    ctx->pc = 0x130e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 6088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130e38: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x130e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x130e3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x130e3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130e40: 0x0  nop
    ctx->pc = 0x130e40u;
    // NOP
    // 0x130e44: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x130e44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130e48: 0x0  nop
    ctx->pc = 0x130e48u;
    // NOP
    // 0x130e4c: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x130E4Cu;
    {
        const bool branch_taken_0x130e4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x130e4c) {
            ctx->pc = 0x130ED0u;
            goto label_130ed0;
        }
    }
    ctx->pc = 0x130E54u;
    // 0x130e54: 0xc051a98  jal         func_146A60
    ctx->pc = 0x130E54u;
    SET_GPR_U32(ctx, 31, 0x130E5Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x130E54u, 0x130E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E5Cu;
label_130e5c:
    // 0x130e5c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x130E5Cu;
    {
        const bool branch_taken_0x130e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130e5c) {
            ctx->pc = 0x130ED0u;
            goto label_130ed0;
        }
    }
    ctx->pc = 0x130E64u;
    // 0x130e64: 0x8e030b28  lw          $v1, 0xB28($s0)
    ctx->pc = 0x130e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2856)));
    // 0x130e68: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x130E68u;
    {
        const bool branch_taken_0x130e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x130E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130E68u;
        // 0x130e6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130e68) {
            ctx->pc = 0x130ED0u;
            goto label_130ed0;
        }
    }
    ctx->pc = 0x130E70u;
    // 0x130e70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x130e70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_130e74:
    // 0x130e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x130e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e78: 0xc0498fc  jal         func_1263F0
    ctx->pc = 0x130E78u;
    SET_GPR_U32(ctx, 31, 0x130E80u);
    ctx->pc = 0x130E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E78u;
    // 0x130e7c: 0x2129821  addu        $s3, $s0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263F0u, 0x130E78u, 0x130E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E80u;
label_130e80:
    // 0x130e80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x130e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e84: 0x266407e0  addiu       $a0, $s3, 0x7E0
    ctx->pc = 0x130e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2016));
    // 0x130e88: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x130E88u;
    SET_GPR_U32(ctx, 31, 0x130E90u);
    ctx->pc = 0x130E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E88u;
    // 0x130e8c: 0x266507a0  addiu       $a1, $s3, 0x7A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x130E88u, 0x130E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E90u;
label_130e90:
    // 0x130e90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x130e90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x130e94: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x130e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x130e98: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x130E98u;
    {
        const bool branch_taken_0x130e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x130E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130E98u;
        // 0x130e9c: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130e98) {
            ctx->pc = 0x130E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130e74;
        }
    }
    ctx->pc = 0x130EA0u;
    // 0x130ea0: 0xc049948  jal         func_126520
    ctx->pc = 0x130EA0u;
    SET_GPR_U32(ctx, 31, 0x130EA8u);
    ctx->pc = 0x130EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130EA0u;
    // 0x130ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x130EA0u, 0x130EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130EA8u;
label_130ea8:
    // 0x130ea8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x130ea8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x130eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x130eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130eb0: 0xc049944  jal         func_126510
    ctx->pc = 0x130EB0u;
    SET_GPR_U32(ctx, 31, 0x130EB8u);
    ctx->pc = 0x130EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130EB0u;
    // 0x130eb4: 0x7e020820  sq          $v0, 0x820($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 2080), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x130EB0u, 0x130EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130EB8u;
label_130eb8:
    // 0x130eb8: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x130eb8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x130ebc: 0x260407a0  addiu       $a0, $s0, 0x7A0
    ctx->pc = 0x130ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1952));
    // 0x130ec0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x130ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x130ec4: 0x7e030910  sq          $v1, 0x910($s0)
    ctx->pc = 0x130ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 2320), GPR_VEC(ctx, 3));
    // 0x130ec8: 0xc04d8e8  jal         func_1363A0
    ctx->pc = 0x130EC8u;
    SET_GPR_U32(ctx, 31, 0x130ED0u);
    ctx->pc = 0x130ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130EC8u;
    // 0x130ecc: 0xae020920  sw          $v0, 0x920($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1363A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1363A0u, 0x130EC8u, 0x130ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130ED0u;
label_130ed0:
    // 0x130ed0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x130ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x130ed4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x130ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130ed8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x130ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130edc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x130edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130ee0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x130ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x130EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130EE4u;
        // 0x130ee8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130EECu;
    // 0x130eec: 0x0  nop
    ctx->pc = 0x130eecu;
    // NOP
    ctx->pc = 0x130ef0u;
}
