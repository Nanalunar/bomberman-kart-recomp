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

// Function: sub_0017CB50
// Address: 0x17cb50 - 0x17d300
void sub_0017CB50_0x17cb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CB50_0x17cb50");
#endif

    switch (ctx->pc) {
        case 0x17cb98u: goto label_17cb98;
        case 0x17cba0u: goto label_17cba0;
        case 0x17cba8u: goto label_17cba8;
        case 0x17cbb0u: goto label_17cbb0;
        case 0x17cbd0u: goto label_17cbd0;
        case 0x17cbe8u: goto label_17cbe8;
        case 0x17cbf8u: goto label_17cbf8;
        case 0x17cc00u: goto label_17cc00;
        case 0x17cc08u: goto label_17cc08;
        case 0x17cc10u: goto label_17cc10;
        case 0x17cc18u: goto label_17cc18;
        case 0x17cc2cu: goto label_17cc2c;
        case 0x17cc3cu: goto label_17cc3c;
        case 0x17cc44u: goto label_17cc44;
        case 0x17cc4cu: goto label_17cc4c;
        case 0x17cc54u: goto label_17cc54;
        case 0x17cc5cu: goto label_17cc5c;
        case 0x17cca0u: goto label_17cca0;
        case 0x17ccbcu: goto label_17ccbc;
        case 0x17ccc4u: goto label_17ccc4;
        case 0x17cce0u: goto label_17cce0;
        case 0x17ccfcu: goto label_17ccfc;
        case 0x17cd18u: goto label_17cd18;
        case 0x17cd30u: goto label_17cd30;
        case 0x17cd40u: goto label_17cd40;
        case 0x17cd54u: goto label_17cd54;
        case 0x17cd64u: goto label_17cd64;
        case 0x17cd7cu: goto label_17cd7c;
        case 0x17cd94u: goto label_17cd94;
        case 0x17cdb4u: goto label_17cdb4;
        case 0x17cdbcu: goto label_17cdbc;
        case 0x17cddcu: goto label_17cddc;
        case 0x17ce00u: goto label_17ce00;
        case 0x17ce1cu: goto label_17ce1c;
        case 0x17ce30u: goto label_17ce30;
        case 0x17ce3cu: goto label_17ce3c;
        case 0x17ce4cu: goto label_17ce4c;
        case 0x17ce54u: goto label_17ce54;
        case 0x17ce6cu: goto label_17ce6c;
        case 0x17ce74u: goto label_17ce74;
        case 0x17ce7cu: goto label_17ce7c;
        case 0x17ce88u: goto label_17ce88;
        case 0x17cea4u: goto label_17cea4;
        case 0x17ced0u: goto label_17ced0;
        case 0x17cef8u: goto label_17cef8;
        case 0x17cf08u: goto label_17cf08;
        case 0x17cf14u: goto label_17cf14;
        case 0x17cf20u: goto label_17cf20;
        case 0x17cf30u: goto label_17cf30;
        case 0x17cf40u: goto label_17cf40;
        case 0x17cf48u: goto label_17cf48;
        case 0x17cf60u: goto label_17cf60;
        case 0x17cf68u: goto label_17cf68;
        case 0x17cf84u: goto label_17cf84;
        case 0x17cf98u: goto label_17cf98;
        case 0x17cfe4u: goto label_17cfe4;
        case 0x17d034u: goto label_17d034;
        case 0x17d0a8u: goto label_17d0a8;
        case 0x17d0c0u: goto label_17d0c0;
        case 0x17d0dcu: goto label_17d0dc;
        case 0x17d0e8u: goto label_17d0e8;
        case 0x17d0f4u: goto label_17d0f4;
        case 0x17d108u: goto label_17d108;
        case 0x17d124u: goto label_17d124;
        case 0x17d134u: goto label_17d134;
        case 0x17d140u: goto label_17d140;
        case 0x17d178u: goto label_17d178;
        case 0x17d190u: goto label_17d190;
        case 0x17d1c0u: goto label_17d1c0;
        case 0x17d1d0u: goto label_17d1d0;
        case 0x17d1f0u: goto label_17d1f0;
        case 0x17d1f8u: goto label_17d1f8;
        case 0x17d204u: goto label_17d204;
        case 0x17d214u: goto label_17d214;
        case 0x17d24cu: goto label_17d24c;
        case 0x17d28cu: goto label_17d28c;
        case 0x17d298u: goto label_17d298;
        case 0x17d2b4u: goto label_17d2b4;
        case 0x17d2d0u: goto label_17d2d0;
        default: break;
    }

    ctx->pc = 0x17cb50u;

    // 0x17cb50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x17cb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x17cb54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17cb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17cb58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17cb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17cb5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17cb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17cb60: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17cb60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17cb64: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17cb64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17cb68: 0x8ca204b8  lw          $v0, 0x4B8($a1)
    ctx->pc = 0x17cb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1208)));
    // 0x17cb6c: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x17cb6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x17cb70: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x17CB70u;
    {
        const bool branch_taken_0x17cb70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CB70u;
        // 0x17cb74: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cb70) {
            ctx->pc = 0x17CBB0u;
            goto label_17cbb0;
        }
    }
    ctx->pc = 0x17CB78u;
    // 0x17cb78: 0x8e0304d4  lw          $v1, 0x4D4($s0)
    ctx->pc = 0x17cb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1236)));
    // 0x17cb7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cb80: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x17CB80u;
    {
        const bool branch_taken_0x17cb80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CB80u;
        // 0x17cb84: 0x3c024140  lui         $v0, 0x4140 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cb80) {
            ctx->pc = 0x17CBB4u;
            goto label_17cbb4;
        }
    }
    ctx->pc = 0x17CB88u;
    // 0x17cb88: 0x8e0604ac  lw          $a2, 0x4AC($s0)
    ctx->pc = 0x17cb88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17cb8c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x17cb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x17cb90: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17CB90u;
    SET_GPR_U32(ctx, 31, 0x17CB98u);
    ctx->pc = 0x17CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB90u;
    // 0x17cb94: 0x26050470  addiu       $a1, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17CB90u, 0x17CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB98u;
label_17cb98:
    // 0x17cb98: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17CB98u;
    SET_GPR_U32(ctx, 31, 0x17CBA0u);
    ctx->pc = 0x17CB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB98u;
    // 0x17cb9c: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17CB98u, 0x17CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBA0u;
label_17cba0:
    // 0x17cba0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17CBA0u;
    SET_GPR_U32(ctx, 31, 0x17CBA8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17CBA0u, 0x17CBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBA8u;
label_17cba8:
    // 0x17cba8: 0x100001ce  b           . + 4 + (0x1CE << 2)
    ctx->pc = 0x17CBA8u;
    {
        const bool branch_taken_0x17cba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CBA8u;
        // 0x17cbac: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cba8) {
            ctx->pc = 0x17D2E4u;
            goto label_17d2e4;
        }
    }
    ctx->pc = 0x17CBB0u;
label_17cbb0:
    // 0x17cbb0: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x17cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
label_17cbb4:
    // 0x17cbb4: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x17cbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x17cbb8: 0xae020480  sw          $v0, 0x480($s0)
    ctx->pc = 0x17cbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 2));
    // 0x17cbbc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17cbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17cbc0: 0x26060470  addiu       $a2, $s0, 0x470
    ctx->pc = 0x17cbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17cbc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17cbc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbc8: 0xc04d844  jal         func_136110
    ctx->pc = 0x17CBC8u;
    SET_GPR_U32(ctx, 31, 0x17CBD0u);
    ctx->pc = 0x17CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CBC8u;
    // 0x17cbcc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136110u, 0x17CBC8u, 0x17CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBD0u;
label_17cbd0:
    // 0x17cbd0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17cbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cbd4: 0x1446000e  bne         $v0, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x17CBD4u;
    {
        const bool branch_taken_0x17cbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x17CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CBD4u;
        // 0x17cbd8: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cbd4) {
            ctx->pc = 0x17CC10u;
            goto label_17cc10;
        }
    }
    ctx->pc = 0x17CBDCu;
    // 0x17cbdc: 0x8e1104ac  lw          $s1, 0x4AC($s0)
    ctx->pc = 0x17cbdcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17cbe0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17CBE0u;
    SET_GPR_U32(ctx, 31, 0x17CBE8u);
    ctx->pc = 0x17CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CBE0u;
    // 0x17cbe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17CBE0u, 0x17CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBE8u;
label_17cbe8:
    // 0x17cbe8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17cbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17cbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbf0: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17CBF0u;
    SET_GPR_U32(ctx, 31, 0x17CBF8u);
    ctx->pc = 0x17CBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CBF0u;
    // 0x17cbf4: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17CBF0u, 0x17CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CBF8u;
label_17cbf8:
    // 0x17cbf8: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17CBF8u;
    SET_GPR_U32(ctx, 31, 0x17CC00u);
    ctx->pc = 0x17CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CBF8u;
    // 0x17cbfc: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17CBF8u, 0x17CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC00u;
label_17cc00:
    // 0x17cc00: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17CC00u;
    SET_GPR_U32(ctx, 31, 0x17CC08u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17CC00u, 0x17CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC08u;
label_17cc08:
    // 0x17cc08: 0x100001b5  b           . + 4 + (0x1B5 << 2)
    ctx->pc = 0x17CC08u;
    {
        const bool branch_taken_0x17cc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cc08) {
            ctx->pc = 0x17D2E0u;
            goto label_17d2e0;
        }
    }
    ctx->pc = 0x17CC10u;
label_17cc10:
    // 0x17cc10: 0xc04dd60  jal         func_137580
    ctx->pc = 0x17CC10u;
    SET_GPR_U32(ctx, 31, 0x17CC18u);
    ctx->pc = 0x17CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CC10u;
    // 0x17cc14: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137580u, 0x17CC10u, 0x17CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC18u;
label_17cc18:
    // 0x17cc18: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17CC18u;
    {
        const bool branch_taken_0x17cc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cc18) {
            ctx->pc = 0x17CC54u;
            goto label_17cc54;
        }
    }
    ctx->pc = 0x17CC20u;
    // 0x17cc20: 0x8e1104ac  lw          $s1, 0x4AC($s0)
    ctx->pc = 0x17cc20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17cc24: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17CC24u;
    SET_GPR_U32(ctx, 31, 0x17CC2Cu);
    ctx->pc = 0x17CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CC24u;
    // 0x17cc28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17CC24u, 0x17CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC2Cu;
label_17cc2c:
    // 0x17cc2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17cc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cc30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17cc30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cc34: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17CC34u;
    SET_GPR_U32(ctx, 31, 0x17CC3Cu);
    ctx->pc = 0x17CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CC34u;
    // 0x17cc38: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17CC34u, 0x17CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC3Cu;
label_17cc3c:
    // 0x17cc3c: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17CC3Cu;
    SET_GPR_U32(ctx, 31, 0x17CC44u);
    ctx->pc = 0x17CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CC3Cu;
    // 0x17cc40: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17CC3Cu, 0x17CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC44u;
label_17cc44:
    // 0x17cc44: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17CC44u;
    SET_GPR_U32(ctx, 31, 0x17CC4Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17CC44u, 0x17CC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC4Cu;
label_17cc4c:
    // 0x17cc4c: 0x100001a4  b           . + 4 + (0x1A4 << 2)
    ctx->pc = 0x17CC4Cu;
    {
        const bool branch_taken_0x17cc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cc4c) {
            ctx->pc = 0x17D2E0u;
            goto label_17d2e0;
        }
    }
    ctx->pc = 0x17CC54u;
label_17cc54:
    // 0x17cc54: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17CC54u;
    SET_GPR_U32(ctx, 31, 0x17CC5Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17CC54u, 0x17CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CC5Cu;
label_17cc5c:
    // 0x17cc5c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x17cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17cc60: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x17CC60u;
    {
        const bool branch_taken_0x17cc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x17CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC60u;
        // 0x17cc64: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cc60) {
            ctx->pc = 0x17CCA0u;
            goto label_17cca0;
        }
    }
    ctx->pc = 0x17CC68u;
    // 0x17cc68: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x17CC68u;
    {
        const bool branch_taken_0x17cc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x17cc68) {
            ctx->pc = 0x17CCA0u;
            goto label_17cca0;
        }
    }
    ctx->pc = 0x17CC70u;
    // 0x17cc70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x17cc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17cc74: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x17CC74u;
    {
        const bool branch_taken_0x17cc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x17CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC74u;
        // 0x17cc78: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cc74) {
            ctx->pc = 0x17CCA0u;
            goto label_17cca0;
        }
    }
    ctx->pc = 0x17CC7Cu;
    // 0x17cc7c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17CC7Cu;
    {
        const bool branch_taken_0x17cc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x17cc7c) {
            ctx->pc = 0x17CCA0u;
            goto label_17cca0;
        }
    }
    ctx->pc = 0x17CC84u;
    // 0x17cc84: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17cc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17cc88: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x17CC88u;
    {
        const bool branch_taken_0x17cc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x17CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC88u;
        // 0x17cc8c: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cc88) {
            ctx->pc = 0x17CCA0u;
            goto label_17cca0;
        }
    }
    ctx->pc = 0x17CC90u;
    // 0x17cc90: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CC90u;
    {
        const bool branch_taken_0x17cc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x17cc90) {
            ctx->pc = 0x17CCA0u;
            goto label_17cca0;
        }
    }
    ctx->pc = 0x17CC98u;
    // 0x17cc98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x17CC98u;
    {
        const bool branch_taken_0x17cc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC98u;
        // 0x17cc9c: 0x3c023f7a  lui         $v0, 0x3F7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16250 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cc98) {
            ctx->pc = 0x17CCC4u;
            goto label_17ccc4;
        }
    }
    ctx->pc = 0x17CCA0u;
label_17cca0:
    // 0x17cca0: 0x8e0204d0  lw          $v0, 0x4D0($s0)
    ctx->pc = 0x17cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
    // 0x17cca4: 0x260404b0  addiu       $a0, $s0, 0x4B0
    ctx->pc = 0x17cca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1200));
    // 0x17cca8: 0x8e0604ac  lw          $a2, 0x4AC($s0)
    ctx->pc = 0x17cca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17ccac: 0x26050470  addiu       $a1, $s0, 0x470
    ctx->pc = 0x17ccacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17ccb0: 0xc44c0004  lwc1        $f12, 0x4($v0)
    ctx->pc = 0x17ccb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17ccb4: 0xc04db50  jal         func_136D40
    ctx->pc = 0x17CCB4u;
    SET_GPR_U32(ctx, 31, 0x17CCBCu);
    ctx->pc = 0x17CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CCB4u;
    // 0x17ccb8: 0x26070410  addiu       $a3, $s0, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136D40u, 0x17CCB4u, 0x17CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CCBCu;
label_17ccbc:
    // 0x17ccbc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17CCBCu;
    {
        const bool branch_taken_0x17ccbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CCBCu;
        // 0x17ccc0: 0x3c024080  lui         $v0, 0x4080 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ccbc) {
            ctx->pc = 0x17CD00u;
            goto label_17cd00;
        }
    }
    ctx->pc = 0x17CCC4u;
label_17ccc4:
    // 0x17ccc4: 0x3444e148  ori         $a0, $v0, 0xE148
    ctx->pc = 0x17ccc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57672);
    // 0x17ccc8: 0x860204e2  lh          $v0, 0x4E2($s0)
    ctx->pc = 0x17ccc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1250)));
    // 0x17cccc: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x17ccccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17ccd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CCD0u;
    {
        const bool branch_taken_0x17ccd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CCD0u;
        // 0x17ccd4: 0x8e0304d0  lw          $v1, 0x4D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ccd0) {
            ctx->pc = 0x17CCE0u;
            goto label_17cce0;
        }
    }
    ctx->pc = 0x17CCD8u;
    // 0x17ccd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17CCD8u;
    {
        const bool branch_taken_0x17ccd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CCD8u;
        // 0x17ccdc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ccd8) {
            ctx->pc = 0x17CCE8u;
            goto label_17cce8;
        }
    }
    ctx->pc = 0x17CCE0u;
label_17cce0:
    // 0x17cce0: 0x8e0604ac  lw          $a2, 0x4AC($s0)
    ctx->pc = 0x17cce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17cce4: 0x0  nop
    ctx->pc = 0x17cce4u;
    // NOP
label_17cce8:
    // 0x17cce8: 0xc46c0004  lwc1        $f12, 0x4($v1)
    ctx->pc = 0x17cce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17ccec: 0x260404b0  addiu       $a0, $s0, 0x4B0
    ctx->pc = 0x17ccecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1200));
    // 0x17ccf0: 0x26050470  addiu       $a1, $s0, 0x470
    ctx->pc = 0x17ccf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17ccf4: 0xc04dbac  jal         func_136EB0
    ctx->pc = 0x17CCF4u;
    SET_GPR_U32(ctx, 31, 0x17CCFCu);
    ctx->pc = 0x17CCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CCF4u;
    // 0x17ccf8: 0x26070430  addiu       $a3, $s0, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136EB0u, 0x17CCF4u, 0x17CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CCFCu;
label_17ccfc:
    // 0x17ccfc: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x17ccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
label_17cd00:
    // 0x17cd00: 0xae020480  sw          $v0, 0x480($s0)
    ctx->pc = 0x17cd00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 2));
    // 0x17cd04: 0x860204e2  lh          $v0, 0x4E2($s0)
    ctx->pc = 0x17cd04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1250)));
    // 0x17cd08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CD08u;
    {
        const bool branch_taken_0x17cd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CD08u;
        // 0x17cd0c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cd08) {
            ctx->pc = 0x17CD18u;
            goto label_17cd18;
        }
    }
    ctx->pc = 0x17CD10u;
    // 0x17cd10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17CD10u;
    {
        const bool branch_taken_0x17cd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CD10u;
        // 0x17cd14: 0x27a4008c  addiu       $a0, $sp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cd10) {
            ctx->pc = 0x17CD24u;
            goto label_17cd24;
        }
    }
    ctx->pc = 0x17CD18u;
label_17cd18:
    // 0x17cd18: 0x8e0704ac  lw          $a3, 0x4AC($s0)
    ctx->pc = 0x17cd18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17cd1c: 0x0  nop
    ctx->pc = 0x17cd1cu;
    // NOP
    // 0x17cd20: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x17cd20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_17cd24:
    // 0x17cd24: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17cd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17cd28: 0xc04da20  jal         func_136880
    ctx->pc = 0x17CD28u;
    SET_GPR_U32(ctx, 31, 0x17CD30u);
    ctx->pc = 0x17CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CD28u;
    // 0x17cd2c: 0x26060470  addiu       $a2, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x17CD28u, 0x17CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD30u;
label_17cd30:
    // 0x17cd30: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x17CD30u;
    {
        const bool branch_taken_0x17cd30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cd30) {
            ctx->pc = 0x17CE7Cu;
            goto label_17ce7c;
        }
    }
    ctx->pc = 0x17CD38u;
    // 0x17cd38: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x17CD38u;
    SET_GPR_U32(ctx, 31, 0x17CD40u);
    ctx->pc = 0x17CD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CD38u;
    // 0x17cd3c: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x17CD38u, 0x17CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD40u;
label_17cd40:
    // 0x17cd40: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x17cd40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x17cd44: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x17CD44u;
    {
        const bool branch_taken_0x17cd44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cd44) {
            ctx->pc = 0x17CE7Cu;
            goto label_17ce7c;
        }
    }
    ctx->pc = 0x17CD4Cu;
    // 0x17cd4c: 0xc04df88  jal         func_137E20
    ctx->pc = 0x17CD4Cu;
    SET_GPR_U32(ctx, 31, 0x17CD54u);
    ctx->pc = 0x17CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CD4Cu;
    // 0x17cd50: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x17CD4Cu, 0x17CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD54u;
label_17cd54:
    // 0x17cd54: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x17CD54u;
    {
        const bool branch_taken_0x17cd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17cd54) {
            ctx->pc = 0x17CE7Cu;
            goto label_17ce7c;
        }
    }
    ctx->pc = 0x17CD5Cu;
    // 0x17cd5c: 0xc04df90  jal         func_137E40
    ctx->pc = 0x17CD5Cu;
    SET_GPR_U32(ctx, 31, 0x17CD64u);
    ctx->pc = 0x17CD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CD5Cu;
    // 0x17cd60: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E40u, 0x17CD5Cu, 0x17CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD64u;
label_17cd64:
    // 0x17cd64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17cd64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17cd68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cd6c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17CD6Cu;
    {
        const bool branch_taken_0x17cd6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17cd6c) {
            ctx->pc = 0x17CD8Cu;
            goto label_17cd8c;
        }
    }
    ctx->pc = 0x17CD74u;
    // 0x17cd74: 0xc04df80  jal         func_137E00
    ctx->pc = 0x17CD74u;
    SET_GPR_U32(ctx, 31, 0x17CD7Cu);
    ctx->pc = 0x17CD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CD74u;
    // 0x17cd78: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E00u, 0x17CD74u, 0x17CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD7Cu;
label_17cd7c:
    // 0x17cd7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17cd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17cd80: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x17cd80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cd84: 0x14470025  bne         $v0, $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x17CD84u;
    {
        const bool branch_taken_0x17cd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x17cd84) {
            ctx->pc = 0x17CE1Cu;
            goto label_17ce1c;
        }
    }
    ctx->pc = 0x17CD8Cu;
label_17cd8c:
    // 0x17cd8c: 0xc04df90  jal         func_137E40
    ctx->pc = 0x17CD8Cu;
    SET_GPR_U32(ctx, 31, 0x17CD94u);
    ctx->pc = 0x17CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CD8Cu;
    // 0x17cd90: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E40u, 0x17CD8Cu, 0x17CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CD94u;
label_17cd94:
    // 0x17cd94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17cd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17cd98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cd9c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17CD9Cu;
    {
        const bool branch_taken_0x17cd9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17cd9c) {
            ctx->pc = 0x17CDB4u;
            goto label_17cdb4;
        }
    }
    ctx->pc = 0x17CDA4u;
    // 0x17cda4: 0x8fa6008c  lw          $a2, 0x8C($sp)
    ctx->pc = 0x17cda4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x17cda8: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x17cda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x17cdac: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17CDACu;
    SET_GPR_U32(ctx, 31, 0x17CDB4u);
    ctx->pc = 0x17CDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CDACu;
    // 0x17cdb0: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17CDACu, 0x17CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDB4u;
label_17cdb4:
    // 0x17cdb4: 0xc04df80  jal         func_137E00
    ctx->pc = 0x17CDB4u;
    SET_GPR_U32(ctx, 31, 0x17CDBCu);
    ctx->pc = 0x17CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CDB4u;
    // 0x17cdb8: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E00u, 0x17CDB4u, 0x17CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDBCu;
label_17cdbc:
    // 0x17cdbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17cdbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17cdc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17cdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cdc4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17CDC4u;
    {
        const bool branch_taken_0x17cdc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17cdc4) {
            ctx->pc = 0x17CDDCu;
            goto label_17cddc;
        }
    }
    ctx->pc = 0x17CDCCu;
    // 0x17cdcc: 0x8fa6008c  lw          $a2, 0x8C($sp)
    ctx->pc = 0x17cdccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x17cdd0: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x17cdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x17cdd4: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17CDD4u;
    SET_GPR_U32(ctx, 31, 0x17CDDCu);
    ctx->pc = 0x17CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CDD4u;
    // 0x17cdd8: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17CDD4u, 0x17CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDDCu;
label_17cddc:
    // 0x17cddc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x17cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x17cde0: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x17cde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x17cde4: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x17cde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x17cde8: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x17cde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17cdec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x17cdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cdf0: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x17cdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x17cdf4: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x17cdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x17cdf8: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17CDF8u;
    SET_GPR_U32(ctx, 31, 0x17CE00u);
    ctx->pc = 0x17CDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CDF8u;
    // 0x17cdfc: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17CDF8u, 0x17CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE00u;
label_17ce00:
    // 0x17ce00: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x17ce00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x17ce04: 0xae0204ac  sw          $v0, 0x4AC($s0)
    ctx->pc = 0x17ce04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1196), GPR_U32(ctx, 2));
    // 0x17ce08: 0x8e0204d4  lw          $v0, 0x4D4($s0)
    ctx->pc = 0x17ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1236)));
    // 0x17ce0c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x17ce0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x17ce10: 0xae0204d4  sw          $v0, 0x4D4($s0)
    ctx->pc = 0x17ce10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1236), GPR_U32(ctx, 2));
    // 0x17ce14: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x17CE14u;
    {
        const bool branch_taken_0x17ce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CE14u;
        // 0x17ce18: 0xae0004b8  sw          $zero, 0x4B8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ce14) {
            ctx->pc = 0x17CE7Cu;
            goto label_17ce7c;
        }
    }
    ctx->pc = 0x17CE1Cu;
label_17ce1c:
    // 0x17ce1c: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x17ce1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x17ce20: 0x26060470  addiu       $a2, $s0, 0x470
    ctx->pc = 0x17ce20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17ce24: 0x8e0504ac  lw          $a1, 0x4AC($s0)
    ctx->pc = 0x17ce24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17ce28: 0xc04deac  jal         func_137AB0
    ctx->pc = 0x17CE28u;
    SET_GPR_U32(ctx, 31, 0x17CE30u);
    ctx->pc = 0x17CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE28u;
    // 0x17ce2c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AB0u, 0x17CE28u, 0x17CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE30u;
label_17ce30:
    // 0x17ce30: 0x8fb1008c  lw          $s1, 0x8C($sp)
    ctx->pc = 0x17ce30u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x17ce34: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17CE34u;
    SET_GPR_U32(ctx, 31, 0x17CE3Cu);
    ctx->pc = 0x17CE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE34u;
    // 0x17ce38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17CE34u, 0x17CE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE3Cu;
label_17ce3c:
    // 0x17ce3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17ce3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ce40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17ce40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ce44: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17CE44u;
    SET_GPR_U32(ctx, 31, 0x17CE4Cu);
    ctx->pc = 0x17CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE44u;
    // 0x17ce48: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17CE44u, 0x17CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE4Cu;
label_17ce4c:
    // 0x17ce4c: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17CE4Cu;
    SET_GPR_U32(ctx, 31, 0x17CE54u);
    ctx->pc = 0x17CE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE4Cu;
    // 0x17ce50: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17CE4Cu, 0x17CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE54u;
label_17ce54:
    // 0x17ce54: 0x8e0304ac  lw          $v1, 0x4AC($s0)
    ctx->pc = 0x17ce54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17ce58: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x17ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x17ce5c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CE5Cu;
    {
        const bool branch_taken_0x17ce5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x17CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CE5Cu;
        // 0x17ce60: 0x3243c  dsll32      $a0, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ce5c) {
            ctx->pc = 0x17CE6Cu;
            goto label_17ce6c;
        }
    }
    ctx->pc = 0x17CE64u;
    // 0x17ce64: 0xc0646d8  jal         func_191B60
    ctx->pc = 0x17CE64u;
    SET_GPR_U32(ctx, 31, 0x17CE6Cu);
    ctx->pc = 0x17CE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE64u;
    // 0x17ce68: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191B60u, 0x17CE64u, 0x17CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE6Cu;
label_17ce6c:
    // 0x17ce6c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17CE6Cu;
    SET_GPR_U32(ctx, 31, 0x17CE74u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17CE6Cu, 0x17CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE74u;
label_17ce74:
    // 0x17ce74: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x17CE74u;
    {
        const bool branch_taken_0x17ce74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ce74) {
            ctx->pc = 0x17D2E0u;
            goto label_17d2e0;
        }
    }
    ctx->pc = 0x17CE7Cu;
label_17ce7c:
    // 0x17ce7c: 0x8e0404bc  lw          $a0, 0x4BC($s0)
    ctx->pc = 0x17ce7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1212)));
    // 0x17ce80: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x17CE80u;
    SET_GPR_U32(ctx, 31, 0x17CE88u);
    ctx->pc = 0x17CE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE80u;
    // 0x17ce84: 0x26050470  addiu       $a1, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x17CE80u, 0x17CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CE88u;
label_17ce88:
    // 0x17ce88: 0xae0204bc  sw          $v0, 0x4BC($s0)
    ctx->pc = 0x17ce88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1212), GPR_U32(ctx, 2));
    // 0x17ce8c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17ce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ce90: 0x8e0504bc  lw          $a1, 0x4BC($s0)
    ctx->pc = 0x17ce90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1212)));
    // 0x17ce94: 0xc60c0480  lwc1        $f12, 0x480($s0)
    ctx->pc = 0x17ce94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17ce98: 0x26060490  addiu       $a2, $s0, 0x490
    ctx->pc = 0x17ce98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x17ce9c: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x17CE9Cu;
    SET_GPR_U32(ctx, 31, 0x17CEA4u);
    ctx->pc = 0x17CEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CE9Cu;
    // 0x17cea0: 0x26070470  addiu       $a3, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x17CE9Cu, 0x17CEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CEA4u;
label_17cea4:
    // 0x17cea4: 0xae0204c4  sw          $v0, 0x4C4($s0)
    ctx->pc = 0x17cea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1220), GPR_U32(ctx, 2));
    // 0x17cea8: 0x8e0204c4  lw          $v0, 0x4C4($s0)
    ctx->pc = 0x17cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1220)));
    // 0x17ceac: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x17CEACu;
    {
        const bool branch_taken_0x17ceac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ceac) {
            ctx->pc = 0x17CF70u;
            goto label_17cf70;
        }
    }
    ctx->pc = 0x17CEB4u;
    // 0x17ceb4: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x17ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ceb8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17ceb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17cebc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x17cebcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17cec0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17cec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cec4: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x17cec4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x17cec8: 0xc046102  jal         func_118408
    ctx->pc = 0x17CEC8u;
    SET_GPR_U32(ctx, 31, 0x17CED0u);
    ctx->pc = 0x17CECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CEC8u;
    // 0x17cecc: 0xafa00074  sw          $zero, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x17CEC8u, 0x17CED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CED0u;
label_17ced0:
    // 0x17ced0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x17ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x17ced4: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x17ced4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x17ced8: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x17ced8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x17cedc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x17cedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17cee0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x17cee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cee4: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x17cee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x17cee8: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x17cee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x17ceec: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x17ceecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x17cef0: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17CEF0u;
    SET_GPR_U32(ctx, 31, 0x17CEF8u);
    ctx->pc = 0x17CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CEF0u;
    // 0x17cef4: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17CEF0u, 0x17CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CEF8u;
label_17cef8:
    // 0x17cef8: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x17cef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x17cefc: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x17cefcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17cf00: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17CF00u;
    SET_GPR_U32(ctx, 31, 0x17CF08u);
    ctx->pc = 0x17CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF00u;
    // 0x17cf04: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17CF00u, 0x17CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF08u;
label_17cf08:
    // 0x17cf08: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x17cf08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x17cf0c: 0xc046144  jal         func_118510
    ctx->pc = 0x17CF0Cu;
    SET_GPR_U32(ctx, 31, 0x17CF14u);
    ctx->pc = 0x17CF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF0Cu;
    // 0x17cf10: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17CF0Cu, 0x17CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF14u;
label_17cf14:
    // 0x17cf14: 0x8e1104ac  lw          $s1, 0x4AC($s0)
    ctx->pc = 0x17cf14u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x17cf18: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17CF18u;
    SET_GPR_U32(ctx, 31, 0x17CF20u);
    ctx->pc = 0x17CF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF18u;
    // 0x17cf1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17CF18u, 0x17CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF20u;
label_17cf20:
    // 0x17cf20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17cf20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cf24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17cf24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cf28: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17CF28u;
    SET_GPR_U32(ctx, 31, 0x17CF30u);
    ctx->pc = 0x17CF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF28u;
    // 0x17cf2c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17CF28u, 0x17CF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF30u;
label_17cf30:
    // 0x17cf30: 0x26040470  addiu       $a0, $s0, 0x470
    ctx->pc = 0x17cf30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17cf34: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17cf34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17cf38: 0xc04604a  jal         func_118128
    ctx->pc = 0x17CF38u;
    SET_GPR_U32(ctx, 31, 0x17CF40u);
    ctx->pc = 0x17CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF38u;
    // 0x17cf3c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17CF38u, 0x17CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF40u;
label_17cf40:
    // 0x17cf40: 0xc0627d8  jal         func_189F60
    ctx->pc = 0x17CF40u;
    SET_GPR_U32(ctx, 31, 0x17CF48u);
    ctx->pc = 0x17CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF40u;
    // 0x17cf44: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189F60u, 0x17CF40u, 0x17CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF48u;
label_17cf48:
    // 0x17cf48: 0x860204e2  lh          $v0, 0x4E2($s0)
    ctx->pc = 0x17cf48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1250)));
    // 0x17cf4c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x17cf4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17cf50: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x17CF50u;
    {
        const bool branch_taken_0x17cf50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17cf50) {
            ctx->pc = 0x17CF68u;
            goto label_17cf68;
        }
    }
    ctx->pc = 0x17CF58u;
    // 0x17cf58: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17CF58u;
    SET_GPR_U32(ctx, 31, 0x17CF60u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17CF58u, 0x17CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF60u;
label_17cf60:
    // 0x17cf60: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x17CF60u;
    {
        const bool branch_taken_0x17cf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cf60) {
            ctx->pc = 0x17D2E0u;
            goto label_17d2e0;
        }
    }
    ctx->pc = 0x17CF68u;
label_17cf68:
    // 0x17cf68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17cf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17cf6c: 0xa60204e2  sh          $v0, 0x4E2($s0)
    ctx->pc = 0x17cf6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1250), (uint16_t)GPR_U32(ctx, 2));
label_17cf70:
    // 0x17cf70: 0xc6000474  lwc1        $f0, 0x474($s0)
    ctx->pc = 0x17cf70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17cf74: 0xe60004a0  swc1        $f0, 0x4A0($s0)
    ctx->pc = 0x17cf74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1184), bits); }
    // 0x17cf78: 0x8e0404bc  lw          $a0, 0x4BC($s0)
    ctx->pc = 0x17cf78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1212)));
    // 0x17cf7c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x17CF7Cu;
    SET_GPR_U32(ctx, 31, 0x17CF84u);
    ctx->pc = 0x17CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF7Cu;
    // 0x17cf80: 0x26050470  addiu       $a1, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x17CF7Cu, 0x17CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF84u;
label_17cf84:
    // 0x17cf84: 0xae0204bc  sw          $v0, 0x4BC($s0)
    ctx->pc = 0x17cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1212), GPR_U32(ctx, 2));
    // 0x17cf88: 0x26050470  addiu       $a1, $s0, 0x470
    ctx->pc = 0x17cf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17cf8c: 0x8e0404bc  lw          $a0, 0x4BC($s0)
    ctx->pc = 0x17cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1212)));
    // 0x17cf90: 0xc051634  jal         func_1458D0
    ctx->pc = 0x17CF90u;
    SET_GPR_U32(ctx, 31, 0x17CF98u);
    ctx->pc = 0x17CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF90u;
    // 0x17cf94: 0x260604c0  addiu       $a2, $s0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x17CF90u, 0x17CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF98u;
label_17cf98:
    // 0x17cf98: 0xe60004cc  swc1        $f0, 0x4CC($s0)
    ctx->pc = 0x17cf98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1228), bits); }
    // 0x17cf9c: 0xc60204a4  lwc1        $f2, 0x4A4($s0)
    ctx->pc = 0x17cf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17cfa0: 0xc6010474  lwc1        $f1, 0x474($s0)
    ctx->pc = 0x17cfa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17cfa4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x17cfa4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x17cfa8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x17cfa8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17cfac: 0x0  nop
    ctx->pc = 0x17cfacu;
    // NOP
    // 0x17cfb0: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x17CFB0u;
    {
        const bool branch_taken_0x17cfb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17cfb0) {
            ctx->pc = 0x17CFE4u;
            goto label_17cfe4;
        }
    }
    ctx->pc = 0x17CFB8u;
    // 0x17cfb8: 0xc60104a8  lwc1        $f1, 0x4A8($s0)
    ctx->pc = 0x17cfb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17cfbc: 0x3c023d2a  lui         $v0, 0x3D2A
    ctx->pc = 0x17cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15658 << 16));
    // 0x17cfc0: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x17cfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x17cfc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17cfc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17cfc8: 0x0  nop
    ctx->pc = 0x17cfc8u;
    // NOP
    // 0x17cfcc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x17cfccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17cfd0: 0xe60104a8  swc1        $f1, 0x4A8($s0)
    ctx->pc = 0x17cfd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1192), bits); }
    // 0x17cfd4: 0xc6000474  lwc1        $f0, 0x474($s0)
    ctx->pc = 0x17cfd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17cfd8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17cfd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17cfdc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17CFDCu;
    {
        const bool branch_taken_0x17cfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CFDCu;
        // 0x17cfe0: 0xe6000474  swc1        $f0, 0x474($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cfdc) {
            ctx->pc = 0x17CFF8u;
            goto label_17cff8;
        }
    }
    ctx->pc = 0x17CFE4u;
label_17cfe4:
    // 0x17cfe4: 0xae0004a8  sw          $zero, 0x4A8($s0)
    ctx->pc = 0x17cfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1192), GPR_U32(ctx, 0));
    // 0x17cfe8: 0xc60104cc  lwc1        $f1, 0x4CC($s0)
    ctx->pc = 0x17cfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17cfec: 0xc60004a4  lwc1        $f0, 0x4A4($s0)
    ctx->pc = 0x17cfecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17cff0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17cff0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17cff4: 0xe6000474  swc1        $f0, 0x474($s0)
    ctx->pc = 0x17cff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1140), bits); }
label_17cff8:
    // 0x17cff8: 0x8e0204d0  lw          $v0, 0x4D0($s0)
    ctx->pc = 0x17cff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
    // 0x17cffc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x17cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x17d000: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x17d000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
    // 0x17d004: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x17D004u;
    {
        const bool branch_taken_0x17d004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D004u;
        // 0x17d008: 0x26040410  addiu       $a0, $s0, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d004) {
            ctx->pc = 0x17D284u;
            goto label_17d284;
        }
    }
    ctx->pc = 0x17D00Cu;
    // 0x17d00c: 0xc6010474  lwc1        $f1, 0x474($s0)
    ctx->pc = 0x17d00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17d010: 0xc60004a0  lwc1        $f0, 0x4A0($s0)
    ctx->pc = 0x17d010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d014: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x17d014u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17d018: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x17d018u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17d01c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x17d01cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17d020: 0x0  nop
    ctx->pc = 0x17d020u;
    // NOP
    // 0x17d024: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x17D024u;
    {
        const bool branch_taken_0x17d024 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D024u;
        // 0x17d028: 0xe60104a0  swc1        $f1, 0x4A0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d024) {
            ctx->pc = 0x17D034u;
            goto label_17d034;
        }
    }
    ctx->pc = 0x17D02Cu;
    // 0x17d02c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17D02Cu;
    {
        const bool branch_taken_0x17d02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D02Cu;
        // 0x17d030: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d02c) {
            ctx->pc = 0x17D038u;
            goto label_17d038;
        }
    }
    ctx->pc = 0x17D034u;
label_17d034:
    // 0x17d034: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x17d034u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_17d038:
    // 0x17d038: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x17d038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x17d03c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x17d03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x17d040: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x17d040u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17d044: 0x0  nop
    ctx->pc = 0x17d044u;
    // NOP
    // 0x17d048: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17d048u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17d04c: 0x0  nop
    ctx->pc = 0x17d04cu;
    // NOP
    // 0x17d050: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x17D050u;
    {
        const bool branch_taken_0x17d050 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D050u;
        // 0x17d054: 0x3c023ca3  lui         $v0, 0x3CA3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d050) {
            ctx->pc = 0x17D0F4u;
            goto label_17d0f4;
        }
    }
    ctx->pc = 0x17D058u;
    // 0x17d058: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17d058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x17d05c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17d05cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17d060: 0x0  nop
    ctx->pc = 0x17d060u;
    // NOP
    // 0x17d064: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17d064u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17d068: 0x0  nop
    ctx->pc = 0x17d068u;
    // NOP
    // 0x17d06c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x17D06Cu;
    {
        const bool branch_taken_0x17d06c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17d06c) {
            ctx->pc = 0x17D078u;
            goto label_17d078;
        }
    }
    ctx->pc = 0x17D074u;
    // 0x17d074: 0xe60004a0  swc1        $f0, 0x4A0($s0)
    ctx->pc = 0x17d074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1184), bits); }
label_17d078:
    // 0x17d078: 0xc60004a0  lwc1        $f0, 0x4A0($s0)
    ctx->pc = 0x17d078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d07c: 0x3c02bca3  lui         $v0, 0xBCA3
    ctx->pc = 0x17d07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48291 << 16));
    // 0x17d080: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17d080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x17d084: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17d084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17d088: 0x0  nop
    ctx->pc = 0x17d088u;
    // NOP
    // 0x17d08c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17d08cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17d090: 0x0  nop
    ctx->pc = 0x17d090u;
    // NOP
    // 0x17d094: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x17D094u;
    {
        const bool branch_taken_0x17d094 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D094u;
        // 0x17d098: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d094) {
            ctx->pc = 0x17D0A0u;
            goto label_17d0a0;
        }
    }
    ctx->pc = 0x17D09Cu;
    // 0x17d09c: 0xe60104a0  swc1        $f1, 0x4A0($s0)
    ctx->pc = 0x17d09cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1184), bits); }
label_17d0a0:
    // 0x17d0a0: 0xc046112  jal         func_118448
    ctx->pc = 0x17D0A0u;
    SET_GPR_U32(ctx, 31, 0x17D0A8u);
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x17D0A0u, 0x17D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0A8u;
label_17d0a8:
    // 0x17d0a8: 0xc60004a0  lwc1        $f0, 0x4A0($s0)
    ctx->pc = 0x17d0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d0ac: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17d0b0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17d0b4: 0x26060450  addiu       $a2, $s0, 0x450
    ctx->pc = 0x17d0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x17d0b8: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17D0B8u;
    SET_GPR_U32(ctx, 31, 0x17D0C0u);
    ctx->pc = 0x17D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D0B8u;
    // 0x17d0bc: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17D0B8u, 0x17D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0C0u;
label_17d0c0:
    // 0x17d0c0: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x17d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x17d0c4: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x17d0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x17d0c8: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x17d0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x17d0cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17d0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d0d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17d0d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17d0d4: 0xc04605c  jal         func_118170
    ctx->pc = 0x17D0D4u;
    SET_GPR_U32(ctx, 31, 0x17D0DCu);
    ctx->pc = 0x17D0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D0D4u;
    // 0x17d0d8: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118170u, 0x17D0D4u, 0x17D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0DCu;
label_17d0dc:
    // 0x17d0dc: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x17d0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x17d0e0: 0xc046144  jal         func_118510
    ctx->pc = 0x17D0E0u;
    SET_GPR_U32(ctx, 31, 0x17D0E8u);
    ctx->pc = 0x17D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D0E0u;
    // 0x17d0e4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17D0E0u, 0x17D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0E8u;
label_17d0e8:
    // 0x17d0e8: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x17d0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x17d0ec: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17D0ECu;
    SET_GPR_U32(ctx, 31, 0x17D0F4u);
    ctx->pc = 0x17D0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D0ECu;
    // 0x17d0f0: 0x26050450  addiu       $a1, $s0, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17D0ECu, 0x17D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D0F4u;
label_17d0f4:
    // 0x17d0f4: 0x8e0404b0  lw          $a0, 0x4B0($s0)
    ctx->pc = 0x17d0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1200)));
    // 0x17d0f8: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D0F8u;
    {
        const bool branch_taken_0x17d0f8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x17D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D0F8u;
        // 0x17d0fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d0f8) {
            ctx->pc = 0x17D108u;
            goto label_17d108;
        }
    }
    ctx->pc = 0x17D100u;
    // 0x17d100: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17D100u;
    SET_GPR_U32(ctx, 31, 0x17D108u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17D100u, 0x17D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D108u;
label_17d108:
    // 0x17d108: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x17D108u;
    {
        const bool branch_taken_0x17d108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d108) {
            ctx->pc = 0x17D24Cu;
            goto label_17d24c;
        }
    }
    ctx->pc = 0x17D110u;
    // 0x17d110: 0x8e0204d4  lw          $v0, 0x4D4($s0)
    ctx->pc = 0x17d110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1236)));
    // 0x17d114: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x17D114u;
    {
        const bool branch_taken_0x17d114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d114) {
            ctx->pc = 0x17D24Cu;
            goto label_17d24c;
        }
    }
    ctx->pc = 0x17D11Cu;
    // 0x17d11c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17D11Cu;
    SET_GPR_U32(ctx, 31, 0x17D124u);
    ctx->pc = 0x17D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D11Cu;
    // 0x17d120: 0x8e0404b0  lw          $a0, 0x4B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17D11Cu, 0x17D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D124u;
label_17d124:
    // 0x17d124: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17d124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d128: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17d128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17d12c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x17D12Cu;
    SET_GPR_U32(ctx, 31, 0x17D134u);
    ctx->pc = 0x17D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D12Cu;
    // 0x17d130: 0x26060470  addiu       $a2, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x17D12Cu, 0x17D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D134u;
label_17d134:
    // 0x17d134: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17d134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17d138: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x17D138u;
    SET_GPR_U32(ctx, 31, 0x17D140u);
    ctx->pc = 0x17D13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D138u;
    // 0x17d13c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x17D138u, 0x17D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D140u;
label_17d140:
    // 0x17d140: 0x8e0304d0  lw          $v1, 0x4D0($s0)
    ctx->pc = 0x17d140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
    // 0x17d144: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17d144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17d148: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17d148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17d14c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x17d14cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x17d150: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17d150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d154: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x17d154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17d158: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x17d158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17d15c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x17d15cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x17d160: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x17d160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x17d164: 0x46032041  sub.s       $f1, $f4, $f3
    ctx->pc = 0x17d164u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x17d168: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x17d168u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x17d16c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17d16cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17d170: 0xc046102  jal         func_118408
    ctx->pc = 0x17D170u;
    SET_GPR_U32(ctx, 31, 0x17D178u);
    ctx->pc = 0x17D174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D170u;
    // 0x17d174: 0x46001d40  add.s       $f21, $f3, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x17D170u, 0x17D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D178u;
label_17d178:
    // 0x17d178: 0x7a020430  lq          $v0, 0x430($s0)
    ctx->pc = 0x17d178u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 1072)));
    // 0x17d17c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x17d17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17d180: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17d180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17d184: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x17d184u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x17d188: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x17D188u;
    SET_GPR_U32(ctx, 31, 0x17D190u);
    ctx->pc = 0x17D18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D188u;
    // 0x17d18c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x17D188u, 0x17D190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D190u;
label_17d190:
    // 0x17d190: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x17d190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x17d194: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x17d194u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x17d198: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x17d198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x17d19c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17d19cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17d1a0: 0x0  nop
    ctx->pc = 0x17d1a0u;
    // NOP
    // 0x17d1a4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x17d1a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17d1a8: 0x0  nop
    ctx->pc = 0x17d1a8u;
    // NOP
    // 0x17d1ac: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x17D1ACu;
    {
        const bool branch_taken_0x17d1ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D1ACu;
        // 0x17d1b0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d1ac) {
            ctx->pc = 0x17D214u;
            goto label_17d214;
        }
    }
    ctx->pc = 0x17D1B4u;
    // 0x17d1b4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x17d1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17d1b8: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x17D1B8u;
    SET_GPR_U32(ctx, 31, 0x17D1C0u);
    ctx->pc = 0x17D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D1B8u;
    // 0x17d1bc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x17D1B8u, 0x17D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D1C0u;
label_17d1c0:
    // 0x17d1c0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17d1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17d1c4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x17d1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17d1c8: 0xc046128  jal         func_1184A0
    ctx->pc = 0x17D1C8u;
    SET_GPR_U32(ctx, 31, 0x17D1D0u);
    ctx->pc = 0x17D1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D1C8u;
    // 0x17d1cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x17D1C8u, 0x17D1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D1D0u;
label_17d1d0:
    // 0x17d1d0: 0x4615a036  c.le.s      $f20, $f21
    ctx->pc = 0x17d1d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17d1d4: 0x0  nop
    ctx->pc = 0x17d1d4u;
    // NOP
    // 0x17d1d8: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x17D1D8u;
    {
        const bool branch_taken_0x17d1d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D1D8u;
        // 0x17d1dc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d1d8) {
            ctx->pc = 0x17D1F8u;
            goto label_17d1f8;
        }
    }
    ctx->pc = 0x17D1E0u;
    // 0x17d1e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x17d1e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x17d1e4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17d1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17d1e8: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x17D1E8u;
    SET_GPR_U32(ctx, 31, 0x17D1F0u);
    ctx->pc = 0x17D1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D1E8u;
    // 0x17d1ec: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x17D1E8u, 0x17D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D1F0u;
label_17d1f0:
    // 0x17d1f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17D1F0u;
    {
        const bool branch_taken_0x17d1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D1F0u;
        // 0x17d1f4: 0x26040450  addiu       $a0, $s0, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d1f0) {
            ctx->pc = 0x17D208u;
            goto label_17d208;
        }
    }
    ctx->pc = 0x17D1F8u;
label_17d1f8:
    // 0x17d1f8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17d1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17d1fc: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x17D1FCu;
    SET_GPR_U32(ctx, 31, 0x17D204u);
    ctx->pc = 0x17D200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D1FCu;
    // 0x17d200: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x17D1FCu, 0x17D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D204u;
label_17d204:
    // 0x17d204: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x17d204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
label_17d208:
    // 0x17d208: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x17d208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17d20c: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17D20Cu;
    SET_GPR_U32(ctx, 31, 0x17D214u);
    ctx->pc = 0x17D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D20Cu;
    // 0x17d210: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17D20Cu, 0x17D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D214u;
label_17d214:
    // 0x17d214: 0x8e0204d0  lw          $v0, 0x4D0($s0)
    ctx->pc = 0x17d214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
    // 0x17d218: 0xc60004c8  lwc1        $f0, 0x4C8($s0)
    ctx->pc = 0x17d218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d21c: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x17d21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17d220: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x17d220u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x17d224: 0xe60004c8  swc1        $f0, 0x4C8($s0)
    ctx->pc = 0x17d224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1224), bits); }
    // 0x17d228: 0x8e0204d0  lw          $v0, 0x4D0($s0)
    ctx->pc = 0x17d228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
    // 0x17d22c: 0xc60004c8  lwc1        $f0, 0x4C8($s0)
    ctx->pc = 0x17d22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d230: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x17d230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17d234: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17d234u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17d238: 0x0  nop
    ctx->pc = 0x17d238u;
    // NOP
    // 0x17d23c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x17D23Cu;
    {
        const bool branch_taken_0x17d23c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17d23c) {
            ctx->pc = 0x17D280u;
            goto label_17d280;
        }
    }
    ctx->pc = 0x17D244u;
    // 0x17d244: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17D244u;
    {
        const bool branch_taken_0x17d244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D244u;
        // 0x17d248: 0xe60104c8  swc1        $f1, 0x4C8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d244) {
            ctx->pc = 0x17D280u;
            goto label_17d280;
        }
    }
    ctx->pc = 0x17D24Cu;
label_17d24c:
    // 0x17d24c: 0x8e0204d0  lw          $v0, 0x4D0($s0)
    ctx->pc = 0x17d24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
    // 0x17d250: 0xc60004c8  lwc1        $f0, 0x4C8($s0)
    ctx->pc = 0x17d250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d254: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x17d254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17d258: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17d258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17d25c: 0xe60004c8  swc1        $f0, 0x4C8($s0)
    ctx->pc = 0x17d25cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1224), bits); }
    // 0x17d260: 0x8e0204d0  lw          $v0, 0x4D0($s0)
    ctx->pc = 0x17d260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
    // 0x17d264: 0xc60004c8  lwc1        $f0, 0x4C8($s0)
    ctx->pc = 0x17d264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d268: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x17d268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17d26c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x17d26cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17d270: 0x0  nop
    ctx->pc = 0x17d270u;
    // NOP
    // 0x17d274: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x17D274u;
    {
        const bool branch_taken_0x17d274 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17d274) {
            ctx->pc = 0x17D280u;
            goto label_17d280;
        }
    }
    ctx->pc = 0x17D27Cu;
    // 0x17d27c: 0xe60104c8  swc1        $f1, 0x4C8($s0)
    ctx->pc = 0x17d27cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1224), bits); }
label_17d280:
    // 0x17d280: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x17d280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
label_17d284:
    // 0x17d284: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17D284u;
    SET_GPR_U32(ctx, 31, 0x17D28Cu);
    ctx->pc = 0x17D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D284u;
    // 0x17d288: 0x26050450  addiu       $a1, $s0, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17D284u, 0x17D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D28Cu;
label_17d28c:
    // 0x17d28c: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x17d28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x17d290: 0xc046380  jal         func_118E00
    ctx->pc = 0x17D290u;
    SET_GPR_U32(ctx, 31, 0x17D298u);
    ctx->pc = 0x17D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D290u;
    // 0x17d294: 0x26050470  addiu       $a1, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17D290u, 0x17D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D298u;
label_17d298:
    // 0x17d298: 0x8e0204b8  lw          $v0, 0x4B8($s0)
    ctx->pc = 0x17d298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1208)));
    // 0x17d29c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17d29cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17d2a0: 0x2484c980  addiu       $a0, $a0, -0x3680
    ctx->pc = 0x17d2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953344));
    // 0x17d2a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17d2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d2a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17d2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17d2ac: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x17D2ACu;
    SET_GPR_U32(ctx, 31, 0x17D2B4u);
    ctx->pc = 0x17D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D2ACu;
    // 0x17d2b0: 0xae0204b8  sw          $v0, 0x4B8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x17D2ACu, 0x17D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D2B4u;
label_17d2b4:
    // 0x17d2b4: 0x7a020470  lq          $v0, 0x470($s0)
    ctx->pc = 0x17d2b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x17d2b8: 0x26040470  addiu       $a0, $s0, 0x470
    ctx->pc = 0x17d2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17d2bc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17d2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d2c0: 0x7e020490  sq          $v0, 0x490($s0)
    ctx->pc = 0x17d2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1168), GPR_VEC(ctx, 2));
    // 0x17d2c4: 0xc60c04c8  lwc1        $f12, 0x4C8($s0)
    ctx->pc = 0x17d2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17d2c8: 0xc04608c  jal         func_118230
    ctx->pc = 0x17D2C8u;
    SET_GPR_U32(ctx, 31, 0x17D2D0u);
    ctx->pc = 0x17D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D2C8u;
    // 0x17d2cc: 0x26060430  addiu       $a2, $s0, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x17D2C8u, 0x17D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D2D0u;
label_17d2d0:
    // 0x17d2d0: 0x860304e0  lh          $v1, 0x4E0($s0)
    ctx->pc = 0x17d2d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1248)));
    // 0x17d2d4: 0x24630333  addiu       $v1, $v1, 0x333
    ctx->pc = 0x17d2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 819));
    // 0x17d2d8: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x17d2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x17d2dc: 0xa60304e0  sh          $v1, 0x4E0($s0)
    ctx->pc = 0x17d2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1248), (uint16_t)GPR_U32(ctx, 3));
label_17d2e0:
    // 0x17d2e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17d2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_17d2e4:
    // 0x17d2e4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17d2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17d2e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17d2e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d2ec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17d2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17d2f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17d2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x17D2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D2F4u;
        // 0x17d2f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D2FCu;
    // 0x17d2fc: 0x0  nop
    ctx->pc = 0x17d2fcu;
    // NOP
    ctx->pc = 0x17d300u;
}
