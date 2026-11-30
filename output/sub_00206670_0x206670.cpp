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

// Function: sub_00206670
// Address: 0x206670 - 0x2067d0
void sub_00206670_0x206670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206670_0x206670");
#endif

    switch (ctx->pc) {
        case 0x206698u: goto label_206698;
        case 0x2066b8u: goto label_2066b8;
        case 0x2066e8u: goto label_2066e8;
        default: break;
    }

    ctx->pc = 0x206670u;

    // 0x206670: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x206670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x206674: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x206674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x206678: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x206678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20667c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20667cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x206680: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206684: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x206684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x206688: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x206688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x20668c: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x20668cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x206690: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x206690u;
    SET_GPR_U32(ctx, 31, 0x206698u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x206690u, 0x206698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206698u;
label_206698:
    // 0x206698: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20669c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x20669cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2066a0: 0x286103ff  slti        $at, $v1, 0x3FF
    ctx->pc = 0x2066a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1023) ? 1 : 0);
    // 0x2066a4: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x2066A4u;
    {
        const bool branch_taken_0x2066a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2066a4) {
            ctx->pc = 0x2067B4u;
            goto label_2067b4;
        }
    }
    ctx->pc = 0x2066ACu;
    // 0x2066ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2066acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066b0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2066B0u;
    {
        const bool branch_taken_0x2066b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2066b0) {
            ctx->pc = 0x20674Cu;
            goto label_20674c;
        }
    }
    ctx->pc = 0x2066B8u;
label_2066b8:
    // 0x2066b8: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2066b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2066bc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2066bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2066c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2066c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2066c4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2066c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2066c8: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x2066c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2066cc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x2066ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2066d0: 0x64082b  sltu        $at, $v1, $a0
    ctx->pc = 0x2066d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2066d4: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x2066D4u;
    {
        const bool branch_taken_0x2066d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2066d4) {
            ctx->pc = 0x206744u;
            goto label_206744;
        }
    }
    ctx->pc = 0x2066DCu;
    // 0x2066dc: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x2066dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2066e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2066E0u;
    {
        const bool branch_taken_0x2066e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2066e0) {
            ctx->pc = 0x206730u;
            goto label_206730;
        }
    }
    ctx->pc = 0x2066E8u;
label_2066e8:
    // 0x2066e8: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x2066e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2066ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2066ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2066f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2066f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2066f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2066f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2066f8: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x2066f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2066fc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2066fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x206700: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x206700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x206704: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x206704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206708: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x206708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20670c: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x20670cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x206710: 0x24630038  addiu       $v1, $v1, 0x38
    ctx->pc = 0x206710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x206714: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x206714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x206718: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x206718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20671c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x20671cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x206720: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x206720u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x206724: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x206724u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x206728: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x206728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x20672c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x20672cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_206730:
    // 0x206730: 0x250082a  slt         $at, $s2, $s0
    ctx->pc = 0x206730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x206734: 0x1420ffec  bnez        $at, . + 4 + (-0x14 << 2)
    ctx->pc = 0x206734u;
    {
        const bool branch_taken_0x206734 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x206734) {
            ctx->pc = 0x2066E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2066e8;
        }
    }
    ctx->pc = 0x20673Cu;
    // 0x20673c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20673Cu;
    {
        const bool branch_taken_0x20673c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20673c) {
            ctx->pc = 0x206760u;
            goto label_206760;
        }
    }
    ctx->pc = 0x206744u;
label_206744:
    // 0x206744: 0x0  nop
    ctx->pc = 0x206744u;
    // NOP
    // 0x206748: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x206748u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_20674c:
    // 0x20674c: 0x0  nop
    ctx->pc = 0x20674cu;
    // NOP
    // 0x206750: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x206750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x206754: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x206754u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x206758: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x206758u;
    {
        const bool branch_taken_0x206758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x206758) {
            ctx->pc = 0x2066B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2066b8;
        }
    }
    ctx->pc = 0x206760u;
label_206760:
    // 0x206760: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x206760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x206764: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x206764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x206768: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x206768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x20676c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20676cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206770: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x206770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x206774: 0xac640038  sw          $a0, 0x38($v1)
    ctx->pc = 0x206774u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 4));
    // 0x206778: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x206778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20677c: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x20677cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x206780: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x206780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x206784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x206784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206788: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x206788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20678c: 0xac64003c  sw          $a0, 0x3C($v1)
    ctx->pc = 0x20678cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 4));
    // 0x206790: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x206790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206794: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x206794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x206798: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x206798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x20679c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20679cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2067a0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2067a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2067a4: 0xac640040  sw          $a0, 0x40($v1)
    ctx->pc = 0x2067a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 4));
    // 0x2067a8: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x2067a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2067ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2067acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2067b0: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x2067b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_2067b4:
    // 0x2067b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2067b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2067b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2067b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2067bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2067bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2067c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2067c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2067c4: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x2067c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2067c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2067C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2067C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2067D0u;
}
