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

// Function: sub_001B5660
// Address: 0x1b5660 - 0x1b5720
void sub_001B5660_0x1b5660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5660_0x1b5660");
#endif

    switch (ctx->pc) {
        case 0x1b5680u: goto label_1b5680;
        case 0x1b56a8u: goto label_1b56a8;
        case 0x1b56b8u: goto label_1b56b8;
        case 0x1b56c0u: goto label_1b56c0;
        case 0x1b56e8u: goto label_1b56e8;
        case 0x1b56f0u: goto label_1b56f0;
        case 0x1b5700u: goto label_1b5700;
        default: break;
    }

    ctx->pc = 0x1b5660u;

    // 0x1b5660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5668: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b566c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x1b566cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1b5670: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5670u;
    {
        const bool branch_taken_0x1b5670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5670u;
        // 0x1b5674: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5670) {
            ctx->pc = 0x1B5694u;
            goto label_1b5694;
        }
    }
    ctx->pc = 0x1B5678u;
    // 0x1b5678: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5678u;
    SET_GPR_U32(ctx, 31, 0x1B5680u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5678u, 0x1B5680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5680u;
label_1b5680:
    // 0x1b5680: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b5680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5684: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1b5684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1b5688: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b568c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b568cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x1b5690: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1b5690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1b5694:
    // 0x1b5694: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b5694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5698: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5698u;
    {
        const bool branch_taken_0x1b5698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5698u;
        // 0x1b569c: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5698) {
            ctx->pc = 0x1B56B8u;
            goto label_1b56b8;
        }
    }
    ctx->pc = 0x1B56A0u;
    // 0x1b56a0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B56A0u;
    SET_GPR_U32(ctx, 31, 0x1B56A8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B56A0u, 0x1B56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B56A8u;
label_1b56a8:
    // 0x1b56a8: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b56a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b56ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b56acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b56b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B56B0u;
    {
        const bool branch_taken_0x1b56b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B56B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56B0u;
        // 0x1b56b4: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56b0) {
            ctx->pc = 0x1B56C4u;
            goto label_1b56c4;
        }
    }
    ctx->pc = 0x1B56B8u;
label_1b56b8:
    // 0x1b56b8: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B56B8u;
    SET_GPR_U32(ctx, 31, 0x1B56C0u);
    ctx->pc = 0x1B56BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B56B8u;
    // 0x1b56bc: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B56B8u, 0x1B56C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B56C0u;
label_1b56c0:
    // 0x1b56c0: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b56c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_1b56c4:
    // 0x1b56c4: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x1b56c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b56c8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B56C8u;
    {
        const bool branch_taken_0x1b56c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b56c8) {
            ctx->pc = 0x1B56D4u;
            goto label_1b56d4;
        }
    }
    ctx->pc = 0x1B56D0u;
    // 0x1b56d0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b56d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b56d4:
    // 0x1b56d4: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1b56d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b56d8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B56D8u;
    {
        const bool branch_taken_0x1b56d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B56DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56D8u;
        // 0x1b56dc: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56d8) {
            ctx->pc = 0x1B5700u;
            goto label_1b5700;
        }
    }
    ctx->pc = 0x1B56E0u;
    // 0x1b56e0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B56E0u;
    SET_GPR_U32(ctx, 31, 0x1B56E8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B56E0u, 0x1B56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B56E8u;
label_1b56e8:
    // 0x1b56e8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B56E8u;
    SET_GPR_U32(ctx, 31, 0x1B56F0u);
    ctx->pc = 0x1B56ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B56E8u;
    // 0x1b56ec: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B56E8u, 0x1B56F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B56F0u;
label_1b56f0:
    // 0x1b56f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b56f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b56f4: 0x246300ff  addiu       $v1, $v1, 0xFF
    ctx->pc = 0x1b56f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x1b56f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B56F8u;
    {
        const bool branch_taken_0x1b56f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B56FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56F8u;
        // 0x1b56fc: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56f8) {
            ctx->pc = 0x1B5708u;
            goto label_1b5708;
        }
    }
    ctx->pc = 0x1B5700u;
label_1b5700:
    // 0x1b5700: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5704: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_1b5708:
    // 0x1b5708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b570c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b570cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5710: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5710u;
        // 0x1b5714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5718u;
    // 0x1b5718: 0x0  nop
    ctx->pc = 0x1b5718u;
    // NOP
    // 0x1b571c: 0x0  nop
    ctx->pc = 0x1b571cu;
    // NOP
    ctx->pc = 0x1b5720u;
}
