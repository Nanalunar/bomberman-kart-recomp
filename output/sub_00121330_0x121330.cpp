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

// Function: sub_00121330
// Address: 0x121330 - 0x1213d0
void sub_00121330_0x121330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121330_0x121330");
#endif

    switch (ctx->pc) {
        case 0x12134cu: goto label_12134c;
        case 0x121358u: goto label_121358;
        case 0x121360u: goto label_121360;
        case 0x121390u: goto label_121390;
        case 0x12139cu: goto label_12139c;
        case 0x1213a4u: goto label_1213a4;
        case 0x1213b0u: goto label_1213b0;
        default: break;
    }

    ctx->pc = 0x121330u;

    // 0x121330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x121330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x121334: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x121334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x121338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x121338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12133c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12133cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x121340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x121340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121344: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x121344u;
    SET_GPR_U32(ctx, 31, 0x12134Cu);
    ctx->pc = 0x121348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121344u;
    // 0x121348: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x121344u, 0x12134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12134Cu;
label_12134c:
    // 0x12134c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12134cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121350: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x121350u;
    SET_GPR_U32(ctx, 31, 0x121358u);
    ctx->pc = 0x121354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121350u;
    // 0x121354: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x121350u, 0x121358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121358u;
label_121358:
    // 0x121358: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x121358u;
    SET_GPR_U32(ctx, 31, 0x121360u);
    ctx->pc = 0x12135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121358u;
    // 0x12135c: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x121358u, 0x121360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121360u;
label_121360:
    // 0x121360: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x121360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x121364: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x121364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x121368: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x121368u;
    {
        const bool branch_taken_0x121368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121368u;
        // 0x12136c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121368) {
            ctx->pc = 0x121380u;
            goto label_121380;
        }
    }
    ctx->pc = 0x121370u;
    // 0x121370: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x121370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x121374: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x121374u;
    {
        const bool branch_taken_0x121374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x121374) {
            ctx->pc = 0x1213A4u;
            goto label_1213a4;
        }
    }
    ctx->pc = 0x12137Cu;
    // 0x12137c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12137cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_121380:
    // 0x121380: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x121380u;
    {
        const bool branch_taken_0x121380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x121384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121380u;
        // 0x121384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121380) {
            ctx->pc = 0x1213A8u;
            goto label_1213a8;
        }
    }
    ctx->pc = 0x121388u;
    // 0x121388: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x121388u;
    SET_GPR_U32(ctx, 31, 0x121390u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x121388u, 0x121390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121390u;
label_121390:
    // 0x121390: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x121394: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x121394u;
    SET_GPR_U32(ctx, 31, 0x12139Cu);
    ctx->pc = 0x121398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121394u;
    // 0x121398: 0x24841300  addiu       $a0, $a0, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x121394u, 0x12139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12139Cu;
label_12139c:
    // 0x12139c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12139Cu;
    {
        const bool branch_taken_0x12139c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1213A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12139Cu;
        // 0x1213a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12139c) {
            ctx->pc = 0x1213B4u;
            goto label_1213b4;
        }
    }
    ctx->pc = 0x1213A4u;
label_1213a4:
    // 0x1213a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1213a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1213a8:
    // 0x1213a8: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x1213A8u;
    SET_GPR_U32(ctx, 31, 0x1213B0u);
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x1213A8u, 0x1213B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213B0u;
label_1213b0:
    // 0x1213b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1213b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1213b4:
    // 0x1213b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1213b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1213b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1213b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1213bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1213BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1213C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1213BCu;
        // 0x1213c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1213BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1213C4u;
    // 0x1213c4: 0x0  nop
    ctx->pc = 0x1213c4u;
    // NOP
    // 0x1213c8: 0x0  nop
    ctx->pc = 0x1213c8u;
    // NOP
    // 0x1213cc: 0x0  nop
    ctx->pc = 0x1213ccu;
    // NOP
    ctx->pc = 0x1213d0u;
}
