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

// Function: sub_001D4830
// Address: 0x1d4830 - 0x1d4900
void sub_001D4830_0x1d4830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4830_0x1d4830");
#endif

    switch (ctx->pc) {
        case 0x1d4848u: goto label_1d4848;
        case 0x1d4868u: goto label_1d4868;
        case 0x1d4874u: goto label_1d4874;
        case 0x1d4880u: goto label_1d4880;
        case 0x1d4890u: goto label_1d4890;
        case 0x1d48a0u: goto label_1d48a0;
        case 0x1d48b0u: goto label_1d48b0;
        case 0x1d48d4u: goto label_1d48d4;
        case 0x1d48e8u: goto label_1d48e8;
        default: break;
    }

    ctx->pc = 0x1d4830u;

    // 0x1d4830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4834: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d483c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d483cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4840: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4840u;
    SET_GPR_U32(ctx, 31, 0x1D4848u);
    ctx->pc = 0x1D4844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4840u;
    // 0x1d4844: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4840u, 0x1D4848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4848u;
label_1d4848:
    // 0x1d4848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d4848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d484c: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1D484Cu;
    {
        const bool branch_taken_0x1d484c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D484Cu;
        // 0x1d4850: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d484c) {
            ctx->pc = 0x1D48ECu;
            goto label_1d48ec;
        }
    }
    ctx->pc = 0x1D4854u;
    // 0x1d4854: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1d4854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1d4858: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d4858u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d485c: 0xa04300c4  sb          $v1, 0xC4($v0)
    ctx->pc = 0x1d485cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 196), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d4860: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1D4860u;
    SET_GPR_U32(ctx, 31, 0x1D4868u);
    ctx->pc = 0x1D4864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4860u;
    // 0x1d4864: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1D4860u, 0x1D4868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4868u;
label_1d4868:
    // 0x1d4868: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d4868u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d486c: 0xc074fdc  jal         func_1D3F70
    ctx->pc = 0x1D486Cu;
    SET_GPR_U32(ctx, 31, 0x1D4874u);
    ctx->pc = 0x1D4870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D486Cu;
    // 0x1d4870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3F70u, 0x1D486Cu, 0x1D4874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4874u;
label_1d4874:
    // 0x1d4874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d4874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4878: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1D4878u;
    SET_GPR_U32(ctx, 31, 0x1D4880u);
    ctx->pc = 0x1D487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4878u;
    // 0x1d487c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1D4878u, 0x1D4880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4880u;
label_1d4880:
    // 0x1d4880: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d4880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d4884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d4884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4888: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1D4888u;
    SET_GPR_U32(ctx, 31, 0x1D4890u);
    ctx->pc = 0x1D488Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4888u;
    // 0x1d488c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1D4888u, 0x1D4890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4890u;
label_1d4890:
    // 0x1d4890: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d4890u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d4894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d4894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4898: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1D4898u;
    SET_GPR_U32(ctx, 31, 0x1D48A0u);
    ctx->pc = 0x1D489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4898u;
    // 0x1d489c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1D4898u, 0x1D48A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D48A0u;
label_1d48a0:
    // 0x1d48a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d48a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d48a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d48a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48a8: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1D48A8u;
    SET_GPR_U32(ctx, 31, 0x1D48B0u);
    ctx->pc = 0x1D48ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D48A8u;
    // 0x1d48ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1D48A8u, 0x1D48B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D48B0u;
label_1d48b0:
    // 0x1d48b0: 0xae000464  sw          $zero, 0x464($s0)
    ctx->pc = 0x1d48b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1124), GPR_U32(ctx, 0));
    // 0x1d48b4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d48b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d48b8: 0xae020218  sw          $v0, 0x218($s0)
    ctx->pc = 0x1d48b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 536), GPR_U32(ctx, 2));
    // 0x1d48bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d48bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48c0: 0xa20001f8  sb          $zero, 0x1F8($s0)
    ctx->pc = 0x1d48c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 504), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d48c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d48c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48c8: 0xaf809250  sw          $zero, -0x6DB0($gp)
    ctx->pc = 0x1d48c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939216), GPR_U32(ctx, 0));
    // 0x1d48cc: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1D48CCu;
    SET_GPR_U32(ctx, 31, 0x1D48D4u);
    ctx->pc = 0x1D48D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D48CCu;
    // 0x1d48d0: 0xae0000c0  sw          $zero, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1D48CCu, 0x1D48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D48D4u;
label_1d48d4:
    // 0x1d48d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d48d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d48d8: 0x26040200  addiu       $a0, $s0, 0x200
    ctx->pc = 0x1d48d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1d48dc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d48dcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d48e0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D48E0u;
    SET_GPR_U32(ctx, 31, 0x1D48E8u);
    ctx->pc = 0x1D48E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D48E0u;
    // 0x1d48e4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D48E0u, 0x1D48E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D48E8u;
label_1d48e8:
    // 0x1d48e8: 0xa20001f9  sb          $zero, 0x1F9($s0)
    ctx->pc = 0x1d48e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 505), (uint8_t)GPR_U32(ctx, 0));
label_1d48ec:
    // 0x1d48ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d48ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d48f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d48f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d48f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d48f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d48f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D48F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D48F8u;
        // 0x1d48fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D48F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4900u;
}
