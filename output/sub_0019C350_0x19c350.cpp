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

// Function: sub_0019C350
// Address: 0x19c350 - 0x19c4c0
void sub_0019C350_0x19c350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C350_0x19c350");
#endif

    switch (ctx->pc) {
        case 0x19c380u: goto label_19c380;
        case 0x19c390u: goto label_19c390;
        case 0x19c398u: goto label_19c398;
        case 0x19c3a0u: goto label_19c3a0;
        case 0x19c3c0u: goto label_19c3c0;
        case 0x19c3e8u: goto label_19c3e8;
        case 0x19c420u: goto label_19c420;
        case 0x19c42cu: goto label_19c42c;
        case 0x19c434u: goto label_19c434;
        case 0x19c448u: goto label_19c448;
        case 0x19c460u: goto label_19c460;
        case 0x19c470u: goto label_19c470;
        case 0x19c4a0u: goto label_19c4a0;
        default: break;
    }

    ctx->pc = 0x19c350u;

    // 0x19c350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19c350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19c354: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19c354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19c358: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19c358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19c35c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19c35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19c360: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19c360u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19c364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19c368: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19c368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c36c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c370: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19c370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c374: 0x84a410b6  lh          $a0, 0x10B6($a1)
    ctx->pc = 0x19c374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4278)));
    // 0x19c378: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C378u;
    SET_GPR_U32(ctx, 31, 0x19C380u);
    ctx->pc = 0x19C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C378u;
    // 0x19c37c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C378u, 0x19C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C380u;
label_19c380:
    // 0x19c380: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C380u;
    {
        const bool branch_taken_0x19c380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C380u;
        // 0x19c384: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c380) {
            ctx->pc = 0x19C398u;
            goto label_19c398;
        }
    }
    ctx->pc = 0x19C388u;
    // 0x19c388: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19C388u;
    SET_GPR_U32(ctx, 31, 0x19C390u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19C388u, 0x19C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C390u;
label_19c390:
    // 0x19c390: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x19C390u;
    {
        const bool branch_taken_0x19c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C390u;
        // 0x19c394: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c390) {
            ctx->pc = 0x19C4A4u;
            goto label_19c4a4;
        }
    }
    ctx->pc = 0x19C398u;
label_19c398:
    // 0x19c398: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19C398u;
    SET_GPR_U32(ctx, 31, 0x19C3A0u);
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19C398u, 0x19C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C3A0u;
label_19c3a0:
    // 0x19c3a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C3A0u;
    {
        const bool branch_taken_0x19c3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c3a0) {
            ctx->pc = 0x19C3B0u;
            goto label_19c3b0;
        }
    }
    ctx->pc = 0x19C3A8u;
    // 0x19c3a8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x19c3a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c3ac: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x19c3acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19c3b0:
    // 0x19c3b0: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x19C3B0u;
    {
        const bool branch_taken_0x19c3b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c3b0) {
            ctx->pc = 0x19C410u;
            goto label_19c410;
        }
    }
    ctx->pc = 0x19C3B8u;
    // 0x19c3b8: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x19C3B8u;
    SET_GPR_U32(ctx, 31, 0x19C3C0u);
    ctx->pc = 0x19C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C3B8u;
    // 0x19c3bc: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x19C3B8u, 0x19C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C3C0u;
label_19c3c0:
    // 0x19c3c0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x19c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19c3c4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x19c3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x19c3c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C3C8u;
    {
        const bool branch_taken_0x19c3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c3c8) {
            ctx->pc = 0x19C3E0u;
            goto label_19c3e0;
        }
    }
    ctx->pc = 0x19C3D0u;
    // 0x19c3d0: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19c3d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19c3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c3d8: 0x2442be20  addiu       $v0, $v0, -0x41E0
    ctx->pc = 0x19c3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950432));
    // 0x19c3dc: 0xae4210bc  sw          $v0, 0x10BC($s2)
    ctx->pc = 0x19c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4284), GPR_U32(ctx, 2));
label_19c3e0:
    // 0x19c3e0: 0xc04b3fc  jal         func_12CFF0
    ctx->pc = 0x19C3E0u;
    SET_GPR_U32(ctx, 31, 0x19C3E8u);
    ctx->pc = 0x19C3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C3E0u;
    // 0x19c3e4: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFF0u, 0x19C3E0u, 0x19C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C3E8u;
label_19c3e8:
    // 0x19c3e8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x19c3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19c3ec: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x19c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x19c3f0: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x19c3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x19c3f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19c3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19c3f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C3F8u;
    {
        const bool branch_taken_0x19c3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c3f8) {
            ctx->pc = 0x19C410u;
            goto label_19c410;
        }
    }
    ctx->pc = 0x19C400u;
    // 0x19c400: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19c400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19c404: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19c404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c408: 0x2442c860  addiu       $v0, $v0, -0x37A0
    ctx->pc = 0x19c408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953056));
    // 0x19c40c: 0xae4210bc  sw          $v0, 0x10BC($s2)
    ctx->pc = 0x19c40cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4284), GPR_U32(ctx, 2));
label_19c410:
    // 0x19c410: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C410u;
    {
        const bool branch_taken_0x19c410 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C410u;
        // 0x19c414: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c410) {
            ctx->pc = 0x19C434u;
            goto label_19c434;
        }
    }
    ctx->pc = 0x19C418u;
    // 0x19c418: 0xc051008  jal         func_144020
    ctx->pc = 0x19C418u;
    SET_GPR_U32(ctx, 31, 0x19C420u);
    ctx->pc = 0x19C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C418u;
    // 0x19c41c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x19C418u, 0x19C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C420u;
label_19c420:
    // 0x19c420: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19c420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19c424: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19C424u;
    SET_GPR_U32(ctx, 31, 0x19C42Cu);
    ctx->pc = 0x19C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C424u;
    // 0x19c428: 0x2484c4c0  addiu       $a0, $a0, -0x3B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19C424u, 0x19C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C42Cu;
label_19c42c:
    // 0x19c42c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x19C42Cu;
    {
        const bool branch_taken_0x19c42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C42Cu;
        // 0x19c430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c42c) {
            ctx->pc = 0x19C4A4u;
            goto label_19c4a4;
        }
    }
    ctx->pc = 0x19C434u;
label_19c434:
    // 0x19c434: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19C434u;
    {
        const bool branch_taken_0x19c434 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C434u;
        // 0x19c438: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c434) {
            ctx->pc = 0x19C498u;
            goto label_19c498;
        }
    }
    ctx->pc = 0x19C43Cu;
    // 0x19c43c: 0x865010ae  lh          $s0, 0x10AE($s2)
    ctx->pc = 0x19c43cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4270)));
    // 0x19c440: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C440u;
    SET_GPR_U32(ctx, 31, 0x19C448u);
    ctx->pc = 0x19C444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C440u;
    // 0x19c444: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C440u, 0x19C448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C448u;
label_19c448:
    // 0x19c448: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x19c448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x19c44c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x19c44cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x19c450: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C450u;
    {
        const bool branch_taken_0x19c450 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c450) {
            ctx->pc = 0x19C468u;
            goto label_19c468;
        }
    }
    ctx->pc = 0x19C458u;
    // 0x19c458: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C458u;
    SET_GPR_U32(ctx, 31, 0x19C460u);
    ctx->pc = 0x19C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C458u;
    // 0x19c45c: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C458u, 0x19C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C460u;
label_19c460:
    // 0x19c460: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x19c460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x19c464: 0xa64210ae  sh          $v0, 0x10AE($s2)
    ctx->pc = 0x19c464u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4270), (uint16_t)GPR_U32(ctx, 2));
label_19c468:
    // 0x19c468: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C468u;
    SET_GPR_U32(ctx, 31, 0x19C470u);
    ctx->pc = 0x19C46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C468u;
    // 0x19c46c: 0x864410b6  lh          $a0, 0x10B6($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C468u, 0x19C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C470u;
label_19c470:
    // 0x19c470: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x19c470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x19c474: 0xa64210b0  sh          $v0, 0x10B0($s2)
    ctx->pc = 0x19c474u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4272), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c478: 0x864310ae  lh          $v1, 0x10AE($s2)
    ctx->pc = 0x19c478u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4270)));
    // 0x19c47c: 0x864210b0  lh          $v0, 0x10B0($s2)
    ctx->pc = 0x19c47cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4272)));
    // 0x19c480: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x19c480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19c484: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C484u;
    {
        const bool branch_taken_0x19c484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c484) {
            ctx->pc = 0x19C494u;
            goto label_19c494;
        }
    }
    ctx->pc = 0x19C48Cu;
    // 0x19c48c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19c48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19c490: 0xa64210b0  sh          $v0, 0x10B0($s2)
    ctx->pc = 0x19c490u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4272), (uint16_t)GPR_U32(ctx, 2));
label_19c494:
    // 0x19c494: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19c494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19c498:
    // 0x19c498: 0xc067148  jal         func_19C520
    ctx->pc = 0x19C498u;
    SET_GPR_U32(ctx, 31, 0x19C4A0u);
    ctx->pc = 0x19C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C520u, 0x19C498u, 0x19C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C4A0u;
label_19c4a0:
    // 0x19c4a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19c4a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c4a4:
    // 0x19c4a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19c4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c4a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19c4a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c4ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19c4acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c4b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c4b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c4b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x19C4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4B8u;
        // 0x19c4bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C4C0u;
}
