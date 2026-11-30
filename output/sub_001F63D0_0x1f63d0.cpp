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

// Function: sub_001F63D0
// Address: 0x1f63d0 - 0x1f6580
void sub_001F63D0_0x1f63d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F63D0_0x1f63d0");
#endif

    switch (ctx->pc) {
        case 0x1f642cu: goto label_1f642c;
        case 0x1f6444u: goto label_1f6444;
        case 0x1f6460u: goto label_1f6460;
        case 0x1f6480u: goto label_1f6480;
        case 0x1f6498u: goto label_1f6498;
        case 0x1f64ccu: goto label_1f64cc;
        case 0x1f64f8u: goto label_1f64f8;
        case 0x1f652cu: goto label_1f652c;
        default: break;
    }

    ctx->pc = 0x1f63d0u;

    // 0x1f63d0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1f63d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1f63d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f63d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f63d8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1f63d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1f63dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f63dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f63e0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1f63e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1f63e4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1f63e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1f63e8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f63e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f63ec: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f63ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f63f0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1f63f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f63f4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1f63f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1f63f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f63f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1f63fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f63fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f6400: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f6400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f6404: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f6404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f6408: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1f6408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1f640c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f640cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6410: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1f6410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f6414: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1f6414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1f6418: 0x8ca202f0  lw          $v0, 0x2F0($a1)
    ctx->pc = 0x1f6418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1f641c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1f641cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1f6420: 0x8cbe02f8  lw          $fp, 0x2F8($a1)
    ctx->pc = 0x1f6420u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1f6424: 0xc045e42  jal         func_117908
    ctx->pc = 0x1F6424u;
    SET_GPR_U32(ctx, 31, 0x1F642Cu);
    ctx->pc = 0x1F6428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6424u;
    // 0x1f6428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1F6424u, 0x1F642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F642Cu;
label_1f642c:
    // 0x1f642c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f642cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f6430: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x1f6430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x1f6434: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1f6434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1f6438: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x1f6438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x1f643c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F643Cu;
    SET_GPR_U32(ctx, 31, 0x1F6444u);
    ctx->pc = 0x1F6440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F643Cu;
    // 0x1f6440: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F643Cu, 0x1F6444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6444u;
label_1f6444:
    // 0x1f6444: 0x8ed10030  lw          $s1, 0x30($s6)
    ctx->pc = 0x1f6444u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x1f6448: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f6448u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f644c: 0x26c40124  addiu       $a0, $s6, 0x124
    ctx->pc = 0x1f644cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 292));
    // 0x1f6450: 0xaed00000  sw          $s0, 0x0($s6)
    ctx->pc = 0x1f6450u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
    // 0x1f6454: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x1f6454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1f6458: 0xc051a20  jal         func_146880
    ctx->pc = 0x1F6458u;
    SET_GPR_U32(ctx, 31, 0x1F6460u);
    ctx->pc = 0x1F645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6458u;
    // 0x1f645c: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1F6458u, 0x1F6460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6460u;
label_1f6460:
    // 0x1f6460: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1f6460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1f6464: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x1f6464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1f6468: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f6468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f646c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f646cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f6470: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1f6470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6474: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1f6474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6478: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1F6478u;
    SET_GPR_U32(ctx, 31, 0x1F6480u);
    ctx->pc = 0x1F647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6478u;
    // 0x1f647c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1F6478u, 0x1F6480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6480u;
label_1f6480:
    // 0x1f6480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f6480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6484: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f6484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6488: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f6488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f648c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f648cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6490: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f6490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6494: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f6494u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6498:
    // 0x1f6498: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1f6498u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f649c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f649cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f64a0: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1f64a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1f64a4: 0x3d34821  addu        $t1, $fp, $s3
    ctx->pc = 0x1f64a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x1f64a8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f64a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f64ac: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1f64acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f64b0: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1f64b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1f64b4: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1f64b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1f64b8: 0x553821  addu        $a3, $v0, $s5
    ctx->pc = 0x1f64b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f64bc: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1f64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f64c0: 0x8ec60214  lw          $a2, 0x214($s6)
    ctx->pc = 0x1f64c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1f64c4: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1F64C4u;
    SET_GPR_U32(ctx, 31, 0x1F64CCu);
    ctx->pc = 0x1F64C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F64C4u;
    // 0x1f64c8: 0x544021  addu        $t0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1F64C4u, 0x1F64CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F64CCu;
label_1f64cc:
    // 0x1f64cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f64ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f64d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f64d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f64d4: 0x26730058  addiu       $s3, $s3, 0x58
    ctx->pc = 0x1f64d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x1f64d8: 0x2694002c  addiu       $s4, $s4, 0x2C
    ctx->pc = 0x1f64d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x1f64dc: 0x26b500b0  addiu       $s5, $s5, 0xB0
    ctx->pc = 0x1f64dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    // 0x1f64e0: 0x1a20ffed  blez        $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F64E0u;
    {
        const bool branch_taken_0x1f64e0 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1F64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F64E0u;
        // 0x1f64e4: 0x2652000b  addiu       $s2, $s2, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f64e0) {
            ctx->pc = 0x1F6498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6498;
        }
    }
    ctx->pc = 0x1F64E8u;
    // 0x1f64e8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f64e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f64ec: 0x1288c0  sll         $s1, $s2, 3
    ctx->pc = 0x1f64ecu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1f64f0: 0x129880  sll         $s3, $s2, 2
    ctx->pc = 0x1f64f0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f64f4: 0x12a100  sll         $s4, $s2, 4
    ctx->pc = 0x1f64f4u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_1f64f8:
    // 0x1f64f8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1f64f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f64fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f64fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6500: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1f6500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1f6504: 0x3d14821  addu        $t1, $fp, $s1
    ctx->pc = 0x1f6504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
    // 0x1f6508: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f6508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f650c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1f650cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6510: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1f6510u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1f6514: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1f6514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1f6518: 0x543821  addu        $a3, $v0, $s4
    ctx->pc = 0x1f6518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1f651c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1f651cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f6520: 0x8ec60214  lw          $a2, 0x214($s6)
    ctx->pc = 0x1f6520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1f6524: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1F6524u;
    SET_GPR_U32(ctx, 31, 0x1F652Cu);
    ctx->pc = 0x1F6528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6524u;
    // 0x1f6528: 0x534021  addu        $t0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1F6524u, 0x1F652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F652Cu;
label_1f652c:
    // 0x1f652c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1f652cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f6530: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f6530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6534: 0x26310058  addiu       $s1, $s1, 0x58
    ctx->pc = 0x1f6534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x1f6538: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x1f6538u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x1f653c: 0x269400b0  addiu       $s4, $s4, 0xB0
    ctx->pc = 0x1f653cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 176));
    // 0x1f6540: 0x1aa0ffed  blez        $s5, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F6540u;
    {
        const bool branch_taken_0x1f6540 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x1F6544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6540u;
        // 0x1f6544: 0x2652000b  addiu       $s2, $s2, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6540) {
            ctx->pc = 0x1F64F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f64f8;
        }
    }
    ctx->pc = 0x1F6548u;
    // 0x1f6548: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1f6548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f654c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1f654cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f6550: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1f6550u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f6554: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f6554u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f6558: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f6558u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f655c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1f655cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f6560: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f6560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f6564: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f6564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f6568: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f6568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f656c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f656cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6570: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6570u;
        // 0x1f6574: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6578u;
    // 0x1f6578: 0x0  nop
    ctx->pc = 0x1f6578u;
    // NOP
    // 0x1f657c: 0x0  nop
    ctx->pc = 0x1f657cu;
    // NOP
    ctx->pc = 0x1f6580u;
}
