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

// Function: sub_0017F6C0
// Address: 0x17f6c0 - 0x17f740
void sub_0017F6C0_0x17f6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F6C0_0x17f6c0");
#endif

    switch (ctx->pc) {
        case 0x17f6e4u: goto label_17f6e4;
        case 0x17f72cu: goto label_17f72c;
        default: break;
    }

    ctx->pc = 0x17f6c0u;

    // 0x17f6c0: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x17f6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x17f6c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17f6c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17f6c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17f6c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17f6cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17f6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17f6d0: 0x2841000f  slti        $at, $v0, 0xF
    ctx->pc = 0x17f6d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x17f6d4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x17F6D4u;
    {
        const bool branch_taken_0x17f6d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F6D4u;
        // 0x17f6d8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f6d4) {
            ctx->pc = 0x17F6E4u;
            goto label_17f6e4;
        }
    }
    ctx->pc = 0x17F6DCu;
    // 0x17f6dc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x17F6DCu;
    {
        const bool branch_taken_0x17f6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F6DCu;
        // 0x17f6e0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f6dc) {
            ctx->pc = 0x17F734u;
            goto label_17f734;
        }
    }
    ctx->pc = 0x17F6E4u;
label_17f6e4:
    // 0x17f6e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x17f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17f6e8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x17f6ec: 0x24420d40  addiu       $v0, $v0, 0xD40
    ctx->pc = 0x17f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3392));
    // 0x17f6f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17f6f4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x17f6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17f6f8: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x17F6F8u;
    {
        const bool branch_taken_0x17f6f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f6f8) {
            ctx->pc = 0x17F730u;
            goto label_17f730;
        }
    }
    ctx->pc = 0x17F700u;
    // 0x17f700: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x17f700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x17f704: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x17f704u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x17f708: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f708u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f70c: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x17f70cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
    // 0x17f710: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17f710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17f714: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17f714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17f718: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x17f718u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x17f71c: 0x2508eec0  addiu       $t0, $t0, -0x1140
    ctx->pc = 0x17f71cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962880));
    // 0x17f720: 0x2529ef00  addiu       $t1, $t1, -0x1100
    ctx->pc = 0x17f720u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294962944));
    // 0x17f724: 0xc047e0c  jal         func_11F830
    ctx->pc = 0x17F724u;
    SET_GPR_U32(ctx, 31, 0x17F72Cu);
    ctx->pc = 0x17F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F724u;
    // 0x17f728: 0xe420ef0c  swc1        $f0, -0x10F4($at) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294962956), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F830u, 0x17F724u, 0x17F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F72Cu;
label_17f72c:
    // 0x17f72c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17f72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17f730:
    // 0x17f730: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x17f730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17f734:
    // 0x17f734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17f734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f738: 0x3e00008  jr          $ra
    ctx->pc = 0x17F738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F738u;
        // 0x17f73c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F740u;
}
