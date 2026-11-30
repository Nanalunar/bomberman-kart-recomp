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

// Function: sub_00131C60
// Address: 0x131c60 - 0x131d70
void sub_00131C60_0x131c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131C60_0x131c60");
#endif

    switch (ctx->pc) {
        case 0x131c7cu: goto label_131c7c;
        case 0x131c88u: goto label_131c88;
        case 0x131c90u: goto label_131c90;
        case 0x131c9cu: goto label_131c9c;
        case 0x131ca4u: goto label_131ca4;
        case 0x131cb0u: goto label_131cb0;
        case 0x131cc4u: goto label_131cc4;
        case 0x131cd0u: goto label_131cd0;
        case 0x131cd8u: goto label_131cd8;
        case 0x131ce8u: goto label_131ce8;
        case 0x131cf8u: goto label_131cf8;
        case 0x131d3cu: goto label_131d3c;
        case 0x131d44u: goto label_131d44;
        case 0x131d4cu: goto label_131d4c;
        default: break;
    }

    ctx->pc = 0x131c60u;

    // 0x131c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x131c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x131c64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x131c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x131c68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x131c6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x131c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131c70: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x131c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x131c74: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x131C74u;
    SET_GPR_U32(ctx, 31, 0x131C7Cu);
    ctx->pc = 0x131C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C74u;
    // 0x131c78: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x131C74u, 0x131C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C7Cu;
label_131c7c:
    // 0x131c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131c80: 0xc049954  jal         func_126550
    ctx->pc = 0x131C80u;
    SET_GPR_U32(ctx, 31, 0x131C88u);
    ctx->pc = 0x131C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C80u;
    // 0x131c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126550u, 0x131C80u, 0x131C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C88u;
label_131c88:
    // 0x131c88: 0xc04c524  jal         func_131490
    ctx->pc = 0x131C88u;
    SET_GPR_U32(ctx, 31, 0x131C90u);
    ctx->pc = 0x131C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C88u;
    // 0x131c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131490u, 0x131C88u, 0x131C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C90u;
label_131c90:
    // 0x131c90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131c94: 0xc04c168  jal         func_1305A0
    ctx->pc = 0x131C94u;
    SET_GPR_U32(ctx, 31, 0x131C9Cu);
    ctx->pc = 0x131C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C94u;
    // 0x131c98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1305A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1305A0u, 0x131C94u, 0x131C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C9Cu;
label_131c9c:
    // 0x131c9c: 0xc049c1c  jal         func_127070
    ctx->pc = 0x131C9Cu;
    SET_GPR_U32(ctx, 31, 0x131CA4u);
    ctx->pc = 0x131CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131C9Cu;
    // 0x131ca0: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127070u, 0x131C9Cu, 0x131CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131CA4u;
label_131ca4:
    // 0x131ca4: 0xc60c0a68  lwc1        $f12, 0xA68($s0)
    ctx->pc = 0x131ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x131ca8: 0xc049fa4  jal         func_127E90
    ctx->pc = 0x131CA8u;
    SET_GPR_U32(ctx, 31, 0x131CB0u);
    ctx->pc = 0x131CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131CA8u;
    // 0x131cac: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127E90u, 0x131CA8u, 0x131CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131CB0u;
label_131cb0:
    // 0x131cb0: 0x92020b5d  lbu         $v0, 0xB5D($s0)
    ctx->pc = 0x131cb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2909)));
    // 0x131cb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x131CB4u;
    {
        const bool branch_taken_0x131cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131CB4u;
        // 0x131cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131cb4) {
            ctx->pc = 0x131CC8u;
            goto label_131cc8;
        }
    }
    ctx->pc = 0x131CBCu;
    // 0x131cbc: 0xc046112  jal         func_118448
    ctx->pc = 0x131CBCu;
    SET_GPR_U32(ctx, 31, 0x131CC4u);
    ctx->pc = 0x131CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131CBCu;
    // 0x131cc0: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x131CBCu, 0x131CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131CC4u;
label_131cc4:
    // 0x131cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131cc8:
    // 0x131cc8: 0xc049968  jal         func_1265A0
    ctx->pc = 0x131CC8u;
    SET_GPR_U32(ctx, 31, 0x131CD0u);
    ctx->pc = 0x1265A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265A0u, 0x131CC8u, 0x131CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131CD0u;
label_131cd0:
    // 0x131cd0: 0xc04c2fc  jal         func_130BF0
    ctx->pc = 0x131CD0u;
    SET_GPR_U32(ctx, 31, 0x131CD8u);
    ctx->pc = 0x131CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131CD0u;
    // 0x131cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130BF0u, 0x131CD0u, 0x131CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131CD8u;
label_131cd8:
    // 0x131cd8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x131cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x131cdc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131cdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131ce0: 0xc04c478  jal         func_1311E0
    ctx->pc = 0x131CE0u;
    SET_GPR_U32(ctx, 31, 0x131CE8u);
    ctx->pc = 0x131CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131CE0u;
    // 0x131ce4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1311E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1311E0u, 0x131CE0u, 0x131CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131CE8u;
label_131ce8:
    // 0x131ce8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x131ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x131cec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131cecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131cf0: 0xc04993c  jal         func_1264F0
    ctx->pc = 0x131CF0u;
    SET_GPR_U32(ctx, 31, 0x131CF8u);
    ctx->pc = 0x131CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131CF0u;
    // 0x131cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264F0u, 0x131CF0u, 0x131CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131CF8u;
label_131cf8:
    // 0x131cf8: 0xc60206f0  lwc1        $f2, 0x6F0($s0)
    ctx->pc = 0x131cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x131cfc: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x131cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x131d00: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x131d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x131d04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131d08: 0x0  nop
    ctx->pc = 0x131d08u;
    // NOP
    // 0x131d0c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x131d0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131d10: 0x0  nop
    ctx->pc = 0x131d10u;
    // NOP
    // 0x131d14: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x131D14u;
    {
        const bool branch_taken_0x131d14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x131D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D14u;
        // 0x131d18: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131d14) {
            ctx->pc = 0x131D44u;
            goto label_131d44;
        }
    }
    ctx->pc = 0x131D1Cu;
    // 0x131d1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131d20: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x131d20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131d24: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x131d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x131d28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131d28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131d2c: 0x0  nop
    ctx->pc = 0x131d2cu;
    // NOP
    // 0x131d30: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x131d30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x131d34: 0xc04bca8  jal         func_12F2A0
    ctx->pc = 0x131D34u;
    SET_GPR_U32(ctx, 31, 0x131D3Cu);
    ctx->pc = 0x131D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131D34u;
    // 0x131d38: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F2A0u, 0x131D34u, 0x131D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131D3Cu;
label_131d3c:
    // 0x131d3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x131D3Cu;
    {
        const bool branch_taken_0x131d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D3Cu;
        // 0x131d40: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131d3c) {
            ctx->pc = 0x131D54u;
            goto label_131d54;
        }
    }
    ctx->pc = 0x131D44u;
label_131d44:
    // 0x131d44: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x131D44u;
    SET_GPR_U32(ctx, 31, 0x131D4Cu);
    ctx->pc = 0x131D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131D44u;
    // 0x131d48: 0x8e0417fc  lw          $a0, 0x17FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x131D44u, 0x131D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131D4Cu;
label_131d4c:
    // 0x131d4c: 0xae0217fc  sw          $v0, 0x17FC($s0)
    ctx->pc = 0x131d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 2));
    // 0x131d50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x131d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_131d54:
    // 0x131d54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131d58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x131D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D5Cu;
        // 0x131d60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131D64u;
    // 0x131d64: 0x0  nop
    ctx->pc = 0x131d64u;
    // NOP
    // 0x131d68: 0x0  nop
    ctx->pc = 0x131d68u;
    // NOP
    // 0x131d6c: 0x0  nop
    ctx->pc = 0x131d6cu;
    // NOP
    ctx->pc = 0x131d70u;
}
