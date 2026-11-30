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

// Function: sub_00102120
// Address: 0x102120 - 0x102268
void sub_00102120_0x102120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102120_0x102120");
#endif

    switch (ctx->pc) {
        case 0x102130u: goto label_102130;
        case 0x102140u: goto label_102140;
        case 0x102164u: goto label_102164;
        case 0x102170u: goto label_102170;
        case 0x102194u: goto label_102194;
        case 0x1021b8u: goto label_1021b8;
        case 0x1021c0u: goto label_1021c0;
        case 0x1021d8u: goto label_1021d8;
        case 0x1021e0u: goto label_1021e0;
        case 0x102204u: goto label_102204;
        case 0x102210u: goto label_102210;
        case 0x102234u: goto label_102234;
        case 0x102254u: goto label_102254;
        default: break;
    }

    ctx->pc = 0x102120u;

    // 0x102120: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x102120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x102124: 0x3e00008  jr          $ra
    ctx->pc = 0x102124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102124u;
        // 0x102128: 0xac405f10  sw          $zero, 0x5F10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10212Cu;
    // 0x10212c: 0x0  nop
    ctx->pc = 0x10212cu;
    // NOP
label_102130:
    // 0x102130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x102130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x102134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x102134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x102138: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x102138u;
    SET_GPR_U32(ctx, 31, 0x102140u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x102138u, 0x102140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102140u;
label_102140:
    // 0x102140: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x102140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x102144: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x102144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x102148: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x102148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x10214c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x10214cu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x102150: 0xf  sync
    ctx->pc = 0x102150u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102154: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102154u;
    {
        const bool branch_taken_0x102154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102154u;
        // 0x102158: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102154) {
            ctx->pc = 0x102168u;
            goto label_102168;
        }
    }
    ctx->pc = 0x10215Cu;
    // 0x10215c: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x10215Cu;
    SET_GPR_U32(ctx, 31, 0x102164u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x10215Cu, 0x102164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102164u;
label_102164:
    // 0x102164: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x102164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_102168:
    // 0x102168: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x102168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x10216c: 0x0  nop
    ctx->pc = 0x10216cu;
    // NOP
label_102170:
    // 0x102170: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x102170u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000f000
    // 0x102174: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x102174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x102178: 0x0  nop
    ctx->pc = 0x102178u;
    // NOP
    // 0x10217c: 0x0  nop
    ctx->pc = 0x10217cu;
    // NOP
    // 0x102180: 0x0  nop
    ctx->pc = 0x102180u;
    // NOP
    // 0x102184: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x102184u;
    {
        const bool branch_taken_0x102184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102184) {
            ctx->pc = 0x102170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102170;
        }
    }
    ctx->pc = 0x10218Cu;
    // 0x10218c: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x10218Cu;
    SET_GPR_U32(ctx, 31, 0x102194u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x10218Cu, 0x102194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102194u;
label_102194:
    // 0x102194: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x102194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x102198: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x102198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10219c: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x10219cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x1021a0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1021a0u;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x1021a4: 0xf  sync
    ctx->pc = 0x1021a4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1021a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1021A8u;
    {
        const bool branch_taken_0x1021a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1021ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1021A8u;
        // 0x1021ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1021a8) {
            ctx->pc = 0x1021B8u;
            goto label_1021b8;
        }
    }
    ctx->pc = 0x1021B0u;
    // 0x1021b0: 0x8042a4a  j           func_10A928
    ctx->pc = 0x1021B0u;
    ctx->pc = 0x1021B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1021B0u;
    // 0x1021b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A928u;
    sub_0010A928_0x10a928(rdram, ctx, runtime); return;
    ctx->pc = 0x1021B8u;
label_1021b8:
    // 0x1021b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1021B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1021BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1021B8u;
        // 0x1021bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1021B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1021C0u;
label_1021c0:
    // 0x1021c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1021c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1021c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1021c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1021c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1021c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1021cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1021ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1021d0: 0xc040804  jal         func_102010
    ctx->pc = 0x1021D0u;
    SET_GPR_U32(ctx, 31, 0x1021D8u);
    ctx->pc = 0x1021D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1021D0u;
    // 0x1021d4: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x102010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102010u, 0x1021D0u, 0x1021D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1021D8u;
label_1021d8:
    // 0x1021d8: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x1021D8u;
    SET_GPR_U32(ctx, 31, 0x1021E0u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x1021D8u, 0x1021E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1021E0u;
label_1021e0:
    // 0x1021e0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1021e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1021e4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1021e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1021e8: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x1021e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x1021ec: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1021ecu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x1021f0: 0xf  sync
    ctx->pc = 0x1021f0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1021f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1021F4u;
    {
        const bool branch_taken_0x1021f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1021F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1021F4u;
        // 0x1021f8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1021f4) {
            ctx->pc = 0x102208u;
            goto label_102208;
        }
    }
    ctx->pc = 0x1021FCu;
    // 0x1021fc: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x1021FCu;
    SET_GPR_U32(ctx, 31, 0x102204u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x1021FCu, 0x102204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102204u;
label_102204:
    // 0x102204: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x102204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_102208:
    // 0x102208: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x102208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x10220c: 0x0  nop
    ctx->pc = 0x10220cu;
    // NOP
label_102210:
    // 0x102210: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x102210u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000f000
    // 0x102214: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x102214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x102218: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102218u;
    {
        const bool branch_taken_0x102218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x102218) {
            ctx->pc = 0x10222Cu;
            goto label_10222c;
        }
    }
    ctx->pc = 0x102220u;
    // 0x102220: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x102220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102224: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x102224u;
    {
        const bool branch_taken_0x102224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102224) {
            ctx->pc = 0x102210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102210;
        }
    }
    ctx->pc = 0x10222Cu;
label_10222c:
    // 0x10222c: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x10222Cu;
    SET_GPR_U32(ctx, 31, 0x102234u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x10222Cu, 0x102234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102234u;
label_102234:
    // 0x102234: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x102234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x102238: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x102238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x10223c: 0xac23f000  sw          $v1, -0x1000($at)
    ctx->pc = 0x10223cu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 3)); // MMIO: 0x1000f000
    // 0x102240: 0xf  sync
    ctx->pc = 0x102240u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102244: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102244u;
    {
        const bool branch_taken_0x102244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102244) {
            ctx->pc = 0x102254u;
            goto label_102254;
        }
    }
    ctx->pc = 0x10224Cu;
    // 0x10224c: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x10224Cu;
    SET_GPR_U32(ctx, 31, 0x102254u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x10224Cu, 0x102254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102254u;
label_102254:
    // 0x102254: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x102254u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x102258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10225c: 0x3e00008  jr          $ra
    ctx->pc = 0x10225Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10225Cu;
        // 0x102260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10225Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102264u;
    // 0x102264: 0x0  nop
    ctx->pc = 0x102264u;
    // NOP
    ctx->pc = 0x102268u;
}
