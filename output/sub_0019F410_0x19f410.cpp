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

// Function: sub_0019F410
// Address: 0x19f410 - 0x19f4b0
void sub_0019F410_0x19f410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F410_0x19f410");
#endif

    switch (ctx->pc) {
        case 0x19f434u: goto label_19f434;
        case 0x19f440u: goto label_19f440;
        case 0x19f448u: goto label_19f448;
        case 0x19f458u: goto label_19f458;
        case 0x19f474u: goto label_19f474;
        case 0x19f484u: goto label_19f484;
        case 0x19f490u: goto label_19f490;
        case 0x19f49cu: goto label_19f49c;
        default: break;
    }

    ctx->pc = 0x19f410u;

    // 0x19f410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f418: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f41c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f420: 0x84a30020  lh          $v1, 0x20($a1)
    ctx->pc = 0x19f420u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x19f424: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F424u;
    {
        const bool branch_taken_0x19f424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F424u;
        // 0x19f428: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f424) {
            ctx->pc = 0x19F448u;
            goto label_19f448;
        }
    }
    ctx->pc = 0x19F42Cu;
    // 0x19f42c: 0xc051ec8  jal         func_147B20
    ctx->pc = 0x19F42Cu;
    SET_GPR_U32(ctx, 31, 0x19F434u);
    ctx->pc = 0x147B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147B20u, 0x19F42Cu, 0x19F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F434u;
label_19f434:
    // 0x19f434: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x19f434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x19f438: 0xc048030  jal         func_1200C0
    ctx->pc = 0x19F438u;
    SET_GPR_U32(ctx, 31, 0x19F440u);
    ctx->pc = 0x19F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F438u;
    // 0x19f43c: 0x24440400  addiu       $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x19F438u, 0x19F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F440u;
label_19f440:
    // 0x19f440: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19F440u;
    {
        const bool branch_taken_0x19f440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F440u;
        // 0x19f444: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f440) {
            ctx->pc = 0x19F45Cu;
            goto label_19f45c;
        }
    }
    ctx->pc = 0x19F448u;
label_19f448:
    // 0x19f448: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F448u;
    {
        const bool branch_taken_0x19f448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F448u;
        // 0x19f44c: 0x3404f5bc  ori         $a0, $zero, 0xF5BC (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62908);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f448) {
            ctx->pc = 0x19F45Cu;
            goto label_19f45c;
        }
    }
    ctx->pc = 0x19F450u;
    // 0x19f450: 0xc048030  jal         func_1200C0
    ctx->pc = 0x19F450u;
    SET_GPR_U32(ctx, 31, 0x19F458u);
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x19F450u, 0x19F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F458u;
label_19f458:
    // 0x19f458: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x19f458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_19f45c:
    // 0x19f45c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x19f45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x19f460: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19f460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f464: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x19f464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x19f468: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x19f468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19f46c: 0xc067e70  jal         func_19F9C0
    ctx->pc = 0x19F46Cu;
    SET_GPR_U32(ctx, 31, 0x19F474u);
    ctx->pc = 0x19F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F46Cu;
    // 0x19f470: 0x2608000c  addiu       $t0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C0u, 0x19F46Cu, 0x19F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F474u;
label_19f474:
    // 0x19f474: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x19f474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19f478: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x19f478u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f47c: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19F47Cu;
    SET_GPR_U32(ctx, 31, 0x19F484u);
    ctx->pc = 0x19F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F47Cu;
    // 0x19f480: 0x8604001c  lh          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19F47Cu, 0x19F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F484u;
label_19f484:
    // 0x19f484: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19f484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f488: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x19F488u;
    SET_GPR_U32(ctx, 31, 0x19F490u);
    ctx->pc = 0x19F48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F488u;
    // 0x19f48c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x19F488u, 0x19F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F490u;
label_19f490:
    // 0x19f490: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f494: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F494u;
    SET_GPR_U32(ctx, 31, 0x19F49Cu);
    ctx->pc = 0x19F498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F494u;
    // 0x19f498: 0x2484f4b0  addiu       $a0, $a0, -0xB50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F494u, 0x19F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F49Cu;
label_19f49c:
    // 0x19f49c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f4a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f4a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x19F4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F4A8u;
        // 0x19f4ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F4B0u;
}
