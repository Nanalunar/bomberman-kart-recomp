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

// Function: sub_0011CA90
// Address: 0x11ca90 - 0x11cd20
void sub_0011CA90_0x11ca90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CA90_0x11ca90");
#endif

    switch (ctx->pc) {
        case 0x11cac4u: goto label_11cac4;
        case 0x11cad4u: goto label_11cad4;
        case 0x11cadcu: goto label_11cadc;
        case 0x11caecu: goto label_11caec;
        case 0x11cafcu: goto label_11cafc;
        case 0x11cb14u: goto label_11cb14;
        case 0x11cb24u: goto label_11cb24;
        case 0x11cb2cu: goto label_11cb2c;
        case 0x11cb3cu: goto label_11cb3c;
        case 0x11cb4cu: goto label_11cb4c;
        case 0x11cc64u: goto label_11cc64;
        case 0x11cca0u: goto label_11cca0;
        case 0x11ccb0u: goto label_11ccb0;
        case 0x11ccc0u: goto label_11ccc0;
        case 0x11ccc8u: goto label_11ccc8;
        case 0x11ccd4u: goto label_11ccd4;
        case 0x11cce0u: goto label_11cce0;
        case 0x11ccf8u: goto label_11ccf8;
        default: break;
    }

    ctx->pc = 0x11ca90u;

    // 0x11ca90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11ca90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11ca94: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x11ca94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x11ca98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11ca98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11ca9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11ca9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11caa0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11caa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11caa4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11caa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11caa8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x11caa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11caac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11caacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11cab0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11cab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11cab4: 0xafa4006c  sw          $a0, 0x6C($sp)
    ctx->pc = 0x11cab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 4));
    // 0x11cab8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11cab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cabc: 0xc044708  jal         func_111C20
    ctx->pc = 0x11CABCu;
    SET_GPR_U32(ctx, 31, 0x11CAC4u);
    ctx->pc = 0x11CAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CABCu;
    // 0x11cac0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x11CABCu, 0x11CAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CAC4u;
label_11cac4:
    // 0x11cac4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x11cac4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11cac8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x11CAC8u;
    {
        const bool branch_taken_0x11cac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cac8) {
            ctx->pc = 0x11CB08u;
            goto label_11cb08;
        }
    }
    ctx->pc = 0x11CAD0u;
    // 0x11cad0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11cad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11cad4:
    // 0x11cad4: 0xc04471a  jal         func_111C68
    ctx->pc = 0x11CAD4u;
    SET_GPR_U32(ctx, 31, 0x11CADCu);
    ctx->pc = 0x11CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CAD4u;
    // 0x11cad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x11CAD4u, 0x11CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CADCu;
label_11cadc:
    // 0x11cadc: 0x9445000c  lhu         $a1, 0xC($v0)
    ctx->pc = 0x11cadcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x11cae0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11cae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cae4: 0xc046cd0  jal         func_11B340
    ctx->pc = 0x11CAE4u;
    SET_GPR_U32(ctx, 31, 0x11CAECu);
    ctx->pc = 0x11CAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CAE4u;
    // 0x11cae8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B340u, 0x11CAE4u, 0x11CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CAECu;
label_11caec:
    // 0x11caec: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x11caecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x11caf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11caf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11caf4: 0xc044708  jal         func_111C20
    ctx->pc = 0x11CAF4u;
    SET_GPR_U32(ctx, 31, 0x11CAFCu);
    ctx->pc = 0x11CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CAF4u;
    // 0x11caf8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x11CAF4u, 0x11CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CAFCu;
label_11cafc:
    // 0x11cafc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11cafcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11cb00: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x11CB00u;
    {
        const bool branch_taken_0x11cb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB00u;
        // 0x11cb04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb00) {
            ctx->pc = 0x11CAD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cad4;
        }
    }
    ctx->pc = 0x11CB08u;
label_11cb08:
    // 0x11cb08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11cb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb0c: 0xc044706  jal         func_111C18
    ctx->pc = 0x11CB0Cu;
    SET_GPR_U32(ctx, 31, 0x11CB14u);
    ctx->pc = 0x11CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB0Cu;
    // 0x11cb10: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x11CB0Cu, 0x11CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB14u;
label_11cb14:
    // 0x11cb14: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x11cb14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11cb18: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x11CB18u;
    {
        const bool branch_taken_0x11cb18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cb18) {
            ctx->pc = 0x11CC70u;
            goto label_11cc70;
        }
    }
    ctx->pc = 0x11CB20u;
    // 0x11cb20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11cb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11cb24:
    // 0x11cb24: 0xc04470a  jal         func_111C28
    ctx->pc = 0x11CB24u;
    SET_GPR_U32(ctx, 31, 0x11CB2Cu);
    ctx->pc = 0x11CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB24u;
    // 0x11cb28: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C28u, 0x11CB24u, 0x11CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB2Cu;
label_11cb2c:
    // 0x11cb2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11cb2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11cb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb34: 0xc044710  jal         func_111C40
    ctx->pc = 0x11CB34u;
    SET_GPR_U32(ctx, 31, 0x11CB3Cu);
    ctx->pc = 0x11CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB34u;
    // 0x11cb38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x11CB34u, 0x11CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB3Cu;
label_11cb3c:
    // 0x11cb3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11cb3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11cb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cb44: 0xc04471a  jal         func_111C68
    ctx->pc = 0x11CB44u;
    SET_GPR_U32(ctx, 31, 0x11CB4Cu);
    ctx->pc = 0x11CB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CB44u;
    // 0x11cb48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x11CB44u, 0x11CB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB4Cu;
label_11cb4c:
    // 0x11cb4c: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x11cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x11cb50: 0xde050040  ld          $a1, 0x40($s0)
    ctx->pc = 0x11cb50u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11cb54: 0x3464001f  ori         $a0, $v1, 0x1F
    ctx->pc = 0x11cb54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)31);
    // 0x11cb58: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11cb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11cb5c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11cb5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11cb60: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x11cb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x11cb64: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x11cb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x11cb68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11cb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11cb6c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x11cb6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x11cb70: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x11cb70u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
    // 0x11cb74: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x11cb74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11cb78: 0xde030040  ld          $v1, 0x40($s0)
    ctx->pc = 0x11cb78u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11cb7c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x11cb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x11cb80: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x11cb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11cb84: 0x9484000e  lhu         $a0, 0xE($a0)
    ctx->pc = 0x11cb84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x11cb88: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11cb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11cb8c: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x11cb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
    // 0x11cb90: 0x9223000b  lbu         $v1, 0xB($s1)
    ctx->pc = 0x11cb90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x11cb94: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x11CB94u;
    {
        const bool branch_taken_0x11cb94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cb94) {
            ctx->pc = 0x11CBBCu;
            goto label_11cbbc;
        }
    }
    ctx->pc = 0x11CB9Cu;
    // 0x11cb9c: 0x86240008  lh          $a0, 0x8($s1)
    ctx->pc = 0x11cb9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x11cba0: 0xde030040  ld          $v1, 0x40($s0)
    ctx->pc = 0x11cba0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11cba4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x11cba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x11cba8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x11cba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11cbac: 0x9484000e  lhu         $a0, 0xE($a0)
    ctx->pc = 0x11cbacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x11cbb0: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x11cbb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x11cbb4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11cbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11cbb8: 0xfe030040  sd          $v1, 0x40($s0)
    ctx->pc = 0x11cbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 3));
label_11cbbc:
    // 0x11cbbc: 0x0  nop
    ctx->pc = 0x11cbbcu;
    // NOP
    // 0x11cbc0: 0xde050020  ld          $a1, 0x20($s0)
    ctx->pc = 0x11cbc0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x11cbc4: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x11cbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x11cbc8: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x11cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x11cbcc: 0x348400fc  ori         $a0, $a0, 0xFC
    ctx->pc = 0x11cbccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)252);
    // 0x11cbd0: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x11cbd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x11cbd4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11cbd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11cbd8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11cbd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11cbdc: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x11cbdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x11cbe0: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x11cbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
    // 0x11cbe4: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x11cbe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x11cbe8: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11CBE8u;
    {
        const bool branch_taken_0x11cbe8 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x11CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBE8u;
        // 0x11cbec: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cbe8) {
            ctx->pc = 0x11CC04u;
            goto label_11cc04;
        }
    }
    ctx->pc = 0x11CBF0u;
    // 0x11cbf0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x11cbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11cbf4: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x11cbf4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x11cbf8: 0x9484000e  lhu         $a0, 0xE($a0)
    ctx->pc = 0x11cbf8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x11cbfc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11cbfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11cc00: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x11cc00u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_11cc04:
    // 0x11cc04: 0x0  nop
    ctx->pc = 0x11cc04u;
    // NOP
    // 0x11cc08: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x11cc08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11cc0c: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11CC0Cu;
    {
        const bool branch_taken_0x11cc0c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x11CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC0Cu;
        // 0x11cc10: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc0c) {
            ctx->pc = 0x11CC2Cu;
            goto label_11cc2c;
        }
    }
    ctx->pc = 0x11CC14u;
    // 0x11cc14: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x11cc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11cc18: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x11cc18u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x11cc1c: 0x9484000e  lhu         $a0, 0xE($a0)
    ctx->pc = 0x11cc1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x11cc20: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x11cc20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x11cc24: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11cc24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11cc28: 0xfe030020  sd          $v1, 0x20($s0)
    ctx->pc = 0x11cc28u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
label_11cc2c:
    // 0x11cc2c: 0x0  nop
    ctx->pc = 0x11cc2cu;
    // NOP
    // 0x11cc30: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x11cc30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x11cc34: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11CC34u;
    {
        const bool branch_taken_0x11cc34 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x11CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC34u;
        // 0x11cc38: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc34) {
            ctx->pc = 0x11CC54u;
            goto label_11cc54;
        }
    }
    ctx->pc = 0x11CC3Cu;
    // 0x11cc3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11cc40: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x11cc40u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x11cc44: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x11cc44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x11cc48: 0x2123c  dsll32      $v0, $v0, 8
    ctx->pc = 0x11cc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 8));
    // 0x11cc4c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x11cc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11cc50: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x11cc50u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
label_11cc54:
    // 0x11cc54: 0x0  nop
    ctx->pc = 0x11cc54u;
    // NOP
    // 0x11cc58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11cc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc5c: 0xc044706  jal         func_111C18
    ctx->pc = 0x11CC5Cu;
    SET_GPR_U32(ctx, 31, 0x11CC64u);
    ctx->pc = 0x11CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC5Cu;
    // 0x11cc60: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x11CC5Cu, 0x11CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC64u;
label_11cc64:
    // 0x11cc64: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x11cc64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11cc68: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x11CC68u;
    {
        const bool branch_taken_0x11cc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC68u;
        // 0x11cc6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc68) {
            ctx->pc = 0x11CB24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cb24;
        }
    }
    ctx->pc = 0x11CC70u;
label_11cc70:
    // 0x11cc70: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x11cc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x11cc74: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11cc74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11cc78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11cc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11cc7c: 0x2484f7c0  addiu       $a0, $a0, -0x840
    ctx->pc = 0x11cc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965184));
    // 0x11cc80: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x11cc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x11cc84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11cc84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc88: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x11cc88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x11cc8c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x11cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x11cc90: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x11cc90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x11cc94: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x11cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x11cc98: 0xc044aea  jal         func_112BA8
    ctx->pc = 0x11CC98u;
    SET_GPR_U32(ctx, 31, 0x11CCA0u);
    ctx->pc = 0x11CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC98u;
    // 0x11cc9c: 0xa4540006  sh          $s4, 0x6($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BA8u, 0x11CC98u, 0x11CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCA0u;
label_11cca0:
    // 0x11cca0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x11CCA0u;
    {
        const bool branch_taken_0x11cca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCA0u;
        // 0x11cca4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cca0) {
            ctx->pc = 0x11CCF8u;
            goto label_11ccf8;
        }
    }
    ctx->pc = 0x11CCA8u;
    // 0x11cca8: 0xc044708  jal         func_111C20
    ctx->pc = 0x11CCA8u;
    SET_GPR_U32(ctx, 31, 0x11CCB0u);
    ctx->pc = 0x11CCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCA8u;
    // 0x11ccac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x11CCA8u, 0x11CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCB0u;
label_11ccb0:
    // 0x11ccb0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x11ccb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11ccb4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x11CCB4u;
    {
        const bool branch_taken_0x11ccb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ccb4) {
            ctx->pc = 0x11CCECu;
            goto label_11ccec;
        }
    }
    ctx->pc = 0x11CCBCu;
    // 0x11ccbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ccbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11ccc0:
    // 0x11ccc0: 0xc04471a  jal         func_111C68
    ctx->pc = 0x11CCC0u;
    SET_GPR_U32(ctx, 31, 0x11CCC8u);
    ctx->pc = 0x11CCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCC0u;
    // 0x11ccc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C68u, 0x11CCC0u, 0x11CCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCC8u;
label_11ccc8:
    // 0x11ccc8: 0x9445000e  lhu         $a1, 0xE($v0)
    ctx->pc = 0x11ccc8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x11cccc: 0xc046cdc  jal         func_11B370
    ctx->pc = 0x11CCCCu;
    SET_GPR_U32(ctx, 31, 0x11CCD4u);
    ctx->pc = 0x11CCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCCCu;
    // 0x11ccd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B370u, 0x11CCCCu, 0x11CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCD4u;
label_11ccd4:
    // 0x11ccd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ccd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ccd8: 0xc044708  jal         func_111C20
    ctx->pc = 0x11CCD8u;
    SET_GPR_U32(ctx, 31, 0x11CCE0u);
    ctx->pc = 0x11CCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCD8u;
    // 0x11ccdc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C20u, 0x11CCD8u, 0x11CCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCE0u;
label_11cce0:
    // 0x11cce0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11cce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11cce4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x11CCE4u;
    {
        const bool branch_taken_0x11cce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCE4u;
        // 0x11cce8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cce4) {
            ctx->pc = 0x11CCC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ccc0;
        }
    }
    ctx->pc = 0x11CCECu;
label_11ccec:
    // 0x11ccec: 0x0  nop
    ctx->pc = 0x11ccecu;
    // NOP
    // 0x11ccf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11CCF0u;
    {
        const bool branch_taken_0x11ccf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCF0u;
        // 0x11ccf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ccf0) {
            ctx->pc = 0x11CCFCu;
            goto label_11ccfc;
        }
    }
    ctx->pc = 0x11CCF8u;
label_11ccf8:
    // 0x11ccf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11ccfc:
    // 0x11ccfc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x11ccfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11cd00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11cd00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11cd04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11cd04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11cd08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11cd08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11cd0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11cd0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11cd10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11cd10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11cd14: 0x3e00008  jr          $ra
    ctx->pc = 0x11CD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD14u;
        // 0x11cd18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CD1Cu;
    // 0x11cd1c: 0x0  nop
    ctx->pc = 0x11cd1cu;
    // NOP
    ctx->pc = 0x11cd20u;
}
