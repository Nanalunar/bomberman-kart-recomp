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

// Function: sub_001A0140
// Address: 0x1a0140 - 0x1a01b0
void sub_001A0140_0x1a0140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0140_0x1a0140");
#endif

    switch (ctx->pc) {
        case 0x1a0154u: goto label_1a0154;
        case 0x1a015cu: goto label_1a015c;
        case 0x1a0168u: goto label_1a0168;
        case 0x1a0184u: goto label_1a0184;
        case 0x1a0194u: goto label_1a0194;
        default: break;
    }

    ctx->pc = 0x1a0140u;

    // 0x1a0140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0148: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a014c: 0xc051f98  jal         func_147E60
    ctx->pc = 0x1A014Cu;
    SET_GPR_U32(ctx, 31, 0x1A0154u);
    ctx->pc = 0x1A0150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A014Cu;
    // 0x1a0150: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147E60u, 0x1A014Cu, 0x1A0154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0154u;
label_1a0154:
    // 0x1a0154: 0xc048030  jal         func_1200C0
    ctx->pc = 0x1A0154u;
    SET_GPR_U32(ctx, 31, 0x1A015Cu);
    ctx->pc = 0x1A0158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0154u;
    // 0x1a0158: 0x3404f5bc  ori         $a0, $zero, 0xF5BC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62908);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x1A0154u, 0x1A015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A015Cu;
label_1a015c:
    // 0x1a015c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1a015cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1a0160: 0xc051f34  jal         func_147CD0
    ctx->pc = 0x1A0160u;
    SET_GPR_U32(ctx, 31, 0x1A0168u);
    ctx->pc = 0x1A0164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0160u;
    // 0x1a0164: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147CD0u, 0x1A0160u, 0x1A0168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0168u;
label_1a0168:
    // 0x1a0168: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a0168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a016c: 0x3407f1bc  ori         $a3, $zero, 0xF1BC
    ctx->pc = 0x1a016cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61884);
    // 0x1a0170: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a0170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a0174: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x1a0174u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1a0178: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x1a0178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a017c: 0xc068370  jal         func_1A0DC0
    ctx->pc = 0x1A017Cu;
    SET_GPR_U32(ctx, 31, 0x1A0184u);
    ctx->pc = 0x1A0180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A017Cu;
    // 0x1a0180: 0x26090010  addiu       $t1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DC0u, 0x1A017Cu, 0x1A0184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0184u;
label_1a0184:
    // 0x1a0184: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0188: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x1a0188u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a018c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A018Cu;
    SET_GPR_U32(ctx, 31, 0x1A0194u);
    ctx->pc = 0x1A0190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A018Cu;
    // 0x1a0190: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A018Cu, 0x1A0194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0194u;
label_1a0194:
    // 0x1a0194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0198: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a019c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a019cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a01a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A01A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01A0u;
        // 0x1a01a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A01A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A01A8u;
    // 0x1a01a8: 0x0  nop
    ctx->pc = 0x1a01a8u;
    // NOP
    // 0x1a01ac: 0x0  nop
    ctx->pc = 0x1a01acu;
    // NOP
    ctx->pc = 0x1a01b0u;
}
