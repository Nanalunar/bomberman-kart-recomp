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

// Function: sub_001B52C0
// Address: 0x1b52c0 - 0x1b53c0
void sub_001B52C0_0x1b52c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B52C0_0x1b52c0");
#endif

    switch (ctx->pc) {
        case 0x1b52e0u: goto label_1b52e0;
        case 0x1b5308u: goto label_1b5308;
        case 0x1b5318u: goto label_1b5318;
        case 0x1b5320u: goto label_1b5320;
        case 0x1b5348u: goto label_1b5348;
        case 0x1b5358u: goto label_1b5358;
        case 0x1b5360u: goto label_1b5360;
        case 0x1b5388u: goto label_1b5388;
        case 0x1b5390u: goto label_1b5390;
        case 0x1b53a0u: goto label_1b53a0;
        default: break;
    }

    ctx->pc = 0x1b52c0u;

    // 0x1b52c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b52c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b52c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b52c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b52c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b52c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b52cc: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x1b52ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1b52d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B52D0u;
    {
        const bool branch_taken_0x1b52d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B52D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B52D0u;
        // 0x1b52d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b52d0) {
            ctx->pc = 0x1B52F4u;
            goto label_1b52f4;
        }
    }
    ctx->pc = 0x1B52D8u;
    // 0x1b52d8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B52D8u;
    SET_GPR_U32(ctx, 31, 0x1B52E0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B52D8u, 0x1B52E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B52E0u;
label_1b52e0:
    // 0x1b52e0: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b52e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b52e4: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1b52e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1b52e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b52e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b52ec: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b52ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x1b52f0: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1b52f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1b52f4:
    // 0x1b52f4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b52f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b52f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B52F8u;
    {
        const bool branch_taken_0x1b52f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B52FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B52F8u;
        // 0x1b52fc: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b52f8) {
            ctx->pc = 0x1B5318u;
            goto label_1b5318;
        }
    }
    ctx->pc = 0x1B5300u;
    // 0x1b5300: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5300u;
    SET_GPR_U32(ctx, 31, 0x1B5308u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5300u, 0x1B5308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5308u;
label_1b5308:
    // 0x1b5308: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b530c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5310: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5310u;
    {
        const bool branch_taken_0x1b5310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5310u;
        // 0x1b5314: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5310) {
            ctx->pc = 0x1B5324u;
            goto label_1b5324;
        }
    }
    ctx->pc = 0x1B5318u;
label_1b5318:
    // 0x1b5318: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B5318u;
    SET_GPR_U32(ctx, 31, 0x1B5320u);
    ctx->pc = 0x1B531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5318u;
    // 0x1b531c: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B5318u, 0x1B5320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5320u;
label_1b5320:
    // 0x1b5320: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_1b5324:
    // 0x1b5324: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x1b5324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b5328: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5328u;
    {
        const bool branch_taken_0x1b5328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5328) {
            ctx->pc = 0x1B5334u;
            goto label_1b5334;
        }
    }
    ctx->pc = 0x1B5330u;
    // 0x1b5330: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b5330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b5334:
    // 0x1b5334: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1b5334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b5338: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5338u;
    {
        const bool branch_taken_0x1b5338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5338u;
        // 0x1b533c: 0x24040061  addiu       $a0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5338) {
            ctx->pc = 0x1B5358u;
            goto label_1b5358;
        }
    }
    ctx->pc = 0x1B5340u;
    // 0x1b5340: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5340u;
    SET_GPR_U32(ctx, 31, 0x1B5348u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5340u, 0x1B5348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5348u;
label_1b5348:
    // 0x1b5348: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x1b5348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x1b534c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b534cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5350: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5350u;
    {
        const bool branch_taken_0x1b5350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5350u;
        // 0x1b5354: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5350) {
            ctx->pc = 0x1B5364u;
            goto label_1b5364;
        }
    }
    ctx->pc = 0x1B5358u;
label_1b5358:
    // 0x1b5358: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B5358u;
    SET_GPR_U32(ctx, 31, 0x1B5360u);
    ctx->pc = 0x1B535Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5358u;
    // 0x1b535c: 0x8e040078  lw          $a0, 0x78($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B5358u, 0x1B5360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5360u;
label_1b5360:
    // 0x1b5360: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x1b5360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
label_1b5364:
    // 0x1b5364: 0x8e030078  lw          $v1, 0x78($s0)
    ctx->pc = 0x1b5364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x1b5368: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5368u;
    {
        const bool branch_taken_0x1b5368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5368) {
            ctx->pc = 0x1B5374u;
            goto label_1b5374;
        }
    }
    ctx->pc = 0x1B5370u;
    // 0x1b5370: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1b5370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_1b5374:
    // 0x1b5374: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1b5374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b5378: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5378u;
    {
        const bool branch_taken_0x1b5378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5378u;
        // 0x1b537c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5378) {
            ctx->pc = 0x1B53A0u;
            goto label_1b53a0;
        }
    }
    ctx->pc = 0x1B5380u;
    // 0x1b5380: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5380u;
    SET_GPR_U32(ctx, 31, 0x1B5388u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5380u, 0x1B5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5388u;
label_1b5388:
    // 0x1b5388: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5388u;
    SET_GPR_U32(ctx, 31, 0x1B5390u);
    ctx->pc = 0x1B538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5388u;
    // 0x1b538c: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5388u, 0x1B5390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5390u;
label_1b5390:
    // 0x1b5390: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b5390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b5394: 0x2463007f  addiu       $v1, $v1, 0x7F
    ctx->pc = 0x1b5394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x1b5398: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5398u;
    {
        const bool branch_taken_0x1b5398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5398u;
        // 0x1b539c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5398) {
            ctx->pc = 0x1B53A8u;
            goto label_1b53a8;
        }
    }
    ctx->pc = 0x1B53A0u;
label_1b53a0:
    // 0x1b53a0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b53a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b53a4: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x1b53a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_1b53a8:
    // 0x1b53a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b53a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b53ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b53acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b53b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B53B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B53B0u;
        // 0x1b53b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B53B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B53B8u;
    // 0x1b53b8: 0x0  nop
    ctx->pc = 0x1b53b8u;
    // NOP
    // 0x1b53bc: 0x0  nop
    ctx->pc = 0x1b53bcu;
    // NOP
    ctx->pc = 0x1b53c0u;
}
