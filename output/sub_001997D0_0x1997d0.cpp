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

// Function: sub_001997D0
// Address: 0x1997d0 - 0x1999c0
void sub_001997D0_0x1997d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001997D0_0x1997d0");
#endif

    switch (ctx->pc) {
        case 0x199800u: goto label_199800;
        case 0x199844u: goto label_199844;
        case 0x199864u: goto label_199864;
        case 0x199880u: goto label_199880;
        case 0x19988cu: goto label_19988c;
        case 0x199894u: goto label_199894;
        case 0x1998a8u: goto label_1998a8;
        case 0x1998d0u: goto label_1998d0;
        case 0x199910u: goto label_199910;
        case 0x19995cu: goto label_19995c;
        case 0x199994u: goto label_199994;
        default: break;
    }

    ctx->pc = 0x1997d0u;

    // 0x1997d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1997d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1997d4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1997d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1997d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1997d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1997dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1997dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1997e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1997e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1997e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1997e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1997e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1997ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1997ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1997f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1997f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1997f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997f8: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1997F8u;
    SET_GPR_U32(ctx, 31, 0x199800u);
    ctx->pc = 0x1997FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997F8u;
    // 0x1997fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1997F8u, 0x199800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199800u;
label_199800:
    // 0x199800: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x199800u;
    {
        const bool branch_taken_0x199800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x199800) {
            ctx->pc = 0x199810u;
            goto label_199810;
        }
    }
    ctx->pc = 0x199808u;
    // 0x199808: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x199808u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19980c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x19980cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_199810:
    // 0x199810: 0x8603005e  lh          $v1, 0x5E($s0)
    ctx->pc = 0x199810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 94)));
    // 0x199814: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x199814u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x199818: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x199818u;
    {
        const bool branch_taken_0x199818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x199818) {
            ctx->pc = 0x199828u;
            goto label_199828;
        }
    }
    ctx->pc = 0x199820u;
    // 0x199820: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x199820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199824: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x199824u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_199828:
    // 0x199828: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x199828u;
    {
        const bool branch_taken_0x199828 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x199828) {
            ctx->pc = 0x199870u;
            goto label_199870;
        }
    }
    ctx->pc = 0x199830u;
    // 0x199830: 0x8604005c  lh          $a0, 0x5C($s0)
    ctx->pc = 0x199830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x199834: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x199834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199838: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x199838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19983c: 0xc054060  jal         func_150180
    ctx->pc = 0x19983Cu;
    SET_GPR_U32(ctx, 31, 0x199844u);
    ctx->pc = 0x199840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19983Cu;
    // 0x199840: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x19983Cu, 0x199844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199844u;
label_199844:
    // 0x199844: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x199844u;
    {
        const bool branch_taken_0x199844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x199844) {
            ctx->pc = 0x199850u;
            goto label_199850;
        }
    }
    ctx->pc = 0x19984Cu;
    // 0x19984c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x19984cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_199850:
    // 0x199850: 0x8604005c  lh          $a0, 0x5C($s0)
    ctx->pc = 0x199850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x199854: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x199854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199858: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x199858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19985c: 0xc054060  jal         func_150180
    ctx->pc = 0x19985Cu;
    SET_GPR_U32(ctx, 31, 0x199864u);
    ctx->pc = 0x199860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19985Cu;
    // 0x199860: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x19985Cu, 0x199864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199864u;
label_199864:
    // 0x199864: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x199864u;
    {
        const bool branch_taken_0x199864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x199864) {
            ctx->pc = 0x199870u;
            goto label_199870;
        }
    }
    ctx->pc = 0x19986Cu;
    // 0x19986c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x19986cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_199870:
    // 0x199870: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x199870u;
    {
        const bool branch_taken_0x199870 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x199874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199870u;
        // 0x199874: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199870) {
            ctx->pc = 0x199894u;
            goto label_199894;
        }
    }
    ctx->pc = 0x199878u;
    // 0x199878: 0xc051008  jal         func_144020
    ctx->pc = 0x199878u;
    SET_GPR_U32(ctx, 31, 0x199880u);
    ctx->pc = 0x19987Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199878u;
    // 0x19987c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x199878u, 0x199880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199880u;
label_199880:
    // 0x199880: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x199880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x199884: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x199884u;
    SET_GPR_U32(ctx, 31, 0x19988Cu);
    ctx->pc = 0x199888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199884u;
    // 0x199888: 0x248499c0  addiu       $a0, $a0, -0x6640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x199884u, 0x19988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19988Cu;
label_19988c:
    // 0x19988c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x19988Cu;
    {
        const bool branch_taken_0x19988c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19988Cu;
        // 0x199890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19988c) {
            ctx->pc = 0x199998u;
            goto label_199998;
        }
    }
    ctx->pc = 0x199894u;
label_199894:
    // 0x199894: 0x1660003d  bnez        $s3, . + 4 + (0x3D << 2)
    ctx->pc = 0x199894u;
    {
        const bool branch_taken_0x199894 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x199898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199894u;
        // 0x199898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199894) {
            ctx->pc = 0x19998Cu;
            goto label_19998c;
        }
    }
    ctx->pc = 0x19989Cu;
    // 0x19989c: 0x8604005c  lh          $a0, 0x5C($s0)
    ctx->pc = 0x19989cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1998a0: 0xc065a7c  jal         func_1969F0
    ctx->pc = 0x1998A0u;
    SET_GPR_U32(ctx, 31, 0x1998A8u);
    ctx->pc = 0x1998A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1998A0u;
    // 0x1998a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969F0u, 0x1998A0u, 0x1998A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1998A8u;
label_1998a8:
    // 0x1998a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1998a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1998ac: 0x2604005e  addiu       $a0, $s0, 0x5E
    ctx->pc = 0x1998acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
    // 0x1998b0: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x1998b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x1998b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1998b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998b8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1998b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1998bc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1998bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998c0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1998c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998c4: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x1998c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1998c8: 0xc065948  jal         func_196520
    ctx->pc = 0x1998C8u;
    SET_GPR_U32(ctx, 31, 0x1998D0u);
    ctx->pc = 0x1998CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1998C8u;
    // 0x1998cc: 0x240b0006  addiu       $t3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x1998C8u, 0x1998D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1998D0u;
label_1998d0:
    // 0x1998d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1998d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1998d4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1998d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1998d8: 0x8603005c  lh          $v1, 0x5C($s0)
    ctx->pc = 0x1998d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1998dc: 0x8205005e  lb          $a1, 0x5E($s0)
    ctx->pc = 0x1998dcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 94)));
    // 0x1998e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1998e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1998e4: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x1998e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x1998e8: 0xa025f1a8  sb          $a1, -0xE58($at)
    ctx->pc = 0x1998e8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963624), (uint8_t)GPR_U32(ctx, 5));
    // 0x1998ec: 0x8604005e  lh          $a0, 0x5E($s0)
    ctx->pc = 0x1998ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 94)));
    // 0x1998f0: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x1998f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1998f4: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1998F4u;
    {
        const bool branch_taken_0x1998f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1998f4) {
            ctx->pc = 0x199988u;
            goto label_199988;
        }
    }
    ctx->pc = 0x1998FCu;
    // 0x1998fc: 0xa6000062  sh          $zero, 0x62($s0)
    ctx->pc = 0x1998fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 0));
    // 0x199900: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x199900u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x199904: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x199904u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x199908: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x199908u;
    {
        const bool branch_taken_0x199908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199908u;
        // 0x19990c: 0xa6000068  sh          $zero, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199908) {
            ctx->pc = 0x199938u;
            goto label_199938;
        }
    }
    ctx->pc = 0x199910u;
label_199910:
    // 0x199910: 0x86030066  lh          $v1, 0x66($s0)
    ctx->pc = 0x199910u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x199914: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x199914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x199918: 0xa6030066  sh          $v1, 0x66($s0)
    ctx->pc = 0x199918u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 3));
    // 0x19991c: 0x86040062  lh          $a0, 0x62($s0)
    ctx->pc = 0x19991cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 98)));
    // 0x199920: 0x86030066  lh          $v1, 0x66($s0)
    ctx->pc = 0x199920u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x199924: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x199924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x199928: 0xa6030062  sh          $v1, 0x62($s0)
    ctx->pc = 0x199928u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 3));
    // 0x19992c: 0x86030068  lh          $v1, 0x68($s0)
    ctx->pc = 0x19992cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x199930: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x199930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x199934: 0xa6030068  sh          $v1, 0x68($s0)
    ctx->pc = 0x199934u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 3));
label_199938:
    // 0x199938: 0x86030062  lh          $v1, 0x62($s0)
    ctx->pc = 0x199938u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 98)));
    // 0x19993c: 0x28630280  slti        $v1, $v1, 0x280
    ctx->pc = 0x19993cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)640) ? 1 : 0);
    // 0x199940: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x199940u;
    {
        const bool branch_taken_0x199940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x199940) {
            ctx->pc = 0x199910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199910;
        }
    }
    ctx->pc = 0x199948u;
    // 0x199948: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x199948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x19994c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19994Cu;
    {
        const bool branch_taken_0x19994c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19994c) {
            ctx->pc = 0x19995Cu;
            goto label_19995c;
        }
    }
    ctx->pc = 0x199954u;
    // 0x199954: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199954u;
    {
        const bool branch_taken_0x199954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199954u;
        // 0x199958: 0xa600006a  sh          $zero, 0x6A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199954) {
            ctx->pc = 0x19997Cu;
            goto label_19997c;
        }
    }
    ctx->pc = 0x19995Cu;
label_19995c:
    // 0x19995c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19995cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199960: 0xa602006a  sh          $v0, 0x6A($s0)
    ctx->pc = 0x199960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 2));
    // 0x199964: 0x86020062  lh          $v0, 0x62($s0)
    ctx->pc = 0x199964u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 98)));
    // 0x199968: 0x21023  negu        $v0, $v0
    ctx->pc = 0x199968u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x19996c: 0xa6020062  sh          $v0, 0x62($s0)
    ctx->pc = 0x19996cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 2));
    // 0x199970: 0x86020066  lh          $v0, 0x66($s0)
    ctx->pc = 0x199970u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x199974: 0x21023  negu        $v0, $v0
    ctx->pc = 0x199974u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x199978: 0xa6020066  sh          $v0, 0x66($s0)
    ctx->pc = 0x199978u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 2));
label_19997c:
    // 0x19997c: 0xa200006c  sb          $zero, 0x6C($s0)
    ctx->pc = 0x19997cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 0));
    // 0x199980: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x199980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x199984: 0xa202006d  sb          $v0, 0x6D($s0)
    ctx->pc = 0x199984u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 2));
label_199988:
    // 0x199988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19998c:
    // 0x19998c: 0xc0666e4  jal         func_199B90
    ctx->pc = 0x19998Cu;
    SET_GPR_U32(ctx, 31, 0x199994u);
    ctx->pc = 0x199B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199B90u, 0x19998Cu, 0x199994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199994u;
label_199994:
    // 0x199994: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x199994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199998:
    // 0x199998: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x199998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19999c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19999cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1999a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1999a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1999a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1999a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1999a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1999a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1999ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1999ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1999B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999ACu;
        // 0x1999b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1999ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1999B4u;
    // 0x1999b4: 0x0  nop
    ctx->pc = 0x1999b4u;
    // NOP
    // 0x1999b8: 0x0  nop
    ctx->pc = 0x1999b8u;
    // NOP
    // 0x1999bc: 0x0  nop
    ctx->pc = 0x1999bcu;
    // NOP
    ctx->pc = 0x1999c0u;
}
