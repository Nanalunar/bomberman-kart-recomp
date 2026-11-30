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

// Function: sub_0018E0B0
// Address: 0x18e0b0 - 0x18e290
void sub_0018E0B0_0x18e0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E0B0_0x18e0b0");
#endif

    switch (ctx->pc) {
        case 0x18e100u: goto label_18e100;
        case 0x18e114u: goto label_18e114;
        case 0x18e11cu: goto label_18e11c;
        case 0x18e128u: goto label_18e128;
        case 0x18e134u: goto label_18e134;
        case 0x18e13cu: goto label_18e13c;
        case 0x18e148u: goto label_18e148;
        case 0x18e160u: goto label_18e160;
        case 0x18e168u: goto label_18e168;
        case 0x18e170u: goto label_18e170;
        case 0x18e17cu: goto label_18e17c;
        case 0x18e194u: goto label_18e194;
        case 0x18e1d0u: goto label_18e1d0;
        case 0x18e1e4u: goto label_18e1e4;
        default: break;
    }

    ctx->pc = 0x18e0b0u;

    // 0x18e0b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18e0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18e0b4: 0x240602f0  addiu       $a2, $zero, 0x2F0
    ctx->pc = 0x18e0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 752));
    // 0x18e0b8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x18e0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x18e0bc: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18e0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18e0c0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x18e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x18e0c4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18e0c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e0c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x18e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x18e0cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18e0ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18e0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18e0d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18e0d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18e0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18e0dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18e0dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18e0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18e0e4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18e0e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18e0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18e0ec: 0x2484e290  addiu       $a0, $a0, -0x1D70
    ctx->pc = 0x18e0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959760));
    // 0x18e0f0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18e0f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18e0f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18e0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0f8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18E0F8u;
    SET_GPR_U32(ctx, 31, 0x18E100u);
    ctx->pc = 0x18E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E0F8u;
    // 0x18e0fc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18E0F8u, 0x18E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E100u;
label_18e100:
    // 0x18e100: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18e100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e104: 0x12000055  beqz        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x18E104u;
    {
        const bool branch_taken_0x18e104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e104) {
            ctx->pc = 0x18E25Cu;
            goto label_18e25c;
        }
    }
    ctx->pc = 0x18E10Cu;
    // 0x18e10c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18E10Cu;
    SET_GPR_U32(ctx, 31, 0x18E114u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18E10Cu, 0x18E114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E114u;
label_18e114:
    // 0x18e114: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18E114u;
    SET_GPR_U32(ctx, 31, 0x18E11Cu);
    ctx->pc = 0x18E118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E114u;
    // 0x18e118: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18E114u, 0x18E11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E11Cu;
label_18e11c:
    // 0x18e11c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18e11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e120: 0xc0637dc  jal         func_18DF70
    ctx->pc = 0x18E120u;
    SET_GPR_U32(ctx, 31, 0x18E128u);
    ctx->pc = 0x18E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E120u;
    // 0x18e124: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DF70u, 0x18E120u, 0x18E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E128u;
label_18e128:
    // 0x18e128: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18e128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18e12c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18E12Cu;
    SET_GPR_U32(ctx, 31, 0x18E134u);
    ctx->pc = 0x18E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E12Cu;
    // 0x18e130: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18E12Cu, 0x18E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E134u;
label_18e134:
    // 0x18e134: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x18E134u;
    SET_GPR_U32(ctx, 31, 0x18E13Cu);
    ctx->pc = 0x18E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E134u;
    // 0x18e138: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x18E134u, 0x18E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E13Cu;
label_18e13c:
    // 0x18e13c: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x18e13cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x18e140: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18E140u;
    SET_GPR_U32(ctx, 31, 0x18E148u);
    ctx->pc = 0x18E144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E140u;
    // 0x18e144: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18E140u, 0x18E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E148u;
label_18e148:
    // 0x18e148: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18e148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e14c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18e14cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e150: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x18e150u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18e154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e158: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x18E158u;
    SET_GPR_U32(ctx, 31, 0x18E160u);
    ctx->pc = 0x18E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E158u;
    // 0x18e15c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x18E158u, 0x18E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E160u;
label_18e160:
    // 0x18e160: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18E160u;
    SET_GPR_U32(ctx, 31, 0x18E168u);
    ctx->pc = 0x18E164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E160u;
    // 0x18e164: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18E160u, 0x18E168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E168u;
label_18e168:
    // 0x18e168: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x18E168u;
    SET_GPR_U32(ctx, 31, 0x18E170u);
    ctx->pc = 0x18E16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E168u;
    // 0x18e16c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x18E168u, 0x18E170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E170u;
label_18e170:
    // 0x18e170: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x18e170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x18e174: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18E174u;
    SET_GPR_U32(ctx, 31, 0x18E17Cu);
    ctx->pc = 0x18E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E174u;
    // 0x18e178: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18E174u, 0x18E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E17Cu;
label_18e17c:
    // 0x18e17c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18e17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e180: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18e180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e184: 0x26040100  addiu       $a0, $s0, 0x100
    ctx->pc = 0x18e184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x18e188: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18e188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e18c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x18E18Cu;
    SET_GPR_U32(ctx, 31, 0x18E194u);
    ctx->pc = 0x18E190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E18Cu;
    // 0x18e190: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x18E18Cu, 0x18E194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E194u;
label_18e194:
    // 0x18e194: 0x7a670000  lq          $a3, 0x0($s3)
    ctx->pc = 0x18e194u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18e198: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x18e198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x18e19c: 0x7a660010  lq          $a2, 0x10($s3)
    ctx->pc = 0x18e19cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x18e1a0: 0x26110240  addiu       $s1, $s0, 0x240
    ctx->pc = 0x18e1a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
    // 0x18e1a4: 0x7a650020  lq          $a1, 0x20($s3)
    ctx->pc = 0x18e1a4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x18e1a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18e1a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e1ac: 0x7a640030  lq          $a0, 0x30($s3)
    ctx->pc = 0x18e1acu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x18e1b0: 0x7e070200  sq          $a3, 0x200($s0)
    ctx->pc = 0x18e1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 512), GPR_VEC(ctx, 7));
    // 0x18e1b4: 0x7e060210  sq          $a2, 0x210($s0)
    ctx->pc = 0x18e1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 528), GPR_VEC(ctx, 6));
    // 0x18e1b8: 0x7e050220  sq          $a1, 0x220($s0)
    ctx->pc = 0x18e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 544), GPR_VEC(ctx, 5));
    // 0x18e1bc: 0x7e040230  sq          $a0, 0x230($s0)
    ctx->pc = 0x18e1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 560), GPR_VEC(ctx, 4));
    // 0x18e1c0: 0xae03023c  sw          $v1, 0x23C($s0)
    ctx->pc = 0x18e1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 3));
    // 0x18e1c4: 0xa61402e0  sh          $s4, 0x2E0($s0)
    ctx->pc = 0x18e1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 736), (uint16_t)GPR_U32(ctx, 20));
    // 0x18e1c8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x18E1C8u;
    {
        const bool branch_taken_0x18e1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1C8u;
        // 0x18e1cc: 0xa60002e2  sh          $zero, 0x2E2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 738), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e1c8) {
            ctx->pc = 0x18E244u;
            goto label_18e244;
        }
    }
    ctx->pc = 0x18E1D0u;
label_18e1d0:
    // 0x18e1d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18e1d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18e1d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18e1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e1d8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x18e1d8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x18e1dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x18E1DCu;
    SET_GPR_U32(ctx, 31, 0x18E1E4u);
    ctx->pc = 0x18E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1DCu;
    // 0x18e1e0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18E1DCu, 0x18E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1E4u;
label_18e1e4:
    // 0x18e1e4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x18e1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x18e1e8: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x18e1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x18e1ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18e1ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e1f0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x18e1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x18e1f4: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x18e1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x18e1f8: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x18e1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x18e1fc: 0x46140042  mul.s       $f1, $f0, $f20
    ctx->pc = 0x18e1fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18e200: 0xae240018  sw          $a0, 0x18($s1)
    ctx->pc = 0x18e200u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
    // 0x18e204: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x18e204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
    // 0x18e208: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x18e208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18e20c: 0xae240020  sw          $a0, 0x20($s1)
    ctx->pc = 0x18e20cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 4));
    // 0x18e210: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x18e210u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18e214: 0x3c0440c0  lui         $a0, 0x40C0
    ctx->pc = 0x18e214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16576 << 16));
    // 0x18e218: 0xae250024  sw          $a1, 0x24($s1)
    ctx->pc = 0x18e218u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 5));
    // 0x18e21c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18e21cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x18e220: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18e220u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e224: 0x0  nop
    ctx->pc = 0x18e224u;
    // NOP
    // 0x18e228: 0xe6210028  swc1        $f1, 0x28($s1)
    ctx->pc = 0x18e228u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x18e22c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x18e22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18e230: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x18e230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x18e234: 0xe6210030  swc1        $f1, 0x30($s1)
    ctx->pc = 0x18e234u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x18e238: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x18e238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x18e23c: 0xa6200040  sh          $zero, 0x40($s1)
    ctx->pc = 0x18e23cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e240: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x18e240u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_18e244:
    // 0x18e244: 0x0  nop
    ctx->pc = 0x18e244u;
    // NOP
    // 0x18e248: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x18e248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x18e24c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18e24cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18e250: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x18e250u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x18e254: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x18E254u;
    {
        const bool branch_taken_0x18e254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e254) {
            ctx->pc = 0x18E1D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e1d0;
        }
    }
    ctx->pc = 0x18E25Cu;
label_18e25c:
    // 0x18e25c: 0x0  nop
    ctx->pc = 0x18e25cu;
    // NOP
    // 0x18e260: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x18e260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18e264: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x18e264u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18e268: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18e268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18e26c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18e26cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18e270: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18e270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18e274: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18e274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18e278: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18e278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18e27c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18e27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e280: 0x3e00008  jr          $ra
    ctx->pc = 0x18E280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E280u;
        // 0x18e284: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E288u;
    // 0x18e288: 0x0  nop
    ctx->pc = 0x18e288u;
    // NOP
    // 0x18e28c: 0x0  nop
    ctx->pc = 0x18e28cu;
    // NOP
    ctx->pc = 0x18e290u;
}
