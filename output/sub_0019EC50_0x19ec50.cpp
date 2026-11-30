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

// Function: sub_0019EC50
// Address: 0x19ec50 - 0x19ecf0
void sub_0019EC50_0x19ec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EC50_0x19ec50");
#endif

    switch (ctx->pc) {
        case 0x19ec7cu: goto label_19ec7c;
        case 0x19ec8cu: goto label_19ec8c;
        case 0x19eca4u: goto label_19eca4;
        default: break;
    }

    ctx->pc = 0x19ec50u;

    // 0x19ec50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19ec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19ec54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19ec54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19ec58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19ec58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19ec5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19ec5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19ec60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19ec60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ec64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ec68: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19ec68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19ec6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec70: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x19ec70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x19ec74: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19EC74u;
    SET_GPR_U32(ctx, 31, 0x19EC7Cu);
    ctx->pc = 0x19EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC74u;
    // 0x19ec78: 0x3c040059  lui         $a0, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)89 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19EC74u, 0x19EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC7Cu;
label_19ec7c:
    // 0x19ec7c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x19ec7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x19ec80: 0x3c020059  lui         $v0, 0x59
    ctx->pc = 0x19ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)89 << 16));
    // 0x19ec84: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19EC84u;
    SET_GPR_U32(ctx, 31, 0x19EC8Cu);
    ctx->pc = 0x19EC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EC84u;
    // 0x19ec88: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19EC84u, 0x19EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EC8Cu;
label_19ec8c:
    // 0x19ec8c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x19ec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x19ec90: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x19ec90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19ec94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19ec94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ec98: 0xa651000c  sh          $s1, 0xC($s2)
    ctx->pc = 0x19ec98u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 17));
    // 0x19ec9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19EC9Cu;
    {
        const bool branch_taken_0x19ec9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC9Cu;
        // 0x19eca0: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ec9c) {
            ctx->pc = 0x19ECB4u;
            goto label_19ecb4;
        }
    }
    ctx->pc = 0x19ECA4u;
label_19eca4:
    // 0x19eca4: 0xa600002a  sh          $zero, 0x2A($s0)
    ctx->pc = 0x19eca4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 0));
    // 0x19eca8: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x19eca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19ecac: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x19ecacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x19ecb0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19ecb0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_19ecb4:
    // 0x19ecb4: 0x0  nop
    ctx->pc = 0x19ecb4u;
    // NOP
    // 0x19ecb8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x19ecb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x19ecbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19ecbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19ecc0: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x19ecc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x19ecc4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19ECC4u;
    {
        const bool branch_taken_0x19ecc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECC4u;
        // 0x19ecc8: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ecc4) {
            ctx->pc = 0x19ECA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19eca4;
        }
    }
    ctx->pc = 0x19ECCCu;
    // 0x19eccc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19ecccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ecd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19ecd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ecd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19ecd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ecd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ecd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ecdc: 0x3e00008  jr          $ra
    ctx->pc = 0x19ECDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECDCu;
        // 0x19ece0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19ECDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19ECE4u;
    // 0x19ece4: 0x0  nop
    ctx->pc = 0x19ece4u;
    // NOP
    // 0x19ece8: 0x0  nop
    ctx->pc = 0x19ece8u;
    // NOP
    // 0x19ecec: 0x0  nop
    ctx->pc = 0x19ececu;
    // NOP
    ctx->pc = 0x19ecf0u;
}
