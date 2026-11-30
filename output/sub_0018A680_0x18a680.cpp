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

// Function: sub_0018A680
// Address: 0x18a680 - 0x18a8a0
void sub_0018A680_0x18a680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A680_0x18a680");
#endif

    switch (ctx->pc) {
        case 0x18a698u: goto label_18a698;
        case 0x18a6a8u: goto label_18a6a8;
        case 0x18a6b0u: goto label_18a6b0;
        case 0x18a6c4u: goto label_18a6c4;
        case 0x18a6ccu: goto label_18a6cc;
        case 0x18a740u: goto label_18a740;
        case 0x18a74cu: goto label_18a74c;
        case 0x18a764u: goto label_18a764;
        case 0x18a780u: goto label_18a780;
        case 0x18a7c0u: goto label_18a7c0;
        case 0x18a7d4u: goto label_18a7d4;
        case 0x18a7dcu: goto label_18a7dc;
        case 0x18a7e8u: goto label_18a7e8;
        case 0x18a7f4u: goto label_18a7f4;
        case 0x18a800u: goto label_18a800;
        case 0x18a80cu: goto label_18a80c;
        case 0x18a858u: goto label_18a858;
        case 0x18a874u: goto label_18a874;
        default: break;
    }

    ctx->pc = 0x18a680u;

    // 0x18a680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18a680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18a684: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18a684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18a688: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18a688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18a68c: 0x84a40050  lh          $a0, 0x50($a1)
    ctx->pc = 0x18a68cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x18a690: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x18A690u;
    SET_GPR_U32(ctx, 31, 0x18A698u);
    ctx->pc = 0x18A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A690u;
    // 0x18a694: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x18A690u, 0x18A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A698u;
label_18a698:
    // 0x18a698: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A698u;
    {
        const bool branch_taken_0x18a698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a698) {
            ctx->pc = 0x18A6B0u;
            goto label_18a6b0;
        }
    }
    ctx->pc = 0x18A6A0u;
    // 0x18a6a0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18A6A0u;
    SET_GPR_U32(ctx, 31, 0x18A6A8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18A6A0u, 0x18A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A6A8u;
label_18a6a8:
    // 0x18a6a8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x18A6A8u;
    {
        const bool branch_taken_0x18a6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A6A8u;
        // 0x18a6ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a6a8) {
            ctx->pc = 0x18A768u;
            goto label_18a768;
        }
    }
    ctx->pc = 0x18A6B0u;
label_18a6b0:
    // 0x18a6b0: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x18a6b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x18a6b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A6B4u;
    {
        const bool branch_taken_0x18a6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a6b4) {
            ctx->pc = 0x18A6CCu;
            goto label_18a6cc;
        }
    }
    ctx->pc = 0x18A6BCu;
    // 0x18a6bc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18A6BCu;
    SET_GPR_U32(ctx, 31, 0x18A6C4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18A6BCu, 0x18A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A6C4u;
label_18a6c4:
    // 0x18a6c4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x18A6C4u;
    {
        const bool branch_taken_0x18a6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A6C4u;
        // 0x18a6c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a6c4) {
            ctx->pc = 0x18A768u;
            goto label_18a768;
        }
    }
    ctx->pc = 0x18A6CCu;
label_18a6cc:
    // 0x18a6cc: 0x96030054  lhu         $v1, 0x54($s0)
    ctx->pc = 0x18a6ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x18a6d0: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x18a6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x18a6d4: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x18a6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x18a6d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18a6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18a6dc: 0xa6030054  sh          $v1, 0x54($s0)
    ctx->pc = 0x18a6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x18a6e0: 0x96030054  lhu         $v1, 0x54($s0)
    ctx->pc = 0x18a6e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x18a6e4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x18a6e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x18a6e8: 0x0  nop
    ctx->pc = 0x18a6e8u;
    // NOP
    // 0x18a6ec: 0x0  nop
    ctx->pc = 0x18a6ecu;
    // NOP
    // 0x18a6f0: 0x1010  mfhi        $v0
    ctx->pc = 0x18a6f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18a6f4: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x18a6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x18a6f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18a6fc: 0xa6020052  sh          $v0, 0x52($s0)
    ctx->pc = 0x18a6fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 2));
    // 0x18a700: 0x86020052  lh          $v0, 0x52($s0)
    ctx->pc = 0x18a700u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x18a704: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x18a704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x18a708: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x18A708u;
    {
        const bool branch_taken_0x18a708 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A708u;
        // 0x18a70c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a708) {
            ctx->pc = 0x18A714u;
            goto label_18a714;
        }
    }
    ctx->pc = 0x18A710u;
    // 0x18a710: 0xa6020052  sh          $v0, 0x52($s0)
    ctx->pc = 0x18a710u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 2));
label_18a714:
    // 0x18a714: 0x96020054  lhu         $v0, 0x54($s0)
    ctx->pc = 0x18a714u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x18a718: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x18a718u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x18a71c: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x18A71Cu;
    {
        const bool branch_taken_0x18a71c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a71c) {
            ctx->pc = 0x18A744u;
            goto label_18a744;
        }
    }
    ctx->pc = 0x18A724u;
    // 0x18a724: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x18a724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x18a728: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x18a728u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x18a72c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A72Cu;
    {
        const bool branch_taken_0x18a72c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a72c) {
            ctx->pc = 0x18A740u;
            goto label_18a740;
        }
    }
    ctx->pc = 0x18A734u;
    // 0x18a734: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x18a734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x18a738: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18A738u;
    {
        const bool branch_taken_0x18a738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A738u;
        // 0x18a73c: 0xa202000f  sb          $v0, 0xF($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a738) {
            ctx->pc = 0x18A744u;
            goto label_18a744;
        }
    }
    ctx->pc = 0x18A740u;
label_18a740:
    // 0x18a740: 0xa200000f  sb          $zero, 0xF($s0)
    ctx->pc = 0x18a740u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
label_18a744:
    // 0x18a744: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18A744u;
    SET_GPR_U32(ctx, 31, 0x18A74Cu);
    ctx->pc = 0x18A748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A744u;
    // 0x18a748: 0x86040050  lh          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18A744u, 0x18A74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A74Cu;
label_18a74c:
    // 0x18a74c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18a74cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a750: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18a750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18a754: 0x2484a530  addiu       $a0, $a0, -0x5AD0
    ctx->pc = 0x18a754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944048));
    // 0x18a758: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18a758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a75c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18A75Cu;
    SET_GPR_U32(ctx, 31, 0x18A764u);
    ctx->pc = 0x18A760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A75Cu;
    // 0x18a760: 0x7e020020  sq          $v0, 0x20($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18A75Cu, 0x18A764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A764u;
label_18a764:
    // 0x18a764: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18a764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18a768:
    // 0x18a768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18a768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a76c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a770: 0x3e00008  jr          $ra
    ctx->pc = 0x18A770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A770u;
        // 0x18a774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A778u;
    // 0x18a778: 0x0  nop
    ctx->pc = 0x18a778u;
    // NOP
    // 0x18a77c: 0x0  nop
    ctx->pc = 0x18a77cu;
    // NOP
label_18a780:
    // 0x18a780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18a780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18a784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18a784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a788: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18a788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18a78c: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x18a78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x18a790: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18a790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18a794: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18a794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18a798: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18a798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18a79c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18a79cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a7a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18a7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18a7a4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18a7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18a7a8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18a7a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18a7ac: 0x2484a680  addiu       $a0, $a0, -0x5980
    ctx->pc = 0x18a7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944384));
    // 0x18a7b0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18a7b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18a7b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18a7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a7b8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18A7B8u;
    SET_GPR_U32(ctx, 31, 0x18A7C0u);
    ctx->pc = 0x18A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A7B8u;
    // 0x18a7bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18A7B8u, 0x18A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7C0u;
label_18a7c0:
    // 0x18a7c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18a7c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a7c4: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x18A7C4u;
    {
        const bool branch_taken_0x18a7c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a7c4) {
            ctx->pc = 0x18A87Cu;
            goto label_18a87c;
        }
    }
    ctx->pc = 0x18A7CCu;
    // 0x18a7cc: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18A7CCu;
    SET_GPR_U32(ctx, 31, 0x18A7D4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18A7CCu, 0x18A7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7D4u;
label_18a7d4:
    // 0x18a7d4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18A7D4u;
    SET_GPR_U32(ctx, 31, 0x18A7DCu);
    ctx->pc = 0x18A7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A7D4u;
    // 0x18a7d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18A7D4u, 0x18A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7DCu;
label_18a7dc:
    // 0x18a7dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18a7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a7e0: 0xc06292c  jal         func_18A4B0
    ctx->pc = 0x18A7E0u;
    SET_GPR_U32(ctx, 31, 0x18A7E8u);
    ctx->pc = 0x18A7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A7E0u;
    // 0x18a7e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A4B0u, 0x18A7E0u, 0x18A7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7E8u;
label_18a7e8:
    // 0x18a7e8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18a7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a7ec: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18A7ECu;
    SET_GPR_U32(ctx, 31, 0x18A7F4u);
    ctx->pc = 0x18A7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A7ECu;
    // 0x18a7f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18A7ECu, 0x18A7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7F4u;
label_18a7f4:
    // 0x18a7f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x18a7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x18a7f8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18A7F8u;
    SET_GPR_U32(ctx, 31, 0x18A800u);
    ctx->pc = 0x18A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A7F8u;
    // 0x18a7fc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18A7F8u, 0x18A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A800u;
label_18a800:
    // 0x18a800: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x18a800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x18a804: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18A804u;
    SET_GPR_U32(ctx, 31, 0x18A80Cu);
    ctx->pc = 0x18A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A804u;
    // 0x18a808: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18A804u, 0x18A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A80Cu;
label_18a80c:
    // 0x18a80c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x18a80cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x18a810: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x18a810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18a814: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x18a814u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a818: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x18a818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x18a81c: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x18a81cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a820: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a824: 0xa223000e  sb          $v1, 0xE($s1)
    ctx->pc = 0x18a824u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a828: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x18a828u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
    // 0x18a82c: 0xa223000f  sb          $v1, 0xF($s1)
    ctx->pc = 0x18a82cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a830: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x18a830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x18a834: 0xe6340010  swc1        $f20, 0x10($s1)
    ctx->pc = 0x18a834u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x18a838: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x18a838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x18a83c: 0xe6340014  swc1        $f20, 0x14($s1)
    ctx->pc = 0x18a83cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x18a840: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x18a840u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x18a844: 0xe634001c  swc1        $f20, 0x1C($s1)
    ctx->pc = 0x18a844u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x18a848: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18a848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a84c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18a84cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a850: 0xc046384  jal         func_118E10
    ctx->pc = 0x18A850u;
    SET_GPR_U32(ctx, 31, 0x18A858u);
    ctx->pc = 0x18A854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A850u;
    // 0x18a854: 0xa6320050  sh          $s2, 0x50($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 80), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18A850u, 0x18A858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A858u;
label_18a858:
    // 0x18a858: 0x3c03c140  lui         $v1, 0xC140
    ctx->pc = 0x18a858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49472 << 16));
    // 0x18a85c: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x18a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x18a860: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x18a860u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18a864: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18a864u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18a868: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18a868u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18a86c: 0xc046384  jal         func_118E10
    ctx->pc = 0x18A86Cu;
    SET_GPR_U32(ctx, 31, 0x18A874u);
    ctx->pc = 0x18A870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A86Cu;
    // 0x18a870: 0x26240040  addiu       $a0, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18A86Cu, 0x18A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A874u;
label_18a874:
    // 0x18a874: 0xa6200052  sh          $zero, 0x52($s1)
    ctx->pc = 0x18a874u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x18a878: 0xa6200054  sh          $zero, 0x54($s1)
    ctx->pc = 0x18a878u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 84), (uint16_t)GPR_U32(ctx, 0));
label_18a87c:
    // 0x18a87c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18a87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a880: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18a880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18a884: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18a884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a888: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18a888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a88c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18a88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a890: 0x3e00008  jr          $ra
    ctx->pc = 0x18A890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A890u;
        // 0x18a894: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A898u;
    // 0x18a898: 0x0  nop
    ctx->pc = 0x18a898u;
    // NOP
    // 0x18a89c: 0x0  nop
    ctx->pc = 0x18a89cu;
    // NOP
    ctx->pc = 0x18a8a0u;
}
