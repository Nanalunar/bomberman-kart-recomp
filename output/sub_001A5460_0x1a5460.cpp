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

// Function: sub_001A5460
// Address: 0x1a5460 - 0x1a5980
void sub_001A5460_0x1a5460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5460_0x1a5460");
#endif

    switch (ctx->pc) {
        case 0x1a54a0u: goto label_1a54a0;
        case 0x1a54b0u: goto label_1a54b0;
        case 0x1a54b8u: goto label_1a54b8;
        case 0x1a54c8u: goto label_1a54c8;
        case 0x1a54dcu: goto label_1a54dc;
        case 0x1a54e8u: goto label_1a54e8;
        case 0x1a54f8u: goto label_1a54f8;
        case 0x1a5500u: goto label_1a5500;
        case 0x1a551cu: goto label_1a551c;
        case 0x1a5524u: goto label_1a5524;
        case 0x1a558cu: goto label_1a558c;
        case 0x1a55b0u: goto label_1a55b0;
        case 0x1a5618u: goto label_1a5618;
        case 0x1a5658u: goto label_1a5658;
        case 0x1a56a0u: goto label_1a56a0;
        case 0x1a5710u: goto label_1a5710;
        case 0x1a5738u: goto label_1a5738;
        case 0x1a5808u: goto label_1a5808;
        case 0x1a5830u: goto label_1a5830;
        case 0x1a5918u: goto label_1a5918;
        case 0x1a5928u: goto label_1a5928;
        case 0x1a5934u: goto label_1a5934;
        case 0x1a5948u: goto label_1a5948;
        default: break;
    }

    ctx->pc = 0x1a5460u;

    // 0x1a5460: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1a5460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1a5464: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a5464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a5468: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a5468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a546c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a546cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a5470: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a5470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a5474: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a5474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a5478: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a5478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a547c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a547cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5480: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a5480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a5484: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a5488: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a548c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a548cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5490: 0x94a2000e  lhu         $v0, 0xE($a1)
    ctx->pc = 0x1a5490u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x1a5494: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a5494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5498: 0xc06990c  jal         func_1A6430
    ctx->pc = 0x1A5498u;
    SET_GPR_U32(ctx, 31, 0x1A54A0u);
    ctx->pc = 0x1A549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5498u;
    // 0x1a549c: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6430u, 0x1A5498u, 0x1A54A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A54A0u;
label_1a54a0:
    // 0x1a54a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A54A0u;
    {
        const bool branch_taken_0x1a54a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A54A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A54A0u;
        // 0x1a54a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a54a0) {
            ctx->pc = 0x1A54B0u;
            goto label_1a54b0;
        }
    }
    ctx->pc = 0x1A54A8u;
    // 0x1a54a8: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x1A54A8u;
    {
        const bool branch_taken_0x1a54a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A54A8u;
        // 0x1a54ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a54a8) {
            ctx->pc = 0x1A594Cu;
            goto label_1a594c;
        }
    }
    ctx->pc = 0x1A54B0u;
label_1a54b0:
    // 0x1a54b0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A54B0u;
    SET_GPR_U32(ctx, 31, 0x1A54B8u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A54B0u, 0x1A54B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A54B8u;
label_1a54b8:
    // 0x1a54b8: 0x9ea50018  lwu         $a1, 0x18($s5)
    ctx->pc = 0x1a54b8u;
    SET_GPR_ZE32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1a54bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a54bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a54c0: 0xc047648  jal         func_11D920
    ctx->pc = 0x1A54C0u;
    SET_GPR_U32(ctx, 31, 0x1A54C8u);
    ctx->pc = 0x1A54C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A54C0u;
    // 0x1a54c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D920u, 0x1A54C0u, 0x1A54C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A54C8u;
label_1a54c8:
    // 0x1a54c8: 0x8ea30018  lw          $v1, 0x18($s5)
    ctx->pc = 0x1a54c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1a54cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a54ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a54d0: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x1a54d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x1a54d4: 0xc047654  jal         func_11D950
    ctx->pc = 0x1A54D4u;
    SET_GPR_U32(ctx, 31, 0x1A54DCu);
    ctx->pc = 0x1A54D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A54D4u;
    // 0x1a54d8: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D950u, 0x1A54D4u, 0x1A54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A54DCu;
label_1a54dc:
    // 0x1a54dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a54dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a54e0: 0xc0475c4  jal         func_11D710
    ctx->pc = 0x1A54E0u;
    SET_GPR_U32(ctx, 31, 0x1A54E8u);
    ctx->pc = 0x1A54E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A54E0u;
    // 0x1a54e4: 0x34058080  ori         $a1, $zero, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D710u, 0x1A54E0u, 0x1A54E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A54E8u;
label_1a54e8:
    // 0x1a54e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a54e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a54ec: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1a54ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1a54f0: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A54F0u;
    SET_GPR_U32(ctx, 31, 0x1A54F8u);
    ctx->pc = 0x1A54F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A54F0u;
    // 0x1a54f4: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A54F0u, 0x1A54F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A54F8u;
label_1a54f8:
    // 0x1a54f8: 0xc046650  jal         func_119940
    ctx->pc = 0x1A54F8u;
    SET_GPR_U32(ctx, 31, 0x1A5500u);
    ctx->pc = 0x1A54FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A54F8u;
    // 0x1a54fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A54F8u, 0x1A5500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5500u;
label_1a5500:
    // 0x1a5500: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a5500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a5504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a5504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a5508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a550c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a550cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a5510: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a5510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a5514: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A5514u;
    SET_GPR_U32(ctx, 31, 0x1A551Cu);
    ctx->pc = 0x1A5518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5514u;
    // 0x1a5518: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A5514u, 0x1A551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A551Cu;
label_1a551c:
    // 0x1a551c: 0xc06990c  jal         func_1A6430
    ctx->pc = 0x1A551Cu;
    SET_GPR_U32(ctx, 31, 0x1A5524u);
    ctx->pc = 0x1A5520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A551Cu;
    // 0x1a5520: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6430u, 0x1A551Cu, 0x1A5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5524u;
label_1a5524:
    // 0x1a5524: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1a5524u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5528: 0x26130050  addiu       $s3, $s0, 0x50
    ctx->pc = 0x1a5528u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1a552c: 0xdc450008  ld          $a1, 0x8($v0)
    ctx->pc = 0x1a552cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a5530: 0xdc440010  ld          $a0, 0x10($v0)
    ctx->pc = 0x1a5530u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1a5534: 0xdc430018  ld          $v1, 0x18($v0)
    ctx->pc = 0x1a5534u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1a5538: 0xfe060000  sd          $a2, 0x0($s0)
    ctx->pc = 0x1a5538u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 6));
    // 0x1a553c: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x1a553cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
    // 0x1a5540: 0xfe040010  sd          $a0, 0x10($s0)
    ctx->pc = 0x1a5540u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 4));
    // 0x1a5544: 0xfe030018  sd          $v1, 0x18($s0)
    ctx->pc = 0x1a5544u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 3));
    // 0x1a5548: 0xdc460020  ld          $a2, 0x20($v0)
    ctx->pc = 0x1a5548u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1a554c: 0xdc450028  ld          $a1, 0x28($v0)
    ctx->pc = 0x1a554cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1a5550: 0xdc440030  ld          $a0, 0x30($v0)
    ctx->pc = 0x1a5550u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1a5554: 0xdc430038  ld          $v1, 0x38($v0)
    ctx->pc = 0x1a5554u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1a5558: 0xfe060020  sd          $a2, 0x20($s0)
    ctx->pc = 0x1a5558u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 6));
    // 0x1a555c: 0xfe050028  sd          $a1, 0x28($s0)
    ctx->pc = 0x1a555cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 5));
    // 0x1a5560: 0xfe040030  sd          $a0, 0x30($s0)
    ctx->pc = 0x1a5560u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 4));
    // 0x1a5564: 0xfe030038  sd          $v1, 0x38($s0)
    ctx->pc = 0x1a5564u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 3));
    // 0x1a5568: 0xdc430040  ld          $v1, 0x40($v0)
    ctx->pc = 0x1a5568u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1a556c: 0xdc420048  ld          $v0, 0x48($v0)
    ctx->pc = 0x1a556cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x1a5570: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x1a5570u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
    // 0x1a5574: 0xfe020048  sd          $v0, 0x48($s0)
    ctx->pc = 0x1a5574u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 2));
    // 0x1a5578: 0x8eb00008  lw          $s0, 0x8($s5)
    ctx->pc = 0x1a5578u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1a557c: 0x96b10000  lhu         $s1, 0x0($s5)
    ctx->pc = 0x1a557cu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a5580: 0x96b20002  lhu         $s2, 0x2($s5)
    ctx->pc = 0x1a5580u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1a5584: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5584u;
    {
        const bool branch_taken_0x1a5584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5584u;
        // 0x1a5588: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5584) {
            ctx->pc = 0x1A5590u;
            goto label_1a5590;
        }
    }
    ctx->pc = 0x1A558Cu;
label_1a558c:
    // 0x1a558c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a558cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1a5590:
    // 0x1a5590: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a5590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a5594: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a5594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a5598: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x1a5598u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x1a559c: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x1a559cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x1a55a0: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A55A0u;
    {
        const bool branch_taken_0x1a55a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55A0u;
        // 0x1a55a4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55a0) {
            ctx->pc = 0x1A558Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a558c;
        }
    }
    ctx->pc = 0x1A55A8u;
    // 0x1a55a8: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x1A55A8u;
    {
        const bool branch_taken_0x1a55a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a55a8) {
            ctx->pc = 0x1A58ECu;
            goto label_1a58ec;
        }
    }
    ctx->pc = 0x1A55B0u;
label_1a55b0:
    // 0x1a55b0: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A55B0u;
    {
        const bool branch_taken_0x1a55b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55B0u;
        // 0x1a55b4: 0x34038001  ori         $v1, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55b0) {
            ctx->pc = 0x1A562Cu;
            goto label_1a562c;
        }
    }
    ctx->pc = 0x1A55B8u;
    // 0x1a55b8: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A55B8u;
    {
        const bool branch_taken_0x1a55b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a55b8) {
            ctx->pc = 0x1A5618u;
            goto label_1a5618;
        }
    }
    ctx->pc = 0x1A55C0u;
    // 0x1a55c0: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x1a55c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1a55c4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A55C4u;
    {
        const bool branch_taken_0x1a55c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A55C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55C4u;
        // 0x1a55c8: 0x3403fffe  ori         $v1, $zero, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55c4) {
            ctx->pc = 0x1A55FCu;
            goto label_1a55fc;
        }
    }
    ctx->pc = 0x1A55CCu;
    // 0x1a55cc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A55CCu;
    {
        const bool branch_taken_0x1a55cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a55cc) {
            ctx->pc = 0x1A55DCu;
            goto label_1a55dc;
        }
    }
    ctx->pc = 0x1A55D4u;
    // 0x1a55d4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1A55D4u;
    {
        const bool branch_taken_0x1a55d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a55d4) {
            ctx->pc = 0x1A5658u;
            goto label_1a5658;
        }
    }
    ctx->pc = 0x1A55DCu;
label_1a55dc:
    // 0x1a55dc: 0x0  nop
    ctx->pc = 0x1a55dcu;
    // NOP
    // 0x1a55e0: 0x86a30012  lh          $v1, 0x12($s5)
    ctx->pc = 0x1a55e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x1a55e4: 0x86a20016  lh          $v0, 0x16($s5)
    ctx->pc = 0x1a55e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 22)));
    // 0x1a55e8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a55e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a55ec: 0x96b10000  lhu         $s1, 0x0($s5)
    ctx->pc = 0x1a55ecu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a55f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a55f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a55f4: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x1A55F4u;
    {
        const bool branch_taken_0x1a55f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55F4u;
        // 0x1a55f8: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55f4) {
            ctx->pc = 0x1A58E0u;
            goto label_1a58e0;
        }
    }
    ctx->pc = 0x1A55FCu;
label_1a55fc:
    // 0x1a55fc: 0x0  nop
    ctx->pc = 0x1a55fcu;
    // NOP
    // 0x1a5600: 0x86a30010  lh          $v1, 0x10($s5)
    ctx->pc = 0x1a5600u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1a5604: 0x86a20014  lh          $v0, 0x14($s5)
    ctx->pc = 0x1a5604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1a5608: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a5608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a560c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1a560cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1a5610: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x1A5610u;
    {
        const bool branch_taken_0x1a5610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5610u;
        // 0x1a5614: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5610) {
            ctx->pc = 0x1A58E0u;
            goto label_1a58e0;
        }
    }
    ctx->pc = 0x1A5618u;
label_1a5618:
    // 0x1a5618: 0x86a30010  lh          $v1, 0x10($s5)
    ctx->pc = 0x1a5618u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1a561c: 0x86a20014  lh          $v0, 0x14($s5)
    ctx->pc = 0x1a561cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1a5620: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a5620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a5624: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x1A5624u;
    {
        const bool branch_taken_0x1a5624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5624u;
        // 0x1a5628: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5624) {
            ctx->pc = 0x1A58E0u;
            goto label_1a58e0;
        }
    }
    ctx->pc = 0x1A562Cu;
label_1a562c:
    // 0x1a562c: 0x0  nop
    ctx->pc = 0x1a562cu;
    // NOP
    // 0x1a5630: 0x86a30010  lh          $v1, 0x10($s5)
    ctx->pc = 0x1a5630u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1a5634: 0x86a20014  lh          $v0, 0x14($s5)
    ctx->pc = 0x1a5634u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1a5638: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a5638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a563c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A563Cu;
    {
        const bool branch_taken_0x1a563c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A563Cu;
        // 0x1a5640: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a563c) {
            ctx->pc = 0x1A564Cu;
            goto label_1a564c;
        }
    }
    ctx->pc = 0x1A5644u;
    // 0x1a5644: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a5644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a5648: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a5648u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a564c:
    // 0x1a564c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1a564cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1a5650: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x1A5650u;
    {
        const bool branch_taken_0x1a5650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5650u;
        // 0x1a5654: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5650) {
            ctx->pc = 0x1A58E0u;
            goto label_1a58e0;
        }
    }
    ctx->pc = 0x1A5658u;
label_1a5658:
    // 0x1a5658: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a5658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a565c: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x1a565cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x1a5660: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x1a5660u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x1a5664: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5664u;
    {
        const bool branch_taken_0x1a5664 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5664) {
            ctx->pc = 0x1A5674u;
            goto label_1a5674;
        }
    }
    ctx->pc = 0x1A566Cu;
    // 0x1a566c: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x1A566Cu;
    {
        const bool branch_taken_0x1a566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A566Cu;
        // 0x1a5670: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a566c) {
            ctx->pc = 0x1A58E0u;
            goto label_1a58e0;
        }
    }
    ctx->pc = 0x1A5674u;
label_1a5674:
    // 0x1a5674: 0x0  nop
    ctx->pc = 0x1a5674u;
    // NOP
    // 0x1a5678: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x1a5678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a567c: 0x16830008  bne         $s4, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A567Cu;
    {
        const bool branch_taken_0x1a567c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a567c) {
            ctx->pc = 0x1A56A0u;
            goto label_1a56a0;
        }
    }
    ctx->pc = 0x1A5684u;
    // 0x1a5684: 0x86a30012  lh          $v1, 0x12($s5)
    ctx->pc = 0x1a5684u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x1a5688: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a5688u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a568c: 0x86a20016  lh          $v0, 0x16($s5)
    ctx->pc = 0x1a568cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 22)));
    // 0x1a5690: 0x96b10000  lhu         $s1, 0x0($s5)
    ctx->pc = 0x1a5690u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a5694: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a5694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a5698: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1A5698u;
    {
        const bool branch_taken_0x1a5698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5698u;
        // 0x1a569c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5698) {
            ctx->pc = 0x1A58E4u;
            goto label_1a58e4;
        }
    }
    ctx->pc = 0x1A56A0u;
label_1a56a0:
    // 0x1a56a0: 0x3c054ec4  lui         $a1, 0x4EC4
    ctx->pc = 0x1a56a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20164 << 16));
    // 0x1a56a4: 0x34a5ec4f  ori         $a1, $a1, 0xEC4F
    ctx->pc = 0x1a56a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)60495);
    // 0x1a56a8: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x1a56a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x1a56ac: 0xa20019  multu       $a1, $v0
    ctx->pc = 0x1a56acu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 5) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a56b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a56b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a56b4: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x1a56b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1a56b8: 0x3010  mfhi        $a2
    ctx->pc = 0x1a56b8u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1a56bc: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x1a56bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1a56c0: 0x638c2  srl         $a3, $a2, 3
    ctx->pc = 0x1a56c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x1a56c4: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x1a56c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1a56c8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1a56c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1a56cc: 0x698c0  sll         $s3, $a2, 3
    ctx->pc = 0x1a56ccu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1a56d0: 0x730018  mult        $zero, $v1, $s3
    ctx->pc = 0x1a56d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a56d4: 0x1337c2  srl         $a2, $s3, 31
    ctx->pc = 0x1a56d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 19), 31));
    // 0x1a56d8: 0x0  nop
    ctx->pc = 0x1a56d8u;
    // NOP
    // 0x1a56dc: 0x1810  mfhi        $v1
    ctx->pc = 0x1a56dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a56e0: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x1a56e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1a56e4: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x1a56e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a56e8: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1a56e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a56ec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a56ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a56f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a56f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a56f4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a56f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a56f8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a56f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a56fc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1a56fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a5700: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1a5700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a5704: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a5704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a5708: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A5708u;
    SET_GPR_U32(ctx, 31, 0x1A5710u);
    ctx->pc = 0x1A570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5708u;
    // 0x1a570c: 0x2b8c0  sll         $s7, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A5708u, 0x1A5710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5710u;
label_1a5710:
    // 0x1a5710: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a5710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5714: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x1a5714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x1a5718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a5718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a571c: 0x346bd310  ori         $t3, $v1, 0xD310
    ctx->pc = 0x1a571cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54032);
    // 0x1a5720: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a5720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5724: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a5724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5728: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a5728u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a572c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1a572cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5730: 0xc069660  jal         func_1A5980
    ctx->pc = 0x1A5730u;
    SET_GPR_U32(ctx, 31, 0x1A5738u);
    ctx->pc = 0x1A5734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5730u;
    // 0x1a5734: 0x240a0006  addiu       $t2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5980u, 0x1A5730u, 0x1A5738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5738u;
label_1a5738:
    // 0x1a5738: 0x24030156  addiu       $v1, $zero, 0x156
    ctx->pc = 0x1a5738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x1a573c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1a573cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a5740: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x1a5740u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x1a5744: 0x172100  sll         $a0, $s7, 4
    ctx->pc = 0x1a5744u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1a5748: 0xa0450008  sb          $a1, 0x8($v0)
    ctx->pc = 0x1a5748u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a574c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a574cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a5750: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x1a5750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x1a5754: 0x3406fffa  ori         $a2, $zero, 0xFFFA
    ctx->pc = 0x1a5754u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1a5758: 0x26e40018  addiu       $a0, $s7, 0x18
    ctx->pc = 0x1a5758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
    // 0x1a575c: 0xa0450009  sb          $a1, 0x9($v0)
    ctx->pc = 0x1a575cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a5760: 0xa045000a  sb          $a1, 0xA($v0)
    ctx->pc = 0x1a5760u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a5764: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1a5764u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a5768: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x1a5768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x1a576c: 0x11b900  sll         $s7, $s1, 4
    ctx->pc = 0x1a576cu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1a5770: 0x92a5000d  lbu         $a1, 0xD($s5)
    ctx->pc = 0x1a5770u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x1a5774: 0x132100  sll         $a0, $s3, 4
    ctx->pc = 0x1a5774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1a5778: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x1a5778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x1a577c: 0xa045000b  sb          $a1, 0xB($v0)
    ctx->pc = 0x1a577cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a5780: 0x26640018  addiu       $a0, $s3, 0x18
    ctx->pc = 0x1a5780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x1a5784: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1a5784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1a5788: 0x4f100  sll         $fp, $a0, 4
    ctx->pc = 0x1a5788u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a578c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1a578cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a5790: 0x34048030  ori         $a0, $zero, 0x8030
    ctx->pc = 0x1a5790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32816);
    // 0x1a5794: 0x2e44021  addu        $t0, $s7, $a0
    ctx->pc = 0x1a5794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x1a5798: 0x129900  sll         $s3, $s2, 4
    ctx->pc = 0x1a5798u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1a579c: 0x26647fff  addiu       $a0, $s3, 0x7FFF
    ctx->pc = 0x1a579cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32767));
    // 0x1a57a0: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1a57a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1a57a4: 0x24870031  addiu       $a3, $a0, 0x31
    ctx->pc = 0x1a57a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 49));
    // 0x1a57a8: 0x24440030  addiu       $a0, $v0, 0x30
    ctx->pc = 0x1a57a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1a57ac: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x1a57acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a57b0: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1a57b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a57b4: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x1a57b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a57b8: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1a57b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a57bc: 0xa4430020  sh          $v1, 0x20($v0)
    ctx->pc = 0x1a57bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a57c0: 0xa45e0022  sh          $fp, 0x22($v0)
    ctx->pc = 0x1a57c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 30));
    // 0x1a57c4: 0xa4480018  sh          $t0, 0x18($v0)
    ctx->pc = 0x1a57c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a57c8: 0xa447001a  sh          $a3, 0x1A($v0)
    ctx->pc = 0x1a57c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 7));
    // 0x1a57cc: 0xac46001c  sw          $a2, 0x1C($v0)
    ctx->pc = 0x1a57ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 6));
    // 0x1a57d0: 0x86a30010  lh          $v1, 0x10($s5)
    ctx->pc = 0x1a57d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1a57d4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1a57d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1a57d8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1a57d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1a57dc: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1a57dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1a57e0: 0x24630031  addiu       $v1, $v1, 0x31
    ctx->pc = 0x1a57e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 49));
    // 0x1a57e4: 0xa4430028  sh          $v1, 0x28($v0)
    ctx->pc = 0x1a57e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a57e8: 0x86a30012  lh          $v1, 0x12($s5)
    ctx->pc = 0x1a57e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x1a57ec: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1a57ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1a57f0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1a57f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1a57f4: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1a57f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1a57f8: 0x24630031  addiu       $v1, $v1, 0x31
    ctx->pc = 0x1a57f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 49));
    // 0x1a57fc: 0xa443002a  sh          $v1, 0x2A($v0)
    ctx->pc = 0x1a57fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a5800: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A5800u;
    SET_GPR_U32(ctx, 31, 0x1A5808u);
    ctx->pc = 0x1A5804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5800u;
    // 0x1a5804: 0xac46002c  sw          $a2, 0x2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A5800u, 0x1A5808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5808u;
label_1a5808:
    // 0x1a5808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a5808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a580c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a580cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5810: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x1a5810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x1a5814: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a5814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5818: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a5818u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a581c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a581cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5820: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1a5820u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5824: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1a5824u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a5828: 0xc069660  jal         func_1A5980
    ctx->pc = 0x1A5828u;
    SET_GPR_U32(ctx, 31, 0x1A5830u);
    ctx->pc = 0x1A582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5828u;
    // 0x1a582c: 0x344bd310  ori         $t3, $v0, 0xD310 (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54032);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5980u, 0x1A5828u, 0x1A5830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5830u;
label_1a5830:
    // 0x1a5830: 0x24040176  addiu       $a0, $zero, 0x176
    ctx->pc = 0x1a5830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 374));
    // 0x1a5834: 0x26637fff  addiu       $v1, $s3, 0x7FFF
    ctx->pc = 0x1a5834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 32767));
    // 0x1a5838: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x1a5838u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x1a583c: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x1a583cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a5840: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1a5840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a5844: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x1a5844u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1a5848: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x1a5848u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a584c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a584cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a5850: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1a5850u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a5854: 0x2e63021  addu        $a2, $s7, $a2
    ctx->pc = 0x1a5854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x1a5858: 0xa044000a  sb          $a0, 0xA($v0)
    ctx->pc = 0x1a5858u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a585c: 0x24530030  addiu       $s3, $v0, 0x30
    ctx->pc = 0x1a585cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1a5860: 0x92a7000d  lbu         $a3, 0xD($s5)
    ctx->pc = 0x1a5860u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x1a5864: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x1a5864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1a5868: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a5868u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a586c: 0xa047000b  sb          $a3, 0xB($v0)
    ctx->pc = 0x1a586cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 7));
    // 0x1a5870: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1a5870u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1a5874: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1a5874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a5878: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x1a5878u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a587c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1a587cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a5880: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x1a5880u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a5884: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1a5884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a5888: 0xa4430020  sh          $v1, 0x20($v0)
    ctx->pc = 0x1a5888u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a588c: 0xa45e0022  sh          $fp, 0x22($v0)
    ctx->pc = 0x1a588cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 30));
    // 0x1a5890: 0xa4460018  sh          $a2, 0x18($v0)
    ctx->pc = 0x1a5890u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a5894: 0xa445001a  sh          $a1, 0x1A($v0)
    ctx->pc = 0x1a5894u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a5898: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x1a5898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    // 0x1a589c: 0x86a30010  lh          $v1, 0x10($s5)
    ctx->pc = 0x1a589cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1a58a0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1a58a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1a58a4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1a58a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1a58a8: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1a58a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1a58ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a58acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a58b0: 0xa4430028  sh          $v1, 0x28($v0)
    ctx->pc = 0x1a58b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a58b4: 0x86a30012  lh          $v1, 0x12($s5)
    ctx->pc = 0x1a58b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x1a58b8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1a58b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1a58bc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1a58bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1a58c0: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x1a58c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x1a58c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a58c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a58c8: 0xa443002a  sh          $v1, 0x2A($v0)
    ctx->pc = 0x1a58c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a58cc: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x1a58ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 4));
    // 0x1a58d0: 0x86a30010  lh          $v1, 0x10($s5)
    ctx->pc = 0x1a58d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1a58d4: 0x86a20014  lh          $v0, 0x14($s5)
    ctx->pc = 0x1a58d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1a58d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a58dc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1a58dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1a58e0:
    // 0x1a58e0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a58e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1a58e4:
    // 0x1a58e4: 0x0  nop
    ctx->pc = 0x1a58e4u;
    // NOP
    // 0x1a58e8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1a58e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1a58ec:
    // 0x1a58ec: 0x0  nop
    ctx->pc = 0x1a58ecu;
    // NOP
    // 0x1a58f0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1a58f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a58f4: 0x2c2082b  sltu        $at, $s6, $v0
    ctx->pc = 0x1a58f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a58f8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A58F8u;
    {
        const bool branch_taken_0x1a58f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a58f8) {
            ctx->pc = 0x1A5910u;
            goto label_1a5910;
        }
    }
    ctx->pc = 0x1A5900u;
    // 0x1a5900: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a5900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a5904: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1a5904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1a5908: 0x1443ff29  bne         $v0, $v1, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x1A5908u;
    {
        const bool branch_taken_0x1a5908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5908u;
        // 0x1a590c: 0x24034000  addiu       $v1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5908) {
            ctx->pc = 0x1A55B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a55b0;
        }
    }
    ctx->pc = 0x1A5910u;
label_1a5910:
    // 0x1a5910: 0xc046650  jal         func_119940
    ctx->pc = 0x1A5910u;
    SET_GPR_U32(ctx, 31, 0x1A5918u);
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A5910u, 0x1A5918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5918u;
label_1a5918:
    // 0x1a5918: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x1a5918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a591c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a591cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5920: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A5920u;
    SET_GPR_U32(ctx, 31, 0x1A5928u);
    ctx->pc = 0x1A5924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5920u;
    // 0x1a5924: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A5920u, 0x1A5928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5928u;
label_1a5928:
    // 0x1a5928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a5928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a592c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A592Cu;
    SET_GPR_U32(ctx, 31, 0x1A5934u);
    ctx->pc = 0x1A5930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A592Cu;
    // 0x1a5930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A592Cu, 0x1A5934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5934u;
label_1a5934:
    // 0x1a5934: 0x92a40005  lbu         $a0, 0x5($s5)
    ctx->pc = 0x1a5934u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x1a5938: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a5938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a593c: 0x92a5000c  lbu         $a1, 0xC($s5)
    ctx->pc = 0x1a593cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1a5940: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A5940u;
    SET_GPR_U32(ctx, 31, 0x1A5948u);
    ctx->pc = 0x1A5944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5940u;
    // 0x1a5944: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A5940u, 0x1A5948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5948u;
label_1a5948:
    // 0x1a5948: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a5948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a594c:
    // 0x1a594c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a594cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a5950: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a5950u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a5954: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a5954u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a5958: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a5958u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a595c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a595cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a5960: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a5960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a5964: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a5964u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5968: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a5968u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a596c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a596cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5970: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a5970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5974: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5974u;
        // 0x1a5978: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A597Cu;
    // 0x1a597c: 0x0  nop
    ctx->pc = 0x1a597cu;
    // NOP
    ctx->pc = 0x1a5980u;
}
