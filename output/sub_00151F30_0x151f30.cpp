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

// Function: sub_00151F30
// Address: 0x151f30 - 0x152190
void sub_00151F30_0x151f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151F30_0x151f30");
#endif

    switch (ctx->pc) {
        case 0x151f48u: goto label_151f48;
        case 0x151f7cu: goto label_151f7c;
        case 0x151f90u: goto label_151f90;
        case 0x151fa0u: goto label_151fa0;
        case 0x151fb0u: goto label_151fb0;
        case 0x151fc0u: goto label_151fc0;
        case 0x151fd8u: goto label_151fd8;
        case 0x151fe0u: goto label_151fe0;
        case 0x151ff0u: goto label_151ff0;
        case 0x152000u: goto label_152000;
        case 0x152024u: goto label_152024;
        case 0x152048u: goto label_152048;
        case 0x152050u: goto label_152050;
        case 0x152080u: goto label_152080;
        case 0x152090u: goto label_152090;
        case 0x1520bcu: goto label_1520bc;
        case 0x1520c8u: goto label_1520c8;
        case 0x1520f4u: goto label_1520f4;
        case 0x152114u: goto label_152114;
        case 0x152130u: goto label_152130;
        case 0x152140u: goto label_152140;
        case 0x152150u: goto label_152150;
        case 0x152160u: goto label_152160;
        case 0x152174u: goto label_152174;
        default: break;
    }

    ctx->pc = 0x151f30u;

    // 0x151f30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151f34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x151f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x151f38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151f3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x151f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151f40: 0xc046658  jal         func_119960
    ctx->pc = 0x151F40u;
    SET_GPR_U32(ctx, 31, 0x151F48u);
    ctx->pc = 0x151F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151F40u;
    // 0x151f44: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x151F40u, 0x151F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151F48u;
label_151f48:
    // 0x151f48: 0x8e240494  lw          $a0, 0x494($s1)
    ctx->pc = 0x151f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1172)));
    // 0x151f4c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x151f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x151f50: 0x10830070  beq         $a0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x151F50u;
    {
        const bool branch_taken_0x151f50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x151F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F50u;
        // 0x151f54: 0x28100  sll         $s0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f50) {
            ctx->pc = 0x152114u;
            goto label_152114;
        }
    }
    ctx->pc = 0x151F58u;
    // 0x151f58: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x151f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x151f5c: 0x10830044  beq         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x151F5Cu;
    {
        const bool branch_taken_0x151f5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x151F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F5Cu;
        // 0x151f60: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f5c) {
            ctx->pc = 0x152070u;
            goto label_152070;
        }
    }
    ctx->pc = 0x151F64u;
    // 0x151f64: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x151F64u;
    {
        const bool branch_taken_0x151f64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x151f64) {
            ctx->pc = 0x151FE0u;
            goto label_151fe0;
        }
    }
    ctx->pc = 0x151F6Cu;
    // 0x151f6c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x151F6Cu;
    {
        const bool branch_taken_0x151f6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x151f6c) {
            ctx->pc = 0x151F7Cu;
            goto label_151f7c;
        }
    }
    ctx->pc = 0x151F74u;
    // 0x151f74: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x151F74u;
    {
        const bool branch_taken_0x151f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151F74u;
        // 0x151f78: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151f74) {
            ctx->pc = 0x152178u;
            goto label_152178;
        }
    }
    ctx->pc = 0x151F7Cu;
label_151f7c:
    // 0x151f7c: 0x26240468  addiu       $a0, $s1, 0x468
    ctx->pc = 0x151f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1128));
    // 0x151f80: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x151f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x151f84: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x151f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x151f88: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x151F88u;
    SET_GPR_U32(ctx, 31, 0x151F90u);
    ctx->pc = 0x151F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151F88u;
    // 0x151f8c: 0xae20045c  sw          $zero, 0x45C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x151F88u, 0x151F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151F90u;
label_151f90:
    // 0x151f90: 0x2624046c  addiu       $a0, $s1, 0x46C
    ctx->pc = 0x151f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1132));
    // 0x151f94: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x151f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x151f98: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x151F98u;
    SET_GPR_U32(ctx, 31, 0x151FA0u);
    ctx->pc = 0x151F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151F98u;
    // 0x151f9c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x151F98u, 0x151FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FA0u;
label_151fa0:
    // 0x151fa0: 0x26240470  addiu       $a0, $s1, 0x470
    ctx->pc = 0x151fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1136));
    // 0x151fa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151fa8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x151FA8u;
    SET_GPR_U32(ctx, 31, 0x151FB0u);
    ctx->pc = 0x151FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151FA8u;
    // 0x151fac: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x151FA8u, 0x151FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FB0u;
label_151fb0:
    // 0x151fb0: 0x26240474  addiu       $a0, $s1, 0x474
    ctx->pc = 0x151fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1140));
    // 0x151fb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151fb8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x151FB8u;
    SET_GPR_U32(ctx, 31, 0x151FC0u);
    ctx->pc = 0x151FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151FB8u;
    // 0x151fbc: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x151FB8u, 0x151FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FC0u;
label_151fc0:
    // 0x151fc0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x151fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x151fc4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x151fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x151fc8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x151fc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x151fcc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x151fccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x151fd0: 0xc051850  jal         func_146140
    ctx->pc = 0x151FD0u;
    SET_GPR_U32(ctx, 31, 0x151FD8u);
    ctx->pc = 0x151FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151FD0u;
    // 0x151fd4: 0x262407d0  addiu       $a0, $s1, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146140u, 0x151FD0u, 0x151FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FD8u;
label_151fd8:
    // 0x151fd8: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x151FD8u;
    {
        const bool branch_taken_0x151fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151fd8) {
            ctx->pc = 0x152174u;
            goto label_152174;
        }
    }
    ctx->pc = 0x151FE0u;
label_151fe0:
    // 0x151fe0: 0x26240468  addiu       $a0, $s1, 0x468
    ctx->pc = 0x151fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1128));
    // 0x151fe4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x151fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x151fe8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x151FE8u;
    SET_GPR_U32(ctx, 31, 0x151FF0u);
    ctx->pc = 0x151FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151FE8u;
    // 0x151fec: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x151FE8u, 0x151FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151FF0u;
label_151ff0:
    // 0x151ff0: 0x2624046c  addiu       $a0, $s1, 0x46C
    ctx->pc = 0x151ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1132));
    // 0x151ff4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x151ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x151ff8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x151FF8u;
    SET_GPR_U32(ctx, 31, 0x152000u);
    ctx->pc = 0x151FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151FF8u;
    // 0x151ffc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x151FF8u, 0x152000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152000u;
label_152000:
    // 0x152000: 0xc620045c  lwc1        $f0, 0x45C($s1)
    ctx->pc = 0x152000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152004: 0x3c02428c  lui         $v0, 0x428C
    ctx->pc = 0x152004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17036 << 16));
    // 0x152008: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x152008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15200c: 0x262407d0  addiu       $a0, $s1, 0x7D0
    ctx->pc = 0x15200cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2000));
    // 0x152010: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x152010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x152014: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x152014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x152018: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x152018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15201c: 0xc051850  jal         func_146140
    ctx->pc = 0x15201Cu;
    SET_GPR_U32(ctx, 31, 0x152024u);
    ctx->pc = 0x152020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15201Cu;
    // 0x152020: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146140u, 0x15201Cu, 0x152024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152024u;
label_152024:
    // 0x152024: 0x8e2307e8  lw          $v1, 0x7E8($s1)
    ctx->pc = 0x152024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2024)));
    // 0x152028: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x152028u;
    {
        const bool branch_taken_0x152028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x152028) {
            ctx->pc = 0x152174u;
            goto label_152174;
        }
    }
    ctx->pc = 0x152030u;
    // 0x152030: 0x8e22047c  lw          $v0, 0x47C($s1)
    ctx->pc = 0x152030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1148)));
    // 0x152034: 0x26240488  addiu       $a0, $s1, 0x488
    ctx->pc = 0x152034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1160));
    // 0x152038: 0x2625048c  addiu       $a1, $s1, 0x48C
    ctx->pc = 0x152038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1164));
    // 0x15203c: 0xae220488  sw          $v0, 0x488($s1)
    ctx->pc = 0x15203cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1160), GPR_U32(ctx, 2));
    // 0x152040: 0xc054640  jal         func_151900
    ctx->pc = 0x152040u;
    SET_GPR_U32(ctx, 31, 0x152048u);
    ctx->pc = 0x152044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152040u;
    // 0x152044: 0xae2007ec  sw          $zero, 0x7EC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2028), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151900u, 0x152040u, 0x152048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152048u;
label_152048:
    // 0x152048: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x152048u;
    SET_GPR_U32(ctx, 31, 0x152050u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x152048u, 0x152050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152050u;
label_152050:
    // 0x152050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x152050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152054: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x152054u;
    {
        const bool branch_taken_0x152054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x152054) {
            ctx->pc = 0x152064u;
            goto label_152064;
        }
    }
    ctx->pc = 0x15205Cu;
    // 0x15205c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x15205cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x152060: 0xa0401d81  sb          $zero, 0x1D81($v0)
    ctx->pc = 0x152060u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7553), (uint8_t)GPR_U32(ctx, 0));
label_152064:
    // 0x152064: 0xae200490  sw          $zero, 0x490($s1)
    ctx->pc = 0x152064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1168), GPR_U32(ctx, 0));
    // 0x152068: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x152068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15206c: 0xae220494  sw          $v0, 0x494($s1)
    ctx->pc = 0x15206cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1172), GPR_U32(ctx, 2));
label_152070:
    // 0x152070: 0x26240468  addiu       $a0, $s1, 0x468
    ctx->pc = 0x152070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1128));
    // 0x152074: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x152074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x152078: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x152078u;
    SET_GPR_U32(ctx, 31, 0x152080u);
    ctx->pc = 0x15207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152078u;
    // 0x15207c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x152078u, 0x152080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152080u;
label_152080:
    // 0x152080: 0x2624046c  addiu       $a0, $s1, 0x46C
    ctx->pc = 0x152080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1132));
    // 0x152084: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x152084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x152088: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x152088u;
    SET_GPR_U32(ctx, 31, 0x152090u);
    ctx->pc = 0x15208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152088u;
    // 0x15208c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x152088u, 0x152090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152090u;
label_152090:
    // 0x152090: 0x8e230490  lw          $v1, 0x490($s1)
    ctx->pc = 0x152090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1168)));
    // 0x152094: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x152094u;
    {
        const bool branch_taken_0x152094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x152094) {
            ctx->pc = 0x152174u;
            goto label_152174;
        }
    }
    ctx->pc = 0x15209Cu;
    // 0x15209c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15209cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1520a0: 0x8e220478  lw          $v0, 0x478($s1)
    ctx->pc = 0x1520a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1144)));
    // 0x1520a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1520a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1520a8: 0x90421d75  lbu         $v0, 0x1D75($v0)
    ctx->pc = 0x1520a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7541)));
    // 0x1520ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1520ACu;
    {
        const bool branch_taken_0x1520ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1520B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1520ACu;
        // 0x1520b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1520ac) {
            ctx->pc = 0x1520BCu;
            goto label_1520bc;
        }
    }
    ctx->pc = 0x1520B4u;
    // 0x1520b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1520B4u;
    {
        const bool branch_taken_0x1520b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1520B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1520B4u;
        // 0x1520b8: 0xae220494  sw          $v0, 0x494($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1520b4) {
            ctx->pc = 0x1520C0u;
            goto label_1520c0;
        }
    }
    ctx->pc = 0x1520BCu;
label_1520bc:
    // 0x1520bc: 0xae200494  sw          $zero, 0x494($s1)
    ctx->pc = 0x1520bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1172), GPR_U32(ctx, 0));
label_1520c0:
    // 0x1520c0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1520C0u;
    SET_GPR_U32(ctx, 31, 0x1520C8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1520C0u, 0x1520C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1520C8u;
label_1520c8:
    // 0x1520c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1520c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1520cc: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1520CCu;
    {
        const bool branch_taken_0x1520cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1520cc) {
            ctx->pc = 0x1520F4u;
            goto label_1520f4;
        }
    }
    ctx->pc = 0x1520D4u;
    // 0x1520d4: 0xc621045c  lwc1        $f1, 0x45C($s1)
    ctx->pc = 0x1520d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1520d8: 0x3c03428c  lui         $v1, 0x428C
    ctx->pc = 0x1520d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17036 << 16));
    // 0x1520dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1520dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1520e0: 0x0  nop
    ctx->pc = 0x1520e0u;
    // NOP
    // 0x1520e4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1520e4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1520e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1520e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1520ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1520ECu;
    {
        const bool branch_taken_0x1520ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1520F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1520ECu;
        // 0x1520f0: 0xe62007d0  swc1        $f0, 0x7D0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 2000), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1520ec) {
            ctx->pc = 0x15210Cu;
            goto label_15210c;
        }
    }
    ctx->pc = 0x1520F4u;
label_1520f4:
    // 0x1520f4: 0xc620045c  lwc1        $f0, 0x45C($s1)
    ctx->pc = 0x1520f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1520f8: 0x3c03428c  lui         $v1, 0x428C
    ctx->pc = 0x1520f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17036 << 16));
    // 0x1520fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1520fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152100: 0x0  nop
    ctx->pc = 0x152100u;
    // NOP
    // 0x152104: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x152104u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x152108: 0xe62007d0  swc1        $f0, 0x7D0($s1)
    ctx->pc = 0x152108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 2000), bits); }
label_15210c:
    // 0x15210c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x15210Cu;
    {
        const bool branch_taken_0x15210c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15210Cu;
        // 0x152110: 0xae200494  sw          $zero, 0x494($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1172), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15210c) {
            ctx->pc = 0x152174u;
            goto label_152174;
        }
    }
    ctx->pc = 0x152114u;
label_152114:
    // 0x152114: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x152114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x152118: 0x3c03c28c  lui         $v1, 0xC28C
    ctx->pc = 0x152118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49804 << 16));
    // 0x15211c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x15211cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x152120: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x152120u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x152124: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x152124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x152128: 0xc051850  jal         func_146140
    ctx->pc = 0x152128u;
    SET_GPR_U32(ctx, 31, 0x152130u);
    ctx->pc = 0x15212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152128u;
    // 0x15212c: 0x262407d0  addiu       $a0, $s1, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146140u, 0x152128u, 0x152130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152130u;
label_152130:
    // 0x152130: 0x26240468  addiu       $a0, $s1, 0x468
    ctx->pc = 0x152130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1128));
    // 0x152134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x152134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152138: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x152138u;
    SET_GPR_U32(ctx, 31, 0x152140u);
    ctx->pc = 0x15213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152138u;
    // 0x15213c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x152138u, 0x152140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152140u;
label_152140:
    // 0x152140: 0x2624046c  addiu       $a0, $s1, 0x46C
    ctx->pc = 0x152140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1132));
    // 0x152144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x152144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152148: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x152148u;
    SET_GPR_U32(ctx, 31, 0x152150u);
    ctx->pc = 0x15214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152148u;
    // 0x15214c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x152148u, 0x152150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152150u;
label_152150:
    // 0x152150: 0x26240470  addiu       $a0, $s1, 0x470
    ctx->pc = 0x152150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1136));
    // 0x152154: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x152154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152158: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x152158u;
    SET_GPR_U32(ctx, 31, 0x152160u);
    ctx->pc = 0x15215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152158u;
    // 0x15215c: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x152158u, 0x152160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152160u;
label_152160:
    // 0x152160: 0x2402f800  addiu       $v0, $zero, -0x800
    ctx->pc = 0x152160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x152164: 0x26240474  addiu       $a0, $s1, 0x474
    ctx->pc = 0x152164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1140));
    // 0x152168: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x152168u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15216c: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x15216Cu;
    SET_GPR_U32(ctx, 31, 0x152174u);
    ctx->pc = 0x152170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15216Cu;
    // 0x152170: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x15216Cu, 0x152174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152174u;
label_152174:
    // 0x152174: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x152174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_152178:
    // 0x152178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x152178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15217c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15217cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152180: 0x3e00008  jr          $ra
    ctx->pc = 0x152180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152180u;
        // 0x152184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152188u;
    // 0x152188: 0x0  nop
    ctx->pc = 0x152188u;
    // NOP
    // 0x15218c: 0x0  nop
    ctx->pc = 0x15218cu;
    // NOP
    ctx->pc = 0x152190u;
}
