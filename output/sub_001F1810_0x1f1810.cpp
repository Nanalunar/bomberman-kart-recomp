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

// Function: sub_001F1810
// Address: 0x1f1810 - 0x1f1870
void sub_001F1810_0x1f1810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1810_0x1f1810");
#endif

    switch (ctx->pc) {
        case 0x1f1828u: goto label_1f1828;
        case 0x1f1830u: goto label_1f1830;
        case 0x1f1838u: goto label_1f1838;
        case 0x1f1840u: goto label_1f1840;
        case 0x1f1848u: goto label_1f1848;
        case 0x1f1854u: goto label_1f1854;
        default: break;
    }

    ctx->pc = 0x1f1810u;

    // 0x1f1810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f1818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f1818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f181c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1f181cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f1820: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1F1820u;
    SET_GPR_U32(ctx, 31, 0x1F1828u);
    ctx->pc = 0x1F1824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1820u;
    // 0x1f1824: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1F1820u, 0x1F1828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1828u;
label_1f1828:
    // 0x1f1828: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F1828u;
    SET_GPR_U32(ctx, 31, 0x1F1830u);
    ctx->pc = 0x1F182Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1828u;
    // 0x1f182c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F1828u, 0x1F1830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1830u;
label_1f1830:
    // 0x1f1830: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F1830u;
    SET_GPR_U32(ctx, 31, 0x1F1838u);
    ctx->pc = 0x1F1834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1830u;
    // 0x1f1834: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F1830u, 0x1F1838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1838u;
label_1f1838:
    // 0x1f1838: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F1838u;
    SET_GPR_U32(ctx, 31, 0x1F1840u);
    ctx->pc = 0x1F183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1838u;
    // 0x1f183c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F1838u, 0x1F1840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1840u;
label_1f1840:
    // 0x1f1840: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1F1840u;
    SET_GPR_U32(ctx, 31, 0x1F1848u);
    ctx->pc = 0x1F1844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1840u;
    // 0x1f1844: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1F1840u, 0x1F1848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1848u;
label_1f1848:
    // 0x1f1848: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1f1848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x1f184c: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F184Cu;
    SET_GPR_U32(ctx, 31, 0x1F1854u);
    ctx->pc = 0x1F1850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F184Cu;
    // 0x1f1850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F184Cu, 0x1F1854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1854u;
label_1f1854:
    // 0x1f1854: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f1854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f185c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f185cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1860: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1860u;
        // 0x1f1864: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1868u;
    // 0x1f1868: 0x0  nop
    ctx->pc = 0x1f1868u;
    // NOP
    // 0x1f186c: 0x0  nop
    ctx->pc = 0x1f186cu;
    // NOP
    ctx->pc = 0x1f1870u;
}
