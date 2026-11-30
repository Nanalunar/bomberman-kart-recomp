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

// Function: sub_001BDD60
// Address: 0x1bdd60 - 0x1bdef0
void sub_001BDD60_0x1bdd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDD60_0x1bdd60");
#endif

    switch (ctx->pc) {
        case 0x1bdd8cu: goto label_1bdd8c;
        case 0x1bdd98u: goto label_1bdd98;
        case 0x1bdda8u: goto label_1bdda8;
        case 0x1bddb0u: goto label_1bddb0;
        case 0x1bddccu: goto label_1bddcc;
        case 0x1bddf8u: goto label_1bddf8;
        case 0x1bde04u: goto label_1bde04;
        case 0x1bde18u: goto label_1bde18;
        case 0x1bde64u: goto label_1bde64;
        case 0x1bde70u: goto label_1bde70;
        case 0x1bde80u: goto label_1bde80;
        case 0x1bde88u: goto label_1bde88;
        case 0x1bdea4u: goto label_1bdea4;
        case 0x1bdeb8u: goto label_1bdeb8;
        case 0x1bdec4u: goto label_1bdec4;
        case 0x1bded8u: goto label_1bded8;
        default: break;
    }

    ctx->pc = 0x1bdd60u;

    // 0x1bdd60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bdd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bdd64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bdd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bdd68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bdd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bdd6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bdd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bdd70: 0x8ca20138  lw          $v0, 0x138($a1)
    ctx->pc = 0x1bdd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
    // 0x1bdd74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bdd74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bdd78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1bdd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1bdd7c: 0x8c420d4c  lw          $v0, 0xD4C($v0)
    ctx->pc = 0x1bdd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3404)));
    // 0x1bdd80: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1bdd80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1bdd84: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1BDD84u;
    SET_GPR_U32(ctx, 31, 0x1BDD8Cu);
    ctx->pc = 0x1BDD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDD84u;
    // 0x1bdd88: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1BDD84u, 0x1BDD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD8Cu;
label_1bdd8c:
    // 0x1bdd8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdd90: 0xc047600  jal         func_11D800
    ctx->pc = 0x1BDD90u;
    SET_GPR_U32(ctx, 31, 0x1BDD98u);
    ctx->pc = 0x1BDD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDD90u;
    // 0x1bdd94: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1BDD90u, 0x1BDD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD98u;
label_1bdd98:
    // 0x1bdd98: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x1bdd98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x1bdd9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdda0: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1BDDA0u;
    SET_GPR_U32(ctx, 31, 0x1BDDA8u);
    ctx->pc = 0x1BDDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDA0u;
    // 0x1bdda4: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1BDDA0u, 0x1BDDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDA8u;
label_1bdda8:
    // 0x1bdda8: 0xc046650  jal         func_119940
    ctx->pc = 0x1BDDA8u;
    SET_GPR_U32(ctx, 31, 0x1BDDB0u);
    ctx->pc = 0x1BDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDA8u;
    // 0x1bddac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1BDDA8u, 0x1BDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDB0u;
label_1bddb0:
    // 0x1bddb0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1bddb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bddb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bddb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bddbc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1bddbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1bddc0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bddc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bddc4: 0xc047618  jal         func_11D860
    ctx->pc = 0x1BDDC4u;
    SET_GPR_U32(ctx, 31, 0x1BDDCCu);
    ctx->pc = 0x1BDDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDC4u;
    // 0x1bddc8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1BDDC4u, 0x1BDDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDCCu;
label_1bddcc:
    // 0x1bddcc: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x1bddccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1bddd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bddd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bddd4: 0x51823  negu        $v1, $a1
    ctx->pc = 0x1bddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x1bddd8: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1bddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1bdddc: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1bdddcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1bdde0: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1bdde0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1bdde4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1bdde4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1bdde8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1bdde8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1bddec: 0x2405fee8  addiu       $a1, $zero, -0x118
    ctx->pc = 0x1bddecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967016));
    // 0x1bddf0: 0xc06f72c  jal         func_1BDCB0
    ctx->pc = 0x1BDDF0u;
    SET_GPR_U32(ctx, 31, 0x1BDDF8u);
    ctx->pc = 0x1BDDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDF0u;
    // 0x1bddf4: 0x24070230  addiu       $a3, $zero, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDCB0u, 0x1BDDF0u, 0x1BDDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDDF8u;
label_1bddf8:
    // 0x1bddf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bddf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bddfc: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1BDDFCu;
    SET_GPR_U32(ctx, 31, 0x1BDE04u);
    ctx->pc = 0x1BDE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDDFCu;
    // 0x1bde00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1BDDFCu, 0x1BDE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE04u;
label_1bde04:
    // 0x1bde04: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1bde04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bde08: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1bde08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bde0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bde0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bde10: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1BDE10u;
    SET_GPR_U32(ctx, 31, 0x1BDE18u);
    ctx->pc = 0x1BDE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE10u;
    // 0x1bde14: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1BDE10u, 0x1BDE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE18u;
label_1bde18:
    // 0x1bde18: 0x3402eec0  ori         $v0, $zero, 0xEEC0
    ctx->pc = 0x1bde18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61120);
    // 0x1bde1c: 0x24031140  addiu       $v1, $zero, 0x1140
    ctx->pc = 0x1bde1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4416));
    // 0x1bde20: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x1bde20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bde24: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x1bde24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1bde28: 0xa7a20040  sh          $v0, 0x40($sp)
    ctx->pc = 0x1bde28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bde2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bde2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bde30: 0x101023  negu        $v0, $s0
    ctx->pc = 0x1bde30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x1bde34: 0xa7a30038  sh          $v1, 0x38($sp)
    ctx->pc = 0x1bde34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bde38: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1bde38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1bde3c: 0xa7a30048  sh          $v1, 0x48($sp)
    ctx->pc = 0x1bde3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bde40: 0xa7a20032  sh          $v0, 0x32($sp)
    ctx->pc = 0x1bde40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bde44: 0xa7a2003a  sh          $v0, 0x3A($sp)
    ctx->pc = 0x1bde44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bde48: 0xa7a50042  sh          $a1, 0x42($sp)
    ctx->pc = 0x1bde48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bde4c: 0xa7a5004a  sh          $a1, 0x4A($sp)
    ctx->pc = 0x1bde4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bde50: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1bde50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1bde54: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1bde54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1bde58: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1bde58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1bde5c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1BDE5Cu;
    SET_GPR_U32(ctx, 31, 0x1BDE64u);
    ctx->pc = 0x1BDE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE5Cu;
    // 0x1bde60: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1BDE5Cu, 0x1BDE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE64u;
label_1bde64:
    // 0x1bde64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bde64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bde68: 0xc047600  jal         func_11D800
    ctx->pc = 0x1BDE68u;
    SET_GPR_U32(ctx, 31, 0x1BDE70u);
    ctx->pc = 0x1BDE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE68u;
    // 0x1bde6c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1BDE68u, 0x1BDE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE70u;
label_1bde70:
    // 0x1bde70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bde70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bde74: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1bde74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1bde78: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1BDE78u;
    SET_GPR_U32(ctx, 31, 0x1BDE80u);
    ctx->pc = 0x1BDE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE78u;
    // 0x1bde7c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1BDE78u, 0x1BDE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE80u;
label_1bde80:
    // 0x1bde80: 0xc046650  jal         func_119940
    ctx->pc = 0x1BDE80u;
    SET_GPR_U32(ctx, 31, 0x1BDE88u);
    ctx->pc = 0x1BDE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE80u;
    // 0x1bde84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1BDE80u, 0x1BDE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE88u;
label_1bde88:
    // 0x1bde88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1bde88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bde8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bde8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bde90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bde90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bde94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1bde94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1bde98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bde98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bde9c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1BDE9Cu;
    SET_GPR_U32(ctx, 31, 0x1BDEA4u);
    ctx->pc = 0x1BDEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE9Cu;
    // 0x1bdea0: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1BDE9Cu, 0x1BDEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDEA4u;
label_1bdea4:
    // 0x1bdea4: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1bdea4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1bdea8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdeac: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bdeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bdeb0: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1BDEB0u;
    SET_GPR_U32(ctx, 31, 0x1BDEB8u);
    ctx->pc = 0x1BDEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDEB0u;
    // 0x1bdeb4: 0x24c69260  addiu       $a2, $a2, -0x6DA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1BDEB0u, 0x1BDEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDEB8u;
label_1bdeb8:
    // 0x1bdeb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bdeb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdebc: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1BDEBCu;
    SET_GPR_U32(ctx, 31, 0x1BDEC4u);
    ctx->pc = 0x1BDEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDEBCu;
    // 0x1bdec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1BDEBCu, 0x1BDEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDEC4u;
label_1bdec4:
    // 0x1bdec4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1bdec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bdec8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1bdec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bdecc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bdeccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bded0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1BDED0u;
    SET_GPR_U32(ctx, 31, 0x1BDED8u);
    ctx->pc = 0x1BDED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDED0u;
    // 0x1bded4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1BDED0u, 0x1BDED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDED8u;
label_1bded8:
    // 0x1bded8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bded8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdedc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bdedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bdee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bdee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bdee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bdee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bdee8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDEE8u;
        // 0x1bdeec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDEF0u;
}
