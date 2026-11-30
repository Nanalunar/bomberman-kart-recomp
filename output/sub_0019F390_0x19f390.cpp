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

// Function: sub_0019F390
// Address: 0x19f390 - 0x19f410
void sub_0019F390_0x19f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F390_0x19f390");
#endif

    switch (ctx->pc) {
        case 0x19f3a8u: goto label_19f3a8;
        case 0x19f3b8u: goto label_19f3b8;
        case 0x19f3c0u: goto label_19f3c0;
        case 0x19f3d8u: goto label_19f3d8;
        case 0x19f3e0u: goto label_19f3e0;
        case 0x19f3e8u: goto label_19f3e8;
        case 0x19f3f0u: goto label_19f3f0;
        default: break;
    }

    ctx->pc = 0x19f390u;

    // 0x19f390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f394: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f39c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x19f39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x19f3a0: 0xc067da4  jal         func_19F690
    ctx->pc = 0x19F3A0u;
    SET_GPR_U32(ctx, 31, 0x19F3A8u);
    ctx->pc = 0x19F3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F3A0u;
    // 0x19f3a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F690u, 0x19F3A0u, 0x19F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3A8u;
label_19f3a8:
    // 0x19f3a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F3A8u;
    {
        const bool branch_taken_0x19f3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f3a8) {
            ctx->pc = 0x19F3B8u;
            goto label_19f3b8;
        }
    }
    ctx->pc = 0x19F3B0u;
    // 0x19f3b0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x19F3B0u;
    {
        const bool branch_taken_0x19f3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3B0u;
        // 0x19f3b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f3b0) {
            ctx->pc = 0x19F3F4u;
            goto label_19f3f4;
        }
    }
    ctx->pc = 0x19F3B8u;
label_19f3b8:
    // 0x19f3b8: 0xc067db0  jal         func_19F6C0
    ctx->pc = 0x19F3B8u;
    SET_GPR_U32(ctx, 31, 0x19F3C0u);
    ctx->pc = 0x19F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F3B8u;
    // 0x19f3bc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F6C0u, 0x19F3B8u, 0x19F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3C0u;
label_19f3c0:
    // 0x19f3c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19f3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x19f3c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19f3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19f3c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F3C8u;
    {
        const bool branch_taken_0x19f3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3C8u;
        // 0x19f3cc: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f3c8) {
            ctx->pc = 0x19F3E8u;
            goto label_19f3e8;
        }
    }
    ctx->pc = 0x19F3D0u;
    // 0x19f3d0: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x19F3D0u;
    SET_GPR_U32(ctx, 31, 0x19F3D8u);
    ctx->pc = 0x19F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F3D0u;
    // 0x19f3d4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x19F3D0u, 0x19F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3D8u;
label_19f3d8:
    // 0x19f3d8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F3D8u;
    SET_GPR_U32(ctx, 31, 0x19F3E0u);
    ctx->pc = 0x19F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F3D8u;
    // 0x19f3dc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F3D8u, 0x19F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3E0u;
label_19f3e0:
    // 0x19f3e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19F3E0u;
    {
        const bool branch_taken_0x19f3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3E0u;
        // 0x19f3e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f3e0) {
            ctx->pc = 0x19F3F4u;
            goto label_19f3f4;
        }
    }
    ctx->pc = 0x19F3E8u;
label_19f3e8:
    // 0x19f3e8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F3E8u;
    SET_GPR_U32(ctx, 31, 0x19F3F0u);
    ctx->pc = 0x19F3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F3E8u;
    // 0x19f3ec: 0x2484f410  addiu       $a0, $a0, -0xBF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F3E8u, 0x19F3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3F0u;
label_19f3f0:
    // 0x19f3f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f3f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19f3f4:
    // 0x19f3f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f3f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x19F3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3FCu;
        // 0x19f400: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F404u;
    // 0x19f404: 0x0  nop
    ctx->pc = 0x19f404u;
    // NOP
    // 0x19f408: 0x0  nop
    ctx->pc = 0x19f408u;
    // NOP
    // 0x19f40c: 0x0  nop
    ctx->pc = 0x19f40cu;
    // NOP
    ctx->pc = 0x19f410u;
}
