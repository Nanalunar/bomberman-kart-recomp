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

// Function: sub_001C3840
// Address: 0x1c3840 - 0x1c39c0
void sub_001C3840_0x1c3840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3840_0x1c3840");
#endif

    switch (ctx->pc) {
        case 0x1c388cu: goto label_1c388c;
        case 0x1c3894u: goto label_1c3894;
        case 0x1c38acu: goto label_1c38ac;
        case 0x1c38c0u: goto label_1c38c0;
        case 0x1c38e4u: goto label_1c38e4;
        case 0x1c38ecu: goto label_1c38ec;
        case 0x1c3914u: goto label_1c3914;
        case 0x1c391cu: goto label_1c391c;
        case 0x1c392cu: goto label_1c392c;
        case 0x1c3944u: goto label_1c3944;
        case 0x1c3950u: goto label_1c3950;
        case 0x1c3988u: goto label_1c3988;
        default: break;
    }

    ctx->pc = 0x1c3840u;

    // 0x1c3840: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1c3840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1c3844: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1c3844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1c3848: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c3848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c384c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c384cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c3850: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c3850u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3854: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c3854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c3858: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c3858u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c385c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c385cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c3860: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c3860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c3864: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c3864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c3868: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c3868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c386c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1c386cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1c3870: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c3870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3874: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c3874u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c3878: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c3878u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c387c: 0x8cb202f4  lw          $s2, 0x2F4($a1)
    ctx->pc = 0x1c387cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c3880: 0x8cb302f8  lw          $s3, 0x2F8($a1)
    ctx->pc = 0x1c3880u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c3884: 0x8cb402fc  lw          $s4, 0x2FC($a1)
    ctx->pc = 0x1c3884u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1c3888: 0x0  nop
    ctx->pc = 0x1c3888u;
    // NOP
label_1c388c:
    // 0x1c388c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C388Cu;
    SET_GPR_U32(ctx, 31, 0x1C3894u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C388Cu, 0x1C3894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3894u;
label_1c3894:
    // 0x1c3894: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3898: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1c3898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c389c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c389cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c38a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c38a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c38a4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C38A4u;
    SET_GPR_U32(ctx, 31, 0x1C38ACu);
    ctx->pc = 0x1C38A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C38A4u;
    // 0x1c38a8: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C38A4u, 0x1C38ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38ACu;
label_1c38ac:
    // 0x1c38ac: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1c38acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c38b0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1c38b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1c38b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c38b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c38b8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C38B8u;
    SET_GPR_U32(ctx, 31, 0x1C38C0u);
    ctx->pc = 0x1C38BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C38B8u;
    // 0x1c38bc: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C38B8u, 0x1C38C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38C0u;
label_1c38c0:
    // 0x1c38c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c38c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c38c4: 0x2352021  addu        $a0, $s1, $s5
    ctx->pc = 0x1c38c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x1c38c8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c38c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c38cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c38ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c38d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c38d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c38d4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1c38d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1c38d8: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1c38d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1c38dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C38DCu;
    SET_GPR_U32(ctx, 31, 0x1C38E4u);
    ctx->pc = 0x1C38E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C38DCu;
    // 0x1c38e0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C38DCu, 0x1C38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38E4u;
label_1c38e4:
    // 0x1c38e4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C38E4u;
    SET_GPR_U32(ctx, 31, 0x1C38ECu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C38E4u, 0x1C38ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38ECu;
label_1c38ec:
    // 0x1c38ec: 0x3043000f  andi        $v1, $v0, 0xF
    ctx->pc = 0x1c38ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1c38f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c38f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c38f4: 0x2561021  addu        $v0, $s2, $s6
    ctx->pc = 0x1c38f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x1c38f8: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x1c38f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x1c38fc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c38fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c3900: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x1c3900u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1c3904: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1C3904u;
    {
        const bool branch_taken_0x1c3904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3904u;
        // 0x1c3908: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3904) {
            ctx->pc = 0x1C388Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c388c;
        }
    }
    ctx->pc = 0x1C390Cu;
    // 0x1c390c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c390cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3910: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c3910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3914:
    // 0x1c3914: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3914u;
    SET_GPR_U32(ctx, 31, 0x1C391Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3914u, 0x1C391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C391Cu;
label_1c391c:
    // 0x1c391c: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1c391cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c3920: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1c3920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1c3924: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3924u;
    SET_GPR_U32(ctx, 31, 0x1C392Cu);
    ctx->pc = 0x1C3928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3924u;
    // 0x1c3928: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3924u, 0x1C392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C392Cu;
label_1c392c:
    // 0x1c392c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c392cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3930: 0x2908821  addu        $s1, $s4, $s0
    ctx->pc = 0x1c3930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1c3934: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1c3934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c3938: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c3938u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c393c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C393Cu;
    {
        const bool branch_taken_0x1c393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C393Cu;
        // 0x1c3940: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c393c) {
            ctx->pc = 0x1C3960u;
            goto label_1c3960;
        }
    }
    ctx->pc = 0x1C3944u;
label_1c3944:
    // 0x1c3944: 0x0  nop
    ctx->pc = 0x1c3944u;
    // NOP
    // 0x1c3948: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3948u;
    SET_GPR_U32(ctx, 31, 0x1C3950u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3948u, 0x1C3950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3950u;
label_1c3950:
    // 0x1c3950: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3954: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1c3954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c3958: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c3958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c395c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1c395cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1c3960:
    // 0x1c3960: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1c3960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c3964: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C3964u;
    {
        const bool branch_taken_0x1c3964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3964) {
            ctx->pc = 0x1C3944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3944;
        }
    }
    ctx->pc = 0x1C396Cu;
    // 0x1c396c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c396cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c3970: 0x2a420010  slti        $v0, $s2, 0x10
    ctx->pc = 0x1c3970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c3974: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C3974u;
    {
        const bool branch_taken_0x1c3974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3974u;
        // 0x1c3978: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3974) {
            ctx->pc = 0x1C3914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3914;
        }
    }
    ctx->pc = 0x1C397Cu;
    // 0x1c397c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c397cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c3980: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C3980u;
    SET_GPR_U32(ctx, 31, 0x1C3988u);
    ctx->pc = 0x1C3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3980u;
    // 0x1c3984: 0x248439c0  addiu       $a0, $a0, 0x39C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C3980u, 0x1C3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3988u;
label_1c3988:
    // 0x1c3988: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c3988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c398c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1c398cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1c3990: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c3990u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c3994: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c3994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c3998: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c3998u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c399c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c399cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c39a0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c39a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c39a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c39a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c39a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c39a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c39ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c39acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c39b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c39b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c39b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C39B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C39B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C39B4u;
        // 0x1c39b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C39B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C39BCu;
    // 0x1c39bc: 0x0  nop
    ctx->pc = 0x1c39bcu;
    // NOP
    ctx->pc = 0x1c39c0u;
}
