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

// Function: sub_0016D320
// Address: 0x16d320 - 0x16d440
void sub_0016D320_0x16d320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D320_0x16d320");
#endif

    switch (ctx->pc) {
        case 0x16d340u: goto label_16d340;
        case 0x16d348u: goto label_16d348;
        case 0x16d354u: goto label_16d354;
        case 0x16d360u: goto label_16d360;
        case 0x16d394u: goto label_16d394;
        case 0x16d39cu: goto label_16d39c;
        case 0x16d3b8u: goto label_16d3b8;
        case 0x16d3c0u: goto label_16d3c0;
        case 0x16d3d8u: goto label_16d3d8;
        case 0x16d3e0u: goto label_16d3e0;
        case 0x16d3e8u: goto label_16d3e8;
        default: break;
    }

    ctx->pc = 0x16d320u;

    // 0x16d320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16d320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16d324: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16d324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16d328: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16d32c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16d32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16d330: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16d330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16d334: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x16d334u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x16d338: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x16D338u;
    SET_GPR_U32(ctx, 31, 0x16D340u);
    ctx->pc = 0x16D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D338u;
    // 0x16d33c: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x16D338u, 0x16D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D340u;
label_16d340:
    // 0x16d340: 0xc051a90  jal         func_146A40
    ctx->pc = 0x16D340u;
    SET_GPR_U32(ctx, 31, 0x16D348u);
    ctx->pc = 0x16D344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D340u;
    // 0x16d344: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x16D340u, 0x16D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D348u;
label_16d348:
    // 0x16d348: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16d348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16d34c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x16D34Cu;
    SET_GPR_U32(ctx, 31, 0x16D354u);
    ctx->pc = 0x16D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D34Cu;
    // 0x16d350: 0xac22fcfc  sw          $v0, -0x304($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294966524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x16D34Cu, 0x16D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D354u;
label_16d354:
    // 0x16d354: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16d354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16d358: 0xc051c4c  jal         func_147130
    ctx->pc = 0x16D358u;
    SET_GPR_U32(ctx, 31, 0x16D360u);
    ctx->pc = 0x16D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D358u;
    // 0x16d35c: 0xac22fd00  sw          $v0, -0x300($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294966528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x16D358u, 0x16D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D360u;
label_16d360:
    // 0x16d360: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16d360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16d364: 0xac22fd04  sw          $v0, -0x2FC($at)
    ctx->pc = 0x16d364u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2BFD04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2BFD04u, _value); } while (0);
    // 0x16d368: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16d368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16d36c: 0x8c23fcfc  lw          $v1, -0x304($at)
    ctx->pc = 0x16d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BFCFCu));
    // 0x16d370: 0x2c610008  sltiu       $at, $v1, 0x8
    ctx->pc = 0x16d370u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x16d374: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x16D374u;
    {
        const bool branch_taken_0x16d374 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D374u;
        // 0x16d378: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d374) {
            ctx->pc = 0x16D3E0u;
            goto label_16d3e0;
        }
    }
    ctx->pc = 0x16D37Cu;
    // 0x16d37c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x16d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16d380: 0x24843bc0  addiu       $a0, $a0, 0x3BC0
    ctx->pc = 0x16d380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15296));
    // 0x16d384: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16d384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16d388: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x16d388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16d38c: 0x600008  jr          $v1
    ctx->pc = 0x16D38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16D394u: goto label_16d394;
            case 0x16D39Cu: goto label_16d39c;
            case 0x16D3C0u: goto label_16d3c0;
            case 0x16D3D8u: goto label_16d3d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D38Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16D394u;
label_16d394:
    // 0x16d394: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x16D394u;
    {
        const bool branch_taken_0x16d394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D394u;
        // 0x16d398: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d394) {
            ctx->pc = 0x16D3E0u;
            goto label_16d3e0;
        }
    }
    ctx->pc = 0x16D39Cu;
label_16d39c:
    // 0x16d39c: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x16d39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x16d3a0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x16d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16d3a4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D3A4u;
    {
        const bool branch_taken_0x16d3a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x16D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3A4u;
        // 0x16d3a8: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3a4) {
            ctx->pc = 0x16D3B8u;
            goto label_16d3b8;
        }
    }
    ctx->pc = 0x16D3ACu;
    // 0x16d3ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d3acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d3b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16D3B0u;
    {
        const bool branch_taken_0x16d3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3B0u;
        // 0x16d3b4: 0x9031d8e0  lbu         $s1, -0x2720($at) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294957280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3b0) {
            ctx->pc = 0x16D3E0u;
            goto label_16d3e0;
        }
    }
    ctx->pc = 0x16D3B8u;
label_16d3b8:
    // 0x16d3b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16D3B8u;
    {
        const bool branch_taken_0x16d3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3B8u;
        // 0x16d3bc: 0x9031d8e2  lbu         $s1, -0x271E($at) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294957282)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3b8) {
            ctx->pc = 0x16D3E0u;
            goto label_16d3e0;
        }
    }
    ctx->pc = 0x16D3C0u;
label_16d3c0:
    // 0x16d3c0: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x16d3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x16d3c4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x16d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x16d3c8: 0x2442d8e0  addiu       $v0, $v0, -0x2720
    ctx->pc = 0x16d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957280));
    // 0x16d3cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16d3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16d3d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16D3D0u;
    {
        const bool branch_taken_0x16d3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3D0u;
        // 0x16d3d4: 0x90510000  lbu         $s1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3d0) {
            ctx->pc = 0x16D3E0u;
            goto label_16d3e0;
        }
    }
    ctx->pc = 0x16D3D8u;
label_16d3d8:
    // 0x16d3d8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x16D3D8u;
    {
        const bool branch_taken_0x16d3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3D8u;
        // 0x16d3dc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3d8) {
            ctx->pc = 0x16D420u;
            goto label_16d420;
        }
    }
    ctx->pc = 0x16D3E0u;
label_16d3e0:
    // 0x16d3e0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x16D3E0u;
    SET_GPR_U32(ctx, 31, 0x16D3E8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x16D3E0u, 0x16D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D3E8u;
label_16d3e8:
    // 0x16d3e8: 0xa6020310  sh          $v0, 0x310($s0)
    ctx->pc = 0x16d3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 784), (uint16_t)GPR_U32(ctx, 2));
    // 0x16d3ec: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x16d3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x16d3f0: 0x86050310  lh          $a1, 0x310($s0)
    ctx->pc = 0x16d3f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 784)));
    // 0x16d3f4: 0x2484d8af  addiu       $a0, $a0, -0x2751
    ctx->pc = 0x16d3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957231));
    // 0x16d3f8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x16d3f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x16d3fc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x16d3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x16d400: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x16d400u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x16d404: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x16d404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16d408: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16d408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16d40c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x16d40cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16d410: 0xa603030c  sh          $v1, 0x30C($s0)
    ctx->pc = 0x16d410u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 780), (uint16_t)GPR_U32(ctx, 3));
    // 0x16d414: 0x9023f1b5  lbu         $v1, -0xE4B($at)
    ctx->pc = 0x16d414u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x16d418: 0xa603030e  sh          $v1, 0x30E($s0)
    ctx->pc = 0x16d418u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 782), (uint16_t)GPR_U32(ctx, 3));
    // 0x16d41c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16d41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16d420:
    // 0x16d420: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16d420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16d424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16d428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d42c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D42Cu;
        // 0x16d430: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D434u;
    // 0x16d434: 0x0  nop
    ctx->pc = 0x16d434u;
    // NOP
    // 0x16d438: 0x0  nop
    ctx->pc = 0x16d438u;
    // NOP
    // 0x16d43c: 0x0  nop
    ctx->pc = 0x16d43cu;
    // NOP
    ctx->pc = 0x16d440u;
}
