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

// Function: sub_0011C740
// Address: 0x11c740 - 0x11c9e0
void sub_0011C740_0x11c740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C740_0x11c740");
#endif

    switch (ctx->pc) {
        case 0x11c758u: goto label_11c758;
        case 0x11c764u: goto label_11c764;
        case 0x11c774u: goto label_11c774;
        case 0x11c78cu: goto label_11c78c;
        case 0x11c798u: goto label_11c798;
        case 0x11c7a0u: goto label_11c7a0;
        case 0x11c7c4u: goto label_11c7c4;
        case 0x11c7e8u: goto label_11c7e8;
        case 0x11c7fcu: goto label_11c7fc;
        case 0x11c820u: goto label_11c820;
        case 0x11c828u: goto label_11c828;
        case 0x11c84cu: goto label_11c84c;
        case 0x11c868u: goto label_11c868;
        case 0x11c870u: goto label_11c870;
        case 0x11c88cu: goto label_11c88c;
        case 0x11c8b4u: goto label_11c8b4;
        case 0x11c8bcu: goto label_11c8bc;
        case 0x11c8d0u: goto label_11c8d0;
        case 0x11c8ecu: goto label_11c8ec;
        case 0x11c944u: goto label_11c944;
        case 0x11c95cu: goto label_11c95c;
        case 0x11c97cu: goto label_11c97c;
        case 0x11c98cu: goto label_11c98c;
        case 0x11c998u: goto label_11c998;
        case 0x11c9acu: goto label_11c9ac;
        default: break;
    }

    ctx->pc = 0x11c740u;

    // 0x11c740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11c744: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11c748: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11c748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11c74c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11c74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11c750: 0xc0475f4  jal         func_11D7D0
    ctx->pc = 0x11C750u;
    SET_GPR_U32(ctx, 31, 0x11C758u);
    ctx->pc = 0x11C754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C750u;
    // 0x11c754: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7D0u, 0x11C750u, 0x11C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C758u;
label_11c758:
    // 0x11c758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c75c: 0xc047600  jal         func_11D800
    ctx->pc = 0x11C75Cu;
    SET_GPR_U32(ctx, 31, 0x11C764u);
    ctx->pc = 0x11C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C75Cu;
    // 0x11c760: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x11C75Cu, 0x11C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C764u;
label_11c764:
    // 0x11c764: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c768: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x11c768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x11c76c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x11C76Cu;
    SET_GPR_U32(ctx, 31, 0x11C774u);
    ctx->pc = 0x11C770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C76Cu;
    // 0x11c770: 0x34451003  ori         $a1, $v0, 0x1003 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4099);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x11C76Cu, 0x11C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C774u;
label_11c774:
    // 0x11c774: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c77c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11c77cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c780: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x11c780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x11c784: 0xc047618  jal         func_11D860
    ctx->pc = 0x11C784u;
    SET_GPR_U32(ctx, 31, 0x11C78Cu);
    ctx->pc = 0x11C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C784u;
    // 0x11c788: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x11C784u, 0x11C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C78Cu;
label_11c78c:
    // 0x11c78c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c790: 0xc047664  jal         func_11D990
    ctx->pc = 0x11C790u;
    SET_GPR_U32(ctx, 31, 0x11C798u);
    ctx->pc = 0x11C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C790u;
    // 0x11c794: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D990u, 0x11C790u, 0x11C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C798u;
label_11c798:
    // 0x11c798: 0xc046658  jal         func_119960
    ctx->pc = 0x11C798u;
    SET_GPR_U32(ctx, 31, 0x11C7A0u);
    ctx->pc = 0x11C79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C798u;
    // 0x11c79c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C798u, 0x11C7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C7A0u;
label_11c7a0:
    // 0x11c7a0: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11c7a4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C7A4u;
    {
        const bool branch_taken_0x11c7a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7A4u;
        // 0x11c7a8: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c7a4) {
            ctx->pc = 0x11C7B4u;
            goto label_11c7b4;
        }
    }
    ctx->pc = 0x11C7ACu;
    // 0x11c7ac: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11c7b0: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11c7b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11c7b4:
    // 0x11c7b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c7b8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c7b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c7bc: 0xc04663c  jal         func_1198F0
    ctx->pc = 0x11C7BCu;
    SET_GPR_U32(ctx, 31, 0x11C7C4u);
    ctx->pc = 0x11C7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C7BCu;
    // 0x11c7c0: 0x28bb8  dsll        $s1, $v0, 14 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << 14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1198F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1198F0u, 0x11C7BCu, 0x11C7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C7C4u;
label_11c7c4:
    // 0x11c7c4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x11c7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x11c7c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11c7cc: 0x2232025  or          $a0, $s1, $v1
    ctx->pc = 0x11c7ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x11c7d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11c7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c7d4: 0x3402a800  ori         $v0, $zero, 0xA800
    ctx->pc = 0x11c7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
    // 0x11c7d8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11c7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11c7dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11c7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11c7e0: 0xc046658  jal         func_119960
    ctx->pc = 0x11C7E0u;
    SET_GPR_U32(ctx, 31, 0x11C7E8u);
    ctx->pc = 0x11C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C7E0u;
    // 0x11c7e4: 0x829025  or          $s2, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C7E0u, 0x11C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C7E8u;
label_11c7e8:
    // 0x11c7e8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c7ec: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c7ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c7f0: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x11c7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x11c7f4: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C7F4u;
    SET_GPR_U32(ctx, 31, 0x11C7FCu);
    ctx->pc = 0x11C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C7F4u;
    // 0x11c7f8: 0x3451000a  ori         $s1, $v0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C7F4u, 0x11C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C7FCu;
label_11c7fc:
    // 0x11c7fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11c800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c804: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c804u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c808: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11c808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c80c: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x11c80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x11c810: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x11c810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x11c814: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x11c814u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c818: 0xc047624  jal         func_11D890
    ctx->pc = 0x11C818u;
    SET_GPR_U32(ctx, 31, 0x11C820u);
    ctx->pc = 0x11C81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C818u;
    // 0x11c81c: 0x2223825  or          $a3, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D890u, 0x11C818u, 0x11C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C820u;
label_11c820:
    // 0x11c820: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C820u;
    SET_GPR_U32(ctx, 31, 0x11C828u);
    ctx->pc = 0x11C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C820u;
    // 0x11c824: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C820u, 0x11C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C828u;
label_11c828:
    // 0x11c828: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11c82c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C82Cu;
    {
        const bool branch_taken_0x11c82c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C82Cu;
        // 0x11c830: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c82c) {
            ctx->pc = 0x11C83Cu;
            goto label_11c83c;
        }
    }
    ctx->pc = 0x11C834u;
    // 0x11c834: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11c834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11c838: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11c838u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11c83c:
    // 0x11c83c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c840: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c840u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c844: 0xc046640  jal         func_119900
    ctx->pc = 0x11C844u;
    SET_GPR_U32(ctx, 31, 0x11C84Cu);
    ctx->pc = 0x11C848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C844u;
    // 0x11c848: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119900u, 0x11C844u, 0x11C84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C84Cu;
label_11c84c:
    // 0x11c84c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c850: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c854: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c858: 0x501825  or          $v1, $v0, $s0
    ctx->pc = 0x11c858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x11c85c: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x11c85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x11c860: 0xc04763c  jal         func_11D8F0
    ctx->pc = 0x11C860u;
    SET_GPR_U32(ctx, 31, 0x11C868u);
    ctx->pc = 0x11C864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C860u;
    // 0x11c864: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D8F0u, 0x11C860u, 0x11C868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C868u;
label_11c868:
    // 0x11c868: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C868u;
    SET_GPR_U32(ctx, 31, 0x11C870u);
    ctx->pc = 0x11C86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C868u;
    // 0x11c86c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C868u, 0x11C870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C870u;
label_11c870:
    // 0x11c870: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11c870u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11c874: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x11c874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11c878: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c87c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x11c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11c880: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x11c880u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c884: 0xc04666c  jal         func_1199B0
    ctx->pc = 0x11C884u;
    SET_GPR_U32(ctx, 31, 0x11C88Cu);
    ctx->pc = 0x11C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C884u;
    // 0x11c888: 0x10803f  dsra32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11C884u, 0x11C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C88Cu;
label_11c88c:
    // 0x11c88c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11c88cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11c890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c894: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x11c894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c898: 0x34028008  ori         $v0, $zero, 0x8008
    ctx->pc = 0x11c898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x11c89c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11c8a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c8a4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c8a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c8a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c8ac: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x11C8ACu;
    SET_GPR_U32(ctx, 31, 0x11C8B4u);
    ctx->pc = 0x11C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C8ACu;
    // 0x11c8b0: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x11C8ACu, 0x11C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C8B4u;
label_11c8b4:
    // 0x11c8b4: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C8B4u;
    SET_GPR_U32(ctx, 31, 0x11C8BCu);
    ctx->pc = 0x11C8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C8B4u;
    // 0x11c8b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C8B4u, 0x11C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C8BCu;
label_11c8bc:
    // 0x11c8bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11c8c0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c8c4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c8c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c8c8: 0xc04666c  jal         func_1199B0
    ctx->pc = 0x11C8C8u;
    SET_GPR_U32(ctx, 31, 0x11C8D0u);
    ctx->pc = 0x11C8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C8C8u;
    // 0x11c8cc: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11C8C8u, 0x11C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C8D0u;
label_11c8d0:
    // 0x11c8d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11c8d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c8d8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c8dc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c8dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c8e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x11c8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11c8e4: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x11C8E4u;
    SET_GPR_U32(ctx, 31, 0x11C8ECu);
    ctx->pc = 0x11C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C8E4u;
    // 0x11c8e8: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x11C8E4u, 0x11C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C8ECu;
label_11c8ec:
    // 0x11c8ec: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x11c8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x11c8f0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x11c8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11c8f4: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x11c8f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11c8f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11c8f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c8fc: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x11c8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11c900: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11c900u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11c904: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x11c904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x11c908: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x11c908u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x11c90c: 0x3463d310  ori         $v1, $v1, 0xD310
    ctx->pc = 0x11c90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54032);
    // 0x11c910: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x11c910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x11c914: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x11c914u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x11c918: 0x24030156  addiu       $v1, $zero, 0x156
    ctx->pc = 0x11c918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x11c91c: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x11c91cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 3));
    // 0x11c920: 0xa0450018  sb          $a1, 0x18($v0)
    ctx->pc = 0x11c920u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c924: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x11c924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11c928: 0xa0450019  sb          $a1, 0x19($v0)
    ctx->pc = 0x11c928u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c92c: 0xa045001a  sb          $a1, 0x1A($v0)
    ctx->pc = 0x11c92cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c930: 0xa045001b  sb          $a1, 0x1B($v0)
    ctx->pc = 0x11c930u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 5));
    // 0x11c934: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x11c934u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    // 0x11c938: 0xa4430020  sh          $v1, 0x20($v0)
    ctx->pc = 0x11c938u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x11c93c: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C93Cu;
    SET_GPR_U32(ctx, 31, 0x11C944u);
    ctx->pc = 0x11C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C93Cu;
    // 0x11c940: 0xa4400022  sh          $zero, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C93Cu, 0x11C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C944u;
label_11c944:
    // 0x11c944: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11c944u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c948: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c94c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c954: 0xc04666c  jal         func_1199B0
    ctx->pc = 0x11C954u;
    SET_GPR_U32(ctx, 31, 0x11C95Cu);
    ctx->pc = 0x11C958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C954u;
    // 0x11c958: 0xa6020028  sh          $v0, 0x28($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11C954u, 0x11C95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C95Cu;
label_11c95c:
    // 0x11c95c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x11c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11c960: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11c960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c964: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c968: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c96c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c970: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x11c970u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x11c974: 0xc046658  jal         func_119960
    ctx->pc = 0x11C974u;
    SET_GPR_U32(ctx, 31, 0x11C97Cu);
    ctx->pc = 0x11C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C974u;
    // 0x11c978: 0xae03002c  sw          $v1, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11C974u, 0x11C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C97Cu;
label_11c97c:
    // 0x11c97c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c980: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x11c980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x11c984: 0xc04665c  jal         func_119970
    ctx->pc = 0x11C984u;
    SET_GPR_U32(ctx, 31, 0x11C98Cu);
    ctx->pc = 0x11C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C984u;
    // 0x11c988: 0xa6020030  sh          $v0, 0x30($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11C984u, 0x11C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C98Cu;
label_11c98c:
    // 0x11c98c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11c990: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11C990u;
    SET_GPR_U32(ctx, 31, 0x11C998u);
    ctx->pc = 0x11C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C990u;
    // 0x11c994: 0xa6020032  sh          $v0, 0x32($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11C990u, 0x11C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C998u;
label_11c998:
    // 0x11c998: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c99c: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x11c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c9a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c9a4: 0xc04666c  jal         func_1199B0
    ctx->pc = 0x11C9A4u;
    SET_GPR_U32(ctx, 31, 0x11C9ACu);
    ctx->pc = 0x11C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C9A4u;
    // 0x11c9a8: 0xa6020038  sh          $v0, 0x38($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199B0u, 0x11C9A4u, 0x11C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C9ACu;
label_11c9ac:
    // 0x11c9ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11c9b0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11c9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11c9b4: 0x24447fff  addiu       $a0, $v0, 0x7FFF
    ctx->pc = 0x11c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x11c9b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11c9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11c9bc: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x11c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x11c9c0: 0xa604003a  sh          $a0, 0x3A($s0)
    ctx->pc = 0x11c9c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 4));
    // 0x11c9c4: 0xae03003c  sw          $v1, 0x3C($s0)
    ctx->pc = 0x11c9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
    // 0x11c9c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11c9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c9cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11c9ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c9d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11c9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c9d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11c9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x11C9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C9D8u;
        // 0x11c9dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C9E0u;
}
