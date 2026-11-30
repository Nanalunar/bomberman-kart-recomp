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

// Function: sub_00135450
// Address: 0x135450 - 0x135f70
void sub_00135450_0x135450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135450_0x135450");
#endif

    switch (ctx->pc) {
        case 0x135480u: goto label_135480;
        case 0x13548cu: goto label_13548c;
        case 0x1354a0u: goto label_1354a0;
        case 0x1354b4u: goto label_1354b4;
        case 0x1354bcu: goto label_1354bc;
        case 0x1354d0u: goto label_1354d0;
        case 0x1354d8u: goto label_1354d8;
        case 0x135508u: goto label_135508;
        case 0x135514u: goto label_135514;
        case 0x13551cu: goto label_13551c;
        case 0x135524u: goto label_135524;
        case 0x13552cu: goto label_13552c;
        case 0x135534u: goto label_135534;
        case 0x135540u: goto label_135540;
        case 0x135548u: goto label_135548;
        case 0x135554u: goto label_135554;
        case 0x13555cu: goto label_13555c;
        case 0x135564u: goto label_135564;
        case 0x135578u: goto label_135578;
        case 0x135588u: goto label_135588;
        case 0x135598u: goto label_135598;
        case 0x1355a4u: goto label_1355a4;
        case 0x1355b0u: goto label_1355b0;
        case 0x1355bcu: goto label_1355bc;
        case 0x13564cu: goto label_13564c;
        case 0x13568cu: goto label_13568c;
        case 0x1356e8u: goto label_1356e8;
        case 0x1356f0u: goto label_1356f0;
        case 0x135700u: goto label_135700;
        case 0x135710u: goto label_135710;
        case 0x135788u: goto label_135788;
        case 0x135794u: goto label_135794;
        case 0x1357a8u: goto label_1357a8;
        case 0x13580cu: goto label_13580c;
        case 0x135814u: goto label_135814;
        case 0x13581cu: goto label_13581c;
        case 0x135830u: goto label_135830;
        case 0x135844u: goto label_135844;
        case 0x135858u: goto label_135858;
        case 0x135860u: goto label_135860;
        case 0x135888u: goto label_135888;
        case 0x1358c0u: goto label_1358c0;
        case 0x1358d8u: goto label_1358d8;
        case 0x135904u: goto label_135904;
        case 0x135914u: goto label_135914;
        case 0x135928u: goto label_135928;
        case 0x13593cu: goto label_13593c;
        case 0x135944u: goto label_135944;
        case 0x13594cu: goto label_13594c;
        case 0x13595cu: goto label_13595c;
        case 0x135974u: goto label_135974;
        case 0x135988u: goto label_135988;
        case 0x1359b0u: goto label_1359b0;
        case 0x1359bcu: goto label_1359bc;
        case 0x1359c8u: goto label_1359c8;
        case 0x1359e0u: goto label_1359e0;
        case 0x1359f0u: goto label_1359f0;
        case 0x1359f8u: goto label_1359f8;
        case 0x135a08u: goto label_135a08;
        case 0x135a18u: goto label_135a18;
        case 0x135a20u: goto label_135a20;
        case 0x135a2cu: goto label_135a2c;
        case 0x135a3cu: goto label_135a3c;
        case 0x135a4cu: goto label_135a4c;
        case 0x135a54u: goto label_135a54;
        case 0x135a98u: goto label_135a98;
        case 0x135aa8u: goto label_135aa8;
        case 0x135b00u: goto label_135b00;
        case 0x135b14u: goto label_135b14;
        case 0x135b54u: goto label_135b54;
        case 0x135b64u: goto label_135b64;
        case 0x135b70u: goto label_135b70;
        case 0x135b7cu: goto label_135b7c;
        case 0x135b90u: goto label_135b90;
        case 0x135bc0u: goto label_135bc0;
        case 0x135bd8u: goto label_135bd8;
        case 0x135c04u: goto label_135c04;
        case 0x135c10u: goto label_135c10;
        case 0x135c28u: goto label_135c28;
        case 0x135c38u: goto label_135c38;
        case 0x135c40u: goto label_135c40;
        case 0x135c50u: goto label_135c50;
        case 0x135c60u: goto label_135c60;
        case 0x135c68u: goto label_135c68;
        case 0x135c74u: goto label_135c74;
        case 0x135c84u: goto label_135c84;
        case 0x135c94u: goto label_135c94;
        case 0x135c9cu: goto label_135c9c;
        case 0x135ca4u: goto label_135ca4;
        case 0x135cf4u: goto label_135cf4;
        case 0x135d38u: goto label_135d38;
        case 0x135d50u: goto label_135d50;
        case 0x135d60u: goto label_135d60;
        case 0x135d74u: goto label_135d74;
        case 0x135dd0u: goto label_135dd0;
        case 0x135dd8u: goto label_135dd8;
        case 0x135de0u: goto label_135de0;
        case 0x135df4u: goto label_135df4;
        case 0x135dfcu: goto label_135dfc;
        case 0x135e10u: goto label_135e10;
        case 0x135e24u: goto label_135e24;
        case 0x135e4cu: goto label_135e4c;
        case 0x135e54u: goto label_135e54;
        case 0x135e64u: goto label_135e64;
        case 0x135e74u: goto label_135e74;
        case 0x135e7cu: goto label_135e7c;
        case 0x135e88u: goto label_135e88;
        case 0x135e98u: goto label_135e98;
        case 0x135ea8u: goto label_135ea8;
        case 0x135eb0u: goto label_135eb0;
        case 0x135f18u: goto label_135f18;
        case 0x135f24u: goto label_135f24;
        case 0x135f2cu: goto label_135f2c;
        case 0x135f3cu: goto label_135f3c;
        default: break;
    }

    ctx->pc = 0x135450u;

    // 0x135450: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x135450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x135454: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x135454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x135458: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x135458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x13545c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x13545cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x135460: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x135460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x135464: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x135464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x135468: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x135468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13546c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x13546cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x135470: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x135470u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x135474: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x135474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x135478: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x135478u;
    SET_GPR_U32(ctx, 31, 0x135480u);
    ctx->pc = 0x13547Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135478u;
    // 0x13547c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x135478u, 0x135480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135480u;
label_135480:
    // 0x135480: 0x8c440a6c  lw          $a0, 0xA6C($v0)
    ctx->pc = 0x135480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x135484: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x135484u;
    SET_GPR_U32(ctx, 31, 0x13548Cu);
    ctx->pc = 0x135488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135484u;
    // 0x135488: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x135484u, 0x13548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13548Cu;
label_13548c:
    // 0x13548c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x13548cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x135490: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x135490u;
    {
        const bool branch_taken_0x135490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x135490) {
            ctx->pc = 0x1354BCu;
            goto label_1354bc;
        }
    }
    ctx->pc = 0x135498u;
    // 0x135498: 0xc04e4e4  jal         func_139390
    ctx->pc = 0x135498u;
    SET_GPR_U32(ctx, 31, 0x1354A0u);
    ctx->pc = 0x139390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139390u, 0x135498u, 0x1354A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1354A0u;
label_1354a0:
    // 0x1354a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1354a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1354a4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1354A4u;
    {
        const bool branch_taken_0x1354a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1354A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354A4u;
        // 0x1354a8: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354a4) {
            ctx->pc = 0x1354BCu;
            goto label_1354bc;
        }
    }
    ctx->pc = 0x1354ACu;
    // 0x1354ac: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1354ACu;
    SET_GPR_U32(ctx, 31, 0x1354B4u);
    ctx->pc = 0x1354B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1354ACu;
    // 0x1354b0: 0x24845420  addiu       $a0, $a0, 0x5420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1354ACu, 0x1354B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1354B4u;
label_1354b4:
    // 0x1354b4: 0x100002a5  b           . + 4 + (0x2A5 << 2)
    ctx->pc = 0x1354B4u;
    {
        const bool branch_taken_0x1354b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1354B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354B4u;
        // 0x1354b8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354b4) {
            ctx->pc = 0x135F4Cu;
            goto label_135f4c;
        }
    }
    ctx->pc = 0x1354BCu;
label_1354bc:
    // 0x1354bc: 0x92020b57  lbu         $v0, 0xB57($s0)
    ctx->pc = 0x1354bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2903)));
    // 0x1354c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1354C0u;
    {
        const bool branch_taken_0x1354c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1354c0) {
            ctx->pc = 0x1354D8u;
            goto label_1354d8;
        }
    }
    ctx->pc = 0x1354C8u;
    // 0x1354c8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1354C8u;
    SET_GPR_U32(ctx, 31, 0x1354D0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1354C8u, 0x1354D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1354D0u;
label_1354d0:
    // 0x1354d0: 0x1000029d  b           . + 4 + (0x29D << 2)
    ctx->pc = 0x1354D0u;
    {
        const bool branch_taken_0x1354d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1354d0) {
            ctx->pc = 0x135F48u;
            goto label_135f48;
        }
    }
    ctx->pc = 0x1354D8u;
label_1354d8:
    // 0x1354d8: 0x8e020ab0  lw          $v0, 0xAB0($s0)
    ctx->pc = 0x1354d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2736)));
    // 0x1354dc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1354dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1354e0: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1354E0u;
    {
        const bool branch_taken_0x1354e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1354E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354E0u;
        // 0x1354e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354e0) {
            ctx->pc = 0x13554Cu;
            goto label_13554c;
        }
    }
    ctx->pc = 0x1354E8u;
    // 0x1354e8: 0x8e030ac0  lw          $v1, 0xAC0($s0)
    ctx->pc = 0x1354e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2752)));
    // 0x1354ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1354ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1354f0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1354F0u;
    {
        const bool branch_taken_0x1354f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1354F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354F0u;
        // 0x1354f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354f0) {
            ctx->pc = 0x13550Cu;
            goto label_13550c;
        }
    }
    ctx->pc = 0x1354F8u;
    // 0x1354f8: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x1354f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x1354fc: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x1354fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x135500: 0xc046112  jal         func_118448
    ctx->pc = 0x135500u;
    SET_GPR_U32(ctx, 31, 0x135508u);
    ctx->pc = 0x135504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135500u;
    // 0x135504: 0xae000088  sw          $zero, 0x88($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x135500u, 0x135508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135508u;
label_135508:
    // 0x135508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13550c:
    // 0x13550c: 0xc04d154  jal         func_134550
    ctx->pc = 0x13550Cu;
    SET_GPR_U32(ctx, 31, 0x135514u);
    ctx->pc = 0x134550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134550u, 0x13550Cu, 0x135514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135514u;
label_135514:
    // 0x135514: 0xc04d188  jal         func_134620
    ctx->pc = 0x135514u;
    SET_GPR_U32(ctx, 31, 0x13551Cu);
    ctx->pc = 0x135518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135514u;
    // 0x135518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134620u, 0x135514u, 0x13551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13551Cu;
label_13551c:
    // 0x13551c: 0xc04ceb8  jal         func_133AE0
    ctx->pc = 0x13551Cu;
    SET_GPR_U32(ctx, 31, 0x135524u);
    ctx->pc = 0x135520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13551Cu;
    // 0x135520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AE0u, 0x13551Cu, 0x135524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135524u;
label_135524:
    // 0x135524: 0xc04c524  jal         func_131490
    ctx->pc = 0x135524u;
    SET_GPR_U32(ctx, 31, 0x13552Cu);
    ctx->pc = 0x135528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135524u;
    // 0x135528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131490u, 0x135524u, 0x13552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13552Cu;
label_13552c:
    // 0x13552c: 0xc04cfe0  jal         func_133F80
    ctx->pc = 0x13552Cu;
    SET_GPR_U32(ctx, 31, 0x135534u);
    ctx->pc = 0x135530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13552Cu;
    // 0x135530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133F80u, 0x13552Cu, 0x135534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135534u;
label_135534:
    // 0x135534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x135534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135538: 0xc04ce80  jal         func_133A00
    ctx->pc = 0x135538u;
    SET_GPR_U32(ctx, 31, 0x135540u);
    ctx->pc = 0x13553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135538u;
    // 0x13553c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133A00u, 0x135538u, 0x135540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135540u;
label_135540:
    // 0x135540: 0xc04d1f4  jal         func_1347D0
    ctx->pc = 0x135540u;
    SET_GPR_U32(ctx, 31, 0x135548u);
    ctx->pc = 0x135544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135540u;
    // 0x135544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1347D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1347D0u, 0x135540u, 0x135548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135548u;
label_135548:
    // 0x135548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13554c:
    // 0x13554c: 0xc04d4e0  jal         func_135380
    ctx->pc = 0x13554Cu;
    SET_GPR_U32(ctx, 31, 0x135554u);
    ctx->pc = 0x135380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135380u, 0x13554Cu, 0x135554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135554u;
label_135554:
    // 0x135554: 0xc04ce08  jal         func_133820
    ctx->pc = 0x135554u;
    SET_GPR_U32(ctx, 31, 0x13555Cu);
    ctx->pc = 0x135558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135554u;
    // 0x135558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133820u, 0x135554u, 0x13555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13555Cu;
label_13555c:
    // 0x13555c: 0xc04a20c  jal         func_128830
    ctx->pc = 0x13555Cu;
    SET_GPR_U32(ctx, 31, 0x135564u);
    ctx->pc = 0x135560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13555Cu;
    // 0x135560: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x13555Cu, 0x135564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135564u;
label_135564:
    // 0x135564: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x135564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135568: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x135568u;
    {
        const bool branch_taken_0x135568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135568u;
        // 0x13556c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135568) {
            ctx->pc = 0x13559Cu;
            goto label_13559c;
        }
    }
    ctx->pc = 0x135570u;
    // 0x135570: 0xc049248  jal         func_124920
    ctx->pc = 0x135570u;
    SET_GPR_U32(ctx, 31, 0x135578u);
    ctx->pc = 0x135574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135570u;
    // 0x135574: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x135570u, 0x135578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135578u;
label_135578:
    // 0x135578: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x135578u;
    {
        const bool branch_taken_0x135578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135578u;
        // 0x13557c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135578) {
            ctx->pc = 0x135598u;
            goto label_135598;
        }
    }
    ctx->pc = 0x135580u;
    // 0x135580: 0xc049944  jal         func_126510
    ctx->pc = 0x135580u;
    SET_GPR_U32(ctx, 31, 0x135588u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x135580u, 0x135588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135588u;
label_135588:
    // 0x135588: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x135588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x13558c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13558cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135590: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x135590u;
    SET_GPR_U32(ctx, 31, 0x135598u);
    ctx->pc = 0x135594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135590u;
    // 0x135594: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x135590u, 0x135598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135598u;
label_135598:
    // 0x135598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13559c:
    // 0x13559c: 0xc04d354  jal         func_134D50
    ctx->pc = 0x13559Cu;
    SET_GPR_U32(ctx, 31, 0x1355A4u);
    ctx->pc = 0x134D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134D50u, 0x13559Cu, 0x1355A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1355A4u;
label_1355a4:
    // 0x1355a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1355a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1355a8: 0xc04d0d8  jal         func_134360
    ctx->pc = 0x1355A8u;
    SET_GPR_U32(ctx, 31, 0x1355B0u);
    ctx->pc = 0x1355ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1355A8u;
    // 0x1355ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134360u, 0x1355A8u, 0x1355B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1355B0u;
label_1355b0:
    // 0x1355b0: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1355b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1355b4: 0xc075138  jal         func_1D44E0
    ctx->pc = 0x1355B4u;
    SET_GPR_U32(ctx, 31, 0x1355BCu);
    ctx->pc = 0x1355B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1355B4u;
    // 0x1355b8: 0x8e050938  lw          $a1, 0x938($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D44E0u, 0x1355B4u, 0x1355BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1355BCu;
label_1355bc:
    // 0x1355bc: 0x8e020b28  lw          $v0, 0xB28($s0)
    ctx->pc = 0x1355bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2856)));
    // 0x1355c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1355c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1355c4: 0xae020b28  sw          $v0, 0xB28($s0)
    ctx->pc = 0x1355c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2856), GPR_U32(ctx, 2));
    // 0x1355c8: 0x8e020b28  lw          $v0, 0xB28($s0)
    ctx->pc = 0x1355c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2856)));
    // 0x1355cc: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1355CCu;
    {
        const bool branch_taken_0x1355cc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1355cc) {
            ctx->pc = 0x1355D8u;
            goto label_1355d8;
        }
    }
    ctx->pc = 0x1355D4u;
    // 0x1355d4: 0xae000b28  sw          $zero, 0xB28($s0)
    ctx->pc = 0x1355d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2856), GPR_U32(ctx, 0));
label_1355d8:
    // 0x1355d8: 0xc6010a68  lwc1        $f1, 0xA68($s0)
    ctx->pc = 0x1355d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1355dc: 0x3c023c08  lui         $v0, 0x3C08
    ctx->pc = 0x1355dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15368 << 16));
    // 0x1355e0: 0x34438889  ori         $v1, $v0, 0x8889
    ctx->pc = 0x1355e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1355e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1355e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1355e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1355e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1355ec: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1355ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1355f0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1355f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1355f4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1355f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1355f8: 0x0  nop
    ctx->pc = 0x1355f8u;
    // NOP
    // 0x1355fc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1355FCu;
    {
        const bool branch_taken_0x1355fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x135600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355FCu;
        // 0x135600: 0xe6000a68  swc1        $f0, 0xA68($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2664), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1355fc) {
            ctx->pc = 0x135608u;
            goto label_135608;
        }
    }
    ctx->pc = 0x135604u;
    // 0x135604: 0xe6020a68  swc1        $f2, 0xA68($s0)
    ctx->pc = 0x135604u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2664), bits); }
label_135608:
    // 0x135608: 0x8e020ac0  lw          $v0, 0xAC0($s0)
    ctx->pc = 0x135608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2752)));
    // 0x13560c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13560Cu;
    {
        const bool branch_taken_0x13560c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13560c) {
            ctx->pc = 0x135618u;
            goto label_135618;
        }
    }
    ctx->pc = 0x135614u;
    // 0x135614: 0xa2000b55  sb          $zero, 0xB55($s0)
    ctx->pc = 0x135614u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2901), (uint8_t)GPR_U32(ctx, 0));
label_135618:
    // 0x135618: 0xc6010a68  lwc1        $f1, 0xA68($s0)
    ctx->pc = 0x135618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13561c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13561cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x135620: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135620u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135624: 0x0  nop
    ctx->pc = 0x135624u;
    // NOP
    // 0x135628: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x135628u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13562c: 0x0  nop
    ctx->pc = 0x13562cu;
    // NOP
    // 0x135630: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x135630u;
    {
        const bool branch_taken_0x135630 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x135634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135630u;
        // 0x135634: 0x3c023f73  lui         $v0, 0x3F73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16243 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135630) {
            ctx->pc = 0x13564Cu;
            goto label_13564c;
        }
    }
    ctx->pc = 0x135638u;
    // 0x135638: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x135638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x13563c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x13563cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x135640: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x135640u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x135644: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x135644u;
    SET_GPR_U32(ctx, 31, 0x13564Cu);
    ctx->pc = 0x135648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135644u;
    // 0x135648: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x135644u, 0x13564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13564Cu;
label_13564c:
    // 0x13564c: 0x92020b53  lbu         $v0, 0xB53($s0)
    ctx->pc = 0x13564cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2899)));
    // 0x135650: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x135650u;
    {
        const bool branch_taken_0x135650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x135650) {
            ctx->pc = 0x13568Cu;
            goto label_13568c;
        }
    }
    ctx->pc = 0x135658u;
    // 0x135658: 0xc60117c8  lwc1        $f1, 0x17C8($s0)
    ctx->pc = 0x135658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 6088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13565c: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x13565cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x135660: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x135660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x135664: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x135664u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135668: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x135668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x13566c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x13566cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x135670: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x135670u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x135674: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x135674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x135678: 0x0  nop
    ctx->pc = 0x135678u;
    // NOP
    // 0x13567c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x13567Cu;
    {
        const bool branch_taken_0x13567c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x135680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13567Cu;
        // 0x135680: 0xe60017c8  swc1        $f0, 0x17C8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 6088), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13567c) {
            ctx->pc = 0x1356C0u;
            goto label_1356c0;
        }
    }
    ctx->pc = 0x135684u;
    // 0x135684: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x135684u;
    {
        const bool branch_taken_0x135684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135684u;
        // 0x135688: 0xe60217c8  swc1        $f2, 0x17C8($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 6088), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135684) {
            ctx->pc = 0x1356C0u;
            goto label_1356c0;
        }
    }
    ctx->pc = 0x13568Cu;
label_13568c:
    // 0x13568c: 0xc60217c8  lwc1        $f2, 0x17C8($s0)
    ctx->pc = 0x13568cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 6088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x135690: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x135690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x135694: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x135694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x135698: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x135698u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13569c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13569cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1356a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1356a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1356a4: 0x0  nop
    ctx->pc = 0x1356a4u;
    // NOP
    // 0x1356a8: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1356a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1356ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1356acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1356b0: 0x0  nop
    ctx->pc = 0x1356b0u;
    // NOP
    // 0x1356b4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1356B4u;
    {
        const bool branch_taken_0x1356b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1356B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356B4u;
        // 0x1356b8: 0xe60117c8  swc1        $f1, 0x17C8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 6088), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1356b4) {
            ctx->pc = 0x1356C0u;
            goto label_1356c0;
        }
    }
    ctx->pc = 0x1356BCu;
    // 0x1356bc: 0xe60017c8  swc1        $f0, 0x17C8($s0)
    ctx->pc = 0x1356bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 6088), bits); }
label_1356c0:
    // 0x1356c0: 0xae000af4  sw          $zero, 0xAF4($s0)
    ctx->pc = 0x1356c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2804), GPR_U32(ctx, 0));
    // 0x1356c4: 0x3c025368  lui         $v0, 0x5368
    ctx->pc = 0x1356c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21352 << 16));
    // 0x1356c8: 0xae000af0  sw          $zero, 0xAF0($s0)
    ctx->pc = 0x1356c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2800), GPR_U32(ctx, 0));
    // 0x1356cc: 0x3442d4a5  ori         $v0, $v0, 0xD4A5
    ctx->pc = 0x1356ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54437);
    // 0x1356d0: 0xae000b1c  sw          $zero, 0xB1C($s0)
    ctx->pc = 0x1356d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2844), GPR_U32(ctx, 0));
    // 0x1356d4: 0x26040b00  addiu       $a0, $s0, 0xB00
    ctx->pc = 0x1356d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2816));
    // 0x1356d8: 0xae020b20  sw          $v0, 0xB20($s0)
    ctx->pc = 0x1356d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2848), GPR_U32(ctx, 2));
    // 0x1356dc: 0xae000adc  sw          $zero, 0xADC($s0)
    ctx->pc = 0x1356dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2780), GPR_U32(ctx, 0));
    // 0x1356e0: 0xc046118  jal         func_118460
    ctx->pc = 0x1356E0u;
    SET_GPR_U32(ctx, 31, 0x1356E8u);
    ctx->pc = 0x1356E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356E0u;
    // 0x1356e4: 0xae000af8  sw          $zero, 0xAF8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2808), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x1356E0u, 0x1356E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356E8u;
label_1356e8:
    // 0x1356e8: 0xc049248  jal         func_124920
    ctx->pc = 0x1356E8u;
    SET_GPR_U32(ctx, 31, 0x1356F0u);
    ctx->pc = 0x1356ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356E8u;
    // 0x1356ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1356E8u, 0x1356F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356F0u;
label_1356f0:
    // 0x1356f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1356F0u;
    {
        const bool branch_taken_0x1356f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1356f0) {
            ctx->pc = 0x135700u;
            goto label_135700;
        }
    }
    ctx->pc = 0x1356F8u;
    // 0x1356f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1356F8u;
    {
        const bool branch_taken_0x1356f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1356FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356F8u;
        // 0x1356fc: 0xa2000b63  sb          $zero, 0xB63($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2915), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1356f8) {
            ctx->pc = 0x135708u;
            goto label_135708;
        }
    }
    ctx->pc = 0x135700u;
label_135700:
    // 0x135700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x135700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135704: 0xa2020b63  sb          $v0, 0xB63($s0)
    ctx->pc = 0x135704u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2915), (uint8_t)GPR_U32(ctx, 2));
label_135708:
    // 0x135708: 0xc051a98  jal         func_146A60
    ctx->pc = 0x135708u;
    SET_GPR_U32(ctx, 31, 0x135710u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x135708u, 0x135710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135710u;
label_135710:
    // 0x135710: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x135710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x135714: 0x10430117  beq         $v0, $v1, . + 4 + (0x117 << 2)
    ctx->pc = 0x135714u;
    {
        const bool branch_taken_0x135714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x135718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135714u;
        // 0x135718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135714) {
            ctx->pc = 0x135B74u;
            goto label_135b74;
        }
    }
    ctx->pc = 0x13571Cu;
    // 0x13571c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x13571cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x135720: 0x10430113  beq         $v0, $v1, . + 4 + (0x113 << 2)
    ctx->pc = 0x135720u;
    {
        const bool branch_taken_0x135720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x135724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135720u;
        // 0x135724: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135720) {
            ctx->pc = 0x135B70u;
            goto label_135b70;
        }
    }
    ctx->pc = 0x135728u;
    // 0x135728: 0x10430111  beq         $v0, $v1, . + 4 + (0x111 << 2)
    ctx->pc = 0x135728u;
    {
        const bool branch_taken_0x135728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x135728) {
            ctx->pc = 0x135B70u;
            goto label_135b70;
        }
    }
    ctx->pc = 0x135730u;
    // 0x135730: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x135730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135734: 0x1043010e  beq         $v0, $v1, . + 4 + (0x10E << 2)
    ctx->pc = 0x135734u;
    {
        const bool branch_taken_0x135734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x135734) {
            ctx->pc = 0x135B70u;
            goto label_135b70;
        }
    }
    ctx->pc = 0x13573Cu;
    // 0x13573c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x13573Cu;
    {
        const bool branch_taken_0x13573c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13573Cu;
        // 0x135740: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13573c) {
            ctx->pc = 0x135814u;
            goto label_135814;
        }
    }
    ctx->pc = 0x135744u;
    // 0x135744: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x135744u;
    {
        const bool branch_taken_0x135744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x135748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135744u;
        // 0x135748: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135744) {
            ctx->pc = 0x13578Cu;
            goto label_13578c;
        }
    }
    ctx->pc = 0x13574Cu;
    // 0x13574c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x13574cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x135750: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x135750u;
    {
        const bool branch_taken_0x135750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x135754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135750u;
        // 0x135754: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135750) {
            ctx->pc = 0x135788u;
            goto label_135788;
        }
    }
    ctx->pc = 0x135758u;
    // 0x135758: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x135758u;
    {
        const bool branch_taken_0x135758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x135758) {
            ctx->pc = 0x135788u;
            goto label_135788;
        }
    }
    ctx->pc = 0x135760u;
    // 0x135760: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x135760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x135764: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x135764u;
    {
        const bool branch_taken_0x135764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x135768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135764u;
        // 0x135768: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135764) {
            ctx->pc = 0x135788u;
            goto label_135788;
        }
    }
    ctx->pc = 0x13576Cu;
    // 0x13576c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13576Cu;
    {
        const bool branch_taken_0x13576c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13576c) {
            ctx->pc = 0x135788u;
            goto label_135788;
        }
    }
    ctx->pc = 0x135774u;
    // 0x135774: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x135774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x135778: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x135778u;
    {
        const bool branch_taken_0x135778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x135778) {
            ctx->pc = 0x135788u;
            goto label_135788;
        }
    }
    ctx->pc = 0x135780u;
    // 0x135780: 0x10000195  b           . + 4 + (0x195 << 2)
    ctx->pc = 0x135780u;
    {
        const bool branch_taken_0x135780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135780u;
        // 0x135784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135780) {
            ctx->pc = 0x135DD8u;
            goto label_135dd8;
        }
    }
    ctx->pc = 0x135788u;
label_135788:
    // 0x135788: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x135788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13578c:
    // 0x13578c: 0xc049250  jal         func_124940
    ctx->pc = 0x13578Cu;
    SET_GPR_U32(ctx, 31, 0x135794u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x13578Cu, 0x135794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135794u;
label_135794:
    // 0x135794: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x135794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x135798: 0x144301e0  bne         $v0, $v1, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x135798u;
    {
        const bool branch_taken_0x135798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135798u;
        // 0x13579c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135798) {
            ctx->pc = 0x135F1Cu;
            goto label_135f1c;
        }
    }
    ctx->pc = 0x1357A0u;
    // 0x1357a0: 0xc049248  jal         func_124920
    ctx->pc = 0x1357A0u;
    SET_GPR_U32(ctx, 31, 0x1357A8u);
    ctx->pc = 0x1357A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1357A0u;
    // 0x1357a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1357A0u, 0x1357A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1357A8u;
label_1357a8:
    // 0x1357a8: 0x144001db  bnez        $v0, . + 4 + (0x1DB << 2)
    ctx->pc = 0x1357A8u;
    {
        const bool branch_taken_0x1357a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1357a8) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x1357B0u;
    // 0x1357b0: 0xc6020b38  lwc1        $f2, 0xB38($s0)
    ctx->pc = 0x1357b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1357b4: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1357b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1357b8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1357b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1357bc: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1357bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1357c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1357c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1357c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1357c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1357c8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1357c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1357cc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1357ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1357d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1357d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1357d4: 0x0  nop
    ctx->pc = 0x1357d4u;
    // NOP
    // 0x1357d8: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1357d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1357dc: 0xe6010b38  swc1        $f1, 0xB38($s0)
    ctx->pc = 0x1357dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2872), bits); }
    // 0x1357e0: 0x46000846  mov.s       $f1, $f1
    ctx->pc = 0x1357e0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[1]);
    // 0x1357e4: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1357e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1357e8: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1357e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1357ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1357ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1357f0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1357f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1357f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1357f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1357f8: 0x46030303  div.s       $f12, $f0, $f3
    ctx->pc = 0x1357f8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1357fc: 0x0  nop
    ctx->pc = 0x1357fcu;
    // NOP
    // 0x135800: 0x0  nop
    ctx->pc = 0x135800u;
    // NOP
    // 0x135804: 0xc075020  jal         func_1D4080
    ctx->pc = 0x135804u;
    SET_GPR_U32(ctx, 31, 0x13580Cu);
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x135804u, 0x13580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13580Cu;
label_13580c:
    // 0x13580c: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    ctx->pc = 0x13580Cu;
    {
        const bool branch_taken_0x13580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13580c) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135814u;
label_135814:
    // 0x135814: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x135814u;
    SET_GPR_U32(ctx, 31, 0x13581Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x135814u, 0x13581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13581Cu;
label_13581c:
    // 0x13581c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13581cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135820: 0x144300d3  bne         $v0, $v1, . + 4 + (0xD3 << 2)
    ctx->pc = 0x135820u;
    {
        const bool branch_taken_0x135820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x135820) {
            ctx->pc = 0x135B70u;
            goto label_135b70;
        }
    }
    ctx->pc = 0x135828u;
    // 0x135828: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x135828u;
    SET_GPR_U32(ctx, 31, 0x135830u);
    ctx->pc = 0x13582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135828u;
    // 0x13582c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x135828u, 0x135830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135830u;
label_135830:
    // 0x135830: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x135830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x135834: 0x144001b8  bnez        $v0, . + 4 + (0x1B8 << 2)
    ctx->pc = 0x135834u;
    {
        const bool branch_taken_0x135834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135834u;
        // 0x135838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135834) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x13583Cu;
    // 0x13583c: 0xc049944  jal         func_126510
    ctx->pc = 0x13583Cu;
    SET_GPR_U32(ctx, 31, 0x135844u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x13583Cu, 0x135844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135844u;
label_135844:
    // 0x135844: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x135844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x135848: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x135848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13584c: 0x8e060a70  lw          $a2, 0xA70($s0)
    ctx->pc = 0x13584cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x135850: 0xc049110  jal         func_124440
    ctx->pc = 0x135850u;
    SET_GPR_U32(ctx, 31, 0x135858u);
    ctx->pc = 0x135854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135850u;
    // 0x135854: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124440u, 0x135850u, 0x135858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135858u;
label_135858:
    // 0x135858: 0xc049250  jal         func_124940
    ctx->pc = 0x135858u;
    SET_GPR_U32(ctx, 31, 0x135860u);
    ctx->pc = 0x13585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135858u;
    // 0x13585c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x135858u, 0x135860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135860u;
label_135860:
    // 0x135860: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x135860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x135864: 0x144301ac  bne         $v0, $v1, . + 4 + (0x1AC << 2)
    ctx->pc = 0x135864u;
    {
        const bool branch_taken_0x135864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x135864) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x13586Cu;
    // 0x13586c: 0x8e030b34  lw          $v1, 0xB34($s0)
    ctx->pc = 0x13586cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135870: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x135870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x135874: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x135874u;
    {
        const bool branch_taken_0x135874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x135874) {
            ctx->pc = 0x135898u;
            goto label_135898;
        }
    }
    ctx->pc = 0x13587Cu;
    // 0x13587c: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x13587cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135880: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x135880u;
    SET_GPR_U32(ctx, 31, 0x135888u);
    ctx->pc = 0x135884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135880u;
    // 0x135884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x135880u, 0x135888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135888u;
label_135888:
    // 0x135888: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x135888u;
    {
        const bool branch_taken_0x135888 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x135888) {
            ctx->pc = 0x135898u;
            goto label_135898;
        }
    }
    ctx->pc = 0x135890u;
    // 0x135890: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x135890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x135894: 0xae020b34  sw          $v0, 0xB34($s0)
    ctx->pc = 0x135894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2868), GPR_U32(ctx, 2));
label_135898:
    // 0x135898: 0x8e030b34  lw          $v1, 0xB34($s0)
    ctx->pc = 0x135898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x13589c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13589cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1358a0: 0x1062019d  beq         $v1, $v0, . + 4 + (0x19D << 2)
    ctx->pc = 0x1358A0u;
    {
        const bool branch_taken_0x1358a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1358A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358A0u;
        // 0x1358a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1358a0) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x1358A8u;
    // 0x1358a8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1358a8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1358ac: 0x0  nop
    ctx->pc = 0x1358acu;
    // NOP
    // 0x1358b0: 0x0  nop
    ctx->pc = 0x1358b0u;
    // NOP
    // 0x1358b4: 0x8810  mfhi        $s1
    ctx->pc = 0x1358b4u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x1358b8: 0xc049248  jal         func_124920
    ctx->pc = 0x1358B8u;
    SET_GPR_U32(ctx, 31, 0x1358C0u);
    ctx->pc = 0x1358BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1358B8u;
    // 0x1358bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1358B8u, 0x1358C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358C0u;
label_1358c0:
    // 0x1358c0: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1358C0u;
    {
        const bool branch_taken_0x1358c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1358c0) {
            ctx->pc = 0x135A8Cu;
            goto label_135a8c;
        }
    }
    ctx->pc = 0x1358C8u;
    // 0x1358c8: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x1358c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1358cc: 0x8e130b34  lw          $s3, 0xB34($s0)
    ctx->pc = 0x1358ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x1358d0: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x1358D0u;
    SET_GPR_U32(ctx, 31, 0x1358D8u);
    ctx->pc = 0x1358D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1358D0u;
    // 0x1358d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x1358D0u, 0x1358D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358D8u;
label_1358d8:
    // 0x1358d8: 0x1662001a  bne         $s3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1358D8u;
    {
        const bool branch_taken_0x1358d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1358DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358D8u;
        // 0x1358dc: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1358d8) {
            ctx->pc = 0x135944u;
            goto label_135944;
        }
    }
    ctx->pc = 0x1358E0u;
    // 0x1358e0: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1358e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1358e4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1358e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1358e8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1358e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1358ec: 0xc4610b38  lwc1        $f1, 0xB38($v1)
    ctx->pc = 0x1358ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1358f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1358f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1358f4: 0x0  nop
    ctx->pc = 0x1358f4u;
    // NOP
    // 0x1358f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1358f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1358fc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1358FCu;
    SET_GPR_U32(ctx, 31, 0x135904u);
    ctx->pc = 0x135900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1358FCu;
    // 0x135900: 0xe4600b38  swc1        $f0, 0xB38($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2872), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1358FCu, 0x135904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135904u;
label_135904:
    // 0x135904: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x135904u;
    {
        const bool branch_taken_0x135904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x135904) {
            ctx->pc = 0x135A8Cu;
            goto label_135a8c;
        }
    }
    ctx->pc = 0x13590Cu;
    // 0x13590c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13590Cu;
    SET_GPR_U32(ctx, 31, 0x135914u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13590Cu, 0x135914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135914u;
label_135914:
    // 0x135914: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x135914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135918: 0x1443005c  bne         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x135918u;
    {
        const bool branch_taken_0x135918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x135918) {
            ctx->pc = 0x135A8Cu;
            goto label_135a8c;
        }
    }
    ctx->pc = 0x135920u;
    // 0x135920: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x135920u;
    SET_GPR_U32(ctx, 31, 0x135928u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x135920u, 0x135928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135928u;
label_135928:
    // 0x135928: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x135928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13592c: 0x14430057  bne         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x13592Cu;
    {
        const bool branch_taken_0x13592c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13592c) {
            ctx->pc = 0x135A8Cu;
            goto label_135a8c;
        }
    }
    ctx->pc = 0x135934u;
    // 0x135934: 0xc04e3f8  jal         func_138FE0
    ctx->pc = 0x135934u;
    SET_GPR_U32(ctx, 31, 0x13593Cu);
    ctx->pc = 0x135938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135934u;
    // 0x135938: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138FE0u, 0x135934u, 0x13593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13593Cu;
label_13593c:
    // 0x13593c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x13593Cu;
    {
        const bool branch_taken_0x13593c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13593Cu;
        // 0x135940: 0x8e050a6c  lw          $a1, 0xA6C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13593c) {
            ctx->pc = 0x135A90u;
            goto label_135a90;
        }
    }
    ctx->pc = 0x135944u;
label_135944:
    // 0x135944: 0xc051a98  jal         func_146A60
    ctx->pc = 0x135944u;
    SET_GPR_U32(ctx, 31, 0x13594Cu);
    ctx->pc = 0x135948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135944u;
    // 0x135948: 0xa2000b65  sb          $zero, 0xB65($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2917), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x135944u, 0x13594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13594Cu;
label_13594c:
    // 0x13594c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x13594Cu;
    {
        const bool branch_taken_0x13594c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13594c) {
            ctx->pc = 0x1359BCu;
            goto label_1359bc;
        }
    }
    ctx->pc = 0x135954u;
    // 0x135954: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x135954u;
    SET_GPR_U32(ctx, 31, 0x13595Cu);
    ctx->pc = 0x135958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135954u;
    // 0x135958: 0x8e130b34  lw          $s3, 0xB34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x135954u, 0x13595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13595Cu;
label_13595c:
    // 0x13595c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13595cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x135960: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x135960u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x135964: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x135964u;
    {
        const bool branch_taken_0x135964 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135964) {
            ctx->pc = 0x1359BCu;
            goto label_1359bc;
        }
    }
    ctx->pc = 0x13596Cu;
    // 0x13596c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13596Cu;
    SET_GPR_U32(ctx, 31, 0x135974u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13596Cu, 0x135974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135974u;
label_135974:
    // 0x135974: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x135974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135978: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x135978u;
    {
        const bool branch_taken_0x135978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x135978) {
            ctx->pc = 0x1359BCu;
            goto label_1359bc;
        }
    }
    ctx->pc = 0x135980u;
    // 0x135980: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x135980u;
    SET_GPR_U32(ctx, 31, 0x135988u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x135980u, 0x135988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135988u;
label_135988:
    // 0x135988: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x135988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13598c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x13598Cu;
    {
        const bool branch_taken_0x13598c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13598c) {
            ctx->pc = 0x1359BCu;
            goto label_1359bc;
        }
    }
    ctx->pc = 0x135994u;
    // 0x135994: 0x8e020b34  lw          $v0, 0xB34($s0)
    ctx->pc = 0x135994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135998: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x135998u;
    {
        const bool branch_taken_0x135998 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x13599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135998u;
        // 0x13599c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135998) {
            ctx->pc = 0x1359B4u;
            goto label_1359b4;
        }
    }
    ctx->pc = 0x1359A0u;
    // 0x1359a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1359a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1359a4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1359a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1359a8: 0xc04e384  jal         func_138E10
    ctx->pc = 0x1359A8u;
    SET_GPR_U32(ctx, 31, 0x1359B0u);
    ctx->pc = 0x1359ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359A8u;
    // 0x1359ac: 0xc44c0b38  lwc1        $f12, 0xB38($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E10u, 0x1359A8u, 0x1359B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359B0u;
label_1359b0:
    // 0x1359b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1359b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1359b4:
    // 0x1359b4: 0xc04e3d0  jal         func_138F40
    ctx->pc = 0x1359B4u;
    SET_GPR_U32(ctx, 31, 0x1359BCu);
    ctx->pc = 0x138F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F40u, 0x1359B4u, 0x1359BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359BCu;
label_1359bc:
    // 0x1359bc: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x1359bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1359c0: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x1359C0u;
    SET_GPR_U32(ctx, 31, 0x1359C8u);
    ctx->pc = 0x1359C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359C0u;
    // 0x1359c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x1359C0u, 0x1359C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359C8u;
label_1359c8:
    // 0x1359c8: 0xae020b34  sw          $v0, 0xB34($s0)
    ctx->pc = 0x1359c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2868), GPR_U32(ctx, 2));
    // 0x1359cc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1359ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1359d0: 0x8e0617e8  lw          $a2, 0x17E8($s0)
    ctx->pc = 0x1359d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x1359d4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1359d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1359d8: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x1359D8u;
    SET_GPR_U32(ctx, 31, 0x1359E0u);
    ctx->pc = 0x1359DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359D8u;
    // 0x1359dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x1359D8u, 0x1359E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359E0u;
label_1359e0:
    // 0x1359e0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1359e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1359e4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1359e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1359e8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1359E8u;
    SET_GPR_U32(ctx, 31, 0x1359F0u);
    ctx->pc = 0x1359ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359E8u;
    // 0x1359ec: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1359E8u, 0x1359F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359F0u;
label_1359f0:
    // 0x1359f0: 0xc04df1c  jal         func_137C70
    ctx->pc = 0x1359F0u;
    SET_GPR_U32(ctx, 31, 0x1359F8u);
    ctx->pc = 0x1359F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359F0u;
    // 0x1359f4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C70u, 0x1359F0u, 0x1359F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359F8u;
label_1359f8:
    // 0x1359f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1359f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1359fc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1359fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x135a00: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x135A00u;
    SET_GPR_U32(ctx, 31, 0x135A08u);
    ctx->pc = 0x135A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A00u;
    // 0x135a04: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x135A00u, 0x135A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A08u;
label_135a08:
    // 0x135a08: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x135a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x135a0c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x135a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x135a10: 0xc046128  jal         func_1184A0
    ctx->pc = 0x135A10u;
    SET_GPR_U32(ctx, 31, 0x135A18u);
    ctx->pc = 0x135A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A10u;
    // 0x135a14: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x135A10u, 0x135A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A18u;
label_135a18:
    // 0x135a18: 0xc045b82  jal         func_116E08
    ctx->pc = 0x135A18u;
    SET_GPR_U32(ctx, 31, 0x135A20u);
    ctx->pc = 0x135A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A18u;
    // 0x135a1c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x135A18u, 0x135A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A20u;
label_135a20:
    // 0x135a20: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x135a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135a24: 0xc04df10  jal         func_137C40
    ctx->pc = 0x135A24u;
    SET_GPR_U32(ctx, 31, 0x135A2Cu);
    ctx->pc = 0x135A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A24u;
    // 0x135a28: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x135A24u, 0x135A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A2Cu;
label_135a2c:
    // 0x135a2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x135a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135a30: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x135a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x135a34: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x135A34u;
    SET_GPR_U32(ctx, 31, 0x135A3Cu);
    ctx->pc = 0x135A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A34u;
    // 0x135a38: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x135A34u, 0x135A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A3Cu;
label_135a3c:
    // 0x135a3c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x135a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x135a40: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x135a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x135a44: 0xc046128  jal         func_1184A0
    ctx->pc = 0x135A44u;
    SET_GPR_U32(ctx, 31, 0x135A4Cu);
    ctx->pc = 0x135A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A44u;
    // 0x135a48: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x135A44u, 0x135A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A4Cu;
label_135a4c:
    // 0x135a4c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x135A4Cu;
    SET_GPR_U32(ctx, 31, 0x135A54u);
    ctx->pc = 0x135A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A4Cu;
    // 0x135a50: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x135A4Cu, 0x135A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A54u;
label_135a54:
    // 0x135a54: 0x8e020b34  lw          $v0, 0xB34($s0)
    ctx->pc = 0x135a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135a58: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x135a58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x135a5c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x135A5Cu;
    {
        const bool branch_taken_0x135a5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x135A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A5Cu;
        // 0x135a60: 0x3c033ca3  lui         $v1, 0x3CA3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a5c) {
            ctx->pc = 0x135A8Cu;
            goto label_135a8c;
        }
    }
    ctx->pc = 0x135A64u;
    // 0x135a64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x135a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x135a68: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x135a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x135a6c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x135a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x135a70: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x135a70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x135a74: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x135a74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x135a78: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x135a78u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x135a7c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x135a7cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x135a80: 0xc4400b38  lwc1        $f0, 0xB38($v0)
    ctx->pc = 0x135a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x135a84: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x135a84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x135a88: 0xe4400b38  swc1        $f0, 0xB38($v0)
    ctx->pc = 0x135a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2872), bits); }
label_135a8c:
    // 0x135a8c: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x135a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
label_135a90:
    // 0x135a90: 0xc04921c  jal         func_124870
    ctx->pc = 0x135A90u;
    SET_GPR_U32(ctx, 31, 0x135A98u);
    ctx->pc = 0x135A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A90u;
    // 0x135a94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x135A90u, 0x135A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A98u;
label_135a98:
    // 0x135a98: 0x1440011f  bnez        $v0, . + 4 + (0x11F << 2)
    ctx->pc = 0x135A98u;
    {
        const bool branch_taken_0x135a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x135a98) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135AA0u;
    // 0x135aa0: 0xc04928c  jal         func_124A30
    ctx->pc = 0x135AA0u;
    SET_GPR_U32(ctx, 31, 0x135AA8u);
    ctx->pc = 0x124A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A30u, 0x135AA0u, 0x135AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135AA8u;
label_135aa8:
    // 0x135aa8: 0x1440011b  bnez        $v0, . + 4 + (0x11B << 2)
    ctx->pc = 0x135AA8u;
    {
        const bool branch_taken_0x135aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x135aa8) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135AB0u;
    // 0x135ab0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x135ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x135ab4: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x135ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x135ab8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x135ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x135abc: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x135abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135ac0: 0xc4410b38  lwc1        $f1, 0xB38($v0)
    ctx->pc = 0x135ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x135ac4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x135ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135ac8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x135ac8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x135acc: 0x0  nop
    ctx->pc = 0x135accu;
    // NOP
    // 0x135ad0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x135ad0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x135ad4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x135ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x135ad8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135adc: 0x0  nop
    ctx->pc = 0x135adcu;
    // NOP
    // 0x135ae0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x135ae0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x135ae4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x135ae4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x135ae8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x135aec: 0x46020303  div.s       $f12, $f0, $f2
    ctx->pc = 0x135aecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x135af0: 0x0  nop
    ctx->pc = 0x135af0u;
    // NOP
    // 0x135af4: 0x0  nop
    ctx->pc = 0x135af4u;
    // NOP
    // 0x135af8: 0xc075020  jal         func_1D4080
    ctx->pc = 0x135AF8u;
    SET_GPR_U32(ctx, 31, 0x135B00u);
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x135AF8u, 0x135B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B00u;
label_135b00:
    // 0x135b00: 0x92020b65  lbu         $v0, 0xB65($s0)
    ctx->pc = 0x135b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2917)));
    // 0x135b04: 0x14400104  bnez        $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x135B04u;
    {
        const bool branch_taken_0x135b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x135b04) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135B0Cu;
    // 0x135b0c: 0xc051eac  jal         func_147AB0
    ctx->pc = 0x135B0Cu;
    SET_GPR_U32(ctx, 31, 0x135B14u);
    ctx->pc = 0x147AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147AB0u, 0x135B0Cu, 0x135B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B14u;
label_135b14:
    // 0x135b14: 0x8e040b34  lw          $a0, 0xB34($s0)
    ctx->pc = 0x135b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135b18: 0x3c033ca3  lui         $v1, 0x3CA3
    ctx->pc = 0x135b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
    // 0x135b1c: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x135b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x135b20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x135b20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135b24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x135b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x135b28: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x135b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x135b2c: 0xc4610b38  lwc1        $f1, 0xB38($v1)
    ctx->pc = 0x135b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x135b30: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x135b30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x135b34: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x135b34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x135b38: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x135b38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x135b3c: 0x0  nop
    ctx->pc = 0x135b3cu;
    // NOP
    // 0x135b40: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x135b40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x135b44: 0x142000f4  bnez        $at, . + 4 + (0xF4 << 2)
    ctx->pc = 0x135B44u;
    {
        const bool branch_taken_0x135b44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x135b44) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135B4Cu;
    // 0x135b4c: 0xc04e470  jal         func_1391C0
    ctx->pc = 0x135B4Cu;
    SET_GPR_U32(ctx, 31, 0x135B54u);
    ctx->pc = 0x1391C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1391C0u, 0x135B4Cu, 0x135B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B54u;
label_135b54:
    // 0x135b54: 0x104000f0  beqz        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x135B54u;
    {
        const bool branch_taken_0x135b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B54u;
        // 0x135b58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b54) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135B5Cu;
    // 0x135b5c: 0xc0598c0  jal         func_166300
    ctx->pc = 0x135B5Cu;
    SET_GPR_U32(ctx, 31, 0x135B64u);
    ctx->pc = 0x166300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166300u, 0x135B5Cu, 0x135B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B64u;
label_135b64:
    // 0x135b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x135b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135b68: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x135B68u;
    {
        const bool branch_taken_0x135b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B68u;
        // 0x135b6c: 0xa2020b65  sb          $v0, 0xB65($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2917), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b68) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135B70u;
label_135b70:
    // 0x135b70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_135b74:
    // 0x135b74: 0xc049944  jal         func_126510
    ctx->pc = 0x135B74u;
    SET_GPR_U32(ctx, 31, 0x135B7Cu);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x135B74u, 0x135B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B7Cu;
label_135b7c:
    // 0x135b7c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x135b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x135b80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x135b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135b84: 0x8e060a70  lw          $a2, 0xA70($s0)
    ctx->pc = 0x135b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x135b88: 0xc049110  jal         func_124440
    ctx->pc = 0x135B88u;
    SET_GPR_U32(ctx, 31, 0x135B90u);
    ctx->pc = 0x135B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B88u;
    // 0x135b8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124440u, 0x135B88u, 0x135B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B90u;
label_135b90:
    // 0x135b90: 0x8e020b34  lw          $v0, 0xB34($s0)
    ctx->pc = 0x135b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135b94: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x135B94u;
    {
        const bool branch_taken_0x135b94 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x135b94) {
            ctx->pc = 0x135BA0u;
            goto label_135ba0;
        }
    }
    ctx->pc = 0x135B9Cu;
    // 0x135b9c: 0xae000b34  sw          $zero, 0xB34($s0)
    ctx->pc = 0x135b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2868), GPR_U32(ctx, 0));
label_135ba0:
    // 0x135ba0: 0x8e030b34  lw          $v1, 0xB34($s0)
    ctx->pc = 0x135ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135ba4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x135ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x135ba8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x135ba8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x135bac: 0x0  nop
    ctx->pc = 0x135bacu;
    // NOP
    // 0x135bb0: 0x0  nop
    ctx->pc = 0x135bb0u;
    // NOP
    // 0x135bb4: 0x8810  mfhi        $s1
    ctx->pc = 0x135bb4u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x135bb8: 0xc049248  jal         func_124920
    ctx->pc = 0x135BB8u;
    SET_GPR_U32(ctx, 31, 0x135BC0u);
    ctx->pc = 0x135BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135BB8u;
    // 0x135bbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x135BB8u, 0x135BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135BC0u;
label_135bc0:
    // 0x135bc0: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x135BC0u;
    {
        const bool branch_taken_0x135bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BC0u;
        // 0x135bc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bc0) {
            ctx->pc = 0x135D30u;
            goto label_135d30;
        }
    }
    ctx->pc = 0x135BC8u;
    // 0x135bc8: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x135bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135bcc: 0x8e130b34  lw          $s3, 0xB34($s0)
    ctx->pc = 0x135bccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135bd0: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x135BD0u;
    SET_GPR_U32(ctx, 31, 0x135BD8u);
    ctx->pc = 0x135BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135BD0u;
    // 0x135bd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x135BD0u, 0x135BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135BD8u;
label_135bd8:
    // 0x135bd8: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x135BD8u;
    {
        const bool branch_taken_0x135bd8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x135BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BD8u;
        // 0x135bdc: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bd8) {
            ctx->pc = 0x135C04u;
            goto label_135c04;
        }
    }
    ctx->pc = 0x135BE0u;
    // 0x135be0: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x135be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x135be4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x135be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x135be8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x135be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x135bec: 0xc4610b38  lwc1        $f1, 0xB38($v1)
    ctx->pc = 0x135becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x135bf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135bf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135bf4: 0x0  nop
    ctx->pc = 0x135bf4u;
    // NOP
    // 0x135bf8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x135bf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x135bfc: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x135BFCu;
    {
        const bool branch_taken_0x135bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BFCu;
        // 0x135c00: 0xe4600b38  swc1        $f0, 0xB38($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bfc) {
            ctx->pc = 0x135D2Cu;
            goto label_135d2c;
        }
    }
    ctx->pc = 0x135C04u;
label_135c04:
    // 0x135c04: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x135c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135c08: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x135C08u;
    SET_GPR_U32(ctx, 31, 0x135C10u);
    ctx->pc = 0x135C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C08u;
    // 0x135c0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x135C08u, 0x135C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C10u;
label_135c10:
    // 0x135c10: 0xae020b34  sw          $v0, 0xB34($s0)
    ctx->pc = 0x135c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2868), GPR_U32(ctx, 2));
    // 0x135c14: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x135c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x135c18: 0x8e0617e8  lw          $a2, 0x17E8($s0)
    ctx->pc = 0x135c18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x135c1c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x135c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x135c20: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x135C20u;
    SET_GPR_U32(ctx, 31, 0x135C28u);
    ctx->pc = 0x135C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C20u;
    // 0x135c24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x135C20u, 0x135C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C28u;
label_135c28:
    // 0x135c28: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x135c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x135c2c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x135c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x135c30: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x135C30u;
    SET_GPR_U32(ctx, 31, 0x135C38u);
    ctx->pc = 0x135C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C30u;
    // 0x135c34: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x135C30u, 0x135C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C38u;
label_135c38:
    // 0x135c38: 0xc04df1c  jal         func_137C70
    ctx->pc = 0x135C38u;
    SET_GPR_U32(ctx, 31, 0x135C40u);
    ctx->pc = 0x135C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C38u;
    // 0x135c3c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C70u, 0x135C38u, 0x135C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C40u;
label_135c40:
    // 0x135c40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x135c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135c44: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x135c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x135c48: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x135C48u;
    SET_GPR_U32(ctx, 31, 0x135C50u);
    ctx->pc = 0x135C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C48u;
    // 0x135c4c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x135C48u, 0x135C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C50u;
label_135c50:
    // 0x135c50: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x135c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x135c54: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x135c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x135c58: 0xc046128  jal         func_1184A0
    ctx->pc = 0x135C58u;
    SET_GPR_U32(ctx, 31, 0x135C60u);
    ctx->pc = 0x135C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C58u;
    // 0x135c5c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x135C58u, 0x135C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C60u;
label_135c60:
    // 0x135c60: 0xc045b82  jal         func_116E08
    ctx->pc = 0x135C60u;
    SET_GPR_U32(ctx, 31, 0x135C68u);
    ctx->pc = 0x135C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C60u;
    // 0x135c64: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x135C60u, 0x135C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C68u;
label_135c68:
    // 0x135c68: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x135c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135c6c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x135C6Cu;
    SET_GPR_U32(ctx, 31, 0x135C74u);
    ctx->pc = 0x135C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C6Cu;
    // 0x135c70: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x135C6Cu, 0x135C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C74u;
label_135c74:
    // 0x135c74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x135c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135c78: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x135c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x135c7c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x135C7Cu;
    SET_GPR_U32(ctx, 31, 0x135C84u);
    ctx->pc = 0x135C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C7Cu;
    // 0x135c80: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x135C7Cu, 0x135C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C84u;
label_135c84:
    // 0x135c84: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x135c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x135c88: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x135c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x135c8c: 0xc046128  jal         func_1184A0
    ctx->pc = 0x135C8Cu;
    SET_GPR_U32(ctx, 31, 0x135C94u);
    ctx->pc = 0x135C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C8Cu;
    // 0x135c90: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x135C8Cu, 0x135C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C94u;
label_135c94:
    // 0x135c94: 0xc045b82  jal         func_116E08
    ctx->pc = 0x135C94u;
    SET_GPR_U32(ctx, 31, 0x135C9Cu);
    ctx->pc = 0x135C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C94u;
    // 0x135c98: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x135C94u, 0x135C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C9Cu;
label_135c9c:
    // 0x135c9c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x135C9Cu;
    SET_GPR_U32(ctx, 31, 0x135CA4u);
    ctx->pc = 0x135CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C9Cu;
    // 0x135ca0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x135C9Cu, 0x135CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135CA4u;
label_135ca4:
    // 0x135ca4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x135ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x135ca8: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x135CA8u;
    {
        const bool branch_taken_0x135ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x135ca8) {
            ctx->pc = 0x135CF4u;
            goto label_135cf4;
        }
    }
    ctx->pc = 0x135CB0u;
    // 0x135cb0: 0x8e040b34  lw          $a0, 0xB34($s0)
    ctx->pc = 0x135cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135cb4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x135cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x135cb8: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x135cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x135cbc: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x135cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x135cc0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x135cc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x135cc4: 0x4615a000  add.s       $f0, $f20, $f21
    ctx->pc = 0x135cc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x135cc8: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x135cc8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x135ccc: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x135cccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x135cd0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x135cd0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x135cd4: 0x8810  mfhi        $s1
    ctx->pc = 0x135cd4u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x135cd8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x135cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x135cdc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x135cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x135ce0: 0xac400b38  sw          $zero, 0xB38($v0)
    ctx->pc = 0x135ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2872), GPR_U32(ctx, 0));
    // 0x135ce4: 0xc4400b38  lwc1        $f0, 0xB38($v0)
    ctx->pc = 0x135ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x135ce8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x135ce8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x135cec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x135CECu;
    {
        const bool branch_taken_0x135cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CECu;
        // 0x135cf0: 0xe4400b38  swc1        $f0, 0xB38($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135cec) {
            ctx->pc = 0x135D2Cu;
            goto label_135d2c;
        }
    }
    ctx->pc = 0x135CF4u;
label_135cf4:
    // 0x135cf4: 0x8e020b34  lw          $v0, 0xB34($s0)
    ctx->pc = 0x135cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135cf8: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x135cf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x135cfc: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x135CFCu;
    {
        const bool branch_taken_0x135cfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x135D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CFCu;
        // 0x135d00: 0x3c033ca3  lui         $v1, 0x3CA3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135cfc) {
            ctx->pc = 0x135D2Cu;
            goto label_135d2c;
        }
    }
    ctx->pc = 0x135D04u;
    // 0x135d04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x135d04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x135d08: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x135d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x135d0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x135d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x135d10: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x135d10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x135d14: 0x4615a040  add.s       $f1, $f20, $f21
    ctx->pc = 0x135d14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x135d18: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x135d18u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x135d1c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x135d1cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x135d20: 0xc4400b38  lwc1        $f0, 0xB38($v0)
    ctx->pc = 0x135d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x135d24: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x135d24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x135d28: 0xe4400b38  swc1        $f0, 0xB38($v0)
    ctx->pc = 0x135d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2872), bits); }
label_135d2c:
    // 0x135d2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x135d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_135d30:
    // 0x135d30: 0xc049250  jal         func_124940
    ctx->pc = 0x135D30u;
    SET_GPR_U32(ctx, 31, 0x135D38u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x135D30u, 0x135D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135D38u;
label_135d38:
    // 0x135d38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x135d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x135d3c: 0x14430076  bne         $v0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x135D3Cu;
    {
        const bool branch_taken_0x135d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x135d3c) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135D44u;
    // 0x135d44: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x135d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135d48: 0xc04921c  jal         func_124870
    ctx->pc = 0x135D48u;
    SET_GPR_U32(ctx, 31, 0x135D50u);
    ctx->pc = 0x135D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135D48u;
    // 0x135d4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x135D48u, 0x135D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135D50u;
label_135d50:
    // 0x135d50: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x135D50u;
    {
        const bool branch_taken_0x135d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x135d50) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135D58u;
    // 0x135d58: 0xc051a98  jal         func_146A60
    ctx->pc = 0x135D58u;
    SET_GPR_U32(ctx, 31, 0x135D60u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x135D58u, 0x135D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135D60u;
label_135d60:
    // 0x135d60: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x135d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x135d64: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x135D64u;
    {
        const bool branch_taken_0x135d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x135d64) {
            ctx->pc = 0x135D80u;
            goto label_135d80;
        }
    }
    ctx->pc = 0x135D6Cu;
    // 0x135d6c: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x135D6Cu;
    SET_GPR_U32(ctx, 31, 0x135D74u);
    ctx->pc = 0x135D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135D6Cu;
    // 0x135d70: 0x8e130b34  lw          $s3, 0xB34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x135D6Cu, 0x135D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135D74u;
label_135d74:
    // 0x135d74: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x135d74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x135d78: 0x10200067  beqz        $at, . + 4 + (0x67 << 2)
    ctx->pc = 0x135D78u;
    {
        const bool branch_taken_0x135d78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135d78) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135D80u;
label_135d80:
    // 0x135d80: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x135d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x135d84: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x135d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x135d88: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x135d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x135d8c: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x135d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135d90: 0xc4410b38  lwc1        $f1, 0xB38($v0)
    ctx->pc = 0x135d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x135d94: 0x8e050b34  lw          $a1, 0xB34($s0)
    ctx->pc = 0x135d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2868)));
    // 0x135d98: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x135d98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x135d9c: 0x0  nop
    ctx->pc = 0x135d9cu;
    // NOP
    // 0x135da0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x135da0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x135da4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x135da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x135da8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135da8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135dac: 0x0  nop
    ctx->pc = 0x135dacu;
    // NOP
    // 0x135db0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x135db0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x135db4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x135db4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x135db8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135db8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x135dbc: 0x46020303  div.s       $f12, $f0, $f2
    ctx->pc = 0x135dbcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x135dc0: 0x0  nop
    ctx->pc = 0x135dc0u;
    // NOP
    // 0x135dc4: 0x0  nop
    ctx->pc = 0x135dc4u;
    // NOP
    // 0x135dc8: 0xc075020  jal         func_1D4080
    ctx->pc = 0x135DC8u;
    SET_GPR_U32(ctx, 31, 0x135DD0u);
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x135DC8u, 0x135DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135DD0u;
label_135dd0:
    // 0x135dd0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x135DD0u;
    {
        const bool branch_taken_0x135dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135dd0) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135DD8u;
label_135dd8:
    // 0x135dd8: 0xc049944  jal         func_126510
    ctx->pc = 0x135DD8u;
    SET_GPR_U32(ctx, 31, 0x135DE0u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x135DD8u, 0x135DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135DE0u;
label_135de0:
    // 0x135de0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x135de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x135de4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x135de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135de8: 0x8e060a70  lw          $a2, 0xA70($s0)
    ctx->pc = 0x135de8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x135dec: 0xc049110  jal         func_124440
    ctx->pc = 0x135DECu;
    SET_GPR_U32(ctx, 31, 0x135DF4u);
    ctx->pc = 0x135DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135DECu;
    // 0x135df0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124440u, 0x135DECu, 0x135DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135DF4u;
label_135df4:
    // 0x135df4: 0xc049250  jal         func_124940
    ctx->pc = 0x135DF4u;
    SET_GPR_U32(ctx, 31, 0x135DFCu);
    ctx->pc = 0x135DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135DF4u;
    // 0x135df8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x135DF4u, 0x135DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135DFCu;
label_135dfc:
    // 0x135dfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x135dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x135e00: 0x14430045  bne         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x135E00u;
    {
        const bool branch_taken_0x135e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x135E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E00u;
        // 0x135e04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e00) {
            ctx->pc = 0x135F18u;
            goto label_135f18;
        }
    }
    ctx->pc = 0x135E08u;
    // 0x135e08: 0xc049248  jal         func_124920
    ctx->pc = 0x135E08u;
    SET_GPR_U32(ctx, 31, 0x135E10u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x135E08u, 0x135E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E10u;
label_135e10:
    // 0x135e10: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x135E10u;
    {
        const bool branch_taken_0x135e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E10u;
        // 0x135e14: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e10) {
            ctx->pc = 0x135ED4u;
            goto label_135ed4;
        }
    }
    ctx->pc = 0x135E18u;
    // 0x135e18: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x135e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x135e1c: 0xc0751b0  jal         func_1D46C0
    ctx->pc = 0x135E1Cu;
    SET_GPR_U32(ctx, 31, 0x135E24u);
    ctx->pc = 0x135E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E1Cu;
    // 0x135e20: 0x27a6011c  addiu       $a2, $sp, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D46C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D46C0u, 0x135E1Cu, 0x135E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E24u;
label_135e24:
    // 0x135e24: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x135E24u;
    {
        const bool branch_taken_0x135e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x135e24) {
            ctx->pc = 0x135E4Cu;
            goto label_135e4c;
        }
    }
    ctx->pc = 0x135E2Cu;
    // 0x135e2c: 0xc6010b38  lwc1        $f1, 0xB38($s0)
    ctx->pc = 0x135e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x135e30: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x135e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x135e34: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x135e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x135e38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135e38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135e3c: 0x0  nop
    ctx->pc = 0x135e3cu;
    // NOP
    // 0x135e40: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x135e40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x135e44: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x135E44u;
    {
        const bool branch_taken_0x135e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E44u;
        // 0x135e48: 0xe6000b38  swc1        $f0, 0xB38($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e44) {
            ctx->pc = 0x135ED4u;
            goto label_135ed4;
        }
    }
    ctx->pc = 0x135E4Cu;
label_135e4c:
    // 0x135e4c: 0xc04df1c  jal         func_137C70
    ctx->pc = 0x135E4Cu;
    SET_GPR_U32(ctx, 31, 0x135E54u);
    ctx->pc = 0x135E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E4Cu;
    // 0x135e50: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C70u, 0x135E4Cu, 0x135E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E54u;
label_135e54:
    // 0x135e54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x135e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135e58: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x135e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x135e5c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x135E5Cu;
    SET_GPR_U32(ctx, 31, 0x135E64u);
    ctx->pc = 0x135E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E5Cu;
    // 0x135e60: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x135E5Cu, 0x135E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E64u;
label_135e64:
    // 0x135e64: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x135e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x135e68: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x135e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x135e6c: 0xc046128  jal         func_1184A0
    ctx->pc = 0x135E6Cu;
    SET_GPR_U32(ctx, 31, 0x135E74u);
    ctx->pc = 0x135E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E6Cu;
    // 0x135e70: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x135E6Cu, 0x135E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E74u;
label_135e74:
    // 0x135e74: 0xc045b82  jal         func_116E08
    ctx->pc = 0x135E74u;
    SET_GPR_U32(ctx, 31, 0x135E7Cu);
    ctx->pc = 0x135E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E74u;
    // 0x135e78: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x135E74u, 0x135E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E7Cu;
label_135e7c:
    // 0x135e7c: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x135e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135e80: 0xc04df10  jal         func_137C40
    ctx->pc = 0x135E80u;
    SET_GPR_U32(ctx, 31, 0x135E88u);
    ctx->pc = 0x135E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E80u;
    // 0x135e84: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x135E80u, 0x135E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E88u;
label_135e88:
    // 0x135e88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x135e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135e8c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x135e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x135e90: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x135E90u;
    SET_GPR_U32(ctx, 31, 0x135E98u);
    ctx->pc = 0x135E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E90u;
    // 0x135e94: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x135E90u, 0x135E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E98u;
label_135e98:
    // 0x135e98: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x135e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x135e9c: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x135e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x135ea0: 0xc046128  jal         func_1184A0
    ctx->pc = 0x135EA0u;
    SET_GPR_U32(ctx, 31, 0x135EA8u);
    ctx->pc = 0x135EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135EA0u;
    // 0x135ea4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x135EA0u, 0x135EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EA8u;
label_135ea8:
    // 0x135ea8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x135EA8u;
    SET_GPR_U32(ctx, 31, 0x135EB0u);
    ctx->pc = 0x135EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135EA8u;
    // 0x135eac: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x135EA8u, 0x135EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EB0u;
label_135eb0:
    // 0x135eb0: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x135eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x135eb4: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x135eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x135eb8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x135eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x135ebc: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x135ebcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x135ec0: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x135ec0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x135ec4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x135ec4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x135ec8: 0xc6000b38  lwc1        $f0, 0xB38($s0)
    ctx->pc = 0x135ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x135ecc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x135eccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x135ed0: 0xe6000b38  swc1        $f0, 0xB38($s0)
    ctx->pc = 0x135ed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2872), bits); }
label_135ed4:
    // 0x135ed4: 0xc6010b38  lwc1        $f1, 0xB38($s0)
    ctx->pc = 0x135ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x135ed8: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x135ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x135edc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x135edcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x135ee0: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x135ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x135ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135ee8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x135ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x135eec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135ef0: 0x0  nop
    ctx->pc = 0x135ef0u;
    // NOP
    // 0x135ef4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x135ef4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x135ef8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x135ef8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x135efc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x135efcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x135f00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135f00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x135f04: 0x46020303  div.s       $f12, $f0, $f2
    ctx->pc = 0x135f04u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x135f08: 0x0  nop
    ctx->pc = 0x135f08u;
    // NOP
    // 0x135f0c: 0x0  nop
    ctx->pc = 0x135f0cu;
    // NOP
    // 0x135f10: 0xc075020  jal         func_1D4080
    ctx->pc = 0x135F10u;
    SET_GPR_U32(ctx, 31, 0x135F18u);
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x135F10u, 0x135F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F18u;
label_135f18:
    // 0x135f18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x135f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_135f1c:
    // 0x135f1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x135F1Cu;
    {
        const bool branch_taken_0x135f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135f1c) {
            ctx->pc = 0x135F30u;
            goto label_135f30;
        }
    }
    ctx->pc = 0x135F24u;
label_135f24:
    // 0x135f24: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x135F24u;
    SET_GPR_U32(ctx, 31, 0x135F2Cu);
    ctx->pc = 0x135F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F24u;
    // 0x135f28: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x135F24u, 0x135F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F2Cu;
label_135f2c:
    // 0x135f2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x135f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_135f30:
    // 0x135f30: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x135f30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135f34: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x135F34u;
    SET_GPR_U32(ctx, 31, 0x135F3Cu);
    ctx->pc = 0x135F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F34u;
    // 0x135f38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x135F34u, 0x135F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F3Cu;
label_135f3c:
    // 0x135f3c: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x135f3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x135f40: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x135F40u;
    {
        const bool branch_taken_0x135f40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x135f40) {
            ctx->pc = 0x135F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135f24;
        }
    }
    ctx->pc = 0x135F48u;
label_135f48:
    // 0x135f48: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x135f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_135f4c:
    // 0x135f4c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x135f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x135f50: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x135f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x135f54: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x135f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x135f58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x135f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x135f5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x135f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x135f60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x135f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x135f64: 0x3e00008  jr          $ra
    ctx->pc = 0x135F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F64u;
        // 0x135f68: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135F6Cu;
    // 0x135f6c: 0x0  nop
    ctx->pc = 0x135f6cu;
    // NOP
    ctx->pc = 0x135f70u;
}
