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

// Function: sub_002027C0
// Address: 0x2027c0 - 0x202880
void sub_002027C0_0x2027c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002027C0_0x2027c0");
#endif

    switch (ctx->pc) {
        case 0x2027d8u: goto label_2027d8;
        case 0x202820u: goto label_202820;
        case 0x202830u: goto label_202830;
        case 0x20283cu: goto label_20283c;
        case 0x202844u: goto label_202844;
        case 0x202850u: goto label_202850;
        case 0x202858u: goto label_202858;
        case 0x202860u: goto label_202860;
        default: break;
    }

    ctx->pc = 0x2027c0u;

    // 0x2027c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2027c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2027c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2027c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2027c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2027c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2027cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2027ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2027d0: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x2027D0u;
    SET_GPR_U32(ctx, 31, 0x2027D8u);
    ctx->pc = 0x2027D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2027D0u;
    // 0x2027d4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x2027D0u, 0x2027D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2027D8u;
label_2027d8:
    // 0x2027d8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2027d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2027dc: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x2027dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x2027e0: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2027E0u;
    {
        const bool branch_taken_0x2027e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2027e0) {
            ctx->pc = 0x202844u;
            goto label_202844;
        }
    }
    ctx->pc = 0x2027E8u;
    // 0x2027e8: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x2027e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x2027ec: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2027ECu;
    {
        const bool branch_taken_0x2027ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2027ec) {
            ctx->pc = 0x202844u;
            goto label_202844;
        }
    }
    ctx->pc = 0x2027F4u;
    // 0x2027f4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x2027f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x2027f8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2027F8u;
    {
        const bool branch_taken_0x2027f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2027f8) {
            ctx->pc = 0x202844u;
            goto label_202844;
        }
    }
    ctx->pc = 0x202800u;
    // 0x202800: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x202800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x202804: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x202804u;
    {
        const bool branch_taken_0x202804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x202804) {
            ctx->pc = 0x202844u;
            goto label_202844;
        }
    }
    ctx->pc = 0x20280Cu;
    // 0x20280c: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x20280cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x202810: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202810u;
    {
        const bool branch_taken_0x202810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x202814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202810u;
        // 0x202814: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202810) {
            ctx->pc = 0x202820u;
            goto label_202820;
        }
    }
    ctx->pc = 0x202818u;
    // 0x202818: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x202818u;
    {
        const bool branch_taken_0x202818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202818u;
        // 0x20281c: 0x3c040020  lui         $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202818) {
            ctx->pc = 0x202858u;
            goto label_202858;
        }
    }
    ctx->pc = 0x202820u;
label_202820:
    // 0x202820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202824: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x202824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202828: 0xc058ec0  jal         func_163B00
    ctx->pc = 0x202828u;
    SET_GPR_U32(ctx, 31, 0x202830u);
    ctx->pc = 0x20282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202828u;
    // 0x20282c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B00u, 0x202828u, 0x202830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202830u;
label_202830:
    // 0x202830: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202834: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202834u;
    SET_GPR_U32(ctx, 31, 0x20283Cu);
    ctx->pc = 0x202838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202834u;
    // 0x202838: 0x24842700  addiu       $a0, $a0, 0x2700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202834u, 0x20283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20283Cu;
label_20283c:
    // 0x20283c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20283Cu;
    {
        const bool branch_taken_0x20283c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20283Cu;
        // 0x202840: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20283c) {
            ctx->pc = 0x202864u;
            goto label_202864;
        }
    }
    ctx->pc = 0x202844u;
label_202844:
    // 0x202844: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202848: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202848u;
    SET_GPR_U32(ctx, 31, 0x202850u);
    ctx->pc = 0x20284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202848u;
    // 0x20284c: 0x24842780  addiu       $a0, $a0, 0x2780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202848u, 0x202850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202850u;
label_202850:
    // 0x202850: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202850u;
    {
        const bool branch_taken_0x202850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202850u;
        // 0x202854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202850) {
            ctx->pc = 0x202864u;
            goto label_202864;
        }
    }
    ctx->pc = 0x202858u;
label_202858:
    // 0x202858: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202858u;
    SET_GPR_U32(ctx, 31, 0x202860u);
    ctx->pc = 0x20285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202858u;
    // 0x20285c: 0x24842780  addiu       $a0, $a0, 0x2780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202858u, 0x202860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202860u;
label_202860:
    // 0x202860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x202860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_202864:
    // 0x202864: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x202864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202868: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20286c: 0x3e00008  jr          $ra
    ctx->pc = 0x20286Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20286Cu;
        // 0x202870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20286Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202874u;
    // 0x202874: 0x0  nop
    ctx->pc = 0x202874u;
    // NOP
    // 0x202878: 0x0  nop
    ctx->pc = 0x202878u;
    // NOP
    // 0x20287c: 0x0  nop
    ctx->pc = 0x20287cu;
    // NOP
    ctx->pc = 0x202880u;
}
