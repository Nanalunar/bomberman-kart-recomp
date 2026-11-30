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

// Function: sub_00135380
// Address: 0x135380 - 0x135420
void sub_00135380_0x135380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135380_0x135380");
#endif

    switch (ctx->pc) {
        case 0x1353a0u: goto label_1353a0;
        case 0x1353b4u: goto label_1353b4;
        case 0x1353c4u: goto label_1353c4;
        case 0x1353e0u: goto label_1353e0;
        case 0x135400u: goto label_135400;
        default: break;
    }

    ctx->pc = 0x135380u;

    // 0x135380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x135380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x135384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x135384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x135388: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x135388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13538c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13538cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135390: 0x8e0517e8  lw          $a1, 0x17E8($s0)
    ctx->pc = 0x135390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x135394: 0x8e060a70  lw          $a2, 0xA70($s0)
    ctx->pc = 0x135394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x135398: 0xc04a608  jal         func_129820
    ctx->pc = 0x135398u;
    SET_GPR_U32(ctx, 31, 0x1353A0u);
    ctx->pc = 0x13539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135398u;
    // 0x13539c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x135398u, 0x1353A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1353A0u;
label_1353a0:
    // 0x1353a0: 0x8e020a70  lw          $v0, 0xA70($s0)
    ctx->pc = 0x1353a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x1353a4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1353a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1353a8: 0x8e0517e8  lw          $a1, 0x17E8($s0)
    ctx->pc = 0x1353a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x1353ac: 0xc04a608  jal         func_129820
    ctx->pc = 0x1353ACu;
    SET_GPR_U32(ctx, 31, 0x1353B4u);
    ctx->pc = 0x1353B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1353ACu;
    // 0x1353b0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1353ACu, 0x1353B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1353B4u;
label_1353b4:
    // 0x1353b4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1353b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1353b8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1353b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1353bc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1353BCu;
    SET_GPR_U32(ctx, 31, 0x1353C4u);
    ctx->pc = 0x1353C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1353BCu;
    // 0x1353c0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1353BCu, 0x1353C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1353C4u;
label_1353c4:
    // 0x1353c4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1353c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1353c8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1353c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1353cc: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1353ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1353d0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1353d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1353d4: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x1353d4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x1353d8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1353D8u;
    SET_GPR_U32(ctx, 31, 0x1353E0u);
    ctx->pc = 0x1353DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1353D8u;
    // 0x1353dc: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1353D8u, 0x1353E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1353E0u;
label_1353e0:
    // 0x1353e0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1353e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1353e4: 0x0  nop
    ctx->pc = 0x1353e4u;
    // NOP
    // 0x1353e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1353e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1353ec: 0x0  nop
    ctx->pc = 0x1353ecu;
    // NOP
    // 0x1353f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1353F0u;
    {
        const bool branch_taken_0x1353f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1353F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353F0u;
        // 0x1353f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1353f0) {
            ctx->pc = 0x135400u;
            goto label_135400;
        }
    }
    ctx->pc = 0x1353F8u;
    // 0x1353f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1353F8u;
    {
        const bool branch_taken_0x1353f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1353FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353F8u;
        // 0x1353fc: 0xa2030b5c  sb          $v1, 0xB5C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2908), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1353f8) {
            ctx->pc = 0x135404u;
            goto label_135404;
        }
    }
    ctx->pc = 0x135400u;
label_135400:
    // 0x135400: 0xa2000b5c  sb          $zero, 0xB5C($s0)
    ctx->pc = 0x135400u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2908), (uint8_t)GPR_U32(ctx, 0));
label_135404:
    // 0x135404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x135404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x135408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x135408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13540c: 0x3e00008  jr          $ra
    ctx->pc = 0x13540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13540Cu;
        // 0x135410: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13540Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135414u;
    // 0x135414: 0x0  nop
    ctx->pc = 0x135414u;
    // NOP
    // 0x135418: 0x0  nop
    ctx->pc = 0x135418u;
    // NOP
    // 0x13541c: 0x0  nop
    ctx->pc = 0x13541cu;
    // NOP
    ctx->pc = 0x135420u;
}
