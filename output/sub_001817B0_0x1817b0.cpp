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

// Function: sub_001817B0
// Address: 0x1817b0 - 0x181a20
void sub_001817B0_0x1817b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001817B0_0x1817b0");
#endif

    switch (ctx->pc) {
        case 0x1817f8u: goto label_1817f8;
        case 0x181804u: goto label_181804;
        case 0x18180cu: goto label_18180c;
        case 0x181820u: goto label_181820;
        case 0x181834u: goto label_181834;
        case 0x181868u: goto label_181868;
        case 0x181874u: goto label_181874;
        case 0x1818a0u: goto label_1818a0;
        case 0x1818a8u: goto label_1818a8;
        case 0x1818c4u: goto label_1818c4;
        case 0x1818dcu: goto label_1818dc;
        case 0x1818f0u: goto label_1818f0;
        case 0x181900u: goto label_181900;
        case 0x181950u: goto label_181950;
        case 0x18196cu: goto label_18196c;
        case 0x181988u: goto label_181988;
        default: break;
    }

    ctx->pc = 0x1817b0u;

    // 0x1817b0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1817b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1817b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1817b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1817b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1817b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1817bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1817bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1817c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1817c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1817c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1817c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1817c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1817c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1817cc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1817ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1817d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1817d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1817d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1817d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1817d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1817d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1817dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1817dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1817e0: 0x8ca203ec  lw          $v0, 0x3EC($a1)
    ctx->pc = 0x1817e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1004)));
    // 0x1817e4: 0x8cb003fc  lw          $s0, 0x3FC($a1)
    ctx->pc = 0x1817e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x1817e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1817E8u;
    {
        const bool branch_taken_0x1817e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1817ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817E8u;
        // 0x1817ec: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1817e8) {
            ctx->pc = 0x181804u;
            goto label_181804;
        }
    }
    ctx->pc = 0x1817F0u;
    // 0x1817f0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1817F0u;
    SET_GPR_U32(ctx, 31, 0x1817F8u);
    ctx->pc = 0x1817F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1817F0u;
    // 0x1817f4: 0x8e8403e8  lw          $a0, 0x3E8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1817F0u, 0x1817F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1817F8u;
label_1817f8:
    // 0x1817f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1817f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1817fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1817FCu;
    {
        const bool branch_taken_0x1817fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817FCu;
        // 0x181800: 0x431004  sllv        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1817fc) {
            ctx->pc = 0x18180Cu;
            goto label_18180c;
        }
    }
    ctx->pc = 0x181804u;
label_181804:
    // 0x181804: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x181804u;
    SET_GPR_U32(ctx, 31, 0x18180Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x181804u, 0x18180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18180Cu;
label_18180c:
    // 0x18180c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x18180cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181810: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x181810u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181814: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x181814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181818: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x181818u;
    {
        const bool branch_taken_0x181818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181818u;
        // 0x18181c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181818) {
            ctx->pc = 0x181848u;
            goto label_181848;
        }
    }
    ctx->pc = 0x181820u;
label_181820:
    // 0x181820: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x181820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x181824: 0x8c4503c4  lw          $a1, 0x3C4($v0)
    ctx->pc = 0x181824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 964)));
    // 0x181828: 0x246400e0  addiu       $a0, $v1, 0xE0
    ctx->pc = 0x181828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x18182c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x18182Cu;
    SET_GPR_U32(ctx, 31, 0x181834u);
    ctx->pc = 0x181830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18182Cu;
    // 0x181830: 0x26860300  addiu       $a2, $s4, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x18182Cu, 0x181834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181834u;
label_181834:
    // 0x181834: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x181834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x181838: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x181838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x18183c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x18183cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x181840: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x181840u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x181844: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x181844u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_181848:
    // 0x181848: 0x8e8203d8  lw          $v0, 0x3D8($s4)
    ctx->pc = 0x181848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 984)));
    // 0x18184c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x18184cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x181850: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x181850u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x181854: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x181854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x181858: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x181858u;
    {
        const bool branch_taken_0x181858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181858u;
        // 0x18185c: 0x2911021  addu        $v0, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181858) {
            ctx->pc = 0x181820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181820;
        }
    }
    ctx->pc = 0x181860u;
    // 0x181860: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x181860u;
    {
        const bool branch_taken_0x181860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181860u;
        // 0x181864: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181860) {
            ctx->pc = 0x1819CCu;
            goto label_1819cc;
        }
    }
    ctx->pc = 0x181868u;
label_181868:
    // 0x181868: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x181868u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18186c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x18186Cu;
    {
        const bool branch_taken_0x18186c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18186Cu;
        // 0x181870: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18186c) {
            ctx->pc = 0x1819A4u;
            goto label_1819a4;
        }
    }
    ctx->pc = 0x181874u;
label_181874:
    // 0x181874: 0x0  nop
    ctx->pc = 0x181874u;
    // NOP
    // 0x181878: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x181878u;
    {
        const bool branch_taken_0x181878 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181878u;
        // 0x18187c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181878) {
            ctx->pc = 0x18188Cu;
            goto label_18188c;
        }
    }
    ctx->pc = 0x181880u;
    // 0x181880: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x181880u;
    {
        const bool branch_taken_0x181880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x181880) {
            ctx->pc = 0x18188Cu;
            goto label_18188c;
        }
    }
    ctx->pc = 0x181888u;
    // 0x181888: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x181888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18188c:
    // 0x18188c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18188Cu;
    {
        const bool branch_taken_0x18188c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18188c) {
            ctx->pc = 0x1818A8u;
            goto label_1818a8;
        }
    }
    ctx->pc = 0x181894u;
    // 0x181894: 0x8605002c  lh          $a1, 0x2C($s0)
    ctx->pc = 0x181894u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x181898: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x181898u;
    SET_GPR_U32(ctx, 31, 0x1818A0u);
    ctx->pc = 0x18189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181898u;
    // 0x18189c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x181898u, 0x1818A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1818A0u;
label_1818a0:
    // 0x1818a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1818A0u;
    {
        const bool branch_taken_0x1818a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1818A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1818A0u;
        // 0x1818a4: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1818a0) {
            ctx->pc = 0x1818C8u;
            goto label_1818c8;
        }
    }
    ctx->pc = 0x1818A8u;
label_1818a8:
    // 0x1818a8: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x1818a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1818ac: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1818acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1818b0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1818b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1818b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1818b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1818b8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1818b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1818bc: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x1818BCu;
    SET_GPR_U32(ctx, 31, 0x1818C4u);
    ctx->pc = 0x1818C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1818BCu;
    // 0x1818c0: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x1818BCu, 0x1818C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1818C4u;
label_1818c4:
    // 0x1818c4: 0x26910100  addiu       $s1, $s4, 0x100
    ctx->pc = 0x1818c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
label_1818c8:
    // 0x1818c8: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x1818c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1818cc: 0xc60d0024  lwc1        $f13, 0x24($s0)
    ctx->pc = 0x1818ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1818d0: 0xc60e0028  lwc1        $f14, 0x28($s0)
    ctx->pc = 0x1818d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1818d4: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1818D4u;
    SET_GPR_U32(ctx, 31, 0x1818DCu);
    ctx->pc = 0x1818D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1818D4u;
    // 0x1818d8: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1818D4u, 0x1818DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1818DCu;
label_1818dc:
    // 0x1818dc: 0x8e8203c0  lw          $v0, 0x3C0($s4)
    ctx->pc = 0x1818dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 960)));
    // 0x1818e0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1818e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1818e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1818e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1818e8: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1818E8u;
    SET_GPR_U32(ctx, 31, 0x1818F0u);
    ctx->pc = 0x1818ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1818E8u;
    // 0x1818ec: 0x563021  addu        $a2, $v0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1818E8u, 0x1818F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1818F0u;
label_1818f0:
    // 0x1818f0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1818f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1818f4: 0x26860300  addiu       $a2, $s4, 0x300
    ctx->pc = 0x1818f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    // 0x1818f8: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1818F8u;
    SET_GPR_U32(ctx, 31, 0x181900u);
    ctx->pc = 0x1818FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1818F8u;
    // 0x1818fc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1818F8u, 0x181900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181900u;
label_181900:
    // 0x181900: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x181900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x181904: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x181904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x181908: 0x246300e0  addiu       $v1, $v1, 0xE0
    ctx->pc = 0x181908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x18190c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x18190cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x181910: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x181910u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181914: 0x0  nop
    ctx->pc = 0x181914u;
    // NOP
    // 0x181918: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x181918u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x18191c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x18191cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x181920: 0xe7a100d4  swc1        $f1, 0xD4($sp)
    ctx->pc = 0x181920u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x181924: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x181924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x181928: 0xe7a100d8  swc1        $f1, 0xD8($sp)
    ctx->pc = 0x181928u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x18192c: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x18192cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x181930: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x181930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x181934: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x181934u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181938: 0x0  nop
    ctx->pc = 0x181938u;
    // NOP
    // 0x18193c: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x18193Cu;
    {
        const bool branch_taken_0x18193c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x181940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18193Cu;
        // 0x181940: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18193c) {
            ctx->pc = 0x18198Cu;
            goto label_18198c;
        }
    }
    ctx->pc = 0x181944u;
    // 0x181944: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x181944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x181948: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x181948u;
    SET_GPR_U32(ctx, 31, 0x181950u);
    ctx->pc = 0x18194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181948u;
    // 0x18194c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x181948u, 0x181950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181950u;
label_181950:
    // 0x181950: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x181950u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x181954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181958: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x181958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18195c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18195cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181960: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x181960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181964: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x181964u;
    SET_GPR_U32(ctx, 31, 0x18196Cu);
    ctx->pc = 0x181968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181964u;
    // 0x181968: 0x26080010  addiu       $t0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x181964u, 0x18196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18196Cu;
label_18196c:
    // 0x18196c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18196cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181970: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x181970u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181974: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x181974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x181978: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x181978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18197c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x18197cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181980: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x181980u;
    SET_GPR_U32(ctx, 31, 0x181988u);
    ctx->pc = 0x181984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181980u;
    // 0x181984: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x181980u, 0x181988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181988u;
label_181988:
    // 0x181988: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x181988u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18198c:
    // 0x18198c: 0x0  nop
    ctx->pc = 0x18198cu;
    // NOP
    // 0x181990: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x181990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x181994: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x181994u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x181998: 0x26d60040  addiu       $s6, $s6, 0x40
    ctx->pc = 0x181998u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x18199c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x18199cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1819a0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1819a0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1819a4:
    // 0x1819a4: 0x0  nop
    ctx->pc = 0x1819a4u;
    // NOP
    // 0x1819a8: 0x8e8203d8  lw          $v0, 0x3D8($s4)
    ctx->pc = 0x1819a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 984)));
    // 0x1819ac: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x1819acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1819b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1819b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1819b4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1819b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1819b8: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x1819B8u;
    {
        const bool branch_taken_0x1819b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1819BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1819B8u;
        // 0x1819bc: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1819b8) {
            ctx->pc = 0x181874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181874;
        }
    }
    ctx->pc = 0x1819C0u;
    // 0x1819c0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1819c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1819c4: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x1819c4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1819c8: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x1819c8u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
label_1819cc:
    // 0x1819cc: 0x0  nop
    ctx->pc = 0x1819ccu;
    // NOP
    // 0x1819d0: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x1819d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1819d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1819d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1819d8: 0x1840ffa3  blez        $v0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x1819D8u;
    {
        const bool branch_taken_0x1819d8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1819DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1819D8u;
        // 0x1819dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1819d8) {
            ctx->pc = 0x181868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181868;
        }
    }
    ctx->pc = 0x1819E0u;
    // 0x1819e0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1819e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1819e4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1819e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1819e8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1819e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1819ec: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1819ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1819f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1819f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1819f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1819f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1819f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1819f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1819fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1819fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x181a00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x181a00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181a04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x181a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181a08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x181A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A0Cu;
        // 0x181a10: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181A14u;
    // 0x181a14: 0x0  nop
    ctx->pc = 0x181a14u;
    // NOP
    // 0x181a18: 0x0  nop
    ctx->pc = 0x181a18u;
    // NOP
    // 0x181a1c: 0x0  nop
    ctx->pc = 0x181a1cu;
    // NOP
    ctx->pc = 0x181a20u;
}
