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

// Function: sub_001EC450
// Address: 0x1ec450 - 0x1ec5d0
void sub_001EC450_0x1ec450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC450_0x1ec450");
#endif

    switch (ctx->pc) {
        case 0x1ec47cu: goto label_1ec47c;
        case 0x1ec490u: goto label_1ec490;
        case 0x1ec4e0u: goto label_1ec4e0;
        case 0x1ec4ecu: goto label_1ec4ec;
        case 0x1ec514u: goto label_1ec514;
        case 0x1ec528u: goto label_1ec528;
        case 0x1ec540u: goto label_1ec540;
        case 0x1ec54cu: goto label_1ec54c;
        case 0x1ec570u: goto label_1ec570;
        case 0x1ec5a8u: goto label_1ec5a8;
        default: break;
    }

    ctx->pc = 0x1ec450u;

    // 0x1ec450: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1ec450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1ec454: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ec454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ec458: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ec458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ec45c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ec45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ec460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ec460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ec464: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ec464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ec468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ec46c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ec46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec470: 0x8cb002f0  lw          $s0, 0x2F0($a1)
    ctx->pc = 0x1ec470u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1ec474: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EC474u;
    SET_GPR_U32(ctx, 31, 0x1EC47Cu);
    ctx->pc = 0x1EC478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC474u;
    // 0x1ec478: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EC474u, 0x1EC47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC47Cu;
label_1ec47c:
    // 0x1ec47c: 0xc62c02d0  lwc1        $f12, 0x2D0($s1)
    ctx->pc = 0x1ec47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ec480: 0xc62d02d4  lwc1        $f13, 0x2D4($s1)
    ctx->pc = 0x1ec480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ec484: 0xc62e02d8  lwc1        $f14, 0x2D8($s1)
    ctx->pc = 0x1ec484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ec488: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1EC488u;
    SET_GPR_U32(ctx, 31, 0x1EC490u);
    ctx->pc = 0x1EC48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC488u;
    // 0x1ec48c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1EC488u, 0x1EC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC490u;
label_1ec490:
    // 0x1ec490: 0x7a090000  lq          $t1, 0x0($s0)
    ctx->pc = 0x1ec490u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ec494: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1ec494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ec498: 0x7a080010  lq          $t0, 0x10($s0)
    ctx->pc = 0x1ec498u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ec49c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ec49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ec4a0: 0x7a070020  lq          $a3, 0x20($s0)
    ctx->pc = 0x1ec4a0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1ec4a4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1ec4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ec4a8: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1ec4a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1ec4ac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1ec4acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec4b0: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x1ec4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x1ec4b4: 0x7c880010  sq          $t0, 0x10($a0)
    ctx->pc = 0x1ec4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 8));
    // 0x1ec4b8: 0x7c870020  sq          $a3, 0x20($a0)
    ctx->pc = 0x1ec4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 7));
    // 0x1ec4bc: 0x7c830030  sq          $v1, 0x30($a0)
    ctx->pc = 0x1ec4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
    // 0x1ec4c0: 0xc6200290  lwc1        $f0, 0x290($s1)
    ctx->pc = 0x1ec4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec4c4: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1ec4c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1ec4c8: 0xc6200294  lwc1        $f0, 0x294($s1)
    ctx->pc = 0x1ec4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec4cc: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1ec4ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1ec4d0: 0xc6200298  lwc1        $f0, 0x298($s1)
    ctx->pc = 0x1ec4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec4d4: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1ec4d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1ec4d8: 0xc046094  jal         func_118250
    ctx->pc = 0x1EC4D8u;
    SET_GPR_U32(ctx, 31, 0x1EC4E0u);
    ctx->pc = 0x1EC4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC4D8u;
    // 0x1ec4dc: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EC4D8u, 0x1EC4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC4E0u;
label_1ec4e0:
    // 0x1ec4e0: 0x26260190  addiu       $a2, $s1, 0x190
    ctx->pc = 0x1ec4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
    // 0x1ec4e4: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1ec4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ec4e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ec4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1ec4ec:
    // 0x1ec4ec: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1ec4ecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ec4f0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1ec4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1ec4f4: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1ec4f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1ec4f8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1ec4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1ec4fc: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1ec4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1ec500: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1ec500u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1ec504: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EC504u;
    {
        const bool branch_taken_0x1ec504 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1EC508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC504u;
        // 0x1ec508: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec504) {
            ctx->pc = 0x1EC4ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec4ec;
        }
    }
    ctx->pc = 0x1EC50Cu;
    // 0x1ec50c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ec50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec510: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ec510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ec514:
    // 0x1ec514: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1ec514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1ec518: 0x26260290  addiu       $a2, $s1, 0x290
    ctx->pc = 0x1ec518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1ec51c: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x1ec51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1ec520: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EC520u;
    SET_GPR_U32(ctx, 31, 0x1EC528u);
    ctx->pc = 0x1EC524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC520u;
    // 0x1ec524: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EC520u, 0x1EC528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC528u;
label_1ec528:
    // 0x1ec528: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ec528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ec52c: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1ec52cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ec530: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EC530u;
    {
        const bool branch_taken_0x1ec530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC530u;
        // 0x1ec534: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec530) {
            ctx->pc = 0x1EC514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec514;
        }
    }
    ctx->pc = 0x1EC538u;
    // 0x1ec538: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EC538u;
    SET_GPR_U32(ctx, 31, 0x1EC540u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EC538u, 0x1EC540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC540u;
label_1ec540:
    // 0x1ec540: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ec540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ec544: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1EC544u;
    SET_GPR_U32(ctx, 31, 0x1EC54Cu);
    ctx->pc = 0x1EC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC544u;
    // 0x1ec548: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1EC544u, 0x1EC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC54Cu;
label_1ec54c:
    // 0x1ec54c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ec54cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec550: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EC550u;
    {
        const bool branch_taken_0x1ec550 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec550) {
            ctx->pc = 0x1EC5ACu;
            goto label_1ec5ac;
        }
    }
    ctx->pc = 0x1EC558u;
    // 0x1ec558: 0x8e300030  lw          $s0, 0x30($s1)
    ctx->pc = 0x1ec558u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ec55c: 0x26240124  addiu       $a0, $s1, 0x124
    ctx->pc = 0x1ec55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 292));
    // 0x1ec560: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x1ec560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x1ec564: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1ec564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ec568: 0xc051a20  jal         func_146880
    ctx->pc = 0x1EC568u;
    SET_GPR_U32(ctx, 31, 0x1EC570u);
    ctx->pc = 0x1EC56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC568u;
    // 0x1ec56c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1EC568u, 0x1EC570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC570u;
label_1ec570:
    // 0x1ec570: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1ec570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ec574: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1ec574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1ec578: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1ec578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1ec57c: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1ec57cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1ec580: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ec580u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec584: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ec584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ec588: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1ec588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ec58c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1ec58cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec590: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1ec590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ec594: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x1ec594u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ec598: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1ec598u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ec59c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ec59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec5a0: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1EC5A0u;
    SET_GPR_U32(ctx, 31, 0x1EC5A8u);
    ctx->pc = 0x1EC5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC5A0u;
    // 0x1ec5a4: 0x7e2202a0  sq          $v0, 0x2A0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 672), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1EC5A0u, 0x1EC5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC5A8u;
label_1ec5a8:
    // 0x1ec5a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ec5a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ec5ac:
    // 0x1ec5ac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1ec5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec5b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ec5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ec5b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ec5b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec5b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ec5b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec5bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ec5bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec5c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ec5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5C4u;
        // 0x1ec5c8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC5CCu;
    // 0x1ec5cc: 0x0  nop
    ctx->pc = 0x1ec5ccu;
    // NOP
    ctx->pc = 0x1ec5d0u;
}
