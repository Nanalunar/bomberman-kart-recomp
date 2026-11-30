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

// Function: sub_0011A8F0
// Address: 0x11a8f0 - 0x11ac80
void sub_0011A8F0_0x11a8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A8F0_0x11a8f0");
#endif

    switch (ctx->pc) {
        case 0x11a920u: goto label_11a920;
        case 0x11a930u: goto label_11a930;
        case 0x11a940u: goto label_11a940;
        case 0x11a954u: goto label_11a954;
        case 0x11a95cu: goto label_11a95c;
        case 0x11a964u: goto label_11a964;
        case 0x11a97cu: goto label_11a97c;
        case 0x11a990u: goto label_11a990;
        case 0x11a9a4u: goto label_11a9a4;
        case 0x11a9ccu: goto label_11a9cc;
        case 0x11a9f0u: goto label_11a9f0;
        case 0x11aa14u: goto label_11aa14;
        case 0x11aa24u: goto label_11aa24;
        case 0x11aa64u: goto label_11aa64;
        case 0x11aa98u: goto label_11aa98;
        case 0x11aaa0u: goto label_11aaa0;
        case 0x11aab8u: goto label_11aab8;
        case 0x11aae0u: goto label_11aae0;
        case 0x11aaecu: goto label_11aaec;
        case 0x11aaf8u: goto label_11aaf8;
        case 0x11ab04u: goto label_11ab04;
        case 0x11ab0cu: goto label_11ab0c;
        case 0x11ab18u: goto label_11ab18;
        case 0x11ab2cu: goto label_11ab2c;
        case 0x11ab38u: goto label_11ab38;
        case 0x11ab54u: goto label_11ab54;
        case 0x11ab5cu: goto label_11ab5c;
        case 0x11ab74u: goto label_11ab74;
        case 0x11ab7cu: goto label_11ab7c;
        case 0x11ab88u: goto label_11ab88;
        case 0x11ab98u: goto label_11ab98;
        case 0x11aba4u: goto label_11aba4;
        case 0x11abacu: goto label_11abac;
        case 0x11abb4u: goto label_11abb4;
        case 0x11abc0u: goto label_11abc0;
        case 0x11abd4u: goto label_11abd4;
        case 0x11abe0u: goto label_11abe0;
        case 0x11abecu: goto label_11abec;
        case 0x11abf8u: goto label_11abf8;
        case 0x11ac00u: goto label_11ac00;
        case 0x11ac44u: goto label_11ac44;
        case 0x11ac64u: goto label_11ac64;
        case 0x11ac70u: goto label_11ac70;
        default: break;
    }

    ctx->pc = 0x11a8f0u;

    // 0x11a8f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x11a8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x11a8f4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x11a8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11a8f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11a8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11a8fc: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x11a8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11a900: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11a900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11a904: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x11a904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11a908: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11a908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11a90c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11a90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11a910: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x11a910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x11a914: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x11a914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x11a918: 0xc040728  jal         func_101CA0
    ctx->pc = 0x11A918u;
    SET_GPR_U32(ctx, 31, 0x11A920u);
    ctx->pc = 0x11A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A918u;
    // 0x11a91c: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x11A918u, 0x11A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A920u;
label_11a920:
    // 0x11a920: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11a920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11a924: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x11a924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11a928: 0xc040728  jal         func_101CA0
    ctx->pc = 0x11A928u;
    SET_GPR_U32(ctx, 31, 0x11A930u);
    ctx->pc = 0x11A92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A928u;
    // 0x11a92c: 0xac22ec20  sw          $v0, -0x13E0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294962208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x11A928u, 0x11A930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A930u;
label_11a930:
    // 0x11a930: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11a930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11a934: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11a934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a938: 0xc040a14  jal         func_102850
    ctx->pc = 0x11A938u;
    SET_GPR_U32(ctx, 31, 0x11A940u);
    ctx->pc = 0x11A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A938u;
    // 0x11a93c: 0xac22f730  sw          $v0, -0x8D0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965040), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102850u, 0x11A938u, 0x11A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A940u;
label_11a940:
    // 0x11a940: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x11a940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x11a944: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11a944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a948: 0x24a5a880  addiu       $a1, $a1, -0x5780
    ctx->pc = 0x11a948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944896));
    // 0x11a94c: 0xc04066c  jal         func_1019B0
    ctx->pc = 0x11A94Cu;
    SET_GPR_U32(ctx, 31, 0x11A954u);
    ctx->pc = 0x11A950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A94Cu;
    // 0x11a950: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1019B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1019B0u, 0x11A94Cu, 0x11A954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A954u;
label_11a954:
    // 0x11a954: 0xc040a2e  jal         func_1028B8
    ctx->pc = 0x11A954u;
    SET_GPR_U32(ctx, 31, 0x11A95Cu);
    ctx->pc = 0x11A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A954u;
    // 0x11a958: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1028B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1028B8u, 0x11A954u, 0x11A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A95Cu;
label_11a95c:
    // 0x11a95c: 0xc040282  jal         func_100A08
    ctx->pc = 0x11A95Cu;
    SET_GPR_U32(ctx, 31, 0x11A964u);
    ctx->pc = 0x100A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100A08u, 0x11A95Cu, 0x11A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A964u;
label_11a964:
    // 0x11a964: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11a964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a968: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11a968u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11a96c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x11a96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x11a970: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x11a970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a974: 0xc040272  jal         func_1009C8
    ctx->pc = 0x11A974u;
    SET_GPR_U32(ctx, 31, 0x11A97Cu);
    ctx->pc = 0x11A978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A974u;
    // 0x11a978: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1009C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1009C8u, 0x11A974u, 0x11A97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A97Cu;
label_11a97c:
    // 0x11a97c: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x11a97cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x11a980: 0x8c223c20  lw          $v0, 0x3C20($at)
    ctx->pc = 0x11a980u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10003C20u)); // MMIO: 0x10003c20
    // 0x11a984: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x11a984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x11a988: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x11a988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x11a98c: 0xac223c20  sw          $v0, 0x3C20($at)
    ctx->pc = 0x11a98cu;
    runtime->Store32(rdram, ctx, 0x10003C20u, GPR_U32(ctx, 2)); // MMIO: 0x10003c20
label_11a990:
    // 0x11a990: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11a990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11a994: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x11a994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x11a998: 0x24841840  addiu       $a0, $a0, 0x1840
    ctx->pc = 0x11a998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6208));
    // 0x11a99c: 0xc044b22  jal         func_112C88
    ctx->pc = 0x11A99Cu;
    SET_GPR_U32(ctx, 31, 0x11A9A4u);
    ctx->pc = 0x11A9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A99Cu;
    // 0x11a9a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112C88u, 0x11A99Cu, 0x11A9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A9A4u;
label_11a9a4:
    // 0x11a9a4: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x11a9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11a9a8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x11a9a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11a9ac: 0x32110002  andi        $s1, $s0, 0x2
    ctx->pc = 0x11a9acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x11a9b0: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x11A9B0u;
    {
        const bool branch_taken_0x11a9b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A9B0u;
        // 0x11a9b4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a9b0) {
            ctx->pc = 0x11AA24u;
            goto label_11aa24;
        }
    }
    ctx->pc = 0x11A9B8u;
    // 0x11a9b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11a9bc: 0x3c011200  lui         $at, 0x1200
    ctx->pc = 0x11a9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4608 << 16));
    // 0x11a9c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11a9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a9c4: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11A9C4u;
    SET_GPR_U32(ctx, 31, 0x11A9CCu);
    ctx->pc = 0x11A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A9C4u;
    // 0x11a9c8: 0xfc221000  sd          $v0, 0x1000($at) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 1), 4096), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11A9C4u, 0x11A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A9CCu;
label_11a9cc:
    // 0x11a9cc: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x11a9ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11a9d0: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x11a9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x11a9d4: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x11a9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11a9d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11a9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a9dc: 0x2403ffbf  addiu       $v1, $zero, -0x41
    ctx->pc = 0x11a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x11a9e0: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x11a9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11a9e4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x11a9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x11a9e8: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11A9E8u;
    SET_GPR_U32(ctx, 31, 0x11A9F0u);
    ctx->pc = 0x11A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A9E8u;
    // 0x11a9ec: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11A9E8u, 0x11A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A9F0u;
label_11a9f0:
    // 0x11a9f0: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x11a9f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11a9f4: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x11a9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x11a9f8: 0x329c0  sll         $a1, $v1, 7
    ctx->pc = 0x11a9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x11a9fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11a9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa00: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x11aa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x11aa04: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x11aa04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11aa08: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x11aa08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x11aa0c: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11AA0Cu;
    SET_GPR_U32(ctx, 31, 0x11AA14u);
    ctx->pc = 0x11AA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA0Cu;
    // 0x11aa10: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11AA0Cu, 0x11AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA14u;
label_11aa14:
    // 0x11aa14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11aa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa18: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x11aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11aa1c: 0xc0403ac  jal         func_100EB0
    ctx->pc = 0x11AA1Cu;
    SET_GPR_U32(ctx, 31, 0x11AA24u);
    ctx->pc = 0x11AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA1Cu;
    // 0x11aa20: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100EB0u, 0x11AA1Cu, 0x11AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA24u;
label_11aa24:
    // 0x11aa24: 0x0  nop
    ctx->pc = 0x11aa24u;
    // NOP
    // 0x11aa28: 0x32120001  andi        $s2, $s0, 0x1
    ctx->pc = 0x11aa28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x11aa2c: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x11AA2Cu;
    {
        const bool branch_taken_0x11aa2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x11aa2c) {
            ctx->pc = 0x11AA88u;
            goto label_11aa88;
        }
    }
    ctx->pc = 0x11AA34u;
    // 0x11aa34: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x11aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11aa38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11aa38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11aa3c: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x11aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x11aa40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x11aa40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aa44: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x11aa44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x11aa48: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x11aa48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x11aa4c: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x11aa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11aa50: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x11aa50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x11aa54: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x11aa54u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x11aa58: 0x84470014  lh          $a3, 0x14($v0)
    ctx->pc = 0x11aa58u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x11aa5c: 0xc040164  jal         func_100590
    ctx->pc = 0x11AA5Cu;
    SET_GPR_U32(ctx, 31, 0x11AA64u);
    ctx->pc = 0x11AA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA5Cu;
    // 0x11aa60: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100590u, 0x11AA5Cu, 0x11AA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA64u;
label_11aa64:
    // 0x11aa64: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x11aa64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11aa68: 0x2402fe00  addiu       $v0, $zero, -0x200
    ctx->pc = 0x11aa68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x11aa6c: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x11aa6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x11aa70: 0x94630010  lhu         $v1, 0x10($v1)
    ctx->pc = 0x11aa70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x11aa74: 0x94a40010  lhu         $a0, 0x10($a1)
    ctx->pc = 0x11aa74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x11aa78: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x11aa78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x11aa7c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x11aa7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x11aa80: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11aa80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11aa84: 0xa4a20010  sh          $v0, 0x10($a1)
    ctx->pc = 0x11aa84u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 2));
label_11aa88:
    // 0x11aa88: 0x12200065  beqz        $s1, . + 4 + (0x65 << 2)
    ctx->pc = 0x11AA88u;
    {
        const bool branch_taken_0x11aa88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AA88u;
        // 0x11aa8c: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11aa88) {
            ctx->pc = 0x11AC20u;
            goto label_11ac20;
        }
    }
    ctx->pc = 0x11AA90u;
    // 0x11aa90: 0xc040738  jal         func_101CE0
    ctx->pc = 0x11AA90u;
    SET_GPR_U32(ctx, 31, 0x11AA98u);
    ctx->pc = 0x11AA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA90u;
    // 0x11aa94: 0x8c24ec20  lw          $a0, -0x13E0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x11AA90u, 0x11AA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AA98u;
label_11aa98:
    // 0x11aa98: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11AA98u;
    SET_GPR_U32(ctx, 31, 0x11AAA0u);
    ctx->pc = 0x11AA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AA98u;
    // 0x11aa9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11AA98u, 0x11AAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AAA0u;
label_11aaa0:
    // 0x11aaa0: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x11aaa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x11aaa4: 0x24027000  addiu       $v0, $zero, 0x7000
    ctx->pc = 0x11aaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28672));
    // 0x11aaa8: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x11AAA8u;
    {
        const bool branch_taken_0x11aaa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11aaa8) {
            ctx->pc = 0x11AC00u;
            goto label_11ac00;
        }
    }
    ctx->pc = 0x11AAB0u;
    // 0x11aab0: 0x3c021200  lui         $v0, 0x1200
    ctx->pc = 0x11aab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
    // 0x11aab4: 0x34431000  ori         $v1, $v0, 0x1000
    ctx->pc = 0x11aab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_11aab8:
    // 0x11aab8: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x11aab8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11aabc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x11aabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x11aac0: 0x0  nop
    ctx->pc = 0x11aac0u;
    // NOP
    // 0x11aac4: 0x0  nop
    ctx->pc = 0x11aac4u;
    // NOP
    // 0x11aac8: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x11AAC8u;
    {
        const bool branch_taken_0x11aac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11aac8) {
            ctx->pc = 0x11AAB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11aab8;
        }
    }
    ctx->pc = 0x11AAD0u;
    // 0x11aad0: 0x3c011200  lui         $at, 0x1200
    ctx->pc = 0x11aad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4608 << 16));
    // 0x11aad4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11aad8: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11AAD8u;
    SET_GPR_U32(ctx, 31, 0x11AAE0u);
    ctx->pc = 0x11AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AAD8u;
    // 0x11aadc: 0xfc201000  sd          $zero, 0x1000($at) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 1), 4096), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11AAD8u, 0x11AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AAE0u;
label_11aae0:
    // 0x11aae0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11aae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aae4: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11AAE4u;
    SET_GPR_U32(ctx, 31, 0x11AAECu);
    ctx->pc = 0x11AAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AAE4u;
    // 0x11aae8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11AAE4u, 0x11AAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AAECu;
label_11aaec:
    // 0x11aaec: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x11aaecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11aaf0: 0xc0403ac  jal         func_100EB0
    ctx->pc = 0x11AAF0u;
    SET_GPR_U32(ctx, 31, 0x11AAF8u);
    ctx->pc = 0x11AAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AAF0u;
    // 0x11aaf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100EB0u, 0x11AAF0u, 0x11AAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AAF8u;
label_11aaf8:
    // 0x11aaf8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11aaf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11aafc: 0xc040738  jal         func_101CE0
    ctx->pc = 0x11AAFCu;
    SET_GPR_U32(ctx, 31, 0x11AB04u);
    ctx->pc = 0x11AB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AAFCu;
    // 0x11ab00: 0x8c24ec20  lw          $a0, -0x13E0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x11AAFCu, 0x11AB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB04u;
label_11ab04:
    // 0x11ab04: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11AB04u;
    SET_GPR_U32(ctx, 31, 0x11AB0Cu);
    ctx->pc = 0x11AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB04u;
    // 0x11ab08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11AB04u, 0x11AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB0Cu;
label_11ab0c:
    // 0x11ab0c: 0x0  nop
    ctx->pc = 0x11ab0cu;
    // NOP
    // 0x11ab10: 0xc046a38  jal         func_11A8E0
    ctx->pc = 0x11AB10u;
    SET_GPR_U32(ctx, 31, 0x11AB18u);
    ctx->pc = 0x11A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A8E0u, 0x11AB10u, 0x11AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB18u;
label_11ab18:
    // 0x11ab18: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x11ab18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x11ab1c: 0x0  nop
    ctx->pc = 0x11ab1cu;
    // NOP
    // 0x11ab20: 0x0  nop
    ctx->pc = 0x11ab20u;
    // NOP
    // 0x11ab24: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11AB24u;
    {
        const bool branch_taken_0x11ab24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ab24) {
            ctx->pc = 0x11AB0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ab0c;
        }
    }
    ctx->pc = 0x11AB2Cu;
label_11ab2c:
    // 0x11ab2c: 0x0  nop
    ctx->pc = 0x11ab2cu;
    // NOP
    // 0x11ab30: 0xc046a34  jal         func_11A8D0
    ctx->pc = 0x11AB30u;
    SET_GPR_U32(ctx, 31, 0x11AB38u);
    ctx->pc = 0x11A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A8D0u, 0x11AB30u, 0x11AB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB38u;
label_11ab38:
    // 0x11ab38: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x11ab38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x11ab3c: 0x0  nop
    ctx->pc = 0x11ab3cu;
    // NOP
    // 0x11ab40: 0x0  nop
    ctx->pc = 0x11ab40u;
    // NOP
    // 0x11ab44: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11AB44u;
    {
        const bool branch_taken_0x11ab44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ab44) {
            ctx->pc = 0x11AB2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ab2c;
        }
    }
    ctx->pc = 0x11AB4Cu;
    // 0x11ab4c: 0xc046a2c  jal         func_11A8B0
    ctx->pc = 0x11AB4Cu;
    SET_GPR_U32(ctx, 31, 0x11AB54u);
    ctx->pc = 0x11AB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB4Cu;
    // 0x11ab50: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A8B0u, 0x11AB4Cu, 0x11AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB54u;
label_11ab54:
    // 0x11ab54: 0xc046a30  jal         func_11A8C0
    ctx->pc = 0x11AB54u;
    SET_GPR_U32(ctx, 31, 0x11AB5Cu);
    ctx->pc = 0x11AB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB54u;
    // 0x11ab58: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A8C0u, 0x11AB54u, 0x11AB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB5Cu;
label_11ab5c:
    // 0x11ab5c: 0x3c021200  lui         $v0, 0x1200
    ctx->pc = 0x11ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
    // 0x11ab60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11ab60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ab64: 0x34421040  ori         $v0, $v0, 0x1040
    ctx->pc = 0x11ab64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4160);
    // 0x11ab68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11ab68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ab6c: 0xc046a2c  jal         func_11A8B0
    ctx->pc = 0x11AB6Cu;
    SET_GPR_U32(ctx, 31, 0x11AB74u);
    ctx->pc = 0x11AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB6Cu;
    // 0x11ab70: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A8B0u, 0x11AB6Cu, 0x11AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB74u;
label_11ab74:
    // 0x11ab74: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11AB74u;
    SET_GPR_U32(ctx, 31, 0x11AB7Cu);
    ctx->pc = 0x11AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB74u;
    // 0x11ab78: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11AB74u, 0x11AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB7Cu;
label_11ab7c:
    // 0x11ab7c: 0x8c510010  lw          $s1, 0x10($v0)
    ctx->pc = 0x11ab7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11ab80: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11AB80u;
    SET_GPR_U32(ctx, 31, 0x11AB88u);
    ctx->pc = 0x11AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB80u;
    // 0x11ab84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11AB80u, 0x11AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB88u;
label_11ab88:
    // 0x11ab88: 0x96260000  lhu         $a2, 0x0($s1)
    ctx->pc = 0x11ab88u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11ab8c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x11ab8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11ab90: 0xc040414  jal         func_101050
    ctx->pc = 0x11AB90u;
    SET_GPR_U32(ctx, 31, 0x11AB98u);
    ctx->pc = 0x11AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB90u;
    // 0x11ab94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101050u, 0x11AB90u, 0x11AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AB98u;
label_11ab98:
    // 0x11ab98: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ab98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ab9c: 0xc040738  jal         func_101CE0
    ctx->pc = 0x11AB9Cu;
    SET_GPR_U32(ctx, 31, 0x11ABA4u);
    ctx->pc = 0x11ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AB9Cu;
    // 0x11aba0: 0x8c24ec20  lw          $a0, -0x13E0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x11AB9Cu, 0x11ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABA4u;
label_11aba4:
    // 0x11aba4: 0xc046a2c  jal         func_11A8B0
    ctx->pc = 0x11ABA4u;
    SET_GPR_U32(ctx, 31, 0x11ABACu);
    ctx->pc = 0x11ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABA4u;
    // 0x11aba8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A8B0u, 0x11ABA4u, 0x11ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABACu;
label_11abac:
    // 0x11abac: 0xc046a30  jal         func_11A8C0
    ctx->pc = 0x11ABACu;
    SET_GPR_U32(ctx, 31, 0x11ABB4u);
    ctx->pc = 0x11ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABACu;
    // 0x11abb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A8C0u, 0x11ABACu, 0x11ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABB4u;
label_11abb4:
    // 0x11abb4: 0x3c011200  lui         $at, 0x1200
    ctx->pc = 0x11abb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4608 << 16));
    // 0x11abb8: 0xc046a2c  jal         func_11A8B0
    ctx->pc = 0x11ABB8u;
    SET_GPR_U32(ctx, 31, 0x11ABC0u);
    ctx->pc = 0x11ABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABB8u;
    // 0x11abbc: 0xfc201040  sd          $zero, 0x1040($at) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 1), 4160), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A8B0u, 0x11ABB8u, 0x11ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABC0u;
label_11abc0:
    // 0x11abc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11abc4: 0x3c011200  lui         $at, 0x1200
    ctx->pc = 0x11abc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4608 << 16));
    // 0x11abc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11abc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11abcc: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11ABCCu;
    SET_GPR_U32(ctx, 31, 0x11ABD4u);
    ctx->pc = 0x11ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABCCu;
    // 0x11abd0: 0xfc221000  sd          $v0, 0x1000($at) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 1), 4096), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11ABCCu, 0x11ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABD4u;
label_11abd4:
    // 0x11abd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11abd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11abd8: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x11ABD8u;
    SET_GPR_U32(ctx, 31, 0x11ABE0u);
    ctx->pc = 0x11ABDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABD8u;
    // 0x11abdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x11ABD8u, 0x11ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABE0u;
label_11abe0:
    // 0x11abe0: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x11abe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11abe4: 0xc0403ac  jal         func_100EB0
    ctx->pc = 0x11ABE4u;
    SET_GPR_U32(ctx, 31, 0x11ABECu);
    ctx->pc = 0x11ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABE4u;
    // 0x11abe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100EB0u, 0x11ABE4u, 0x11ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABECu;
label_11abec:
    // 0x11abec: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11abecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11abf0: 0xc040738  jal         func_101CE0
    ctx->pc = 0x11ABF0u;
    SET_GPR_U32(ctx, 31, 0x11ABF8u);
    ctx->pc = 0x11ABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ABF0u;
    // 0x11abf4: 0x8c24ec20  lw          $a0, -0x13E0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x11ABF0u, 0x11ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ABF8u;
label_11abf8:
    // 0x11abf8: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x11ABF8u;
    {
        const bool branch_taken_0x11abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11abf8) {
            ctx->pc = 0x11AA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11aa98;
        }
    }
    ctx->pc = 0x11AC00u;
label_11ac00:
    // 0x11ac00: 0x3c021200  lui         $v0, 0x1200
    ctx->pc = 0x11ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4608 << 16));
    // 0x11ac04: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x11ac04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x11ac08: 0xdc420000  ld          $v0, 0x0($v0)
    ctx->pc = 0x11ac08u;
    SET_GPR_U64(ctx, 2, runtime->Load64(rdram, ctx, 0x12001000u));
    // 0x11ac0c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x11ac0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x11ac10: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x11AC10u;
    {
        const bool branch_taken_0x11ac10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ac10) {
            ctx->pc = 0x11AC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ac00;
        }
    }
    ctx->pc = 0x11AC18u;
    // 0x11ac18: 0x3c011200  lui         $at, 0x1200
    ctx->pc = 0x11ac18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4608 << 16));
    // 0x11ac1c: 0xfc201000  sd          $zero, 0x1000($at)
    ctx->pc = 0x11ac1cu;
    runtime->Store64(rdram, ctx, 0x12001000u, GPR_U64(ctx, 0));
label_11ac20:
    // 0x11ac20: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x11ac20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x11ac24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11AC24u;
    {
        const bool branch_taken_0x11ac24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ac24) {
            ctx->pc = 0x11AC44u;
            goto label_11ac44;
        }
    }
    ctx->pc = 0x11AC2Cu;
    // 0x11ac2c: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x11ac2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11ac30: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11ac30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11ac34: 0x248407f0  addiu       $a0, $a0, 0x7F0
    ctx->pc = 0x11ac34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2032));
    // 0x11ac38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11ac38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ac3c: 0xc044aea  jal         func_112BA8
    ctx->pc = 0x11AC3Cu;
    SET_GPR_U32(ctx, 31, 0x11AC44u);
    ctx->pc = 0x11AC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AC3Cu;
    // 0x11ac40: 0x2445000c  addiu       $a1, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BA8u, 0x11AC3Cu, 0x11AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC44u;
label_11ac44:
    // 0x11ac44: 0x0  nop
    ctx->pc = 0x11ac44u;
    // NOP
    // 0x11ac48: 0x1240ff51  beqz        $s2, . + 4 + (-0xAF << 2)
    ctx->pc = 0x11AC48u;
    {
        const bool branch_taken_0x11ac48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ac48) {
            ctx->pc = 0x11A990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a990;
        }
    }
    ctx->pc = 0x11AC50u;
    // 0x11ac50: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11ac50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11ac54: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x11ac54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x11ac58: 0x24840810  addiu       $a0, $a0, 0x810
    ctx->pc = 0x11ac58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2064));
    // 0x11ac5c: 0xc044aea  jal         func_112BA8
    ctx->pc = 0x11AC5Cu;
    SET_GPR_U32(ctx, 31, 0x11AC64u);
    ctx->pc = 0x11AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AC5Cu;
    // 0x11ac60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BA8u, 0x11AC5Cu, 0x11AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC64u;
label_11ac64:
    // 0x11ac64: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ac64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ac68: 0xc040738  jal         func_101CE0
    ctx->pc = 0x11AC68u;
    SET_GPR_U32(ctx, 31, 0x11AC70u);
    ctx->pc = 0x11AC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AC68u;
    // 0x11ac6c: 0x8c24f730  lw          $a0, -0x8D0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x11AC68u, 0x11AC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AC70u;
label_11ac70:
    // 0x11ac70: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x11AC70u;
    {
        const bool branch_taken_0x11ac70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ac70) {
            ctx->pc = 0x11A990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a990;
        }
    }
    ctx->pc = 0x11AC78u;
    // 0x11ac78: 0x0  nop
    ctx->pc = 0x11ac78u;
    // NOP
    // 0x11ac7c: 0x0  nop
    ctx->pc = 0x11ac7cu;
    // NOP
    ctx->pc = 0x11ac80u;
}
