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

// Function: sub_00131F70
// Address: 0x131f70 - 0x132130
void sub_00131F70_0x131f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131F70_0x131f70");
#endif

    switch (ctx->pc) {
        case 0x131f98u: goto label_131f98;
        case 0x131fa8u: goto label_131fa8;
        case 0x131fc0u: goto label_131fc0;
        case 0x131fccu: goto label_131fcc;
        case 0x131fd8u: goto label_131fd8;
        case 0x131fe8u: goto label_131fe8;
        case 0x131ff0u: goto label_131ff0;
        case 0x131ff8u: goto label_131ff8;
        case 0x132004u: goto label_132004;
        case 0x132010u: goto label_132010;
        case 0x13201cu: goto label_13201c;
        case 0x13202cu: goto label_13202c;
        case 0x132038u: goto label_132038;
        case 0x132044u: goto label_132044;
        case 0x132050u: goto label_132050;
        case 0x13205cu: goto label_13205c;
        case 0x132064u: goto label_132064;
        case 0x132070u: goto label_132070;
        case 0x132088u: goto label_132088;
        case 0x132090u: goto label_132090;
        case 0x1320b4u: goto label_1320b4;
        case 0x1320c0u: goto label_1320c0;
        case 0x1320d8u: goto label_1320d8;
        case 0x1320e8u: goto label_1320e8;
        case 0x132100u: goto label_132100;
        case 0x132108u: goto label_132108;
        case 0x132110u: goto label_132110;
        default: break;
    }

    ctx->pc = 0x131f70u;

    // 0x131f70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131f74: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x131f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x131f78: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x131f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x131f7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x131f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x131f80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x131f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x131f84: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x131f84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x131f88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x131f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131f8c: 0xac800abc  sw          $zero, 0xABC($a0)
    ctx->pc = 0x131f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2748), GPR_U32(ctx, 0));
    // 0x131f90: 0xc049944  jal         func_126510
    ctx->pc = 0x131F90u;
    SET_GPR_U32(ctx, 31, 0x131F98u);
    ctx->pc = 0x131F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F90u;
    // 0x131f94: 0xac820ac0  sw          $v0, 0xAC0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 2752), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x131F90u, 0x131F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F98u;
label_131f98:
    // 0x131f98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131f9c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x131f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x131fa0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x131FA0u;
    SET_GPR_U32(ctx, 31, 0x131FA8u);
    ctx->pc = 0x131FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FA0u;
    // 0x131fa4: 0x26060ae0  addiu       $a2, $s0, 0xAE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x131FA0u, 0x131FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FA8u;
label_131fa8:
    // 0x131fa8: 0x82020b59  lb          $v0, 0xB59($s0)
    ctx->pc = 0x131fa8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2905)));
    // 0x131fac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x131FACu;
    {
        const bool branch_taken_0x131fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131FACu;
        // 0x131fb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131fac) {
            ctx->pc = 0x131FF0u;
            goto label_131ff0;
        }
    }
    ctx->pc = 0x131FB4u;
    // 0x131fb4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x131fb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x131fb8: 0xc049948  jal         func_126520
    ctx->pc = 0x131FB8u;
    SET_GPR_U32(ctx, 31, 0x131FC0u);
    ctx->pc = 0x131FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FB8u;
    // 0x131fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131FB8u, 0x131FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FC0u;
label_131fc0:
    // 0x131fc0: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x131fc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x131fc4: 0xc049948  jal         func_126520
    ctx->pc = 0x131FC4u;
    SET_GPR_U32(ctx, 31, 0x131FCCu);
    ctx->pc = 0x131FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FC4u;
    // 0x131fc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131FC4u, 0x131FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FCCu;
label_131fcc:
    // 0x131fcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131fd0: 0xc049948  jal         func_126520
    ctx->pc = 0x131FD0u;
    SET_GPR_U32(ctx, 31, 0x131FD8u);
    ctx->pc = 0x131FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FD0u;
    // 0x131fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131FD0u, 0x131FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FD8u;
label_131fd8:
    // 0x131fd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131fdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131fe0: 0xc04604a  jal         func_118128
    ctx->pc = 0x131FE0u;
    SET_GPR_U32(ctx, 31, 0x131FE8u);
    ctx->pc = 0x131FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FE0u;
    // 0x131fe4: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x131FE0u, 0x131FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FE8u;
label_131fe8:
    // 0x131fe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x131FE8u;
    {
        const bool branch_taken_0x131fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131FE8u;
        // 0x131fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131fe8) {
            ctx->pc = 0x132008u;
            goto label_132008;
        }
    }
    ctx->pc = 0x131FF0u;
label_131ff0:
    // 0x131ff0: 0xc049948  jal         func_126520
    ctx->pc = 0x131FF0u;
    SET_GPR_U32(ctx, 31, 0x131FF8u);
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131FF0u, 0x131FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131FF8u;
label_131ff8:
    // 0x131ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131ffc: 0xc046102  jal         func_118408
    ctx->pc = 0x131FFCu;
    SET_GPR_U32(ctx, 31, 0x132004u);
    ctx->pc = 0x132000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131FFCu;
    // 0x132000: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x131FFCu, 0x132004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132004u;
label_132004:
    // 0x132004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x132004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_132008:
    // 0x132008: 0xc04994c  jal         func_126530
    ctx->pc = 0x132008u;
    SET_GPR_U32(ctx, 31, 0x132010u);
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x132008u, 0x132010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132010u;
label_132010:
    // 0x132010: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x132010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132014: 0xc049948  jal         func_126520
    ctx->pc = 0x132014u;
    SET_GPR_U32(ctx, 31, 0x13201Cu);
    ctx->pc = 0x132018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132014u;
    // 0x132018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x132014u, 0x13201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13201Cu;
label_13201c:
    // 0x13201c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13201cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132020: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x132020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132024: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x132024u;
    SET_GPR_U32(ctx, 31, 0x13202Cu);
    ctx->pc = 0x132028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132024u;
    // 0x132028: 0x26060940  addiu       $a2, $s0, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x132024u, 0x13202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13202Cu;
label_13202c:
    // 0x13202c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x13202cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x132030: 0xc04994c  jal         func_126530
    ctx->pc = 0x132030u;
    SET_GPR_U32(ctx, 31, 0x132038u);
    ctx->pc = 0x132034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132030u;
    // 0x132034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x132030u, 0x132038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132038u;
label_132038:
    // 0x132038: 0xe454000c  swc1        $f20, 0xC($v0)
    ctx->pc = 0x132038u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x13203c: 0xc04994c  jal         func_126530
    ctx->pc = 0x13203Cu;
    SET_GPR_U32(ctx, 31, 0x132044u);
    ctx->pc = 0x132040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13203Cu;
    // 0x132040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x13203Cu, 0x132044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132044u;
label_132044:
    // 0x132044: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x132044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132048: 0xc04994c  jal         func_126530
    ctx->pc = 0x132048u;
    SET_GPR_U32(ctx, 31, 0x132050u);
    ctx->pc = 0x13204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132048u;
    // 0x13204c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x132048u, 0x132050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132050u;
label_132050:
    // 0x132050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x132050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132054: 0xc046102  jal         func_118408
    ctx->pc = 0x132054u;
    SET_GPR_U32(ctx, 31, 0x13205Cu);
    ctx->pc = 0x132058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132054u;
    // 0x132058: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x132054u, 0x13205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13205Cu;
label_13205c:
    // 0x13205c: 0xc04994c  jal         func_126530
    ctx->pc = 0x13205Cu;
    SET_GPR_U32(ctx, 31, 0x132064u);
    ctx->pc = 0x132060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13205Cu;
    // 0x132060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x13205Cu, 0x132064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132064u;
label_132064:
    // 0x132064: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x132064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132068: 0xc04994c  jal         func_126530
    ctx->pc = 0x132068u;
    SET_GPR_U32(ctx, 31, 0x132070u);
    ctx->pc = 0x13206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132068u;
    // 0x13206c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x132068u, 0x132070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132070u;
label_132070:
    // 0x132070: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x132070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132074: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x132074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x132078: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x132078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x13207c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x13207cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x132080: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x132080u;
    SET_GPR_U32(ctx, 31, 0x132088u);
    ctx->pc = 0x132084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132080u;
    // 0x132084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x132080u, 0x132088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132088u;
label_132088:
    // 0x132088: 0xc049948  jal         func_126520
    ctx->pc = 0x132088u;
    SET_GPR_U32(ctx, 31, 0x132090u);
    ctx->pc = 0x13208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132088u;
    // 0x13208c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x132088u, 0x132090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132090u;
label_132090:
    // 0x132090: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x132090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x132094: 0x3c033fd1  lui         $v1, 0x3FD1
    ctx->pc = 0x132094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16337 << 16));
    // 0x132098: 0x34631112  ori         $v1, $v1, 0x1112
    ctx->pc = 0x132098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4370);
    // 0x13209c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13209cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1320a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1320a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1320a4: 0x0  nop
    ctx->pc = 0x1320a4u;
    // NOP
    // 0x1320a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1320a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1320ac: 0xc04994c  jal         func_126530
    ctx->pc = 0x1320ACu;
    SET_GPR_U32(ctx, 31, 0x1320B4u);
    ctx->pc = 0x1320B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320ACu;
    // 0x1320b0: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x1320ACu, 0x1320B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320B4u;
label_1320b4:
    // 0x1320b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1320b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1320b8: 0xc04994c  jal         func_126530
    ctx->pc = 0x1320B8u;
    SET_GPR_U32(ctx, 31, 0x1320C0u);
    ctx->pc = 0x1320BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320B8u;
    // 0x1320bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x1320B8u, 0x1320C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320C0u;
label_1320c0:
    // 0x1320c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1320c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1320c4: 0x3c023e19  lui         $v0, 0x3E19
    ctx->pc = 0x1320c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15897 << 16));
    // 0x1320c8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1320c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1320cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1320ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1320d0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1320D0u;
    SET_GPR_U32(ctx, 31, 0x1320D8u);
    ctx->pc = 0x1320D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320D0u;
    // 0x1320d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1320D0u, 0x1320D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320D8u;
label_1320d8:
    // 0x1320d8: 0xa2000b54  sb          $zero, 0xB54($s0)
    ctx->pc = 0x1320d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2900), (uint8_t)GPR_U32(ctx, 0));
    // 0x1320dc: 0xa2000b52  sb          $zero, 0xB52($s0)
    ctx->pc = 0x1320dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2898), (uint8_t)GPR_U32(ctx, 0));
    // 0x1320e0: 0xc04e080  jal         func_138200
    ctx->pc = 0x1320E0u;
    SET_GPR_U32(ctx, 31, 0x1320E8u);
    ctx->pc = 0x1320E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320E0u;
    // 0x1320e4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138200u, 0x1320E0u, 0x1320E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320E8u;
label_1320e8:
    // 0x1320e8: 0x82020b59  lb          $v0, 0xB59($s0)
    ctx->pc = 0x1320e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2905)));
    // 0x1320ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1320ECu;
    {
        const bool branch_taken_0x1320ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1320F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320ECu;
        // 0x1320f0: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1320ec) {
            ctx->pc = 0x132108u;
            goto label_132108;
        }
    }
    ctx->pc = 0x1320F4u;
    // 0x1320f4: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x1320f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x1320f8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1320F8u;
    SET_GPR_U32(ctx, 31, 0x132100u);
    ctx->pc = 0x1320FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1320F8u;
    // 0x1320fc: 0x24842cb0  addiu       $a0, $a0, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1320F8u, 0x132100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132100u;
label_132100:
    // 0x132100: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x132100u;
    {
        const bool branch_taken_0x132100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132100u;
        // 0x132104: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132100) {
            ctx->pc = 0x132114u;
            goto label_132114;
        }
    }
    ctx->pc = 0x132108u;
label_132108:
    // 0x132108: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x132108u;
    SET_GPR_U32(ctx, 31, 0x132110u);
    ctx->pc = 0x13210Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132108u;
    // 0x13210c: 0x24842e30  addiu       $a0, $a0, 0x2E30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x132108u, 0x132110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132110u;
label_132110:
    // 0x132110: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x132110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_132114:
    // 0x132114: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x132114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x132118: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x132118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13211c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13211cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132120: 0x3e00008  jr          $ra
    ctx->pc = 0x132120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132120u;
        // 0x132124: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132128u;
    // 0x132128: 0x0  nop
    ctx->pc = 0x132128u;
    // NOP
    // 0x13212c: 0x0  nop
    ctx->pc = 0x13212cu;
    // NOP
    ctx->pc = 0x132130u;
}
