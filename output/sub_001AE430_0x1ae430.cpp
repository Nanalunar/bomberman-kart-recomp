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

// Function: sub_001AE430
// Address: 0x1ae430 - 0x1aeac0
void sub_001AE430_0x1ae430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE430_0x1ae430");
#endif

    switch (ctx->pc) {
        case 0x1ae4acu: goto label_1ae4ac;
        case 0x1ae4d4u: goto label_1ae4d4;
        case 0x1ae4dcu: goto label_1ae4dc;
        case 0x1ae4f0u: goto label_1ae4f0;
        case 0x1ae50cu: goto label_1ae50c;
        case 0x1ae514u: goto label_1ae514;
        case 0x1ae558u: goto label_1ae558;
        case 0x1ae580u: goto label_1ae580;
        case 0x1ae648u: goto label_1ae648;
        case 0x1ae670u: goto label_1ae670;
        case 0x1ae678u: goto label_1ae678;
        case 0x1ae6d4u: goto label_1ae6d4;
        case 0x1ae6dcu: goto label_1ae6dc;
        case 0x1ae708u: goto label_1ae708;
        case 0x1ae710u: goto label_1ae710;
        case 0x1ae738u: goto label_1ae738;
        case 0x1ae740u: goto label_1ae740;
        case 0x1ae758u: goto label_1ae758;
        case 0x1ae760u: goto label_1ae760;
        case 0x1ae784u: goto label_1ae784;
        case 0x1ae79cu: goto label_1ae79c;
        case 0x1ae7b4u: goto label_1ae7b4;
        case 0x1ae7ccu: goto label_1ae7cc;
        case 0x1ae888u: goto label_1ae888;
        case 0x1ae8a0u: goto label_1ae8a0;
        case 0x1ae8d4u: goto label_1ae8d4;
        case 0x1ae948u: goto label_1ae948;
        case 0x1ae9b0u: goto label_1ae9b0;
        case 0x1ae9e8u: goto label_1ae9e8;
        case 0x1aea28u: goto label_1aea28;
        case 0x1aea50u: goto label_1aea50;
        case 0x1aea70u: goto label_1aea70;
        case 0x1aea80u: goto label_1aea80;
        default: break;
    }

    ctx->pc = 0x1ae430u;

    // 0x1ae430: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x1ae430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x1ae434: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1ae434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1ae438: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1ae438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1ae43c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae43cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae440: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1ae440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1ae444: 0x34211350  ori         $at, $at, 0x1350
    ctx->pc = 0x1ae444u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4944);
    // 0x1ae448: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ae448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ae44c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ae44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ae450: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ae450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ae454: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1ae454u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae458: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1ae458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1ae45c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1ae45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae460: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ae460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ae464: 0x2e1a821  addu        $s5, $s7, $at
    ctx->pc = 0x1ae464u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 1)));
    // 0x1ae468: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ae468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ae46c: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1ae46cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1ae470: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ae470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ae474: 0x3421d3a0  ori         $at, $at, 0xD3A0
    ctx->pc = 0x1ae474u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54176);
    // 0x1ae478: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ae478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ae47c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae47cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae480: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ae480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ae484: 0x24e74b48  addiu       $a3, $a3, 0x4B48
    ctx->pc = 0x1ae484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19272));
    // 0x1ae488: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ae488u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ae48c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ae48cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae490: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ae490u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae494: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1ae494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1ae498: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1ae498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1ae49c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ae49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae4a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ae4a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae4a4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE4A4u;
    SET_GPR_U32(ctx, 31, 0x1AE4ACu);
    ctx->pc = 0x1AE4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE4A4u;
    // 0x1ae4a8: 0x2e1f021  addu        $fp, $s7, $at (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE4A4u, 0x1AE4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE4ACu;
label_1ae4ac:
    // 0x1ae4ac: 0x8ee3134c  lw          $v1, 0x134C($s7)
    ctx->pc = 0x1ae4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4940)));
    // 0x1ae4b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ae4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae4b4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE4B4u;
    {
        const bool branch_taken_0x1ae4b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4B4u;
        // 0x1ae4b8: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4b4) {
            ctx->pc = 0x1AE4DCu;
            goto label_1ae4dc;
        }
    }
    ctx->pc = 0x1AE4BCu;
    // 0x1ae4bc: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae4c0: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ae4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ae4c4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ae4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ae4c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae4c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae4cc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE4CCu;
    SET_GPR_U32(ctx, 31, 0x1AE4D4u);
    ctx->pc = 0x1AE4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE4CCu;
    // 0x1ae4d0: 0x24e74b60  addiu       $a3, $a3, 0x4B60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE4CCu, 0x1AE4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE4D4u;
label_1ae4d4:
    // 0x1ae4d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE4D4u;
    {
        const bool branch_taken_0x1ae4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4D4u;
        // 0x1ae4d8: 0x8ee81328  lw          $t0, 0x1328($s7) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4d4) {
            ctx->pc = 0x1AE4F4u;
            goto label_1ae4f4;
        }
    }
    ctx->pc = 0x1AE4DCu;
label_1ae4dc:
    // 0x1ae4dc: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ae4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ae4e0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ae4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ae4e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae4e8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE4E8u;
    SET_GPR_U32(ctx, 31, 0x1AE4F0u);
    ctx->pc = 0x1AE4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE4E8u;
    // 0x1ae4ec: 0x24e74b80  addiu       $a3, $a3, 0x4B80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE4E8u, 0x1AE4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE4F0u;
label_1ae4f0:
    // 0x1ae4f0: 0x8ee81328  lw          $t0, 0x1328($s7)
    ctx->pc = 0x1ae4f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4904)));
label_1ae4f4:
    // 0x1ae4f4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae4f8: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ae4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ae4fc: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ae4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ae500: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae504: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE504u;
    SET_GPR_U32(ctx, 31, 0x1AE50Cu);
    ctx->pc = 0x1AE508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE504u;
    // 0x1ae508: 0x24e74af0  addiu       $a3, $a3, 0x4AF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE504u, 0x1AE50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE50Cu;
label_1ae50c:
    // 0x1ae50c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE50Cu;
    SET_GPR_U32(ctx, 31, 0x1AE514u);
    ctx->pc = 0x1AE510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE50Cu;
    // 0x1ae510: 0x8ee41304  lw          $a0, 0x1304($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE50Cu, 0x1AE514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE514u;
label_1ae514:
    // 0x1ae514: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae518: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ae518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae51c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae520: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ae520u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae524: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ae524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ae528: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AE528u;
    {
        const bool branch_taken_0x1ae528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae528) {
            ctx->pc = 0x1AE5E4u;
            goto label_1ae5e4;
        }
    }
    ctx->pc = 0x1AE530u;
    // 0x1ae530: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1ae530u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ae534: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x1ae534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1ae538: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE538u;
    {
        const bool branch_taken_0x1ae538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE538u;
        // 0x1ae53c: 0x30628000  andi        $v0, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae538) {
            ctx->pc = 0x1AE544u;
            goto label_1ae544;
        }
    }
    ctx->pc = 0x1AE540u;
    // 0x1ae540: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ae540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ae544:
    // 0x1ae544: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE544u;
    {
        const bool branch_taken_0x1ae544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae544) {
            ctx->pc = 0x1AE550u;
            goto label_1ae550;
        }
    }
    ctx->pc = 0x1AE54Cu;
    // 0x1ae54c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1ae54cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ae550:
    // 0x1ae550: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE550u;
    SET_GPR_U32(ctx, 31, 0x1AE558u);
    ctx->pc = 0x1AE554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE550u;
    // 0x1ae554: 0x8ee41304  lw          $a0, 0x1304($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE550u, 0x1AE558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE558u;
label_1ae558:
    // 0x1ae558: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae55c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ae55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae560: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae564: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ae564u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae568: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ae568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ae56c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE56Cu;
    {
        const bool branch_taken_0x1ae56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae56c) {
            ctx->pc = 0x1AE578u;
            goto label_1ae578;
        }
    }
    ctx->pc = 0x1AE574u;
    // 0x1ae574: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x1ae574u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1ae578:
    // 0x1ae578: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE578u;
    SET_GPR_U32(ctx, 31, 0x1AE580u);
    ctx->pc = 0x1AE57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE578u;
    // 0x1ae57c: 0x8ee41304  lw          $a0, 0x1304($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE578u, 0x1AE580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE580u;
label_1ae580:
    // 0x1ae580: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae584: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ae584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae58c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ae58cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae590: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ae590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ae594: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE594u;
    {
        const bool branch_taken_0x1ae594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae594) {
            ctx->pc = 0x1AE5A0u;
            goto label_1ae5a0;
        }
    }
    ctx->pc = 0x1AE59Cu;
    // 0x1ae59c: 0x2413fff8  addiu       $s3, $zero, -0x8
    ctx->pc = 0x1ae59cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1ae5a0:
    // 0x1ae5a0: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1ae5a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ae5a4: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1ae5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1ae5a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE5A8u;
    {
        const bool branch_taken_0x1ae5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5A8u;
        // 0x1ae5ac: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5a8) {
            ctx->pc = 0x1AE5B4u;
            goto label_1ae5b4;
        }
    }
    ctx->pc = 0x1AE5B0u;
    // 0x1ae5b0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ae5b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ae5b4:
    // 0x1ae5b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE5B4u;
    {
        const bool branch_taken_0x1ae5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae5b4) {
            ctx->pc = 0x1AE5C0u;
            goto label_1ae5c0;
        }
    }
    ctx->pc = 0x1AE5BCu;
    // 0x1ae5bc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ae5bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ae5c0:
    // 0x1ae5c0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1ae5c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1ae5c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AE5C4u;
    {
        const bool branch_taken_0x1ae5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5C4u;
        // 0x1ae5c8: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5c4) {
            ctx->pc = 0x1AE5D8u;
            goto label_1ae5d8;
        }
    }
    ctx->pc = 0x1AE5CCu;
    // 0x1ae5cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ae5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae5d0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1ae5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1ae5d4: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1ae5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1ae5d8:
    // 0x1ae5d8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE5D8u;
    {
        const bool branch_taken_0x1ae5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5D8u;
        // 0x1ae5dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5d8) {
            ctx->pc = 0x1AE5E4u;
            goto label_1ae5e4;
        }
    }
    ctx->pc = 0x1AE5E0u;
    // 0x1ae5e0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1ae5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_1ae5e4:
    // 0x1ae5e4: 0x8ee2134c  lw          $v0, 0x134C($s7)
    ctx->pc = 0x1ae5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4940)));
    // 0x1ae5e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ae5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ae5ec: 0xaee2134c  sw          $v0, 0x134C($s7)
    ctx->pc = 0x1ae5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4940), GPR_U32(ctx, 2));
    // 0x1ae5f0: 0x8ee2134c  lw          $v0, 0x134C($s7)
    ctx->pc = 0x1ae5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4940)));
    // 0x1ae5f4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ae5f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ae5f8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE5F8u;
    {
        const bool branch_taken_0x1ae5f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae5f8) {
            ctx->pc = 0x1AE604u;
            goto label_1ae604;
        }
    }
    ctx->pc = 0x1AE600u;
    // 0x1ae600: 0xaee0134c  sw          $zero, 0x134C($s7)
    ctx->pc = 0x1ae600u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4940), GPR_U32(ctx, 0));
label_1ae604:
    // 0x1ae604: 0x8ee2134c  lw          $v0, 0x134C($s7)
    ctx->pc = 0x1ae604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4940)));
    // 0x1ae608: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE608u;
    {
        const bool branch_taken_0x1ae608 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AE60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE608u;
        // 0x1ae60c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae608) {
            ctx->pc = 0x1AE614u;
            goto label_1ae614;
        }
    }
    ctx->pc = 0x1AE610u;
    // 0x1ae610: 0xaee2134c  sw          $v0, 0x134C($s7)
    ctx->pc = 0x1ae610u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4940), GPR_U32(ctx, 2));
label_1ae614:
    // 0x1ae614: 0x8ee21328  lw          $v0, 0x1328($s7)
    ctx->pc = 0x1ae614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4904)));
    // 0x1ae618: 0x27a301e0  addiu       $v1, $sp, 0x1E0
    ctx->pc = 0x1ae618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1ae61c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ae61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae620: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ae620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae624: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1ae624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ae628: 0xaee21328  sw          $v0, 0x1328($s7)
    ctx->pc = 0x1ae628u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4904), GPR_U32(ctx, 2));
    // 0x1ae62c: 0x8ee21328  lw          $v0, 0x1328($s7)
    ctx->pc = 0x1ae62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4904)));
    // 0x1ae630: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1ae630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ae634: 0xaee21328  sw          $v0, 0x1328($s7)
    ctx->pc = 0x1ae634u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4904), GPR_U32(ctx, 2));
    // 0x1ae638: 0x8eb30038  lw          $s3, 0x38($s5)
    ctx->pc = 0x1ae638u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x1ae63c: 0x7ae20020  lq          $v0, 0x20($s7)
    ctx->pc = 0x1ae63cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x1ae640: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1AE640u;
    {
        const bool branch_taken_0x1ae640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE640u;
        // 0x1ae644: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae640) {
            ctx->pc = 0x1AE768u;
            goto label_1ae768;
        }
    }
    ctx->pc = 0x1AE648u;
label_1ae648:
    // 0x1ae648: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae64c: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1ae64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1ae650: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1AE650u;
    {
        const bool branch_taken_0x1ae650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ae650) {
            ctx->pc = 0x1AE760u;
            goto label_1ae760;
        }
    }
    ctx->pc = 0x1AE658u;
    // 0x1ae658: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1ae658u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ae65c: 0x27a601e0  addiu       $a2, $sp, 0x1E0
    ctx->pc = 0x1ae65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1ae660: 0x27a401d0  addiu       $a0, $sp, 0x1D0
    ctx->pc = 0x1ae660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1ae664: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ae664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae668: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AE668u;
    SET_GPR_U32(ctx, 31, 0x1AE670u);
    ctx->pc = 0x1AE66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE668u;
    // 0x1ae66c: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AE668u, 0x1AE670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE670u;
label_1ae670:
    // 0x1ae670: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AE670u;
    SET_GPR_U32(ctx, 31, 0x1AE678u);
    ctx->pc = 0x1AE674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE670u;
    // 0x1ae674: 0x27a401d0  addiu       $a0, $sp, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AE670u, 0x1AE678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE678u;
label_1ae678:
    // 0x1ae678: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ae678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ae67c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ae67cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ae680: 0x0  nop
    ctx->pc = 0x1ae680u;
    // NOP
    // 0x1ae684: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ae684u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ae688: 0x0  nop
    ctx->pc = 0x1ae688u;
    // NOP
    // 0x1ae68c: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x1AE68Cu;
    {
        const bool branch_taken_0x1ae68c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ae68c) {
            ctx->pc = 0x1AE760u;
            goto label_1ae760;
        }
    }
    ctx->pc = 0x1AE694u;
    // 0x1ae694: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE694u;
    {
        const bool branch_taken_0x1ae694 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE694u;
        // 0x1ae698: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae694) {
            ctx->pc = 0x1AE6B4u;
            goto label_1ae6b4;
        }
    }
    ctx->pc = 0x1AE69Cu;
    // 0x1ae69c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ae69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae6a0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ae6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ae6a4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ae6a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae6a8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ae6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae6ac: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1ae6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1ae6b0: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1ae6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
label_1ae6b4:
    // 0x1ae6b4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE6B4u;
    {
        const bool branch_taken_0x1ae6b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE6B4u;
        // 0x1ae6b8: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae6b4) {
            ctx->pc = 0x1AE6DCu;
            goto label_1ae6dc;
        }
    }
    ctx->pc = 0x1AE6BCu;
    // 0x1ae6bc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ae6bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6cc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE6CCu;
    SET_GPR_U32(ctx, 31, 0x1AE6D4u);
    ctx->pc = 0x1AE6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE6CCu;
    // 0x1ae6d0: 0x24e74ba0  addiu       $a3, $a3, 0x4BA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE6CCu, 0x1AE6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE6D4u;
label_1ae6d4:
    // 0x1ae6d4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1AE6D4u;
    {
        const bool branch_taken_0x1ae6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae6d4) {
            ctx->pc = 0x1AE778u;
            goto label_1ae778;
        }
    }
    ctx->pc = 0x1AE6DCu;
label_1ae6dc:
    // 0x1ae6dc: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1ae6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae6e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ae6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ae6e4: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1AE6E4u;
    {
        const bool branch_taken_0x1ae6e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AE6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE6E4u;
        // 0x1ae6e8: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae6e4) {
            ctx->pc = 0x1AE710u;
            goto label_1ae710;
        }
    }
    ctx->pc = 0x1AE6ECu;
    // 0x1ae6ec: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae6ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae6f0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ae6f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae6f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae6fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae700: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE700u;
    SET_GPR_U32(ctx, 31, 0x1AE708u);
    ctx->pc = 0x1AE704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE700u;
    // 0x1ae704: 0x24e74bc0  addiu       $a3, $a3, 0x4BC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE700u, 0x1AE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE708u;
label_1ae708:
    // 0x1ae708: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1AE708u;
    {
        const bool branch_taken_0x1ae708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae708) {
            ctx->pc = 0x1AE778u;
            goto label_1ae778;
        }
    }
    ctx->pc = 0x1AE710u;
label_1ae710:
    // 0x1ae710: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ae710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ae714: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1AE714u;
    {
        const bool branch_taken_0x1ae714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE714u;
        // 0x1ae718: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae714) {
            ctx->pc = 0x1AE740u;
            goto label_1ae740;
        }
    }
    ctx->pc = 0x1AE71Cu;
    // 0x1ae71c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae71cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae720: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ae720u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae72c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae730: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE730u;
    SET_GPR_U32(ctx, 31, 0x1AE738u);
    ctx->pc = 0x1AE734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE730u;
    // 0x1ae734: 0x24e74be0  addiu       $a3, $a3, 0x4BE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE730u, 0x1AE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE738u;
label_1ae738:
    // 0x1ae738: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1AE738u;
    {
        const bool branch_taken_0x1ae738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae738) {
            ctx->pc = 0x1AE778u;
            goto label_1ae778;
        }
    }
    ctx->pc = 0x1AE740u;
label_1ae740:
    // 0x1ae740: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ae740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae74c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae750: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE750u;
    SET_GPR_U32(ctx, 31, 0x1AE758u);
    ctx->pc = 0x1AE754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE750u;
    // 0x1ae754: 0x24e74c00  addiu       $a3, $a3, 0x4C00 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE750u, 0x1AE758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE758u;
label_1ae758:
    // 0x1ae758: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE758u;
    {
        const bool branch_taken_0x1ae758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae758) {
            ctx->pc = 0x1AE778u;
            goto label_1ae778;
        }
    }
    ctx->pc = 0x1AE760u;
label_1ae760:
    // 0x1ae760: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x1ae760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1ae764: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ae764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1ae768:
    // 0x1ae768: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1ae768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae76c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1ae76cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ae770: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1AE770u;
    {
        const bool branch_taken_0x1ae770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE770u;
        // 0x1ae774: 0x2b12021  addu        $a0, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae770) {
            ctx->pc = 0x1AE648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae648;
        }
    }
    ctx->pc = 0x1AE778u;
label_1ae778:
    // 0x1ae778: 0x12400051  beqz        $s2, . + 4 + (0x51 << 2)
    ctx->pc = 0x1AE778u;
    {
        const bool branch_taken_0x1ae778 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE778u;
        // 0x1ae77c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae778) {
            ctx->pc = 0x1AE8C0u;
            goto label_1ae8c0;
        }
    }
    ctx->pc = 0x1AE780u;
    // 0x1ae780: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ae780u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ae784:
    // 0x1ae784: 0x26900001  addiu       $s0, $s4, 0x1
    ctx->pc = 0x1ae784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ae788: 0x2a010400  slti        $at, $s0, 0x400
    ctx->pc = 0x1ae788u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ae78c: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1AE78Cu;
    {
        const bool branch_taken_0x1ae78c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE78Cu;
        // 0x1ae790: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae78c) {
            ctx->pc = 0x1AE868u;
            goto label_1ae868;
        }
    }
    ctx->pc = 0x1AE794u;
    // 0x1ae794: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ae794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ae798: 0x28900  sll         $s1, $v0, 4
    ctx->pc = 0x1ae798u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1ae79c:
    // 0x1ae79c: 0x0  nop
    ctx->pc = 0x1ae79cu;
    // NOP
    // 0x1ae7a0: 0x2b69021  addu        $s2, $s5, $s6
    ctx->pc = 0x1ae7a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x1ae7a4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1ae7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ae7a8: 0x8ee41300  lw          $a0, 0x1300($s7)
    ctx->pc = 0x1ae7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4864)));
    // 0x1ae7ac: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1AE7ACu;
    SET_GPR_U32(ctx, 31, 0x1AE7B4u);
    ctx->pc = 0x1AE7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE7ACu;
    // 0x1ae7b0: 0x26460010  addiu       $a2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1AE7ACu, 0x1AE7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE7B4u;
label_1ae7b4:
    // 0x1ae7b4: 0x2b19821  addu        $s3, $s5, $s1
    ctx->pc = 0x1ae7b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1ae7b8: 0x8ee41300  lw          $a0, 0x1300($s7)
    ctx->pc = 0x1ae7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4864)));
    // 0x1ae7bc: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1ae7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ae7c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ae7c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1ae7c4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1AE7C4u;
    SET_GPR_U32(ctx, 31, 0x1AE7CCu);
    ctx->pc = 0x1AE7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE7C4u;
    // 0x1ae7c8: 0x26660010  addiu       $a2, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1AE7C4u, 0x1AE7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE7CCu;
label_1ae7cc:
    // 0x1ae7cc: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x1ae7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1ae7d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae7d4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE7D4u;
    {
        const bool branch_taken_0x1ae7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7D4u;
        // 0x1ae7d8: 0x3c0242c8  lui         $v0, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7d4) {
            ctx->pc = 0x1AE7E0u;
            goto label_1ae7e0;
        }
    }
    ctx->pc = 0x1AE7DCu;
    // 0x1ae7dc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ae7dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ae7e0:
    // 0x1ae7e0: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1ae7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1ae7e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae7e8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE7E8u;
    {
        const bool branch_taken_0x1ae7e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AE7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7E8u;
        // 0x1ae7ec: 0x3c0242c8  lui         $v0, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7e8) {
            ctx->pc = 0x1AE7F4u;
            goto label_1ae7f4;
        }
    }
    ctx->pc = 0x1AE7F0u;
    // 0x1ae7f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ae7f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ae7f4:
    // 0x1ae7f4: 0x0  nop
    ctx->pc = 0x1ae7f4u;
    // NOP
    // 0x1ae7f8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1ae7f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ae7fc: 0x0  nop
    ctx->pc = 0x1ae7fcu;
    // NOP
    // 0x1ae800: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x1AE800u;
    {
        const bool branch_taken_0x1ae800 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ae800) {
            ctx->pc = 0x1AE854u;
            goto label_1ae854;
        }
    }
    ctx->pc = 0x1AE808u;
    // 0x1ae808: 0x7a440000  lq          $a0, 0x0($s2)
    ctx->pc = 0x1ae808u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ae80c: 0x27a501f0  addiu       $a1, $sp, 0x1F0
    ctx->pc = 0x1ae80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1ae810: 0x7a430010  lq          $v1, 0x10($s2)
    ctx->pc = 0x1ae810u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ae814: 0x7a420020  lq          $v0, 0x20($s2)
    ctx->pc = 0x1ae814u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1ae818: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x1ae818u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x1ae81c: 0x7ca30010  sq          $v1, 0x10($a1)
    ctx->pc = 0x1ae81cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 3));
    // 0x1ae820: 0x7ca20020  sq          $v0, 0x20($a1)
    ctx->pc = 0x1ae820u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 2));
    // 0x1ae824: 0x7a640000  lq          $a0, 0x0($s3)
    ctx->pc = 0x1ae824u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ae828: 0x7a630010  lq          $v1, 0x10($s3)
    ctx->pc = 0x1ae828u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ae82c: 0x7a620020  lq          $v0, 0x20($s3)
    ctx->pc = 0x1ae82cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1ae830: 0x7e440000  sq          $a0, 0x0($s2)
    ctx->pc = 0x1ae830u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 4));
    // 0x1ae834: 0x7e430010  sq          $v1, 0x10($s2)
    ctx->pc = 0x1ae834u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 3));
    // 0x1ae838: 0x7e420020  sq          $v0, 0x20($s2)
    ctx->pc = 0x1ae838u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), GPR_VEC(ctx, 2));
    // 0x1ae83c: 0x78a40000  lq          $a0, 0x0($a1)
    ctx->pc = 0x1ae83cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ae840: 0x78a30010  lq          $v1, 0x10($a1)
    ctx->pc = 0x1ae840u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ae844: 0x78a20020  lq          $v0, 0x20($a1)
    ctx->pc = 0x1ae844u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1ae848: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x1ae848u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x1ae84c: 0x7e630010  sq          $v1, 0x10($s3)
    ctx->pc = 0x1ae84cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 3));
    // 0x1ae850: 0x7e620020  sq          $v0, 0x20($s3)
    ctx->pc = 0x1ae850u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 32), GPR_VEC(ctx, 2));
label_1ae854:
    // 0x1ae854: 0x0  nop
    ctx->pc = 0x1ae854u;
    // NOP
    // 0x1ae858: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ae858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ae85c: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x1ae85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ae860: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1AE860u;
    {
        const bool branch_taken_0x1ae860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE860u;
        // 0x1ae864: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae860) {
            ctx->pc = 0x1AE79Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae79c;
        }
    }
    ctx->pc = 0x1AE868u;
label_1ae868:
    // 0x1ae868: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1ae868u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ae86c: 0x2a8203ff  slti        $v0, $s4, 0x3FF
    ctx->pc = 0x1ae86cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1023) ? 1 : 0);
    // 0x1ae870: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1AE870u;
    {
        const bool branch_taken_0x1ae870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE870u;
        // 0x1ae874: 0x26d60030  addiu       $s6, $s6, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae870) {
            ctx->pc = 0x1AE784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae784;
        }
    }
    ctx->pc = 0x1AE878u;
    // 0x1ae878: 0xaee0133c  sw          $zero, 0x133C($s7)
    ctx->pc = 0x1ae878u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4924), GPR_U32(ctx, 0));
    // 0x1ae87c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae884: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ae884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ae888:
    // 0x1ae888: 0x2a53021  addu        $a2, $s5, $a1
    ctx->pc = 0x1ae888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x1ae88c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x1ae88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x1ae890: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE890u;
    {
        const bool branch_taken_0x1ae890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1AE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE890u;
        // 0x1ae894: 0x8ea40038  lw          $a0, 0x38($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae890) {
            ctx->pc = 0x1AE8A0u;
            goto label_1ae8a0;
        }
    }
    ctx->pc = 0x1AE898u;
    // 0x1ae898: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE898u;
    {
        const bool branch_taken_0x1ae898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE898u;
        // 0x1ae89c: 0xafc70000  sw          $a3, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae898) {
            ctx->pc = 0x1AE8C0u;
            goto label_1ae8c0;
        }
    }
    ctx->pc = 0x1AE8A0u;
label_1ae8a0:
    // 0x1ae8a0: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE8A0u;
    {
        const bool branch_taken_0x1ae8a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8A0u;
        // 0x1ae8a4: 0x871021  addu        $v0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8a0) {
            ctx->pc = 0x1AE8B0u;
            goto label_1ae8b0;
        }
    }
    ctx->pc = 0x1AE8A8u;
    // 0x1ae8a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ae8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ae8ac: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x1ae8acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_1ae8b0:
    // 0x1ae8b0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1ae8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1ae8b4: 0x28e20400  slti        $v0, $a3, 0x400
    ctx->pc = 0x1ae8b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ae8b8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1AE8B8u;
    {
        const bool branch_taken_0x1ae8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8B8u;
        // 0x1ae8bc: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8b8) {
            ctx->pc = 0x1AE888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae888;
        }
    }
    ctx->pc = 0x1AE8C0u;
label_1ae8c0:
    // 0x1ae8c0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1ae8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ae8c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE8C4u;
    {
        const bool branch_taken_0x1ae8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8C4u;
        // 0x1ae8c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8c4) {
            ctx->pc = 0x1AE8D4u;
            goto label_1ae8d4;
        }
    }
    ctx->pc = 0x1AE8CCu;
    // 0x1ae8cc: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1AE8CCu;
    SET_GPR_U32(ctx, 31, 0x1AE8D4u);
    ctx->pc = 0x1AE8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE8CCu;
    // 0x1ae8d0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1AE8CCu, 0x1AE8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE8D4u;
label_1ae8d4:
    // 0x1ae8d4: 0x8ee21310  lw          $v0, 0x1310($s7)
    ctx->pc = 0x1ae8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4880)));
    // 0x1ae8d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ae8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ae8dc: 0xaee21310  sw          $v0, 0x1310($s7)
    ctx->pc = 0x1ae8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4880), GPR_U32(ctx, 2));
    // 0x1ae8e0: 0x8ee21310  lw          $v0, 0x1310($s7)
    ctx->pc = 0x1ae8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4880)));
    // 0x1ae8e4: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1ae8e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ae8e8: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x1AE8E8u;
    {
        const bool branch_taken_0x1ae8e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae8e8) {
            ctx->pc = 0x1AE9A8u;
            goto label_1ae9a8;
        }
    }
    ctx->pc = 0x1AE8F0u;
    // 0x1ae8f0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1ae8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ae8f4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1AE8F4u;
    {
        const bool branch_taken_0x1ae8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae8f4) {
            ctx->pc = 0x1AE9A8u;
            goto label_1ae9a8;
        }
    }
    ctx->pc = 0x1AE8FCu;
    // 0x1ae8fc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ae8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae900: 0x28810400  slti        $at, $a0, 0x400
    ctx->pc = 0x1ae900u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ae904: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AE904u;
    {
        const bool branch_taken_0x1ae904 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae904) {
            ctx->pc = 0x1AE9A4u;
            goto label_1ae9a4;
        }
    }
    ctx->pc = 0x1AE90Cu;
    // 0x1ae90c: 0x7ae20020  lq          $v0, 0x20($s7)
    ctx->pc = 0x1ae90cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 32)));
    // 0x1ae910: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ae910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ae914: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ae914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ae918: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ae918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ae91c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x1ae91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1ae920: 0x7c620010  sq          $v0, 0x10($v1)
    ctx->pc = 0x1ae920u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 2));
    // 0x1ae924: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x1ae924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae928: 0x8ee41300  lw          $a0, 0x1300($s7)
    ctx->pc = 0x1ae928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4864)));
    // 0x1ae92c: 0x8ee50060  lw          $a1, 0x60($s7)
    ctx->pc = 0x1ae92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 96)));
    // 0x1ae930: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ae930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ae934: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae938: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ae938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae93c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1ae93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1ae940: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AE940u;
    SET_GPR_U32(ctx, 31, 0x1AE948u);
    ctx->pc = 0x1AE944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE940u;
    // 0x1ae944: 0x24460010  addiu       $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AE940u, 0x1AE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE948u;
label_1ae948:
    // 0x1ae948: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ae948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae94c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ae94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ae950: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ae950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ae954: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ae954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ae958: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1ae958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1ae95c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1ae95cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1ae960: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x1ae960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae964: 0x8ee4134c  lw          $a0, 0x134C($s7)
    ctx->pc = 0x1ae964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4940)));
    // 0x1ae968: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ae968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ae96c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae970: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ae970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae974: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1ae974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1ae978: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x1ae978u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x1ae97c: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x1ae97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae980: 0x8ee41328  lw          $a0, 0x1328($s7)
    ctx->pc = 0x1ae980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4904)));
    // 0x1ae984: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ae984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ae988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae98c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ae98cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae990: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1ae990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1ae994: 0xac440020  sw          $a0, 0x20($v0)
    ctx->pc = 0x1ae994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 4));
    // 0x1ae998: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1ae998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae99c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ae99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ae9a0: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1ae9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_1ae9a4:
    // 0x1ae9a4: 0xaee01310  sw          $zero, 0x1310($s7)
    ctx->pc = 0x1ae9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4880), GPR_U32(ctx, 0));
label_1ae9a8:
    // 0x1ae9a8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE9A8u;
    SET_GPR_U32(ctx, 31, 0x1AE9B0u);
    ctx->pc = 0x1AE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9A8u;
    // 0x1ae9ac: 0x8ee41304  lw          $a0, 0x1304($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE9A8u, 0x1AE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9B0u;
label_1ae9b0:
    // 0x1ae9b0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1ae9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae9b4: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1ae9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae9b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ae9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ae9bc: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1ae9bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ae9c0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ae9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ae9c4: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AE9C4u;
    {
        const bool branch_taken_0x1ae9c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae9c4) {
            ctx->pc = 0x1AEA80u;
            goto label_1aea80;
        }
    }
    ctx->pc = 0x1AE9CCu;
    // 0x1ae9cc: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x1ae9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae9d0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ae9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ae9d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae9d8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ae9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae9dc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1ae9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1ae9e0: 0xc046112  jal         func_118448
    ctx->pc = 0x1AE9E0u;
    SET_GPR_U32(ctx, 31, 0x1AE9E8u);
    ctx->pc = 0x1AE9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9E0u;
    // 0x1ae9e4: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AE9E0u, 0x1AE9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9E8u;
label_1ae9e8:
    // 0x1ae9e8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ae9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ae9ec: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1ae9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae9f0: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1ae9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ae9f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ae9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ae9f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ae9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ae9fc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ae9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1aea00: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1aea00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1aea04: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1aea04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1aea08: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1aea08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1aea0c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1aea0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1aea10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1aea10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aea14: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1aea14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1aea18: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x1aea18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1aea1c: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x1aea1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
    // 0x1aea20: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEA20u;
    SET_GPR_U32(ctx, 31, 0x1AEA28u);
    ctx->pc = 0x1AEA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA20u;
    // 0x1aea24: 0xaee21344  sw          $v0, 0x1344($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 4932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEA20u, 0x1AEA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA28u;
label_1aea28:
    // 0x1aea28: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1aea28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1aea2c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1aea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1aea30: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1aea30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1aea34: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1aea34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aea38: 0x0  nop
    ctx->pc = 0x1aea38u;
    // NOP
    // 0x1aea3c: 0x0  nop
    ctx->pc = 0x1aea3cu;
    // NOP
    // 0x1aea40: 0x1010  mfhi        $v0
    ctx->pc = 0x1aea40u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1aea44: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1aea44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1aea48: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AEA48u;
    SET_GPR_U32(ctx, 31, 0x1AEA50u);
    ctx->pc = 0x1AEA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA48u;
    // 0x1aea4c: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AEA48u, 0x1AEA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA50u;
label_1aea50:
    // 0x1aea50: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1aea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aea54: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1aea54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1aea58: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1aea58u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aea5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1aea5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea60: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1aea60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1aea64: 0x3810  mfhi        $a3
    ctx->pc = 0x1aea64u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1aea68: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AEA68u;
    SET_GPR_U32(ctx, 31, 0x1AEA70u);
    ctx->pc = 0x1AEA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA68u;
    // 0x1aea6c: 0x24a54c20  addiu       $a1, $a1, 0x4C20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AEA68u, 0x1AEA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA70u;
label_1aea70:
    // 0x1aea70: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1aea70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea74: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1aea74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1aea78: 0xc044620  jal         func_111880
    ctx->pc = 0x1AEA78u;
    SET_GPR_U32(ctx, 31, 0x1AEA80u);
    ctx->pc = 0x1AEA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA78u;
    // 0x1aea7c: 0x3406c000  ori         $a2, $zero, 0xC000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AEA78u, 0x1AEA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA80u;
label_1aea80:
    // 0x1aea80: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1aea80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aea84: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1aea84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1aea88: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1aea88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aea8c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1aea8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aea90: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1aea90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aea94: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1aea94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aea98: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1aea98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aea9c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1aea9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aeaa0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1aeaa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aeaa4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1aeaa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aeaa8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1aeaa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aeaac: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AEAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEAACu;
        // 0x1aeab0: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEAB4u;
    // 0x1aeab4: 0x0  nop
    ctx->pc = 0x1aeab4u;
    // NOP
    // 0x1aeab8: 0x0  nop
    ctx->pc = 0x1aeab8u;
    // NOP
    // 0x1aeabc: 0x0  nop
    ctx->pc = 0x1aeabcu;
    // NOP
    ctx->pc = 0x1aeac0u;
}
