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

// Function: sub_0017F640
// Address: 0x17f640 - 0x17f6c0
void sub_0017F640_0x17f640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F640_0x17f640");
#endif

    switch (ctx->pc) {
        case 0x17f684u: goto label_17f684;
        case 0x17f68cu: goto label_17f68c;
        case 0x17f6a8u: goto label_17f6a8;
        default: break;
    }

    ctx->pc = 0x17f640u;

    // 0x17f640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17f640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17f644: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x17F644u;
    {
        const bool branch_taken_0x17f644 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F644u;
        // 0x17f648: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f644) {
            ctx->pc = 0x17F6ACu;
            goto label_17f6ac;
        }
    }
    ctx->pc = 0x17F64Cu;
    // 0x17f64c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x17f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x17f650: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17f650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17f654: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f654u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f658: 0x0  nop
    ctx->pc = 0x17f658u;
    // NOP
    // 0x17f65c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x17f65cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x17f660: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x17F660u;
    {
        const bool branch_taken_0x17f660 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F660u;
        // 0x17f664: 0xe420ef0c  swc1        $f0, -0x10F4($at) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294962956), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f660) {
            ctx->pc = 0x17F68Cu;
            goto label_17f68c;
        }
    }
    ctx->pc = 0x17F668u;
    // 0x17f668: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x17f668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f66c: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x17f66cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x17f670: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x17f670u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
    // 0x17f674: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x17f674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17f678: 0x2508eec0  addiu       $t0, $t0, -0x1140
    ctx->pc = 0x17f678u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962880));
    // 0x17f67c: 0xc047d8c  jal         func_11F630
    ctx->pc = 0x17F67Cu;
    SET_GPR_U32(ctx, 31, 0x17F684u);
    ctx->pc = 0x17F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F67Cu;
    // 0x17f680: 0x2529ef00  addiu       $t1, $t1, -0x1100 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294962944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F630u, 0x17F67Cu, 0x17F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F684u;
label_17f684:
    // 0x17f684: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17F684u;
    {
        const bool branch_taken_0x17f684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F684u;
        // 0x17f688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f684) {
            ctx->pc = 0x17F6ACu;
            goto label_17f6ac;
        }
    }
    ctx->pc = 0x17F68Cu;
label_17f68c:
    // 0x17f68c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x17f68cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f690: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x17f690u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x17f694: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x17f694u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
    // 0x17f698: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17f698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17f69c: 0x2508eec0  addiu       $t0, $t0, -0x1140
    ctx->pc = 0x17f69cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962880));
    // 0x17f6a0: 0xc047e0c  jal         func_11F830
    ctx->pc = 0x17F6A0u;
    SET_GPR_U32(ctx, 31, 0x17F6A8u);
    ctx->pc = 0x17F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F6A0u;
    // 0x17f6a4: 0x2529ef00  addiu       $t1, $t1, -0x1100 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294962944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F830u, 0x17F6A0u, 0x17F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F6A8u;
label_17f6a8:
    // 0x17f6a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17f6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17f6ac:
    // 0x17f6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17f6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f6b0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x17f6b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x17F6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F6B4u;
        // 0x17f6b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F6BCu;
    // 0x17f6bc: 0x0  nop
    ctx->pc = 0x17f6bcu;
    // NOP
    ctx->pc = 0x17f6c0u;
}
