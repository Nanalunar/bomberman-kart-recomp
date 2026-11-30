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

// Function: sub_001C3F90
// Address: 0x1c3f90 - 0x1c4610
void sub_001C3F90_0x1c3f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3F90_0x1c3f90");
#endif

    switch (ctx->pc) {
        case 0x1c3ff8u: goto label_1c3ff8;
        case 0x1c4000u: goto label_1c4000;
        case 0x1c4018u: goto label_1c4018;
        case 0x1c402cu: goto label_1c402c;
        case 0x1c4050u: goto label_1c4050;
        case 0x1c4068u: goto label_1c4068;
        case 0x1c407cu: goto label_1c407c;
        case 0x1c4094u: goto label_1c4094;
        case 0x1c40b4u: goto label_1c40b4;
        case 0x1c40ccu: goto label_1c40cc;
        case 0x1c40dcu: goto label_1c40dc;
        case 0x1c4110u: goto label_1c4110;
        case 0x1c4130u: goto label_1c4130;
        case 0x1c414cu: goto label_1c414c;
        case 0x1c4170u: goto label_1c4170;
        case 0x1c4188u: goto label_1c4188;
        case 0x1c4198u: goto label_1c4198;
        case 0x1c41a8u: goto label_1c41a8;
        case 0x1c41b8u: goto label_1c41b8;
        case 0x1c41ccu: goto label_1c41cc;
        case 0x1c41f0u: goto label_1c41f0;
        case 0x1c4208u: goto label_1c4208;
        case 0x1c4228u: goto label_1c4228;
        case 0x1c4240u: goto label_1c4240;
        case 0x1c4250u: goto label_1c4250;
        case 0x1c4288u: goto label_1c4288;
        case 0x1c4290u: goto label_1c4290;
        case 0x1c42e4u: goto label_1c42e4;
        case 0x1c42f4u: goto label_1c42f4;
        case 0x1c4304u: goto label_1c4304;
        case 0x1c4318u: goto label_1c4318;
        case 0x1c436cu: goto label_1c436c;
        case 0x1c437cu: goto label_1c437c;
        case 0x1c438cu: goto label_1c438c;
        case 0x1c43a8u: goto label_1c43a8;
        case 0x1c43b8u: goto label_1c43b8;
        case 0x1c43c0u: goto label_1c43c0;
        case 0x1c43c8u: goto label_1c43c8;
        case 0x1c43d8u: goto label_1c43d8;
        case 0x1c43e0u: goto label_1c43e0;
        case 0x1c43f0u: goto label_1c43f0;
        case 0x1c4404u: goto label_1c4404;
        case 0x1c4430u: goto label_1c4430;
        case 0x1c4454u: goto label_1c4454;
        case 0x1c4468u: goto label_1c4468;
        case 0x1c4474u: goto label_1c4474;
        case 0x1c4484u: goto label_1c4484;
        case 0x1c448cu: goto label_1c448c;
        case 0x1c44a8u: goto label_1c44a8;
        case 0x1c44b8u: goto label_1c44b8;
        case 0x1c44d0u: goto label_1c44d0;
        case 0x1c44e8u: goto label_1c44e8;
        case 0x1c44f0u: goto label_1c44f0;
        case 0x1c44f4u: goto label_1c44f4;
        case 0x1c4500u: goto label_1c4500;
        case 0x1c4510u: goto label_1c4510;
        case 0x1c4524u: goto label_1c4524;
        case 0x1c4534u: goto label_1c4534;
        case 0x1c453cu: goto label_1c453c;
        case 0x1c4558u: goto label_1c4558;
        case 0x1c4568u: goto label_1c4568;
        case 0x1c4580u: goto label_1c4580;
        case 0x1c4598u: goto label_1c4598;
        case 0x1c45c8u: goto label_1c45c8;
        default: break;
    }

    ctx->pc = 0x1c3f90u;

    // 0x1c3f90: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1c3f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x1c3f94: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c3f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c3f98: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c3f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c3f9c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c3f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c3fa0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c3fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c3fa4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c3fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c3fa8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c3fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c3fac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c3facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c3fb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c3fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c3fb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c3fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c3fb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c3fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c3fbc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1c3fbcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1c3fc0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c3fc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c3fc4: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1c3fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c3fc8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c3fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c3fcc: 0x8cb002f0  lw          $s0, 0x2F0($a1)
    ctx->pc = 0x1c3fccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c3fd0: 0x8ca202f4  lw          $v0, 0x2F4($a1)
    ctx->pc = 0x1c3fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c3fd4: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1c3fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1c3fd8: 0x8ca202f8  lw          $v0, 0x2F8($a1)
    ctx->pc = 0x1c3fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c3fdc: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c3fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1c3fe0: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c3fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c3fe4: 0x14400070  bnez        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1C3FE4u;
    {
        const bool branch_taken_0x1c3fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3FE4u;
        // 0x1c3fe8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3fe4) {
            ctx->pc = 0x1C41A8u;
            goto label_1c41a8;
        }
    }
    ctx->pc = 0x1C3FECu;
    // 0x1c3fec: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c3fecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ff0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c3ff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ff4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c3ff4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3ff8:
    // 0x1c3ff8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3FF8u;
    SET_GPR_U32(ctx, 31, 0x1C4000u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3FF8u, 0x1C4000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4000u;
label_1c4000:
    // 0x1c4000: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1c4000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c4004: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1c4004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c4008: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c4008u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c400c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c400cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4010: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4010u;
    SET_GPR_U32(ctx, 31, 0x1C4018u);
    ctx->pc = 0x1C4014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4010u;
    // 0x1c4014: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4010u, 0x1C4018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4018u;
label_1c4018:
    // 0x1c4018: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1c4018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1c401c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1c401cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1c4020: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c4020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4024: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4024u;
    SET_GPR_U32(ctx, 31, 0x1C402Cu);
    ctx->pc = 0x1C4028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4024u;
    // 0x1c4028: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4024u, 0x1C402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C402Cu;
label_1c402c:
    // 0x1c402c: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1c402cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c4030: 0x26a402c0  addiu       $a0, $s5, 0x2C0
    ctx->pc = 0x1c4030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    // 0x1c4034: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1c4034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c4038: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c4038u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c403c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c403cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4040: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1c4040u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1c4044: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1c4044u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1c4048: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C4048u;
    SET_GPR_U32(ctx, 31, 0x1C4050u);
    ctx->pc = 0x1C404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4048u;
    // 0x1c404c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C4048u, 0x1C4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4050u;
label_1c4050:
    // 0x1c4050: 0x3c023ccc  lui         $v0, 0x3CCC
    ctx->pc = 0x1c4050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15564 << 16));
    // 0x1c4054: 0x26a402c0  addiu       $a0, $s5, 0x2C0
    ctx->pc = 0x1c4054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    // 0x1c4058: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c4058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c405c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c405cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c4060: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C4060u;
    SET_GPR_U32(ctx, 31, 0x1C4068u);
    ctx->pc = 0x1C4064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4060u;
    // 0x1c4064: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C4060u, 0x1C4068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4068u;
label_1c4068:
    // 0x1c4068: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1c4068u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c406c: 0x26a602c0  addiu       $a2, $s5, 0x2C0
    ctx->pc = 0x1c406cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    // 0x1c4070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c4070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4074: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C4074u;
    SET_GPR_U32(ctx, 31, 0x1C407Cu);
    ctx->pc = 0x1C4078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4074u;
    // 0x1c4078: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C4074u, 0x1C407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C407Cu;
label_1c407c:
    // 0x1c407c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c4080: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c4080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4084: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x1c4084u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c4088: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c4088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c408c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C408Cu;
    SET_GPR_U32(ctx, 31, 0x1C4094u);
    ctx->pc = 0x1C4090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C408Cu;
    // 0x1c4090: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C408Cu, 0x1C4094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4094u;
label_1c4094:
    // 0x1c4094: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c4094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c4098: 0xc6ac0288  lwc1        $f12, 0x288($s5)
    ctx->pc = 0x1c4098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c409c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1c409cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c40a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c40a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c40a4: 0x56a021  addu        $s4, $v0, $s6
    ctx->pc = 0x1c40a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1c40a8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1c40a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c40ac: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1C40ACu;
    SET_GPR_U32(ctx, 31, 0x1C40B4u);
    ctx->pc = 0x1C40B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C40ACu;
    // 0x1c40b0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1C40ACu, 0x1C40B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C40B4u;
label_1c40b4:
    // 0x1c40b4: 0xafa2019c  sw          $v0, 0x19C($sp)
    ctx->pc = 0x1c40b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
    // 0x1c40b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c40b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c40bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c40bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c40c0: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1c40c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c40c4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C40C4u;
    SET_GPR_U32(ctx, 31, 0x1C40CCu);
    ctx->pc = 0x1C40C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C40C4u;
    // 0x1c40c8: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C40C4u, 0x1C40CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C40CCu;
label_1c40cc:
    // 0x1c40cc: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1c40ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c40d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c40d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c40d4: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1C40D4u;
    SET_GPR_U32(ctx, 31, 0x1C40DCu);
    ctx->pc = 0x1C40D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C40D4u;
    // 0x1c40d8: 0x27a6019c  addiu       $a2, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1C40D4u, 0x1C40DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C40DCu;
label_1c40dc:
    // 0x1c40dc: 0xc6a20288  lwc1        $f2, 0x288($s5)
    ctx->pc = 0x1c40dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c40e0: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x1c40e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c40e4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1c40e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1c40e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c40e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c40ec: 0x0  nop
    ctx->pc = 0x1c40ecu;
    // NOP
    // 0x1c40f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C40F0u;
    {
        const bool branch_taken_0x1c40f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C40F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40F0u;
        // 0x1c40f4: 0x26620004  addiu       $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c40f0) {
            ctx->pc = 0x1C4100u;
            goto label_1c4100;
        }
    }
    ctx->pc = 0x1C40F8u;
    // 0x1c40f8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c40f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c40fc: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x1c40fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_1c4100:
    // 0x1c4100: 0x8ea402e0  lw          $a0, 0x2E0($s5)
    ctx->pc = 0x1c4100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c4104: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1c4104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c4108: 0xc04a444  jal         func_129110
    ctx->pc = 0x1C4108u;
    SET_GPR_U32(ctx, 31, 0x1C4110u);
    ctx->pc = 0x1C410Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4108u;
    // 0x1c410c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1C4108u, 0x1C4110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4110u;
label_1c4110:
    // 0x1c4110: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1c4110u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1c4114: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1c4114u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1c4118: 0x2ae20005  slti        $v0, $s7, 0x5
    ctx->pc = 0x1c4118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c411c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1c411cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c4120: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1C4120u;
    {
        const bool branch_taken_0x1c4120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4120u;
        // 0x1c4124: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4120) {
            ctx->pc = 0x1C3FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3ff8;
        }
    }
    ctx->pc = 0x1C4128u;
    // 0x1c4128: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4128u;
    SET_GPR_U32(ctx, 31, 0x1C4130u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4128u, 0x1C4130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4130u;
label_1c4130:
    // 0x1c4130: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1c4130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c4134: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1c4134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c4138: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c4138u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c413c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c413cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4140: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1c4140u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1c4144: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4144u;
    SET_GPR_U32(ctx, 31, 0x1C414Cu);
    ctx->pc = 0x1C4148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4144u;
    // 0x1c4148: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4144u, 0x1C414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C414Cu;
label_1c414c:
    // 0x1c414c: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1c414cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c4150: 0x26a402c0  addiu       $a0, $s5, 0x2C0
    ctx->pc = 0x1c4150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    // 0x1c4154: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1c4154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c4158: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c4158u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c415c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c415cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c4160: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1c4160u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1c4164: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1c4164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1c4168: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C4168u;
    SET_GPR_U32(ctx, 31, 0x1C4170u);
    ctx->pc = 0x1C416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4168u;
    // 0x1c416c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C4168u, 0x1C4170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4170u;
label_1c4170:
    // 0x1c4170: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x1c4170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x1c4174: 0x26a402c0  addiu       $a0, $s5, 0x2C0
    ctx->pc = 0x1c4174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    // 0x1c4178: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c4178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c417c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c417cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c4180: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C4180u;
    SET_GPR_U32(ctx, 31, 0x1C4188u);
    ctx->pc = 0x1C4184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4180u;
    // 0x1c4184: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C4180u, 0x1C4188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4188u;
label_1c4188:
    // 0x1c4188: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1c4188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1c418c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c418cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c4190: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C4190u;
    SET_GPR_U32(ctx, 31, 0x1C4198u);
    ctx->pc = 0x1C4194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4190u;
    // 0x1c4194: 0xaea202c4  sw          $v0, 0x2C4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 708), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C4190u, 0x1C4198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4198u;
label_1c4198:
    // 0x1c4198: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1c4198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1c419c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1c419cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1c41a0: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x1C41A0u;
    {
        const bool branch_taken_0x1c41a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C41A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41A0u;
        // 0x1c41a4: 0xaea202e8  sw          $v0, 0x2E8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c41a0) {
            ctx->pc = 0x1C4428u;
            goto label_1c4428;
        }
    }
    ctx->pc = 0x1C41A8u;
label_1c41a8:
    // 0x1c41a8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c41a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c41ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c41acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c41b0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1c41b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c41b4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c41b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c41b8:
    // 0x1c41b8: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1c41b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c41bc: 0x26a602c0  addiu       $a2, $s5, 0x2C0
    ctx->pc = 0x1c41bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    // 0x1c41c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c41c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c41c4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C41C4u;
    SET_GPR_U32(ctx, 31, 0x1C41CCu);
    ctx->pc = 0x1C41C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C41C4u;
    // 0x1c41c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C41C4u, 0x1C41CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41CCu;
label_1c41cc:
    // 0x1c41cc: 0x8ea202e8  lw          $v0, 0x2E8($s5)
    ctx->pc = 0x1c41ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 744)));
    // 0x1c41d0: 0x2841000f  slti        $at, $v0, 0xF
    ctx->pc = 0x1c41d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c41d4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C41D4u;
    {
        const bool branch_taken_0x1c41d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C41D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41D4u;
        // 0x1c41d8: 0x3c023f73  lui         $v0, 0x3F73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16243 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c41d4) {
            ctx->pc = 0x1C41F0u;
            goto label_1c41f0;
        }
    }
    ctx->pc = 0x1C41DCu;
    // 0x1c41dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c41dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c41e0: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1c41e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1c41e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c41e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c41e8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C41E8u;
    SET_GPR_U32(ctx, 31, 0x1C41F0u);
    ctx->pc = 0x1C41ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C41E8u;
    // 0x1c41ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C41E8u, 0x1C41F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41F0u;
label_1c41f0:
    // 0x1c41f0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c41f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c41f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c41f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c41f8: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x1c41f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c41fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c41fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4200: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C4200u;
    SET_GPR_U32(ctx, 31, 0x1C4208u);
    ctx->pc = 0x1C4204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4200u;
    // 0x1c4204: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C4200u, 0x1C4208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4208u;
label_1c4208:
    // 0x1c4208: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c4208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c420c: 0xc6ac0288  lwc1        $f12, 0x288($s5)
    ctx->pc = 0x1c420cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c4210: 0x8ea502e0  lw          $a1, 0x2E0($s5)
    ctx->pc = 0x1c4210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c4214: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1c4214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c4218: 0x5ea021  addu        $s4, $v0, $fp
    ctx->pc = 0x1c4218u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1c421c: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1c421cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c4220: 0xc04a6d4  jal         func_129B50
    ctx->pc = 0x1C4220u;
    SET_GPR_U32(ctx, 31, 0x1C4228u);
    ctx->pc = 0x1C4224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4220u;
    // 0x1c4224: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B50u, 0x1C4220u, 0x1C4228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4228u;
label_1c4228:
    // 0x1c4228: 0xafa2019c  sw          $v0, 0x19C($sp)
    ctx->pc = 0x1c4228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
    // 0x1c422c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c422cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4230: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c4230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4234: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1c4234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c4238: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C4238u;
    SET_GPR_U32(ctx, 31, 0x1C4240u);
    ctx->pc = 0x1C423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4238u;
    // 0x1c423c: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C4238u, 0x1C4240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4240u;
label_1c4240:
    // 0x1c4240: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1c4240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c4244: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c4244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4248: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1C4248u;
    SET_GPR_U32(ctx, 31, 0x1C4250u);
    ctx->pc = 0x1C424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4248u;
    // 0x1c424c: 0x27a6019c  addiu       $a2, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1C4248u, 0x1C4250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4250u;
label_1c4250:
    // 0x1c4250: 0xc6a20288  lwc1        $f2, 0x288($s5)
    ctx->pc = 0x1c4250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c4254: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x1c4254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c4258: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1c4258u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1c425c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c425cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c4260: 0x0  nop
    ctx->pc = 0x1c4260u;
    // NOP
    // 0x1c4264: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4264u;
    {
        const bool branch_taken_0x1c4264 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C4268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4264u;
        // 0x1c4268: 0x26620004  addiu       $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4264) {
            ctx->pc = 0x1C4274u;
            goto label_1c4274;
        }
    }
    ctx->pc = 0x1C426Cu;
    // 0x1c426c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c426cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c4270: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x1c4270u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_1c4274:
    // 0x1c4274: 0x0  nop
    ctx->pc = 0x1c4274u;
    // NOP
    // 0x1c4278: 0x8ea402e0  lw          $a0, 0x2E0($s5)
    ctx->pc = 0x1c4278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 736)));
    // 0x1c427c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1c427cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c4280: 0xc04a444  jal         func_129110
    ctx->pc = 0x1C4280u;
    SET_GPR_U32(ctx, 31, 0x1C4288u);
    ctx->pc = 0x1C4284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4280u;
    // 0x1c4284: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1C4280u, 0x1C4288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4288u;
label_1c4288:
    // 0x1c4288: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1C4288u;
    SET_GPR_U32(ctx, 31, 0x1C4290u);
    ctx->pc = 0x1C428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4288u;
    // 0x1c428c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1C4288u, 0x1C4290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4290u;
label_1c4290:
    // 0x1c4290: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c4290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c4294: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C4294u;
    {
        const bool branch_taken_0x1c4294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c4294) {
            ctx->pc = 0x1C430Cu;
            goto label_1c430c;
        }
    }
    ctx->pc = 0x1C429Cu;
    // 0x1c429c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1c429cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c42a0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c42a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c42a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C42A4u;
    {
        const bool branch_taken_0x1c42a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C42A4u;
        // 0x1c42a8: 0x2402010e  addiu       $v0, $zero, 0x10E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c42a4) {
            ctx->pc = 0x1C42B4u;
            goto label_1c42b4;
        }
    }
    ctx->pc = 0x1C42ACu;
    // 0x1c42ac: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1C42ACu;
    {
        const bool branch_taken_0x1c42ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c42ac) {
            ctx->pc = 0x1C438Cu;
            goto label_1c438c;
        }
    }
    ctx->pc = 0x1C42B4u;
label_1c42b4:
    // 0x1c42b4: 0x0  nop
    ctx->pc = 0x1c42b4u;
    // NOP
    // 0x1c42b8: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c42b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c42bc: 0xc6a002c0  lwc1        $f0, 0x2C0($s5)
    ctx->pc = 0x1c42bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c42c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c42c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c42c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c42c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c42c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c42c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c42cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c42ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c42d0: 0xe6a002c0  swc1        $f0, 0x2C0($s5)
    ctx->pc = 0x1c42d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 704), bits); }
    // 0x1c42d4: 0xc6a002c8  lwc1        $f0, 0x2C8($s5)
    ctx->pc = 0x1c42d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c42d8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c42d8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c42dc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C42DCu;
    SET_GPR_U32(ctx, 31, 0x1C42E4u);
    ctx->pc = 0x1C42E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C42DCu;
    // 0x1c42e0: 0xe6a002c8  swc1        $f0, 0x2C8($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 712), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C42DCu, 0x1C42E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C42E4u;
label_1c42e4:
    // 0x1c42e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c42e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c42e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c42e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c42ec: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C42ECu;
    SET_GPR_U32(ctx, 31, 0x1C42F4u);
    ctx->pc = 0x1C42F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C42ECu;
    // 0x1c42f0: 0x26a602c0  addiu       $a2, $s5, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C42ECu, 0x1C42F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C42F4u;
label_1c42f4:
    // 0x1c42f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c42f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c42f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c42f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c42fc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C42FCu;
    SET_GPR_U32(ctx, 31, 0x1C4304u);
    ctx->pc = 0x1C4300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C42FCu;
    // 0x1c4300: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C42FCu, 0x1C4304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4304u;
label_1c4304:
    // 0x1c4304: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1C4304u;
    {
        const bool branch_taken_0x1c4304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4304) {
            ctx->pc = 0x1C438Cu;
            goto label_1c438c;
        }
    }
    ctx->pc = 0x1C430Cu;
label_1c430c:
    // 0x1c430c: 0x0  nop
    ctx->pc = 0x1c430cu;
    // NOP
    // 0x1c4310: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1C4310u;
    SET_GPR_U32(ctx, 31, 0x1C4318u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1C4310u, 0x1C4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4318u;
label_1c4318:
    // 0x1c4318: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1c4318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c431c: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C431Cu;
    {
        const bool branch_taken_0x1c431c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c431c) {
            ctx->pc = 0x1C438Cu;
            goto label_1c438c;
        }
    }
    ctx->pc = 0x1C4324u;
    // 0x1c4324: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1c4324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c4328: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1c4328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c432c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C432Cu;
    {
        const bool branch_taken_0x1c432c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C432Cu;
        // 0x1c4330: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c432c) {
            ctx->pc = 0x1C433Cu;
            goto label_1c433c;
        }
    }
    ctx->pc = 0x1C4334u;
    // 0x1c4334: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C4334u;
    {
        const bool branch_taken_0x1c4334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c4334) {
            ctx->pc = 0x1C438Cu;
            goto label_1c438c;
        }
    }
    ctx->pc = 0x1C433Cu;
label_1c433c:
    // 0x1c433c: 0x0  nop
    ctx->pc = 0x1c433cu;
    // NOP
    // 0x1c4340: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c4340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c4344: 0xc6a002c0  lwc1        $f0, 0x2C0($s5)
    ctx->pc = 0x1c4344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4348: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c4348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c434c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c434cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c4350: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c4350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4354: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c4354u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c4358: 0xe6a002c0  swc1        $f0, 0x2C0($s5)
    ctx->pc = 0x1c4358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 704), bits); }
    // 0x1c435c: 0xc6a002c8  lwc1        $f0, 0x2C8($s5)
    ctx->pc = 0x1c435cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4360: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c4360u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c4364: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C4364u;
    SET_GPR_U32(ctx, 31, 0x1C436Cu);
    ctx->pc = 0x1C4368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4364u;
    // 0x1c4368: 0xe6a002c8  swc1        $f0, 0x2C8($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 712), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C4364u, 0x1C436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C436Cu;
label_1c436c:
    // 0x1c436c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c436cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4370: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c4370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4374: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C4374u;
    SET_GPR_U32(ctx, 31, 0x1C437Cu);
    ctx->pc = 0x1C4378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4374u;
    // 0x1c4378: 0x26a602c0  addiu       $a2, $s5, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C4374u, 0x1C437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C437Cu;
label_1c437c:
    // 0x1c437c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c437cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4380: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c4380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4384: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C4384u;
    SET_GPR_U32(ctx, 31, 0x1C438Cu);
    ctx->pc = 0x1C4388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4384u;
    // 0x1c4388: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C4384u, 0x1C438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C438Cu;
label_1c438c:
    // 0x1c438c: 0x0  nop
    ctx->pc = 0x1c438cu;
    // NOP
    // 0x1c4390: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1c4390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1c4394: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c4394u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c4398: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1c4398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c439c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c439cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c43a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C43A0u;
    SET_GPR_U32(ctx, 31, 0x1C43A8u);
    ctx->pc = 0x1C43A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43A0u;
    // 0x1c43a4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C43A0u, 0x1C43A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43A8u;
label_1c43a8:
    // 0x1c43a8: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1c43a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c43ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c43acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c43b0: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1C43B0u;
    SET_GPR_U32(ctx, 31, 0x1C43B8u);
    ctx->pc = 0x1C43B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43B0u;
    // 0x1c43b4: 0x27a60140  addiu       $a2, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1C43B0u, 0x1C43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43B8u;
label_1c43b8:
    // 0x1c43b8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C43B8u;
    SET_GPR_U32(ctx, 31, 0x1C43C0u);
    ctx->pc = 0x1C43BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43B8u;
    // 0x1c43bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C43B8u, 0x1C43C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43C0u;
label_1c43c0:
    // 0x1c43c0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C43C0u;
    SET_GPR_U32(ctx, 31, 0x1C43C8u);
    ctx->pc = 0x1C43C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43C0u;
    // 0x1c43c4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C43C0u, 0x1C43C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43C8u;
label_1c43c8:
    // 0x1c43c8: 0x3c034030  lui         $v1, 0x4030
    ctx->pc = 0x1c43c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16432 << 16));
    // 0x1c43cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c43ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c43d0: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C43D0u;
    SET_GPR_U32(ctx, 31, 0x1C43D8u);
    ctx->pc = 0x1C43D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43D0u;
    // 0x1c43d4: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C43D0u, 0x1C43D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43D8u;
label_1c43d8:
    // 0x1c43d8: 0xc044498  jal         func_111260
    ctx->pc = 0x1C43D8u;
    SET_GPR_U32(ctx, 31, 0x1C43E0u);
    ctx->pc = 0x1C43DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43D8u;
    // 0x1c43dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C43D8u, 0x1C43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43E0u;
label_1c43e0:
    // 0x1c43e0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1c43e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1c43e4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1c43e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c43e8: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1C43E8u;
    SET_GPR_U32(ctx, 31, 0x1C43F0u);
    ctx->pc = 0x1C43ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43E8u;
    // 0x1c43ec: 0x27a50150  addiu       $a1, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1C43E8u, 0x1C43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43F0u;
label_1c43f0:
    // 0x1c43f0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c43f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c43f4: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1c43f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c43f8: 0x572021  addu        $a0, $v0, $s7
    ctx->pc = 0x1c43f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1c43fc: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1C43FCu;
    SET_GPR_U32(ctx, 31, 0x1C4404u);
    ctx->pc = 0x1C4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43FCu;
    // 0x1c4400: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1C43FCu, 0x1C4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4404u;
label_1c4404:
    // 0x1c4404: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1c4404u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1c4408: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1c4408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c440c: 0x2ac20005  slti        $v0, $s6, 0x5
    ctx->pc = 0x1c440cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c4410: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1c4410u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1c4414: 0x1440ff68  bnez        $v0, . + 4 + (-0x98 << 2)
    ctx->pc = 0x1C4414u;
    {
        const bool branch_taken_0x1c4414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4414u;
        // 0x1c4418: 0x26f70040  addiu       $s7, $s7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4414) {
            ctx->pc = 0x1C41B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c41b8;
        }
    }
    ctx->pc = 0x1C441Cu;
    // 0x1c441c: 0x8ea202e8  lw          $v0, 0x2E8($s5)
    ctx->pc = 0x1c441cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 744)));
    // 0x1c4420: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c4420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c4424: 0xaea202e8  sw          $v0, 0x2E8($s5)
    ctx->pc = 0x1c4424u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 2));
label_1c4428:
    // 0x1c4428: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c4428u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c442c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c442cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4430:
    // 0x1c4430: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1c4430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1c4434: 0x27b60180  addiu       $s6, $sp, 0x180
    ctx->pc = 0x1c4434u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1c4438: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1c4438u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x1c443c: 0x27a30170  addiu       $v1, $sp, 0x170
    ctx->pc = 0x1c443cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c4440: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c4440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c4444: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x1c4444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c4448: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x1c4448u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c444c: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1C444Cu;
    SET_GPR_U32(ctx, 31, 0x1C4454u);
    ctx->pc = 0x1C4450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C444Cu;
    // 0x1c4450: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1C444Cu, 0x1C4454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4454u;
label_1c4454:
    // 0x1c4454: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c4454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c4458: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1C4458u;
    {
        const bool branch_taken_0x1c4458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c4458) {
            ctx->pc = 0x1C44F0u;
            goto label_1c44f0;
        }
    }
    ctx->pc = 0x1C4460u;
    // 0x1c4460: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1C4460u;
    SET_GPR_U32(ctx, 31, 0x1C4468u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1C4460u, 0x1C4468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4468u;
label_1c4468:
    // 0x1c4468: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c4468u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c446c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1C446Cu;
    SET_GPR_U32(ctx, 31, 0x1C4474u);
    ctx->pc = 0x1C4470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C446Cu;
    // 0x1c4470: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1C446Cu, 0x1C4474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4474u;
label_1c4474:
    // 0x1c4474: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c4474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4478: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c4478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c447c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C447Cu;
    SET_GPR_U32(ctx, 31, 0x1C4484u);
    ctx->pc = 0x1C4480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C447Cu;
    // 0x1c4480: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C447Cu, 0x1C4484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4484u;
label_1c4484:
    // 0x1c4484: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C4484u;
    SET_GPR_U32(ctx, 31, 0x1C448Cu);
    ctx->pc = 0x1C4488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4484u;
    // 0x1c4488: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C4484u, 0x1C448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C448Cu;
label_1c448c:
    // 0x1c448c: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x1c448cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c4490: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c4490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c4494: 0x0  nop
    ctx->pc = 0x1c4494u;
    // NOP
    // 0x1c4498: 0x45000043  bc1f        . + 4 + (0x43 << 2)
    ctx->pc = 0x1C4498u;
    {
        const bool branch_taken_0x1c4498 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4498u;
        // 0x1c449c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4498) {
            ctx->pc = 0x1C45A8u;
            goto label_1c45a8;
        }
    }
    ctx->pc = 0x1C44A0u;
    // 0x1c44a0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1C44A0u;
    SET_GPR_U32(ctx, 31, 0x1C44A8u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1C44A0u, 0x1C44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44A8u;
label_1c44a8:
    // 0x1c44a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c44a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c44ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c44acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c44b0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C44B0u;
    SET_GPR_U32(ctx, 31, 0x1C44B8u);
    ctx->pc = 0x1C44B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C44B0u;
    // 0x1c44b4: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C44B0u, 0x1C44B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44B8u;
label_1c44b8:
    // 0x1c44b8: 0x3c023ccc  lui         $v0, 0x3CCC
    ctx->pc = 0x1c44b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15564 << 16));
    // 0x1c44bc: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c44bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c44c0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c44c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c44c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c44c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c44c8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C44C8u;
    SET_GPR_U32(ctx, 31, 0x1C44D0u);
    ctx->pc = 0x1C44CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C44C8u;
    // 0x1c44cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C44C8u, 0x1C44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44D0u;
label_1c44d0:
    // 0x1c44d0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c44d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c44d4: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1c44d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c44d8: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1c44d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1c44dc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c44dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c44e0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C44E0u;
    SET_GPR_U32(ctx, 31, 0x1C44E8u);
    ctx->pc = 0x1C44E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C44E0u;
    // 0x1c44e4: 0x27a60160  addiu       $a2, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C44E0u, 0x1C44E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44E8u;
label_1c44e8:
    // 0x1c44e8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1C44E8u;
    {
        const bool branch_taken_0x1c44e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c44e8) {
            ctx->pc = 0x1C45A8u;
            goto label_1c45a8;
        }
    }
    ctx->pc = 0x1C44F0u;
label_1c44f0:
    // 0x1c44f0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c44f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c44f4:
    // 0x1c44f4: 0x0  nop
    ctx->pc = 0x1c44f4u;
    // NOP
    // 0x1c44f8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1C44F8u;
    SET_GPR_U32(ctx, 31, 0x1C4500u);
    ctx->pc = 0x1C44FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C44F8u;
    // 0x1c44fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1C44F8u, 0x1C4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4500u;
label_1c4500:
    // 0x1c4500: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1C4500u;
    {
        const bool branch_taken_0x1c4500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4500u;
        // 0x1c4504: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4500) {
            ctx->pc = 0x1C4598u;
            goto label_1c4598;
        }
    }
    ctx->pc = 0x1C4508u;
    // 0x1c4508: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1C4508u;
    SET_GPR_U32(ctx, 31, 0x1C4510u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1C4508u, 0x1C4510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4510u;
label_1c4510:
    // 0x1c4510: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1c4510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c4514: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C4514u;
    {
        const bool branch_taken_0x1c4514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4514u;
        // 0x1c4518: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4514) {
            ctx->pc = 0x1C4598u;
            goto label_1c4598;
        }
    }
    ctx->pc = 0x1C451Cu;
    // 0x1c451c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1C451Cu;
    SET_GPR_U32(ctx, 31, 0x1C4524u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1C451Cu, 0x1C4524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4524u;
label_1c4524:
    // 0x1c4524: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c4524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4528: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c4528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c452c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C452Cu;
    SET_GPR_U32(ctx, 31, 0x1C4534u);
    ctx->pc = 0x1C4530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C452Cu;
    // 0x1c4530: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C452Cu, 0x1C4534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4534u;
label_1c4534:
    // 0x1c4534: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C4534u;
    SET_GPR_U32(ctx, 31, 0x1C453Cu);
    ctx->pc = 0x1C4538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4534u;
    // 0x1c4538: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C4534u, 0x1C453Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C453Cu;
label_1c453c:
    // 0x1c453c: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x1c453cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c4540: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c4540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c4544: 0x0  nop
    ctx->pc = 0x1c4544u;
    // NOP
    // 0x1c4548: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x1C4548u;
    {
        const bool branch_taken_0x1c4548 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4548u;
        // 0x1c454c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4548) {
            ctx->pc = 0x1C4598u;
            goto label_1c4598;
        }
    }
    ctx->pc = 0x1C4550u;
    // 0x1c4550: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1C4550u;
    SET_GPR_U32(ctx, 31, 0x1C4558u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1C4550u, 0x1C4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4558u;
label_1c4558:
    // 0x1c4558: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c4558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c455c: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c4560: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C4560u;
    SET_GPR_U32(ctx, 31, 0x1C4568u);
    ctx->pc = 0x1C4564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4560u;
    // 0x1c4564: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C4560u, 0x1C4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4568u;
label_1c4568:
    // 0x1c4568: 0x3c023ccc  lui         $v0, 0x3CCC
    ctx->pc = 0x1c4568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15564 << 16));
    // 0x1c456c: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c456cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c4570: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c4570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c4574: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c4574u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c4578: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C4578u;
    SET_GPR_U32(ctx, 31, 0x1C4580u);
    ctx->pc = 0x1C457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4578u;
    // 0x1c457c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C4578u, 0x1C4580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4580u;
label_1c4580:
    // 0x1c4580: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c4580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c4584: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1c4584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1c4588: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1c4588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1c458c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c458cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4590: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C4590u;
    SET_GPR_U32(ctx, 31, 0x1C4598u);
    ctx->pc = 0x1C4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4590u;
    // 0x1c4594: 0x27a60160  addiu       $a2, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C4590u, 0x1C4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4598u;
label_1c4598:
    // 0x1c4598: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1c4598u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1c459c: 0x2a82000c  slti        $v0, $s4, 0xC
    ctx->pc = 0x1c459cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1c45a0: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1C45A0u;
    {
        const bool branch_taken_0x1c45a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c45a0) {
            ctx->pc = 0x1C44F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c44f4;
        }
    }
    ctx->pc = 0x1C45A8u;
label_1c45a8:
    // 0x1c45a8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c45a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c45ac: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x1c45acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c45b0: 0x1440ff9f  bnez        $v0, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1C45B0u;
    {
        const bool branch_taken_0x1c45b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C45B0u;
        // 0x1c45b4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c45b0) {
            ctx->pc = 0x1C4430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4430;
        }
    }
    ctx->pc = 0x1C45B8u;
    // 0x1c45b8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c45b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c45bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1c45bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45c0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C45C0u;
    SET_GPR_U32(ctx, 31, 0x1C45C8u);
    ctx->pc = 0x1C45C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C45C0u;
    // 0x1c45c4: 0x24843c30  addiu       $a0, $a0, 0x3C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C45C0u, 0x1C45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C45C8u;
label_1c45c8:
    // 0x1c45c8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c45c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c45cc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1c45ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1c45d0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c45d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c45d4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c45d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c45d8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c45d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c45dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c45dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c45e0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c45e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c45e4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c45e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c45e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c45e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c45ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c45ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c45f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c45f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c45f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c45f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c45f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c45f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c45fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C45FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C45FCu;
        // 0x1c4600: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C45FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4604u;
    // 0x1c4604: 0x0  nop
    ctx->pc = 0x1c4604u;
    // NOP
    // 0x1c4608: 0x0  nop
    ctx->pc = 0x1c4608u;
    // NOP
    // 0x1c460c: 0x0  nop
    ctx->pc = 0x1c460cu;
    // NOP
    ctx->pc = 0x1c4610u;
}
