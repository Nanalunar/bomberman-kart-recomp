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

// Function: sub_001AB370
// Address: 0x1ab370 - 0x1ab980
void sub_001AB370_0x1ab370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB370_0x1ab370");
#endif

    switch (ctx->pc) {
        case 0x1ab3ccu: goto label_1ab3cc;
        case 0x1ab400u: goto label_1ab400;
        case 0x1ab428u: goto label_1ab428;
        case 0x1ab44cu: goto label_1ab44c;
        case 0x1ab618u: goto label_1ab618;
        case 0x1ab658u: goto label_1ab658;
        case 0x1ab684u: goto label_1ab684;
        case 0x1ab694u: goto label_1ab694;
        case 0x1ab6bcu: goto label_1ab6bc;
        case 0x1ab6dcu: goto label_1ab6dc;
        case 0x1ab6ecu: goto label_1ab6ec;
        case 0x1ab704u: goto label_1ab704;
        case 0x1ab744u: goto label_1ab744;
        case 0x1ab74cu: goto label_1ab74c;
        case 0x1ab794u: goto label_1ab794;
        case 0x1ab7f8u: goto label_1ab7f8;
        case 0x1ab838u: goto label_1ab838;
        case 0x1ab888u: goto label_1ab888;
        case 0x1ab890u: goto label_1ab890;
        case 0x1ab8e0u: goto label_1ab8e0;
        case 0x1ab8e8u: goto label_1ab8e8;
        case 0x1ab914u: goto label_1ab914;
        case 0x1ab938u: goto label_1ab938;
        default: break;
    }

    ctx->pc = 0x1ab370u;

    // 0x1ab370: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1ab370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1ab374: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1ab374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1ab378: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1ab378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1ab37c: 0x34219350  ori         $at, $at, 0x9350
    ctx->pc = 0x1ab37cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)37712);
    // 0x1ab380: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ab380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ab384: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ab384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ab388: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ab388u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab38c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ab38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ab390: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ab390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ab394: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ab394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ab398: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ab398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ab39c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ab39cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ab3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ab3a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ab3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ab3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ab3ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ab3acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3b0: 0x8ca41304  lw          $a0, 0x1304($a1)
    ctx->pc = 0x1ab3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4868)));
    // 0x1ab3b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ab3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3b8: 0x201b021  addu        $s6, $s0, $at
    ctx->pc = 0x1ab3b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1ab3bc: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1ab3bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1ab3c0: 0x3421d388  ori         $at, $at, 0xD388
    ctx->pc = 0x1ab3c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54152);
    // 0x1ab3c4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AB3C4u;
    SET_GPR_U32(ctx, 31, 0x1AB3CCu);
    ctx->pc = 0x1AB3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB3C4u;
    // 0x1ab3c8: 0x201a021  addu        $s4, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AB3C4u, 0x1AB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB3CCu;
label_1ab3cc:
    // 0x1ab3cc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ab3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ab3d0: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ab3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ab3d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab3d8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ab3d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab3dc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ab3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ab3e0: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1AB3E0u;
    {
        const bool branch_taken_0x1ab3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab3e0) {
            ctx->pc = 0x1AB4D4u;
            goto label_1ab4d4;
        }
    }
    ctx->pc = 0x1AB3E8u;
    // 0x1ab3e8: 0x8e03132c  lw          $v1, 0x132C($s0)
    ctx->pc = 0x1ab3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab3ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ab3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ab3f0: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AB3F0u;
    {
        const bool branch_taken_0x1ab3f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab3f0) {
            ctx->pc = 0x1AB44Cu;
            goto label_1ab44c;
        }
    }
    ctx->pc = 0x1AB3F8u;
    // 0x1ab3f8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AB3F8u;
    SET_GPR_U32(ctx, 31, 0x1AB400u);
    ctx->pc = 0x1AB3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB3F8u;
    // 0x1ab3fc: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AB3F8u, 0x1AB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB400u;
label_1ab400:
    // 0x1ab400: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ab400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ab404: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ab404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ab408: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab40c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ab40cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab410: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ab410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ab414: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB414u;
    {
        const bool branch_taken_0x1ab414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab414) {
            ctx->pc = 0x1AB420u;
            goto label_1ab420;
        }
    }
    ctx->pc = 0x1AB41Cu;
    // 0x1ab41c: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x1ab41cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1ab420:
    // 0x1ab420: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AB420u;
    SET_GPR_U32(ctx, 31, 0x1AB428u);
    ctx->pc = 0x1AB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB420u;
    // 0x1ab424: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AB420u, 0x1AB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB428u;
label_1ab428:
    // 0x1ab428: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ab428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ab42c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ab42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ab430: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab434: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ab434u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab438: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ab438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ab43c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AB43Cu;
    {
        const bool branch_taken_0x1ab43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab43c) {
            ctx->pc = 0x1AB46Cu;
            goto label_1ab46c;
        }
    }
    ctx->pc = 0x1AB444u;
    // 0x1ab444: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB444u;
    {
        const bool branch_taken_0x1ab444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB444u;
        // 0x1ab448: 0x2413fff8  addiu       $s3, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab444) {
            ctx->pc = 0x1AB46Cu;
            goto label_1ab46c;
        }
    }
    ctx->pc = 0x1AB44Cu;
label_1ab44c:
    // 0x1ab44c: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1ab44cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ab450: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x1ab450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1ab454: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB454u;
    {
        const bool branch_taken_0x1ab454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB454u;
        // 0x1ab458: 0x30624000  andi        $v0, $v1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab454) {
            ctx->pc = 0x1AB460u;
            goto label_1ab460;
        }
    }
    ctx->pc = 0x1AB45Cu;
    // 0x1ab45c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1ab45cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab460:
    // 0x1ab460: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB460u;
    {
        const bool branch_taken_0x1ab460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab460) {
            ctx->pc = 0x1AB46Cu;
            goto label_1ab46c;
        }
    }
    ctx->pc = 0x1AB468u;
    // 0x1ab468: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1ab468u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ab46c:
    // 0x1ab46c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ab46cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ab470: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1ab470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1ab474: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB474u;
    {
        const bool branch_taken_0x1ab474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab474) {
            ctx->pc = 0x1AB488u;
            goto label_1ab488;
        }
    }
    ctx->pc = 0x1AB47Cu;
    // 0x1ab47c: 0x8e02132c  lw          $v0, 0x132C($s0)
    ctx->pc = 0x1ab47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab480: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ab480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ab484: 0xae02132c  sw          $v0, 0x132C($s0)
    ctx->pc = 0x1ab484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4908), GPR_U32(ctx, 2));
label_1ab488:
    // 0x1ab488: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ab488u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ab48c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1ab48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1ab490: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB490u;
    {
        const bool branch_taken_0x1ab490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab490) {
            ctx->pc = 0x1AB4A4u;
            goto label_1ab4a4;
        }
    }
    ctx->pc = 0x1AB498u;
    // 0x1ab498: 0x8e02132c  lw          $v0, 0x132C($s0)
    ctx->pc = 0x1ab498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab49c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ab49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ab4a0: 0xae02132c  sw          $v0, 0x132C($s0)
    ctx->pc = 0x1ab4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4908), GPR_U32(ctx, 2));
label_1ab4a4:
    // 0x1ab4a4: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1ab4a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ab4a8: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1ab4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1ab4ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB4ACu;
    {
        const bool branch_taken_0x1ab4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB4ACu;
        // 0x1ab4b0: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab4ac) {
            ctx->pc = 0x1AB4B8u;
            goto label_1ab4b8;
        }
    }
    ctx->pc = 0x1AB4B4u;
    // 0x1ab4b4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ab4b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab4b8:
    // 0x1ab4b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB4B8u;
    {
        const bool branch_taken_0x1ab4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab4b8) {
            ctx->pc = 0x1AB4C4u;
            goto label_1ab4c4;
        }
    }
    ctx->pc = 0x1AB4C0u;
    // 0x1ab4c0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1ab4c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab4c4:
    // 0x1ab4c4: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1ab4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1ab4c8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB4C8u;
    {
        const bool branch_taken_0x1ab4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab4c8) {
            ctx->pc = 0x1AB4D4u;
            goto label_1ab4d4;
        }
    }
    ctx->pc = 0x1AB4D0u;
    // 0x1ab4d0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ab4d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab4d4:
    // 0x1ab4d4: 0x8e02132c  lw          $v0, 0x132C($s0)
    ctx->pc = 0x1ab4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab4d8: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1ab4d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ab4dc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB4DCu;
    {
        const bool branch_taken_0x1ab4dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab4dc) {
            ctx->pc = 0x1AB4E8u;
            goto label_1ab4e8;
        }
    }
    ctx->pc = 0x1AB4E4u;
    // 0x1ab4e4: 0xae00132c  sw          $zero, 0x132C($s0)
    ctx->pc = 0x1ab4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4908), GPR_U32(ctx, 0));
label_1ab4e8:
    // 0x1ab4e8: 0x8e02132c  lw          $v0, 0x132C($s0)
    ctx->pc = 0x1ab4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab4ec: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB4ECu;
    {
        const bool branch_taken_0x1ab4ec = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB4ECu;
        // 0x1ab4f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab4ec) {
            ctx->pc = 0x1AB4F8u;
            goto label_1ab4f8;
        }
    }
    ctx->pc = 0x1AB4F4u;
    // 0x1ab4f4: 0xae02132c  sw          $v0, 0x132C($s0)
    ctx->pc = 0x1ab4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4908), GPR_U32(ctx, 2));
label_1ab4f8:
    // 0x1ab4f8: 0x8e02132c  lw          $v0, 0x132C($s0)
    ctx->pc = 0x1ab4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab4fc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB4FCu;
    {
        const bool branch_taken_0x1ab4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab4fc) {
            ctx->pc = 0x1AB524u;
            goto label_1ab524;
        }
    }
    ctx->pc = 0x1AB504u;
    // 0x1ab504: 0x8e021330  lw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab508: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x1ab508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1ab50c: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x1ab50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1ab510: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1ab510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ab514: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1ab514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ab518: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ab518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ab51c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab520: 0xae021330  sw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4912), GPR_U32(ctx, 2));
label_1ab524:
    // 0x1ab524: 0x8e03132c  lw          $v1, 0x132C($s0)
    ctx->pc = 0x1ab524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ab528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab52c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AB52Cu;
    {
        const bool branch_taken_0x1ab52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab52c) {
            ctx->pc = 0x1AB54Cu;
            goto label_1ab54c;
        }
    }
    ctx->pc = 0x1AB534u;
    // 0x1ab534: 0x8e021330  lw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab538: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x1ab538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1ab53c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1ab53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1ab540: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ab540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ab544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab548: 0xae021330  sw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4912), GPR_U32(ctx, 2));
label_1ab54c:
    // 0x1ab54c: 0x8e03132c  lw          $v1, 0x132C($s0)
    ctx->pc = 0x1ab54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab550: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ab550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ab554: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB554u;
    {
        const bool branch_taken_0x1ab554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab554) {
            ctx->pc = 0x1AB568u;
            goto label_1ab568;
        }
    }
    ctx->pc = 0x1AB55Cu;
    // 0x1ab55c: 0x8e021330  lw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab560: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1ab560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ab564: 0xae021330  sw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4912), GPR_U32(ctx, 2));
label_1ab568:
    // 0x1ab568: 0x8e03132c  lw          $v1, 0x132C($s0)
    ctx->pc = 0x1ab568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab56c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ab56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ab570: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB570u;
    {
        const bool branch_taken_0x1ab570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab570) {
            ctx->pc = 0x1AB584u;
            goto label_1ab584;
        }
    }
    ctx->pc = 0x1AB578u;
    // 0x1ab578: 0x8e021328  lw          $v0, 0x1328($s0)
    ctx->pc = 0x1ab578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1ab57c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1ab57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ab580: 0xae021328  sw          $v0, 0x1328($s0)
    ctx->pc = 0x1ab580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4904), GPR_U32(ctx, 2));
label_1ab584:
    // 0x1ab584: 0x8e021330  lw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab588: 0x28410190  slti        $at, $v0, 0x190
    ctx->pc = 0x1ab588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)400) ? 1 : 0);
    // 0x1ab58c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB58Cu;
    {
        const bool branch_taken_0x1ab58c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab58c) {
            ctx->pc = 0x1AB59Cu;
            goto label_1ab59c;
        }
    }
    ctx->pc = 0x1AB594u;
    // 0x1ab594: 0x2442fe70  addiu       $v0, $v0, -0x190
    ctx->pc = 0x1ab594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966896));
    // 0x1ab598: 0xae021330  sw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4912), GPR_U32(ctx, 2));
label_1ab59c:
    // 0x1ab59c: 0x8e021330  lw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab5a0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB5A0u;
    {
        const bool branch_taken_0x1ab5a0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1ab5a0) {
            ctx->pc = 0x1AB5B0u;
            goto label_1ab5b0;
        }
    }
    ctx->pc = 0x1AB5A8u;
    // 0x1ab5a8: 0x24420190  addiu       $v0, $v0, 0x190
    ctx->pc = 0x1ab5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1ab5ac: 0xae021330  sw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4912), GPR_U32(ctx, 2));
label_1ab5b0:
    // 0x1ab5b0: 0x8e021328  lw          $v0, 0x1328($s0)
    ctx->pc = 0x1ab5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1ab5b4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1ab5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ab5b8: 0xae021328  sw          $v0, 0x1328($s0)
    ctx->pc = 0x1ab5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4904), GPR_U32(ctx, 2));
    // 0x1ab5bc: 0x8e021310  lw          $v0, 0x1310($s0)
    ctx->pc = 0x1ab5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4880)));
    // 0x1ab5c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ab5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ab5c4: 0xae021310  sw          $v0, 0x1310($s0)
    ctx->pc = 0x1ab5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4880), GPR_U32(ctx, 2));
    // 0x1ab5c8: 0x8e021310  lw          $v0, 0x1310($s0)
    ctx->pc = 0x1ab5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4880)));
    // 0x1ab5cc: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1ab5ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ab5d0: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AB5D0u;
    {
        const bool branch_taken_0x1ab5d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab5d0) {
            ctx->pc = 0x1AB650u;
            goto label_1ab650;
        }
    }
    ctx->pc = 0x1AB5D8u;
    // 0x1ab5d8: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1AB5D8u;
    {
        const bool branch_taken_0x1ab5d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB5D8u;
        // 0x1ab5dc: 0x8e041330  lw          $a0, 0x1330($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab5d8) {
            ctx->pc = 0x1AB650u;
            goto label_1ab650;
        }
    }
    ctx->pc = 0x1AB5E0u;
    // 0x1ab5e0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1ab5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ab5e4: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1ab5e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ab5e8: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AB5E8u;
    {
        const bool branch_taken_0x1ab5e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab5e8) {
            ctx->pc = 0x1AB64Cu;
            goto label_1ab64c;
        }
    }
    ctx->pc = 0x1AB5F0u;
    // 0x1ab5f0: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1ab5f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1ab5f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ab5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ab5f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ab5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ab5fc: 0x38900  sll         $s1, $v1, 4
    ctx->pc = 0x1ab5fcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ab600: 0x2369821  addu        $s3, $s1, $s6
    ctx->pc = 0x1ab600u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x1ab604: 0x7e620010  sq          $v0, 0x10($s3)
    ctx->pc = 0x1ab604u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 2));
    // 0x1ab608: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1ab608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1ab60c: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1ab60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1ab610: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AB610u;
    SET_GPR_U32(ctx, 31, 0x1AB618u);
    ctx->pc = 0x1AB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB610u;
    // 0x1ab614: 0x26660010  addiu       $a2, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AB610u, 0x1AB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB618u;
label_1ab618:
    // 0x1ab618: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ab618u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ab61c: 0x8e031328  lw          $v1, 0x1328($s0)
    ctx->pc = 0x1ab61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1ab620: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1ab620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab624: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1ab624u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1ab628: 0x8e021330  lw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab62c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ab62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ab630: 0xae021330  sw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4912), GPR_U32(ctx, 2));
    // 0x1ab634: 0x8e021330  lw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab638: 0x28410190  slti        $at, $v0, 0x190
    ctx->pc = 0x1ab638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)400) ? 1 : 0);
    // 0x1ab63c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB63Cu;
    {
        const bool branch_taken_0x1ab63c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab63c) {
            ctx->pc = 0x1AB64Cu;
            goto label_1ab64c;
        }
    }
    ctx->pc = 0x1AB644u;
    // 0x1ab644: 0x2442fe70  addiu       $v0, $v0, -0x190
    ctx->pc = 0x1ab644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966896));
    // 0x1ab648: 0xae021330  sw          $v0, 0x1330($s0)
    ctx->pc = 0x1ab648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4912), GPR_U32(ctx, 2));
label_1ab64c:
    // 0x1ab64c: 0xae001310  sw          $zero, 0x1310($s0)
    ctx->pc = 0x1ab64cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4880), GPR_U32(ctx, 0));
label_1ab650:
    // 0x1ab650: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AB650u;
    SET_GPR_U32(ctx, 31, 0x1AB658u);
    ctx->pc = 0x1AB654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB650u;
    // 0x1ab654: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AB650u, 0x1AB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB658u;
label_1ab658:
    // 0x1ab658: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1ab658u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ab65c: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1ab65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ab660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ab660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ab664: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1ab664u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab668: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ab668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ab66c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AB66Cu;
    {
        const bool branch_taken_0x1ab66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab66c) {
            ctx->pc = 0x1AB6ECu;
            goto label_1ab6ec;
        }
    }
    ctx->pc = 0x1AB674u;
    // 0x1ab674: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1ab674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ab678: 0x26c44b10  addiu       $a0, $s6, 0x4B10
    ctx->pc = 0x1ab678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 19216));
    // 0x1ab67c: 0xc046112  jal         func_118448
    ctx->pc = 0x1AB67Cu;
    SET_GPR_U32(ctx, 31, 0x1AB684u);
    ctx->pc = 0x1AB680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB67Cu;
    // 0x1ab680: 0xae021344  sw          $v0, 0x1344($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AB67Cu, 0x1AB684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB684u;
label_1ab684:
    // 0x1ab684: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ab684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ab688: 0xaec24b00  sw          $v0, 0x4B00($s6)
    ctx->pc = 0x1ab688u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 19200), GPR_U32(ctx, 2));
    // 0x1ab68c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AB68Cu;
    SET_GPR_U32(ctx, 31, 0x1AB694u);
    ctx->pc = 0x1AB690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB68Cu;
    // 0x1ab690: 0xaec24b20  sw          $v0, 0x4B20($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 19232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AB68Cu, 0x1AB694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB694u;
label_1ab694:
    // 0x1ab694: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ab694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ab698: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ab698u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ab69c: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ab69cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ab6a0: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ab6a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ab6a4: 0x0  nop
    ctx->pc = 0x1ab6a4u;
    // NOP
    // 0x1ab6a8: 0x0  nop
    ctx->pc = 0x1ab6a8u;
    // NOP
    // 0x1ab6ac: 0x1010  mfhi        $v0
    ctx->pc = 0x1ab6acu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ab6b0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ab6b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ab6b4: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AB6B4u;
    SET_GPR_U32(ctx, 31, 0x1AB6BCu);
    ctx->pc = 0x1AB6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6B4u;
    // 0x1ab6b8: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AB6B4u, 0x1AB6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6BCu;
label_1ab6bc:
    // 0x1ab6bc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ab6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab6c0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ab6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ab6c4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ab6c4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab6c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ab6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6cc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1ab6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ab6d0: 0x3810  mfhi        $a3
    ctx->pc = 0x1ab6d0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ab6d4: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AB6D4u;
    SET_GPR_U32(ctx, 31, 0x1AB6DCu);
    ctx->pc = 0x1AB6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6D4u;
    // 0x1ab6d8: 0x24a546f0  addiu       $a1, $a1, 0x46F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AB6D4u, 0x1AB6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6DCu;
label_1ab6dc:
    // 0x1ab6dc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1ab6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ab6e0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ab6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6e4: 0xc044620  jal         func_111880
    ctx->pc = 0x1AB6E4u;
    SET_GPR_U32(ctx, 31, 0x1AB6ECu);
    ctx->pc = 0x1AB6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB6E4u;
    // 0x1ab6e8: 0x24064b30  addiu       $a2, $zero, 0x4B30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AB6E4u, 0x1AB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB6ECu;
label_1ab6ec:
    // 0x1ab6ec: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1ab6ecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1ab6f0: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x1ab6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1ab6f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ab6f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ab6f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab6fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ab6fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab700: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1ab700u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
label_1ab704:
    // 0x1ab704: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1ab704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1ab708: 0x2142821  addu        $a1, $s0, $s4
    ctx->pc = 0x1ab708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1ab70c: 0x34649370  ori         $a0, $v1, 0x9370
    ctx->pc = 0x1ab70cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)37744);
    // 0x1ab710: 0xa4a821  addu        $s5, $a1, $a0
    ctx->pc = 0x1ab710u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1ab714: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ab714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ab718: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1ab718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ab71c: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1AB71Cu;
    {
        const bool branch_taken_0x1ab71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AB720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB71Cu;
        // 0x1ab720: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab71c) {
            ctx->pc = 0x1AB798u;
            goto label_1ab798;
        }
    }
    ctx->pc = 0x1AB724u;
    // 0x1ab724: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x1ab724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1ab728: 0x34219360  ori         $at, $at, 0x9360
    ctx->pc = 0x1ab728u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)37728);
    // 0x1ab72c: 0x27a601a0  addiu       $a2, $sp, 0x1A0
    ctx->pc = 0x1ab72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1ab730: 0xa11021  addu        $v0, $a1, $at
    ctx->pc = 0x1ab730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1ab734: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ab734u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab738: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ab738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab73c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AB73Cu;
    SET_GPR_U32(ctx, 31, 0x1AB744u);
    ctx->pc = 0x1AB740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB73Cu;
    // 0x1ab740: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AB73Cu, 0x1AB744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB744u;
label_1ab744:
    // 0x1ab744: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AB744u;
    SET_GPR_U32(ctx, 31, 0x1AB74Cu);
    ctx->pc = 0x1AB748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB744u;
    // 0x1ab748: 0x27a40190  addiu       $a0, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AB744u, 0x1AB74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB74Cu;
label_1ab74c:
    // 0x1ab74c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1ab74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1ab750: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ab750u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ab754: 0x0  nop
    ctx->pc = 0x1ab754u;
    // NOP
    // 0x1ab758: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ab758u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab75c: 0x0  nop
    ctx->pc = 0x1ab75cu;
    // NOP
    // 0x1ab760: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x1AB760u;
    {
        const bool branch_taken_0x1ab760 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab760) {
            ctx->pc = 0x1AB798u;
            goto label_1ab798;
        }
    }
    ctx->pc = 0x1AB768u;
    // 0x1ab768: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB768u;
    {
        const bool branch_taken_0x1ab768 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB768u;
        // 0x1ab76c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab768) {
            ctx->pc = 0x1AB774u;
            goto label_1ab774;
        }
    }
    ctx->pc = 0x1AB770u;
    // 0x1ab770: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1ab770u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1ab774:
    // 0x1ab774: 0x0  nop
    ctx->pc = 0x1ab774u;
    // NOP
    // 0x1ab778: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ab778u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ab77c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab780: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ab780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab784: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ab784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab788: 0x24e74720  addiu       $a3, $a3, 0x4720
    ctx->pc = 0x1ab788u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18208));
    // 0x1ab78c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AB78Cu;
    SET_GPR_U32(ctx, 31, 0x1AB794u);
    ctx->pc = 0x1AB790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB78Cu;
    // 0x1ab790: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AB78Cu, 0x1AB794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB794u;
label_1ab794:
    // 0x1ab794: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1ab794u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_1ab798:
    // 0x1ab798: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ab798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ab79c: 0x2a230400  slti        $v1, $s1, 0x400
    ctx->pc = 0x1ab79cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ab7a0: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1AB7A0u;
    {
        const bool branch_taken_0x1ab7a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7A0u;
        // 0x1ab7a4: 0x26940030  addiu       $s4, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7a0) {
            ctx->pc = 0x1AB704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab704;
        }
    }
    ctx->pc = 0x1AB7A8u;
    // 0x1ab7a8: 0x12e00013  beqz        $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AB7A8u;
    {
        const bool branch_taken_0x1ab7a8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7A8u;
        // 0x1ab7ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7a8) {
            ctx->pc = 0x1AB7F8u;
            goto label_1ab7f8;
        }
    }
    ctx->pc = 0x1AB7B0u;
    // 0x1ab7b0: 0x8e051330  lw          $a1, 0x1330($s0)
    ctx->pc = 0x1ab7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab7b4: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1ab7b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1ab7b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ab7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ab7bc: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1ab7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ab7c0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ab7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ab7c4: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x1ab7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1ab7c8: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x1ab7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1ab7cc: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1ab7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1ab7d0: 0x8c249370  lw          $a0, -0x6C90($at)
    ctx->pc = 0x1ab7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294939504)));
    // 0x1ab7d4: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AB7D4u;
    {
        const bool branch_taken_0x1ab7d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7D4u;
        // 0x1ab7d8: 0xb62021  addu        $a0, $a1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7d4) {
            ctx->pc = 0x1AB7F4u;
            goto label_1ab7f4;
        }
    }
    ctx->pc = 0x1AB7DCu;
    // 0x1ab7dc: 0x78830010  lq          $v1, 0x10($a0)
    ctx->pc = 0x1ab7dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ab7e0: 0x7e030020  sq          $v1, 0x20($s0)
    ctx->pc = 0x1ab7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 3));
    // 0x1ab7e4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1ab7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ab7e8: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x1ab7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
    // 0x1ab7ec: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1ab7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1ab7f0: 0xae031328  sw          $v1, 0x1328($s0)
    ctx->pc = 0x1ab7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4904), GPR_U32(ctx, 3));
label_1ab7f4:
    // 0x1ab7f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ab7f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ab7f8:
    // 0x1ab7f8: 0x8e03132c  lw          $v1, 0x132C($s0)
    ctx->pc = 0x1ab7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4908)));
    // 0x1ab7fc: 0x10710002  beq         $v1, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB7FCu;
    {
        const bool branch_taken_0x1ab7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7FCu;
        // 0x1ab800: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7fc) {
            ctx->pc = 0x1AB808u;
            goto label_1ab808;
        }
    }
    ctx->pc = 0x1AB804u;
    // 0x1ab804: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ab804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab808:
    // 0x1ab808: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ab808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ab80c: 0x12230043  beq         $s1, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1AB80Cu;
    {
        const bool branch_taken_0x1ab80c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AB810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB80Cu;
        // 0x1ab810: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab80c) {
            ctx->pc = 0x1AB91Cu;
            goto label_1ab91c;
        }
    }
    ctx->pc = 0x1AB814u;
    // 0x1ab814: 0x12230034  beq         $s1, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1AB814u;
    {
        const bool branch_taken_0x1ab814 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ab814) {
            ctx->pc = 0x1AB8E8u;
            goto label_1ab8e8;
        }
    }
    ctx->pc = 0x1AB81Cu;
    // 0x1ab81c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab820: 0x1223001b  beq         $s1, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AB820u;
    {
        const bool branch_taken_0x1ab820 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ab820) {
            ctx->pc = 0x1AB890u;
            goto label_1ab890;
        }
    }
    ctx->pc = 0x1AB828u;
    // 0x1ab828: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB828u;
    {
        const bool branch_taken_0x1ab828 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab828) {
            ctx->pc = 0x1AB838u;
            goto label_1ab838;
        }
    }
    ctx->pc = 0x1AB830u;
    // 0x1ab830: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1AB830u;
    {
        const bool branch_taken_0x1ab830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab830) {
            ctx->pc = 0x1AB938u;
            goto label_1ab938;
        }
    }
    ctx->pc = 0x1AB838u;
label_1ab838:
    // 0x1ab838: 0x8e081330  lw          $t0, 0x1330($s0)
    ctx->pc = 0x1ab838u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab83c: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x1ab83cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
    // 0x1ab840: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ab840u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ab844: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x1ab844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x1ab848: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1ab848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab84c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ab84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ab850: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ab850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ab854: 0x680018  mult        $zero, $v1, $t0
    ctx->pc = 0x1ab854u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ab858: 0x0  nop
    ctx->pc = 0x1ab858u;
    // NOP
    // 0x1ab85c: 0x0  nop
    ctx->pc = 0x1ab85cu;
    // NOP
    // 0x1ab860: 0x1810  mfhi        $v1
    ctx->pc = 0x1ab860u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ab864: 0x847c2  srl         $t0, $t0, 31
    ctx->pc = 0x1ab864u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x1ab868: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1ab868u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1ab86c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1ab86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1ab870: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ab870u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab874: 0x0  nop
    ctx->pc = 0x1ab874u;
    // NOP
    // 0x1ab878: 0x0  nop
    ctx->pc = 0x1ab878u;
    // NOP
    // 0x1ab87c: 0x4010  mfhi        $t0
    ctx->pc = 0x1ab87cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x1ab880: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AB880u;
    SET_GPR_U32(ctx, 31, 0x1AB888u);
    ctx->pc = 0x1AB884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB880u;
    // 0x1ab884: 0x24e74720  addiu       $a3, $a3, 0x4720 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AB880u, 0x1AB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB888u;
label_1ab888:
    // 0x1ab888: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1AB888u;
    {
        const bool branch_taken_0x1ab888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab888) {
            ctx->pc = 0x1AB938u;
            goto label_1ab938;
        }
    }
    ctx->pc = 0x1AB890u;
label_1ab890:
    // 0x1ab890: 0x8e031330  lw          $v1, 0x1330($s0)
    ctx->pc = 0x1ab890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab894: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1ab894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1ab898: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ab898u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ab89c: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1ab89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1ab8a0: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x1ab8a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab8a4: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1ab8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1ab8a8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ab8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ab8ac: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1ab8acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ab8b0: 0x0  nop
    ctx->pc = 0x1ab8b0u;
    // NOP
    // 0x1ab8b4: 0x0  nop
    ctx->pc = 0x1ab8b4u;
    // NOP
    // 0x1ab8b8: 0x1010  mfhi        $v0
    ctx->pc = 0x1ab8b8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ab8bc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1ab8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1ab8c0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ab8c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ab8c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab8c8: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x1ab8c8u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab8cc: 0x0  nop
    ctx->pc = 0x1ab8ccu;
    // NOP
    // 0x1ab8d0: 0x0  nop
    ctx->pc = 0x1ab8d0u;
    // NOP
    // 0x1ab8d4: 0x4010  mfhi        $t0
    ctx->pc = 0x1ab8d4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x1ab8d8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AB8D8u;
    SET_GPR_U32(ctx, 31, 0x1AB8E0u);
    ctx->pc = 0x1AB8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8D8u;
    // 0x1ab8dc: 0x24e74720  addiu       $a3, $a3, 0x4720 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AB8D8u, 0x1AB8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8E0u;
label_1ab8e0:
    // 0x1ab8e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AB8E0u;
    {
        const bool branch_taken_0x1ab8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab8e0) {
            ctx->pc = 0x1AB938u;
            goto label_1ab938;
        }
    }
    ctx->pc = 0x1AB8E8u;
label_1ab8e8:
    // 0x1ab8e8: 0x8e031330  lw          $v1, 0x1330($s0)
    ctx->pc = 0x1ab8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4912)));
    // 0x1ab8ec: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1ab8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab8f0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ab8f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ab8f4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1ab8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ab8f8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ab8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ab8fc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ab8fcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab900: 0x0  nop
    ctx->pc = 0x1ab900u;
    // NOP
    // 0x1ab904: 0x0  nop
    ctx->pc = 0x1ab904u;
    // NOP
    // 0x1ab908: 0x4010  mfhi        $t0
    ctx->pc = 0x1ab908u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x1ab90c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AB90Cu;
    SET_GPR_U32(ctx, 31, 0x1AB914u);
    ctx->pc = 0x1AB910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB90Cu;
    // 0x1ab910: 0x24e74720  addiu       $a3, $a3, 0x4720 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AB90Cu, 0x1AB914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB914u;
label_1ab914:
    // 0x1ab914: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB914u;
    {
        const bool branch_taken_0x1ab914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab914) {
            ctx->pc = 0x1AB938u;
            goto label_1ab938;
        }
    }
    ctx->pc = 0x1AB91Cu;
label_1ab91c:
    // 0x1ab91c: 0x0  nop
    ctx->pc = 0x1ab91cu;
    // NOP
    // 0x1ab920: 0x8e081328  lw          $t0, 0x1328($s0)
    ctx->pc = 0x1ab920u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1ab924: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ab924u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ab928: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x1ab928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1ab92c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ab92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ab930: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AB930u;
    SET_GPR_U32(ctx, 31, 0x1AB938u);
    ctx->pc = 0x1AB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB930u;
    // 0x1ab934: 0x24e74728  addiu       $a3, $a3, 0x4728 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AB930u, 0x1AB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB938u;
label_1ab938:
    // 0x1ab938: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ab938u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ab93c: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1ab93cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ab940: 0x1460ffad  bnez        $v1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1AB940u;
    {
        const bool branch_taken_0x1ab940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab940) {
            ctx->pc = 0x1AB7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab7f8;
        }
    }
    ctx->pc = 0x1AB948u;
    // 0x1ab948: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1ab948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ab94c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ab94cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ab950: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ab950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ab954: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ab954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ab958: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ab958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab95c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ab95cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab960: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ab960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab964: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ab964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab968: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab96c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB96Cu;
        // 0x1ab970: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB974u;
    // 0x1ab974: 0x0  nop
    ctx->pc = 0x1ab974u;
    // NOP
    // 0x1ab978: 0x0  nop
    ctx->pc = 0x1ab978u;
    // NOP
    // 0x1ab97c: 0x0  nop
    ctx->pc = 0x1ab97cu;
    // NOP
    ctx->pc = 0x1ab980u;
}
