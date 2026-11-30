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

// Function: sub_001F76A0
// Address: 0x1f76a0 - 0x1f7960
void sub_001F76A0_0x1f76a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F76A0_0x1f76a0");
#endif

    switch (ctx->pc) {
        case 0x1f76c0u: goto label_1f76c0;
        case 0x1f76ccu: goto label_1f76cc;
        case 0x1f76dcu: goto label_1f76dc;
        case 0x1f76e4u: goto label_1f76e4;
        case 0x1f7700u: goto label_1f7700;
        case 0x1f7714u: goto label_1f7714;
        case 0x1f7744u: goto label_1f7744;
        case 0x1f776cu: goto label_1f776c;
        case 0x1f7790u: goto label_1f7790;
        case 0x1f779cu: goto label_1f779c;
        case 0x1f77b0u: goto label_1f77b0;
        case 0x1f77c0u: goto label_1f77c0;
        case 0x1f77f4u: goto label_1f77f4;
        case 0x1f7820u: goto label_1f7820;
        case 0x1f7850u: goto label_1f7850;
        case 0x1f7888u: goto label_1f7888;
        case 0x1f78a0u: goto label_1f78a0;
        case 0x1f78c0u: goto label_1f78c0;
        case 0x1f78ccu: goto label_1f78cc;
        case 0x1f78dcu: goto label_1f78dc;
        case 0x1f78e4u: goto label_1f78e4;
        case 0x1f7900u: goto label_1f7900;
        case 0x1f7914u: goto label_1f7914;
        case 0x1f7920u: goto label_1f7920;
        case 0x1f7934u: goto label_1f7934;
        default: break;
    }

    ctx->pc = 0x1f76a0u;

    // 0x1f76a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f76a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f76a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f76a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f76a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f76a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f76ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f76acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f76b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f76b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f76b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f76b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f76b8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F76B8u;
    SET_GPR_U32(ctx, 31, 0x1F76C0u);
    ctx->pc = 0x1F76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F76B8u;
    // 0x1f76bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F76B8u, 0x1F76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F76C0u;
label_1f76c0:
    // 0x1f76c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f76c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f76c4: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F76C4u;
    SET_GPR_U32(ctx, 31, 0x1F76CCu);
    ctx->pc = 0x1F76C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F76C4u;
    // 0x1f76c8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F76C4u, 0x1F76CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F76CCu;
label_1f76cc:
    // 0x1f76cc: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x1f76ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x1f76d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f76d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f76d4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F76D4u;
    SET_GPR_U32(ctx, 31, 0x1F76DCu);
    ctx->pc = 0x1F76D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F76D4u;
    // 0x1f76d8: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F76D4u, 0x1F76DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F76DCu;
label_1f76dc:
    // 0x1f76dc: 0xc046650  jal         func_119940
    ctx->pc = 0x1F76DCu;
    SET_GPR_U32(ctx, 31, 0x1F76E4u);
    ctx->pc = 0x1F76E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F76DCu;
    // 0x1f76e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F76DCu, 0x1F76E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F76E4u;
label_1f76e4:
    // 0x1f76e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f76e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f76e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f76e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f76ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f76ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f76f0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f76f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f76f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f76f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f76f8: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F76F8u;
    SET_GPR_U32(ctx, 31, 0x1F7700u);
    ctx->pc = 0x1F76FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F76F8u;
    // 0x1f76fc: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F76F8u, 0x1F7700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7700u;
label_1f7700:
    // 0x1f7700: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f7700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7704: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f7704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f7708: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1f7708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f770c: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x1F770Cu;
    SET_GPR_U32(ctx, 31, 0x1F7714u);
    ctx->pc = 0x1F7710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F770Cu;
    // 0x1f7710: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x1F770Cu, 0x1F7714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7714u;
label_1f7714:
    // 0x1f7714: 0x21823  negu        $v1, $v0
    ctx->pc = 0x1f7714u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f7718: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f7718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f771c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1f771cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f7720: 0x32842  srl         $a1, $v1, 1
    ctx->pc = 0x1f7720u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1f7724: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1f7724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f7728: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f7728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f772c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f772cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f7730: 0x2463fff4  addiu       $v1, $v1, -0xC
    ctx->pc = 0x1f7730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
    // 0x1f7734: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1f7734u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f7738: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x1f7738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f773c: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x1F773Cu;
    SET_GPR_U32(ctx, 31, 0x1F7744u);
    ctx->pc = 0x1F7740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F773Cu;
    // 0x1f7740: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x1F773Cu, 0x1F7744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7744u;
label_1f7744:
    // 0x1f7744: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1f7744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f7748: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1f7748u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f774c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1f774cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1f7750: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f7750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f7754: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f7754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f7758: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x1f7758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x1f775c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1f775cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f7760: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1f7760u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1f7764: 0xc069824  jal         func_1A6090
    ctx->pc = 0x1F7764u;
    SET_GPR_U32(ctx, 31, 0x1F776Cu);
    ctx->pc = 0x1F7768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7764u;
    // 0x1f7768: 0x2465ffff  addiu       $a1, $v1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6090u, 0x1F7764u, 0x1F776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F776Cu;
label_1f776c:
    // 0x1f776c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1f776cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1f7770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f7770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7774: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1f7774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1f7778: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f777c: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1f777cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f7780: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1f7780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7784: 0x2406fff4  addiu       $a2, $zero, -0xC
    ctx->pc = 0x1f7784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
    // 0x1f7788: 0xc07dc48  jal         func_1F7120
    ctx->pc = 0x1F7788u;
    SET_GPR_U32(ctx, 31, 0x1F7790u);
    ctx->pc = 0x1F778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7788u;
    // 0x1f778c: 0x8443f  dsra32      $t0, $t0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7120u, 0x1F7788u, 0x1F7790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7790u;
label_1f7790:
    // 0x1f7790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7794: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F7794u;
    SET_GPR_U32(ctx, 31, 0x1F779Cu);
    ctx->pc = 0x1F7798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7794u;
    // 0x1f7798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F7794u, 0x1F779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F779Cu;
label_1f779c:
    // 0x1f779c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f779cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f77a0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1f77a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f77a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f77a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f77a8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F77A8u;
    SET_GPR_U32(ctx, 31, 0x1F77B0u);
    ctx->pc = 0x1F77ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F77A8u;
    // 0x1f77ac: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F77A8u, 0x1F77B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F77B0u;
label_1f77b0:
    // 0x1f77b0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1f77b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f77b4: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f77b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f77b8: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x1F77B8u;
    SET_GPR_U32(ctx, 31, 0x1F77C0u);
    ctx->pc = 0x1F77BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F77B8u;
    // 0x1f77bc: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x1F77B8u, 0x1F77C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F77C0u;
label_1f77c0:
    // 0x1f77c0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f77c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f77c4: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x1f77c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1f77c8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f77c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f77cc: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f77ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f77d0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f77d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f77d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f77d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f77d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f77d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f77dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f77dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f77e0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f77e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f77e4: 0xa7a20050  sh          $v0, 0x50($sp)
    ctx->pc = 0x1f77e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f77e8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1f77e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f77ec: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x1F77ECu;
    SET_GPR_U32(ctx, 31, 0x1F77F4u);
    ctx->pc = 0x1F77F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F77ECu;
    // 0x1f77f0: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x1F77ECu, 0x1F77F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F77F4u;
label_1f77f4:
    // 0x1f77f4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f77f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f77f8: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f77f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f77fc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f77fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f7800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7804: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f7804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f7808: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x1f7808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x1f780c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f780cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7810: 0xa7a20058  sh          $v0, 0x58($sp)
    ctx->pc = 0x1f7810u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f7814: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1f7814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f7818: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x1F7818u;
    SET_GPR_U32(ctx, 31, 0x1F7820u);
    ctx->pc = 0x1F781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7818u;
    // 0x1f781c: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x1F7818u, 0x1F7820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7820u;
label_1f7820:
    // 0x1f7820: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1f7820u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f7824: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f7824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f7828: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f7828u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f782c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f782cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f7830: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7834: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f7834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f7838: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1f7838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1f783c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f783cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7840: 0xa7a20060  sh          $v0, 0x60($sp)
    ctx->pc = 0x1f7840u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f7844: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1f7844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f7848: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x1F7848u;
    SET_GPR_U32(ctx, 31, 0x1F7850u);
    ctx->pc = 0x1F784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7848u;
    // 0x1f784c: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x1F7848u, 0x1F7850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7850u;
label_1f7850:
    // 0x1f7850: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1f7850u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f7854: 0x3402ff80  ori         $v0, $zero, 0xFF80
    ctx->pc = 0x1f7854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1f7858: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f7858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f785c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f785cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f7860: 0xa7a20052  sh          $v0, 0x52($sp)
    ctx->pc = 0x1f7860u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f7864: 0xa7a2005a  sh          $v0, 0x5A($sp)
    ctx->pc = 0x1f7864u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f7868: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f7868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f786c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f786cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f7870: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x1f7870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x1f7874: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f7874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7878: 0xa7a20068  sh          $v0, 0x68($sp)
    ctx->pc = 0x1f7878u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f787c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1f787cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f7880: 0xc069824  jal         func_1A6090
    ctx->pc = 0x1F7880u;
    SET_GPR_U32(ctx, 31, 0x1F7888u);
    ctx->pc = 0x1F7884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7880u;
    // 0x1f7884: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6090u, 0x1F7880u, 0x1F7888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7888u;
label_1f7888:
    // 0x1f7888: 0x21240  sll         $v0, $v0, 9
    ctx->pc = 0x1f7888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
    // 0x1f788c: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1f788cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1f7890: 0xa7a20062  sh          $v0, 0x62($sp)
    ctx->pc = 0x1f7890u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f7894: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1f7894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1f7898: 0xc069824  jal         func_1A6090
    ctx->pc = 0x1F7898u;
    SET_GPR_U32(ctx, 31, 0x1F78A0u);
    ctx->pc = 0x1F789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7898u;
    // 0x1f789c: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6090u, 0x1F7898u, 0x1F78A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F78A0u;
label_1f78a0:
    // 0x1f78a0: 0x21240  sll         $v0, $v0, 9
    ctx->pc = 0x1f78a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
    // 0x1f78a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f78a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f78a8: 0xa7a2006a  sh          $v0, 0x6A($sp)
    ctx->pc = 0x1f78a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 106), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f78ac: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1f78acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1f78b0: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1f78b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x1f78b4: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1f78b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1f78b8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F78B8u;
    SET_GPR_U32(ctx, 31, 0x1F78C0u);
    ctx->pc = 0x1F78BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F78B8u;
    // 0x1f78bc: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F78B8u, 0x1F78C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F78C0u;
label_1f78c0:
    // 0x1f78c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f78c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f78c4: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F78C4u;
    SET_GPR_U32(ctx, 31, 0x1F78CCu);
    ctx->pc = 0x1F78C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F78C4u;
    // 0x1f78c8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F78C4u, 0x1F78CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F78CCu;
label_1f78cc:
    // 0x1f78cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f78ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f78d0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f78d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f78d4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F78D4u;
    SET_GPR_U32(ctx, 31, 0x1F78DCu);
    ctx->pc = 0x1F78D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F78D4u;
    // 0x1f78d8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F78D4u, 0x1F78DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F78DCu;
label_1f78dc:
    // 0x1f78dc: 0xc046650  jal         func_119940
    ctx->pc = 0x1F78DCu;
    SET_GPR_U32(ctx, 31, 0x1F78E4u);
    ctx->pc = 0x1F78E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F78DCu;
    // 0x1f78e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F78DCu, 0x1F78E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F78E4u;
label_1f78e4:
    // 0x1f78e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f78e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f78e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f78e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f78ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f78ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f78f0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f78f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f78f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f78f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f78f8: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F78F8u;
    SET_GPR_U32(ctx, 31, 0x1F7900u);
    ctx->pc = 0x1F78FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F78F8u;
    // 0x1f78fc: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F78F8u, 0x1F7900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7900u;
label_1f7900:
    // 0x1f7900: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1f7900u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1f7904: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7908: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1f7908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1f790c: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1F790Cu;
    SET_GPR_U32(ctx, 31, 0x1F7914u);
    ctx->pc = 0x1F7910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F790Cu;
    // 0x1f7910: 0x24c6d160  addiu       $a2, $a2, -0x2EA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1F790Cu, 0x1F7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7914u;
label_1f7914:
    // 0x1f7914: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7918: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F7918u;
    SET_GPR_U32(ctx, 31, 0x1F7920u);
    ctx->pc = 0x1F791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7918u;
    // 0x1f791c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F7918u, 0x1F7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7920u;
label_1f7920:
    // 0x1f7920: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f7920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f7924: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1f7924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f7928: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f7928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f792c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F792Cu;
    SET_GPR_U32(ctx, 31, 0x1F7934u);
    ctx->pc = 0x1F7930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F792Cu;
    // 0x1f7930: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F792Cu, 0x1F7934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7934u;
label_1f7934:
    // 0x1f7934: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f7934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7938: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f7938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f793c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f793cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f7940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f7940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f7944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7948: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f794c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F794Cu;
        // 0x1f7950: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7954u;
    // 0x1f7954: 0x0  nop
    ctx->pc = 0x1f7954u;
    // NOP
    // 0x1f7958: 0x0  nop
    ctx->pc = 0x1f7958u;
    // NOP
    // 0x1f795c: 0x0  nop
    ctx->pc = 0x1f795cu;
    // NOP
    ctx->pc = 0x1f7960u;
}
