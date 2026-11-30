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

// Function: sub_00167540
// Address: 0x167540 - 0x1675c0
void sub_00167540_0x167540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167540_0x167540");
#endif

    switch (ctx->pc) {
        case 0x167554u: goto label_167554;
        case 0x167568u: goto label_167568;
        case 0x167570u: goto label_167570;
        case 0x16757cu: goto label_16757c;
        case 0x167588u: goto label_167588;
        case 0x167594u: goto label_167594;
        case 0x1675a4u: goto label_1675a4;
        default: break;
    }

    ctx->pc = 0x167540u;

    // 0x167540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x167544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x167548: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x167548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16754c: 0xc059b48  jal         func_166D20
    ctx->pc = 0x16754Cu;
    SET_GPR_U32(ctx, 31, 0x167554u);
    ctx->pc = 0x167550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16754Cu;
    // 0x167550: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D20u, 0x16754Cu, 0x167554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167554u;
label_167554:
    // 0x167554: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x167554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167558: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x167558u;
    {
        const bool branch_taken_0x167558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x167558) {
            ctx->pc = 0x167568u;
            goto label_167568;
        }
    }
    ctx->pc = 0x167560u;
    // 0x167560: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x167560u;
    {
        const bool branch_taken_0x167560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167560u;
        // 0x167564: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167560) {
            ctx->pc = 0x1675A8u;
            goto label_1675a8;
        }
    }
    ctx->pc = 0x167568u;
label_167568:
    // 0x167568: 0xc048034  jal         func_1200D0
    ctx->pc = 0x167568u;
    SET_GPR_U32(ctx, 31, 0x167570u);
    ctx->pc = 0x16756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167568u;
    // 0x16756c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x167568u, 0x167570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167570u;
label_167570:
    // 0x167570: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x167570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x167574: 0xc048034  jal         func_1200D0
    ctx->pc = 0x167574u;
    SET_GPR_U32(ctx, 31, 0x16757Cu);
    ctx->pc = 0x167578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167574u;
    // 0x167578: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x167574u, 0x16757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16757Cu;
label_16757c:
    // 0x16757c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x16757cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x167580: 0xc048034  jal         func_1200D0
    ctx->pc = 0x167580u;
    SET_GPR_U32(ctx, 31, 0x167588u);
    ctx->pc = 0x167584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167580u;
    // 0x167584: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x167580u, 0x167588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167588u;
label_167588:
    // 0x167588: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x167588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x16758c: 0xc048034  jal         func_1200D0
    ctx->pc = 0x16758Cu;
    SET_GPR_U32(ctx, 31, 0x167594u);
    ctx->pc = 0x167590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16758Cu;
    // 0x167590: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x16758Cu, 0x167594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167594u;
label_167594:
    // 0x167594: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x167594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x167598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x167598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16759c: 0xc058558  jal         func_161560
    ctx->pc = 0x16759Cu;
    SET_GPR_U32(ctx, 31, 0x1675A4u);
    ctx->pc = 0x1675A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16759Cu;
    // 0x1675a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161560u, 0x16759Cu, 0x1675A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675A4u;
label_1675a4:
    // 0x1675a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1675a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1675a8:
    // 0x1675a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1675a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1675ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1675acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1675b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1675B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1675B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675B0u;
        // 0x1675b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1675B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1675B8u;
    // 0x1675b8: 0x0  nop
    ctx->pc = 0x1675b8u;
    // NOP
    // 0x1675bc: 0x0  nop
    ctx->pc = 0x1675bcu;
    // NOP
    ctx->pc = 0x1675c0u;
}
