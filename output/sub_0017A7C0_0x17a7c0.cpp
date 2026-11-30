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

// Function: sub_0017A7C0
// Address: 0x17a7c0 - 0x17a960
void sub_0017A7C0_0x17a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A7C0_0x17a7c0");
#endif

    switch (ctx->pc) {
        case 0x17a7fcu: goto label_17a7fc;
        case 0x17a82cu: goto label_17a82c;
        case 0x17a83cu: goto label_17a83c;
        case 0x17a850u: goto label_17a850;
        case 0x17a85cu: goto label_17a85c;
        case 0x17a864u: goto label_17a864;
        case 0x17a870u: goto label_17a870;
        case 0x17a880u: goto label_17a880;
        case 0x17a89cu: goto label_17a89c;
        case 0x17a8b4u: goto label_17a8b4;
        case 0x17a8bcu: goto label_17a8bc;
        case 0x17a8d8u: goto label_17a8d8;
        case 0x17a8f4u: goto label_17a8f4;
        case 0x17a8fcu: goto label_17a8fc;
        case 0x17a924u: goto label_17a924;
        case 0x17a940u: goto label_17a940;
        default: break;
    }

    ctx->pc = 0x17a7c0u;

    // 0x17a7c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17a7c4: 0x240610d0  addiu       $a2, $zero, 0x10D0
    ctx->pc = 0x17a7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4304));
    // 0x17a7c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17a7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17a7cc: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x17a7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x17a7d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17a7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17a7d4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17a7d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a7d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17a7dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17a7dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a7e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17a7e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a7e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17a7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a7e8: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17a7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17a7ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x17a7ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a7f0: 0x2484a6b0  addiu       $a0, $a0, -0x5950
    ctx->pc = 0x17a7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944432));
    // 0x17a7f4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17A7F4u;
    SET_GPR_U32(ctx, 31, 0x17A7FCu);
    ctx->pc = 0x17A7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A7F4u;
    // 0x17a7f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17A7F4u, 0x17A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A7FCu;
label_17a7fc:
    // 0x17a7fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17a7fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a800: 0x1200004f  beqz        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x17A800u;
    {
        const bool branch_taken_0x17a800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a800) {
            ctx->pc = 0x17A940u;
            goto label_17a940;
        }
    }
    ctx->pc = 0x17A808u;
    // 0x17a808: 0xae1104ac  sw          $s1, 0x4AC($s0)
    ctx->pc = 0x17a808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1196), GPR_U32(ctx, 17));
    // 0x17a80c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17a810: 0xae0204b0  sw          $v0, 0x4B0($s0)
    ctx->pc = 0x17a810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1200), GPR_U32(ctx, 2));
    // 0x17a814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17a814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a818: 0xa20004ec  sb          $zero, 0x4EC($s0)
    ctx->pc = 0x17a818u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1260), (uint8_t)GPR_U32(ctx, 0));
    // 0x17a81c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x17a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x17a820: 0xae0004b8  sw          $zero, 0x4B8($s0)
    ctx->pc = 0x17a820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1208), GPR_U32(ctx, 0));
    // 0x17a824: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x17A824u;
    SET_GPR_U32(ctx, 31, 0x17A82Cu);
    ctx->pc = 0x17A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A824u;
    // 0x17a828: 0xae020470  sw          $v0, 0x470($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x17A824u, 0x17A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A82Cu;
label_17a82c:
    // 0x17a82c: 0xae0204bc  sw          $v0, 0x4BC($s0)
    ctx->pc = 0x17a82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1212), GPR_U32(ctx, 2));
    // 0x17a830: 0xae0004c0  sw          $zero, 0x4C0($s0)
    ctx->pc = 0x17a830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1216), GPR_U32(ctx, 0));
    // 0x17a834: 0xc04df04  jal         func_137C10
    ctx->pc = 0x17A834u;
    SET_GPR_U32(ctx, 31, 0x17A83Cu);
    ctx->pc = 0x17A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A834u;
    // 0x17a838: 0x8e0404ac  lw          $a0, 0x4AC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C10u, 0x17A834u, 0x17A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A83Cu;
label_17a83c:
    // 0x17a83c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x17a83cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17a840: 0x26040440  addiu       $a0, $s0, 0x440
    ctx->pc = 0x17a840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    // 0x17a844: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17a844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a848: 0xc046144  jal         func_118510
    ctx->pc = 0x17A848u;
    SET_GPR_U32(ctx, 31, 0x17A850u);
    ctx->pc = 0x17A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A848u;
    // 0x17a84c: 0x7e020440  sq          $v0, 0x440($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 1088), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17A848u, 0x17A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A850u;
label_17a850:
    // 0x17a850: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x17a850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x17a854: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17A854u;
    SET_GPR_U32(ctx, 31, 0x17A85Cu);
    ctx->pc = 0x17A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A854u;
    // 0x17a858: 0x26050440  addiu       $a1, $s0, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17A854u, 0x17A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A85Cu;
label_17a85c:
    // 0x17a85c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17A85Cu;
    SET_GPR_U32(ctx, 31, 0x17A864u);
    ctx->pc = 0x17A860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A85Cu;
    // 0x17a860: 0x8e0404ac  lw          $a0, 0x4AC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17A85Cu, 0x17A864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A864u;
label_17a864:
    // 0x17a864: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17a864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a868: 0xc046380  jal         func_118E00
    ctx->pc = 0x17A868u;
    SET_GPR_U32(ctx, 31, 0x17A870u);
    ctx->pc = 0x17A86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A868u;
    // 0x17a86c: 0x26040400  addiu       $a0, $s0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17A868u, 0x17A870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A870u;
label_17a870:
    // 0x17a870: 0x26040460  addiu       $a0, $s0, 0x460
    ctx->pc = 0x17a870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    // 0x17a874: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17a874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a878: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x17A878u;
    SET_GPR_U32(ctx, 31, 0x17A880u);
    ctx->pc = 0x17A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A878u;
    // 0x17a87c: 0x26060400  addiu       $a2, $s0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x17A878u, 0x17A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A880u;
label_17a880:
    // 0x17a880: 0x7a020460  lq          $v0, 0x460($s0)
    ctx->pc = 0x17a880u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 1120)));
    // 0x17a884: 0x26050460  addiu       $a1, $s0, 0x460
    ctx->pc = 0x17a884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    // 0x17a888: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x17a888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x17a88c: 0x7e020480  sq          $v0, 0x480($s0)
    ctx->pc = 0x17a88cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1152), GPR_VEC(ctx, 2));
    // 0x17a890: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x17a890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17a894: 0xc046380  jal         func_118E00
    ctx->pc = 0x17A894u;
    SET_GPR_U32(ctx, 31, 0x17A89Cu);
    ctx->pc = 0x17A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A894u;
    // 0x17a898: 0xe60004a4  swc1        $f0, 0x4A4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1188), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17A894u, 0x17A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A89Cu;
label_17a89c:
    // 0x17a89c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17a89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17a8a0: 0x2442e7f0  addiu       $v0, $v0, -0x1810
    ctx->pc = 0x17a8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961136));
    // 0x17a8a4: 0x620000c  bltz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x17A8A4u;
    {
        const bool branch_taken_0x17a8a4 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x17A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8A4u;
        // 0x17a8a8: 0xae0204e4  sw          $v0, 0x4E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1252), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a8a4) {
            ctx->pc = 0x17A8D8u;
            goto label_17a8d8;
        }
    }
    ctx->pc = 0x17A8ACu;
    // 0x17a8ac: 0xc04e000  jal         func_138000
    ctx->pc = 0x17A8ACu;
    SET_GPR_U32(ctx, 31, 0x17A8B4u);
    ctx->pc = 0x17A8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A8ACu;
    // 0x17a8b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x17A8ACu, 0x17A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A8B4u;
label_17a8b4:
    // 0x17a8b4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x17A8B4u;
    SET_GPR_U32(ctx, 31, 0x17A8BCu);
    ctx->pc = 0x17A8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A8B4u;
    // 0x17a8b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x17A8B4u, 0x17A8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A8BCu;
label_17a8bc:
    // 0x17a8bc: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x17a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x17a8c0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17a8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17a8c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17a8c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17a8c8: 0x0  nop
    ctx->pc = 0x17a8c8u;
    // NOP
    // 0x17a8cc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17a8ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17a8d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17A8D0u;
    {
        const bool branch_taken_0x17a8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8D0u;
        // 0x17a8d4: 0xe60004d0  swc1        $f0, 0x4D0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1232), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a8d0) {
            ctx->pc = 0x17A8E4u;
            goto label_17a8e4;
        }
    }
    ctx->pc = 0x17A8D8u;
label_17a8d8:
    // 0x17a8d8: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x17a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x17a8dc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17a8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17a8e0: 0xae0204d0  sw          $v0, 0x4D0($s0)
    ctx->pc = 0x17a8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1232), GPR_U32(ctx, 2));
label_17a8e4:
    // 0x17a8e4: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x17a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x17a8e8: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x17a8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x17a8ec: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17A8ECu;
    SET_GPR_U32(ctx, 31, 0x17A8F4u);
    ctx->pc = 0x17A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A8ECu;
    // 0x17a8f0: 0xae0204d4  sw          $v0, 0x4D4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17A8ECu, 0x17A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A8F4u;
label_17a8f4:
    // 0x17a8f4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17A8F4u;
    SET_GPR_U32(ctx, 31, 0x17A8FCu);
    ctx->pc = 0x17A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A8F4u;
    // 0x17a8f8: 0xae0204c8  sw          $v0, 0x4C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17A8F4u, 0x17A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A8FCu;
label_17a8fc:
    // 0x17a8fc: 0xae0204cc  sw          $v0, 0x4CC($s0)
    ctx->pc = 0x17a8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1228), GPR_U32(ctx, 2));
    // 0x17a900: 0x260404f0  addiu       $a0, $s0, 0x4F0
    ctx->pc = 0x17a900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1264));
    // 0x17a904: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17a904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17a908: 0xa60004dc  sh          $zero, 0x4DC($s0)
    ctx->pc = 0x17a908u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1244), (uint16_t)GPR_U32(ctx, 0));
    // 0x17a90c: 0xae0204e0  sw          $v0, 0x4E0($s0)
    ctx->pc = 0x17a90cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1248), GPR_U32(ctx, 2));
    // 0x17a910: 0x26050510  addiu       $a1, $s0, 0x510
    ctx->pc = 0x17a910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1296));
    // 0x17a914: 0x8e0704c8  lw          $a3, 0x4C8($s0)
    ctx->pc = 0x17a914u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1224)));
    // 0x17a918: 0x8e0804cc  lw          $t0, 0x4CC($s0)
    ctx->pc = 0x17a918u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1228)));
    // 0x17a91c: 0xc06205c  jal         func_188170
    ctx->pc = 0x17A91Cu;
    SET_GPR_U32(ctx, 31, 0x17A924u);
    ctx->pc = 0x17A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A91Cu;
    // 0x17a920: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188170u, 0x17A91Cu, 0x17A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A924u;
label_17a924:
    // 0x17a924: 0x8e0604c8  lw          $a2, 0x4C8($s0)
    ctx->pc = 0x17a924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1224)));
    // 0x17a928: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x17a928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x17a92c: 0x8e0704cc  lw          $a3, 0x4CC($s0)
    ctx->pc = 0x17a92cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1228)));
    // 0x17a930: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17a930u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17a934: 0x26041050  addiu       $a0, $s0, 0x1050
    ctx->pc = 0x17a934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4176));
    // 0x17a938: 0xc05f640  jal         func_17D900
    ctx->pc = 0x17A938u;
    SET_GPR_U32(ctx, 31, 0x17A940u);
    ctx->pc = 0x17A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A938u;
    // 0x17a93c: 0x26050460  addiu       $a1, $s0, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D900u, 0x17A938u, 0x17A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A940u;
label_17a940:
    // 0x17a940: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17a940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17a944: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17a944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17a948: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17a948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a94c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17a94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a950: 0x3e00008  jr          $ra
    ctx->pc = 0x17A950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A950u;
        // 0x17a954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A958u;
    // 0x17a958: 0x0  nop
    ctx->pc = 0x17a958u;
    // NOP
    // 0x17a95c: 0x0  nop
    ctx->pc = 0x17a95cu;
    // NOP
    ctx->pc = 0x17a960u;
}
