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

// Function: sub_001D76F0
// Address: 0x1d76f0 - 0x1d77e0
void sub_001D76F0_0x1d76f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D76F0_0x1d76f0");
#endif

    switch (ctx->pc) {
        case 0x1d770cu: goto label_1d770c;
        case 0x1d7790u: goto label_1d7790;
        case 0x1d779cu: goto label_1d779c;
        case 0x1d77a4u: goto label_1d77a4;
        case 0x1d77acu: goto label_1d77ac;
        case 0x1d77c4u: goto label_1d77c4;
        default: break;
    }

    ctx->pc = 0x1d76f0u;

    // 0x1d76f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d76f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d76f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d76f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d76f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d76f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d76fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d76fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7700: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d7700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d7704: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x1d7704u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x1d7708: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1d7708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d770c:
    // 0x1d770c: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x1d770cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1d7710: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1d7710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1d7714: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1d7714u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1d7718: 0x28820010  slti        $v0, $a0, 0x10
    ctx->pc = 0x1d7718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d771c: 0xace00054  sw          $zero, 0x54($a3)
    ctx->pc = 0x1d771cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 84), GPR_U32(ctx, 0));
    // 0x1d7720: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1d7720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1d7724: 0xace30098  sw          $v1, 0x98($a3)
    ctx->pc = 0x1d7724u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 152), GPR_U32(ctx, 3));
    // 0x1d7728: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1d7728u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1d772c: 0xace00058  sw          $zero, 0x58($a3)
    ctx->pc = 0x1d772cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 88), GPR_U32(ctx, 0));
    // 0x1d7730: 0xace3009c  sw          $v1, 0x9C($a3)
    ctx->pc = 0x1d7730u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 156), GPR_U32(ctx, 3));
    // 0x1d7734: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1d7734u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1d7738: 0xace0005c  sw          $zero, 0x5C($a3)
    ctx->pc = 0x1d7738u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 92), GPR_U32(ctx, 0));
    // 0x1d773c: 0xace300a0  sw          $v1, 0xA0($a3)
    ctx->pc = 0x1d773cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 160), GPR_U32(ctx, 3));
    // 0x1d7740: 0xace0001c  sw          $zero, 0x1C($a3)
    ctx->pc = 0x1d7740u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
    // 0x1d7744: 0xace00060  sw          $zero, 0x60($a3)
    ctx->pc = 0x1d7744u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 96), GPR_U32(ctx, 0));
    // 0x1d7748: 0xace300a4  sw          $v1, 0xA4($a3)
    ctx->pc = 0x1d7748u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 164), GPR_U32(ctx, 3));
    // 0x1d774c: 0xace00020  sw          $zero, 0x20($a3)
    ctx->pc = 0x1d774cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
    // 0x1d7750: 0xace00064  sw          $zero, 0x64($a3)
    ctx->pc = 0x1d7750u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 100), GPR_U32(ctx, 0));
    // 0x1d7754: 0xace300a8  sw          $v1, 0xA8($a3)
    ctx->pc = 0x1d7754u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 168), GPR_U32(ctx, 3));
    // 0x1d7758: 0xace00024  sw          $zero, 0x24($a3)
    ctx->pc = 0x1d7758u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 0));
    // 0x1d775c: 0xace00068  sw          $zero, 0x68($a3)
    ctx->pc = 0x1d775cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 104), GPR_U32(ctx, 0));
    // 0x1d7760: 0xace300ac  sw          $v1, 0xAC($a3)
    ctx->pc = 0x1d7760u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 172), GPR_U32(ctx, 3));
    // 0x1d7764: 0xace00028  sw          $zero, 0x28($a3)
    ctx->pc = 0x1d7764u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 0));
    // 0x1d7768: 0xace0006c  sw          $zero, 0x6C($a3)
    ctx->pc = 0x1d7768u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 108), GPR_U32(ctx, 0));
    // 0x1d776c: 0xace300b0  sw          $v1, 0xB0($a3)
    ctx->pc = 0x1d776cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 176), GPR_U32(ctx, 3));
    // 0x1d7770: 0xace0002c  sw          $zero, 0x2C($a3)
    ctx->pc = 0x1d7770u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 0));
    // 0x1d7774: 0xace00070  sw          $zero, 0x70($a3)
    ctx->pc = 0x1d7774u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 112), GPR_U32(ctx, 0));
    // 0x1d7778: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1D7778u;
    {
        const bool branch_taken_0x1d7778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7778u;
        // 0x1d777c: 0xace300b4  sw          $v1, 0xB4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 180), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7778) {
            ctx->pc = 0x1D770Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d770c;
        }
    }
    ctx->pc = 0x1D7780u;
    // 0x1d7780: 0xa0a00094  sb          $zero, 0x94($a1)
    ctx->pc = 0x1d7780u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 148), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d7784: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d7784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7788: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7788u;
    SET_GPR_U32(ctx, 31, 0x1D7790u);
    ctx->pc = 0x1D778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7788u;
    // 0x1d778c: 0xaca00050  sw          $zero, 0x50($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7788u, 0x1D7790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7790u;
label_1d7790:
    // 0x1d7790: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d7790u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7794: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7794u;
    {
        const bool branch_taken_0x1d7794 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7794) {
            ctx->pc = 0x1D77B8u;
            goto label_1d77b8;
        }
    }
    ctx->pc = 0x1D779Cu;
label_1d779c:
    // 0x1d779c: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1D779Cu;
    SET_GPR_U32(ctx, 31, 0x1D77A4u);
    ctx->pc = 0x1D77A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D779Cu;
    // 0x1d77a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1D779Cu, 0x1D77A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D77A4u;
label_1d77a4:
    // 0x1d77a4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D77A4u;
    SET_GPR_U32(ctx, 31, 0x1D77ACu);
    ctx->pc = 0x1D77A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D77A4u;
    // 0x1d77a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D77A4u, 0x1D77ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D77ACu;
label_1d77ac:
    // 0x1d77ac: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d77acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d77b0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D77B0u;
    {
        const bool branch_taken_0x1d77b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d77b0) {
            ctx->pc = 0x1D779Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d779c;
        }
    }
    ctx->pc = 0x1D77B8u;
label_1d77b8:
    // 0x1d77b8: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d77b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d77bc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1D77BCu;
    SET_GPR_U32(ctx, 31, 0x1D77C4u);
    ctx->pc = 0x1D77C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D77BCu;
    // 0x1d77c0: 0x248477e0  addiu       $a0, $a0, 0x77E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1D77BCu, 0x1D77C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D77C4u;
label_1d77c4:
    // 0x1d77c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d77c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d77c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d77c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d77cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d77ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d77d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D77D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D77D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77D0u;
        // 0x1d77d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D77D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D77D8u;
    // 0x1d77d8: 0x0  nop
    ctx->pc = 0x1d77d8u;
    // NOP
    // 0x1d77dc: 0x0  nop
    ctx->pc = 0x1d77dcu;
    // NOP
    ctx->pc = 0x1d77e0u;
}
