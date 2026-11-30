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

// Function: sub_001F0440
// Address: 0x1f0440 - 0x1f0730
void sub_001F0440_0x1f0440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0440_0x1f0440");
#endif

    switch (ctx->pc) {
        case 0x1f0480u: goto label_1f0480;
        case 0x1f0494u: goto label_1f0494;
        case 0x1f04a8u: goto label_1f04a8;
        case 0x1f04c8u: goto label_1f04c8;
        case 0x1f04f4u: goto label_1f04f4;
        case 0x1f0544u: goto label_1f0544;
        case 0x1f0560u: goto label_1f0560;
        case 0x1f058cu: goto label_1f058c;
        case 0x1f05d8u: goto label_1f05d8;
        case 0x1f05f8u: goto label_1f05f8;
        case 0x1f0620u: goto label_1f0620;
        case 0x1f0630u: goto label_1f0630;
        case 0x1f0644u: goto label_1f0644;
        case 0x1f065cu: goto label_1f065c;
        case 0x1f0664u: goto label_1f0664;
        case 0x1f0678u: goto label_1f0678;
        case 0x1f0680u: goto label_1f0680;
        case 0x1f06a4u: goto label_1f06a4;
        case 0x1f06b8u: goto label_1f06b8;
        case 0x1f06d4u: goto label_1f06d4;
        case 0x1f06f8u: goto label_1f06f8;
        default: break;
    }

    ctx->pc = 0x1f0440u;

    // 0x1f0440: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1f0440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1f0444: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1f0444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1f0448: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f0448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f044c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f044cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f0450: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1f0450u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0454: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f0454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f0458: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f0458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f045c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f045cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f0460: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f0460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0464: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f0464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f0468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f0468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f046c: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1f046cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1f0470: 0x8cb402ec  lw          $s4, 0x2EC($a1)
    ctx->pc = 0x1f0470u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1f0474: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1f0474u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f0478: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1F0478u;
    SET_GPR_U32(ctx, 31, 0x1F0480u);
    ctx->pc = 0x1F047Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0478u;
    // 0x1f047c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1F0478u, 0x1F0480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0480u;
label_1f0480:
    // 0x1f0480: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f0480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f0484: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F0484u;
    {
        const bool branch_taken_0x1f0484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f0484) {
            ctx->pc = 0x1F04A8u;
            goto label_1f04a8;
        }
    }
    ctx->pc = 0x1F048Cu;
    // 0x1f048c: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1F048Cu;
    SET_GPR_U32(ctx, 31, 0x1F0494u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1F048Cu, 0x1F0494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0494u;
label_1f0494:
    // 0x1f0494: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F0494u;
    {
        const bool branch_taken_0x1f0494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0494u;
        // 0x1f0498: 0x26c40124  addiu       $a0, $s6, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0494) {
            ctx->pc = 0x1F04A8u;
            goto label_1f04a8;
        }
    }
    ctx->pc = 0x1F049Cu;
    // 0x1f049c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1f049cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f04a0: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1F04A0u;
    SET_GPR_U32(ctx, 31, 0x1F04A8u);
    ctx->pc = 0x1F04A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F04A0u;
    // 0x1f04a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1F04A0u, 0x1F04A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F04A8u;
label_1f04a8:
    // 0x1f04a8: 0x8ec3012c  lw          $v1, 0x12C($s6)
    ctx->pc = 0x1f04a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 300)));
    // 0x1f04ac: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f04acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f04b0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1f04b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1f04b4: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F04B4u;
    {
        const bool branch_taken_0x1f04b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F04B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04B4u;
        // 0x1f04b8: 0x11082a  slt         $at, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04b4) {
            ctx->pc = 0x1F0544u;
            goto label_1f0544;
        }
    }
    ctx->pc = 0x1F04BCu;
    // 0x1f04bc: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F04BCu;
    {
        const bool branch_taken_0x1f04bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F04C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04BCu;
        // 0x1f04c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04bc) {
            ctx->pc = 0x1F051Cu;
            goto label_1f051c;
        }
    }
    ctx->pc = 0x1F04C4u;
    // 0x1f04c4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f04c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f04c8:
    // 0x1f04c8: 0x2951021  addu        $v0, $s4, $s5
    ctx->pc = 0x1f04c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x1f04cc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1f04ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f04d0: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1f04d0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f04d4: 0x27a400c4  addiu       $a0, $sp, 0xC4
    ctx->pc = 0x1f04d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1f04d8: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x1f04d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1f04dc: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1f04dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x1f04e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f04e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f04e4: 0x3c024416  lui         $v0, 0x4416
    ctx->pc = 0x1f04e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17430 << 16));
    // 0x1f04e8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f04e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f04ec: 0xc050908  jal         func_142420
    ctx->pc = 0x1F04ECu;
    SET_GPR_U32(ctx, 31, 0x1F04F4u);
    ctx->pc = 0x1F04F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F04ECu;
    // 0x1f04f0: 0x7cc30000  sq          $v1, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1F04ECu, 0x1F04F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F04F4u;
label_1f04f4:
    // 0x1f04f4: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x1f04f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1f04f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f04f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f04fc: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x1f04fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1f0500: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x1f0500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1f0504: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x1f0504u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x1f0508: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x1f0508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x1f050c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1f050cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f0510: 0x2449021  addu        $s2, $s2, $a0
    ctx->pc = 0x1f0510u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1f0514: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F0514u;
    {
        const bool branch_taken_0x1f0514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0514u;
        // 0x1f0518: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0514) {
            ctx->pc = 0x1F04C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f04c8;
        }
    }
    ctx->pc = 0x1F051Cu;
label_1f051c:
    // 0x1f051c: 0x0  nop
    ctx->pc = 0x1f051cu;
    // NOP
    // 0x1f0520: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0520u;
    {
        const bool branch_taken_0x1f0520 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1F0524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0520u;
        // 0x1f0524: 0x1311c3  sra         $v0, $s3, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0520) {
            ctx->pc = 0x1F0530u;
            goto label_1f0530;
        }
    }
    ctx->pc = 0x1F0528u;
    // 0x1f0528: 0x2662007f  addiu       $v0, $s3, 0x7F
    ctx->pc = 0x1f0528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 127));
    // 0x1f052c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x1f052cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
label_1f0530:
    // 0x1f0530: 0x24530040  addiu       $s3, $v0, 0x40
    ctx->pc = 0x1f0530u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f0534: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x1f0534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x1f0538: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f053c: 0xc050530  jal         func_1414C0
    ctx->pc = 0x1F053Cu;
    SET_GPR_U32(ctx, 31, 0x1F0544u);
    ctx->pc = 0x1F0540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F053Cu;
    // 0x1f0540: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1414C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1414C0u, 0x1F053Cu, 0x1F0544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0544u;
label_1f0544:
    // 0x1f0544: 0x8ec3012c  lw          $v1, 0x12C($s6)
    ctx->pc = 0x1f0544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 300)));
    // 0x1f0548: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1f0548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f054c: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F054Cu;
    {
        const bool branch_taken_0x1f054c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F0550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F054Cu;
        // 0x1f0550: 0x11082a  slt         $at, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f054c) {
            ctx->pc = 0x1F05D8u;
            goto label_1f05d8;
        }
    }
    ctx->pc = 0x1F0554u;
    // 0x1f0554: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F0554u;
    {
        const bool branch_taken_0x1f0554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0554u;
        // 0x1f0558: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0554) {
            ctx->pc = 0x1F05B4u;
            goto label_1f05b4;
        }
    }
    ctx->pc = 0x1F055Cu;
    // 0x1f055c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f055cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0560:
    // 0x1f0560: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x1f0560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1f0564: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1f0564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f0568: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1f0568u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f056c: 0x27a400c4  addiu       $a0, $sp, 0xC4
    ctx->pc = 0x1f056cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1f0570: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x1f0570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1f0574: 0x3c024416  lui         $v0, 0x4416
    ctx->pc = 0x1f0574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17430 << 16));
    // 0x1f0578: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f0578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f057c: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1f057cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x1f0580: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f0580u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f0584: 0xc050908  jal         func_142420
    ctx->pc = 0x1F0584u;
    SET_GPR_U32(ctx, 31, 0x1F058Cu);
    ctx->pc = 0x1F0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0584u;
    // 0x1f0588: 0x7cc30000  sq          $v1, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1F0584u, 0x1F058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F058Cu;
label_1f058c:
    // 0x1f058c: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x1f058cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1f0590: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1f0590u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f0594: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x1f0594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1f0598: 0x2b1102a  slt         $v0, $s5, $s1
    ctx->pc = 0x1f0598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1f059c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1f059cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1f05a0: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x1f05a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x1f05a4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1f05a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f05a8: 0x2449021  addu        $s2, $s2, $a0
    ctx->pc = 0x1f05a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1f05ac: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F05ACu;
    {
        const bool branch_taken_0x1f05ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05ACu;
        // 0x1f05b0: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05ac) {
            ctx->pc = 0x1F0560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0560;
        }
    }
    ctx->pc = 0x1F05B4u;
label_1f05b4:
    // 0x1f05b4: 0x0  nop
    ctx->pc = 0x1f05b4u;
    // NOP
    // 0x1f05b8: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F05B8u;
    {
        const bool branch_taken_0x1f05b8 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1F05BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05B8u;
        // 0x1f05bc: 0x1311c3  sra         $v0, $s3, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05b8) {
            ctx->pc = 0x1F05C8u;
            goto label_1f05c8;
        }
    }
    ctx->pc = 0x1F05C0u;
    // 0x1f05c0: 0x2662007f  addiu       $v0, $s3, 0x7F
    ctx->pc = 0x1f05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 127));
    // 0x1f05c4: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x1f05c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
label_1f05c8:
    // 0x1f05c8: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x1f05c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f05cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f05ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f05d0: 0xc050530  jal         func_1414C0
    ctx->pc = 0x1F05D0u;
    SET_GPR_U32(ctx, 31, 0x1F05D8u);
    ctx->pc = 0x1F05D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F05D0u;
    // 0x1f05d4: 0x2404004d  addiu       $a0, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1414C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1414C0u, 0x1F05D0u, 0x1F05D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F05D8u;
label_1f05d8:
    // 0x1f05d8: 0x8ec3012c  lw          $v1, 0x12C($s6)
    ctx->pc = 0x1f05d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 300)));
    // 0x1f05dc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1f05dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1f05e0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1f05e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1f05e4: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1F05E4u;
    {
        const bool branch_taken_0x1f05e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F05E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05E4u;
        // 0x1f05e8: 0x11082a  slt         $at, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05e4) {
            ctx->pc = 0x1F06E8u;
            goto label_1f06e8;
        }
    }
    ctx->pc = 0x1F05ECu;
    // 0x1f05ec: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x1F05ECu;
    {
        const bool branch_taken_0x1f05ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F05F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05ECu;
        // 0x1f05f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05ec) {
            ctx->pc = 0x1F06E8u;
            goto label_1f06e8;
        }
    }
    ctx->pc = 0x1F05F4u;
    // 0x1f05f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f05f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f05f8:
    // 0x1f05f8: 0x3c034200  lui         $v1, 0x4200
    ctx->pc = 0x1f05f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16896 << 16));
    // 0x1f05fc: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x1f05fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1f0600: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x1f0600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x1f0604: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1f0604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f0608: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f0608u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f060c: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x1f060cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1f0610: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1f0610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f0614: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1f0614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f0618: 0xc04da20  jal         func_136880
    ctx->pc = 0x1F0618u;
    SET_GPR_U32(ctx, 31, 0x1F0620u);
    ctx->pc = 0x1F061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0618u;
    // 0x1f061c: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1F0618u, 0x1F0620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0620u;
label_1f0620:
    // 0x1f0620: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1F0620u;
    {
        const bool branch_taken_0x1f0620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0620) {
            ctx->pc = 0x1F06D4u;
            goto label_1f06d4;
        }
    }
    ctx->pc = 0x1F0628u;
    // 0x1f0628: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x1F0628u;
    SET_GPR_U32(ctx, 31, 0x1F0630u);
    ctx->pc = 0x1F062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0628u;
    // 0x1f062c: 0x8fa400cc  lw          $a0, 0xCC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x1F0628u, 0x1F0630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0630u;
label_1f0630:
    // 0x1f0630: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1F0630u;
    {
        const bool branch_taken_0x1f0630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0630) {
            ctx->pc = 0x1F06D4u;
            goto label_1f06d4;
        }
    }
    ctx->pc = 0x1F0638u;
    // 0x1f0638: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x1f0638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1f063c: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1F063Cu;
    SET_GPR_U32(ctx, 31, 0x1F0644u);
    ctx->pc = 0x1F0640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F063Cu;
    // 0x1f0640: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1F063Cu, 0x1F0644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0644u;
label_1f0644:
    // 0x1f0644: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F0644u;
    {
        const bool branch_taken_0x1f0644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0644) {
            ctx->pc = 0x1F06D4u;
            goto label_1f06d4;
        }
    }
    ctx->pc = 0x1F064Cu;
    // 0x1f064c: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x1f064cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1f0650: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1f0650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f0654: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1F0654u;
    SET_GPR_U32(ctx, 31, 0x1F065Cu);
    ctx->pc = 0x1F0658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0654u;
    // 0x1f0658: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1F0654u, 0x1F065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F065Cu;
label_1f065c:
    // 0x1f065c: 0xc04e000  jal         func_138000
    ctx->pc = 0x1F065Cu;
    SET_GPR_U32(ctx, 31, 0x1F0664u);
    ctx->pc = 0x1F0660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F065Cu;
    // 0x1f0660: 0x8fa400cc  lw          $a0, 0xCC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1F065Cu, 0x1F0664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0664u;
label_1f0664:
    // 0x1f0664: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1f0664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f0668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f066c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f066cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0670: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1F0670u;
    SET_GPR_U32(ctx, 31, 0x1F0678u);
    ctx->pc = 0x1F0674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0670u;
    // 0x1f0674: 0x26c60290  addiu       $a2, $s6, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1F0670u, 0x1F0678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0678u;
label_1f0678:
    // 0x1f0678: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1F0678u;
    SET_GPR_U32(ctx, 31, 0x1F0680u);
    ctx->pc = 0x1F067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0678u;
    // 0x1f067c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1F0678u, 0x1F0680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0680u;
label_1f0680:
    // 0x1f0680: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f0680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f0684: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1f0684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f0688: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f0688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f068c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f068cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0690: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f0690u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f0694: 0x0  nop
    ctx->pc = 0x1f0694u;
    // NOP
    // 0x1f0698: 0x0  nop
    ctx->pc = 0x1f0698u;
    // NOP
    // 0x1f069c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1F069Cu;
    SET_GPR_U32(ctx, 31, 0x1F06A4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1F069Cu, 0x1F06A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06A4u;
label_1f06a4:
    // 0x1f06a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f06a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f06a8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1f06a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f06ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f06acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f06b0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1F06B0u;
    SET_GPR_U32(ctx, 31, 0x1F06B8u);
    ctx->pc = 0x1F06B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F06B0u;
    // 0x1f06b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1F06B0u, 0x1F06B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06B8u;
label_1f06b8:
    // 0x1f06b8: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x1f06b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x1f06bc: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x1f06bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f06c0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f06c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f06c4: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1f06c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x1f06c8: 0x87a400cc  lh          $a0, 0xCC($sp)
    ctx->pc = 0x1f06c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1f06cc: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x1F06CCu;
    SET_GPR_U32(ctx, 31, 0x1F06D4u);
    ctx->pc = 0x1F06D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F06CCu;
    // 0x1f06d0: 0x2405012c  addiu       $a1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x1F06CCu, 0x1F06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06D4u;
label_1f06d4:
    // 0x1f06d4: 0x0  nop
    ctx->pc = 0x1f06d4u;
    // NOP
    // 0x1f06d8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f06d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f06dc: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x1f06dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1f06e0: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1F06E0u;
    {
        const bool branch_taken_0x1f06e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F06E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06E0u;
        // 0x1f06e4: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f06e0) {
            ctx->pc = 0x1F05F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f05f8;
        }
    }
    ctx->pc = 0x1F06E8u;
label_1f06e8:
    // 0x1f06e8: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f06e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f06ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1f06ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f06f0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F06F0u;
    SET_GPR_U32(ctx, 31, 0x1F06F8u);
    ctx->pc = 0x1F06F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F06F0u;
    // 0x1f06f4: 0x248400e0  addiu       $a0, $a0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F06F0u, 0x1F06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06F8u;
label_1f06f8:
    // 0x1f06f8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1f06f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f06fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f06fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0700: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f0700u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f0704: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f0704u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f0708: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f0708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f070c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f070cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0710: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f0710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0718: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f071c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F071Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F071Cu;
        // 0x1f0720: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F071Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0724u;
    // 0x1f0724: 0x0  nop
    ctx->pc = 0x1f0724u;
    // NOP
    // 0x1f0728: 0x0  nop
    ctx->pc = 0x1f0728u;
    // NOP
    // 0x1f072c: 0x0  nop
    ctx->pc = 0x1f072cu;
    // NOP
    ctx->pc = 0x1f0730u;
}
