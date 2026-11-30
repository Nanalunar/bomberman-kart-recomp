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

// Function: sub_001A1810
// Address: 0x1a1810 - 0x1a1890
void sub_001A1810_0x1a1810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1810_0x1a1810");
#endif

    switch (ctx->pc) {
        case 0x1a1828u: goto label_1a1828;
        case 0x1a1838u: goto label_1a1838;
        case 0x1a1840u: goto label_1a1840;
        case 0x1a1858u: goto label_1a1858;
        case 0x1a1860u: goto label_1a1860;
        case 0x1a1868u: goto label_1a1868;
        case 0x1a1870u: goto label_1a1870;
        default: break;
    }

    ctx->pc = 0x1a1810u;

    // 0x1a1810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a181c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a181cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a1820: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A1820u;
    SET_GPR_U32(ctx, 31, 0x1A1828u);
    ctx->pc = 0x1A1824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1820u;
    // 0x1a1824: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A1820u, 0x1A1828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1828u;
label_1a1828:
    // 0x1a1828: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1828u;
    {
        const bool branch_taken_0x1a1828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1828) {
            ctx->pc = 0x1A1838u;
            goto label_1a1838;
        }
    }
    ctx->pc = 0x1A1830u;
    // 0x1a1830: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A1830u;
    {
        const bool branch_taken_0x1a1830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1830u;
        // 0x1a1834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1830) {
            ctx->pc = 0x1A1874u;
            goto label_1a1874;
        }
    }
    ctx->pc = 0x1A1838u;
label_1a1838:
    // 0x1a1838: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A1838u;
    SET_GPR_U32(ctx, 31, 0x1A1840u);
    ctx->pc = 0x1A183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1838u;
    // 0x1a183c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A1838u, 0x1A1840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1840u;
label_1a1840:
    // 0x1a1840: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a1840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a1844: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a1844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a1848: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1848u;
    {
        const bool branch_taken_0x1a1848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1848u;
        // 0x1a184c: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1848) {
            ctx->pc = 0x1A1868u;
            goto label_1a1868;
        }
    }
    ctx->pc = 0x1A1850u;
    // 0x1a1850: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A1850u;
    SET_GPR_U32(ctx, 31, 0x1A1858u);
    ctx->pc = 0x1A1854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1850u;
    // 0x1a1854: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A1850u, 0x1A1858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1858u;
label_1a1858:
    // 0x1a1858: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1858u;
    SET_GPR_U32(ctx, 31, 0x1A1860u);
    ctx->pc = 0x1A185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1858u;
    // 0x1a185c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1858u, 0x1A1860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1860u;
label_1a1860:
    // 0x1a1860: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1860u;
    {
        const bool branch_taken_0x1a1860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1860u;
        // 0x1a1864: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1860) {
            ctx->pc = 0x1A1874u;
            goto label_1a1874;
        }
    }
    ctx->pc = 0x1A1868u;
label_1a1868:
    // 0x1a1868: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1868u;
    SET_GPR_U32(ctx, 31, 0x1A1870u);
    ctx->pc = 0x1A186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1868u;
    // 0x1a186c: 0x24841890  addiu       $a0, $a0, 0x1890 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1868u, 0x1A1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1870u;
label_1a1870:
    // 0x1a1870: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1874:
    // 0x1a1874: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1878: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a187c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A187Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A187Cu;
        // 0x1a1880: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A187Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1884u;
    // 0x1a1884: 0x0  nop
    ctx->pc = 0x1a1884u;
    // NOP
    // 0x1a1888: 0x0  nop
    ctx->pc = 0x1a1888u;
    // NOP
    // 0x1a188c: 0x0  nop
    ctx->pc = 0x1a188cu;
    // NOP
    ctx->pc = 0x1a1890u;
}
