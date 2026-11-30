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

// Function: sub_001E4240
// Address: 0x1e4240 - 0x1e46c0
void sub_001E4240_0x1e4240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4240_0x1e4240");
#endif

    switch (ctx->pc) {
        case 0x1e4270u: goto label_1e4270;
        case 0x1e4278u: goto label_1e4278;
        case 0x1e4284u: goto label_1e4284;
        case 0x1e4290u: goto label_1e4290;
        case 0x1e429cu: goto label_1e429c;
        case 0x1e42a8u: goto label_1e42a8;
        case 0x1e42b0u: goto label_1e42b0;
        case 0x1e42ccu: goto label_1e42cc;
        case 0x1e42e0u: goto label_1e42e0;
        case 0x1e42e8u: goto label_1e42e8;
        case 0x1e42f0u: goto label_1e42f0;
        case 0x1e42f8u: goto label_1e42f8;
        case 0x1e4304u: goto label_1e4304;
        case 0x1e430cu: goto label_1e430c;
        case 0x1e4318u: goto label_1e4318;
        case 0x1e4320u: goto label_1e4320;
        case 0x1e4328u: goto label_1e4328;
        case 0x1e4334u: goto label_1e4334;
        case 0x1e434cu: goto label_1e434c;
        case 0x1e4354u: goto label_1e4354;
        case 0x1e4380u: goto label_1e4380;
        case 0x1e4388u: goto label_1e4388;
        case 0x1e4394u: goto label_1e4394;
        case 0x1e43acu: goto label_1e43ac;
        case 0x1e43b4u: goto label_1e43b4;
        case 0x1e43e0u: goto label_1e43e0;
        case 0x1e43f8u: goto label_1e43f8;
        case 0x1e4404u: goto label_1e4404;
        case 0x1e4488u: goto label_1e4488;
        case 0x1e44a0u: goto label_1e44a0;
        case 0x1e44e0u: goto label_1e44e0;
        case 0x1e4560u: goto label_1e4560;
        case 0x1e4594u: goto label_1e4594;
        case 0x1e4654u: goto label_1e4654;
        case 0x1e468cu: goto label_1e468c;
        default: break;
    }

    ctx->pc = 0x1e4240u;

    // 0x1e4240: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e4240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e4244: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e4244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e4248: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e4248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e424c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e424cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e4250: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e4250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e4254: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e4254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e4258: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e4258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e425c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e425cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e4260: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e4264: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e4264u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4268: 0xc046658  jal         func_119960
    ctx->pc = 0x1E4268u;
    SET_GPR_U32(ctx, 31, 0x1E4270u);
    ctx->pc = 0x1E426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4268u;
    // 0x1e426c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1E4268u, 0x1E4270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4270u;
label_1e4270:
    // 0x1e4270: 0xc04665c  jal         func_119970
    ctx->pc = 0x1E4270u;
    SET_GPR_U32(ctx, 31, 0x1E4278u);
    ctx->pc = 0x1E4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4270u;
    // 0x1e4274: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1E4270u, 0x1E4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4278u;
label_1e4278:
    // 0x1e4278: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1e4278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e427c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1E427Cu;
    SET_GPR_U32(ctx, 31, 0x1E4284u);
    ctx->pc = 0x1E4280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E427Cu;
    // 0x1e4280: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1E427Cu, 0x1E4284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4284u;
label_1e4284:
    // 0x1e4284: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1e4284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e4288: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1E4288u;
    SET_GPR_U32(ctx, 31, 0x1E4290u);
    ctx->pc = 0x1E428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4288u;
    // 0x1e428c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1E4288u, 0x1E4290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4290u;
label_1e4290:
    // 0x1e4290: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1e4290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e4294: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1E4294u;
    SET_GPR_U32(ctx, 31, 0x1E429Cu);
    ctx->pc = 0x1E4298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4294u;
    // 0x1e4298: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1E4294u, 0x1E429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E429Cu;
label_1e429c:
    // 0x1e429c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1e429cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1e42a0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1E42A0u;
    SET_GPR_U32(ctx, 31, 0x1E42A8u);
    ctx->pc = 0x1E42A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42A0u;
    // 0x1e42a4: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1E42A0u, 0x1E42A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42A8u;
label_1e42a8:
    // 0x1e42a8: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1E42A8u;
    SET_GPR_U32(ctx, 31, 0x1E42B0u);
    ctx->pc = 0x1E42ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42A8u;
    // 0x1e42ac: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1E42A8u, 0x1E42B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42B0u;
label_1e42b0:
    // 0x1e42b0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x1e42b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e42b4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1e42b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1e42b8: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x1e42b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1e42bc: 0x122000f3  beqz        $s1, . + 4 + (0xF3 << 2)
    ctx->pc = 0x1E42BCu;
    {
        const bool branch_taken_0x1e42bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e42bc) {
            ctx->pc = 0x1E468Cu;
            goto label_1e468c;
        }
    }
    ctx->pc = 0x1E42C4u;
    // 0x1e42c4: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E42C4u;
    SET_GPR_U32(ctx, 31, 0x1E42CCu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E42C4u, 0x1E42CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42CCu;
label_1e42cc:
    // 0x1e42cc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e42ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e42d0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E42D0u;
    {
        const bool branch_taken_0x1e42d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42D0u;
        // 0x1e42d4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42d0) {
            ctx->pc = 0x1E42E0u;
            goto label_1e42e0;
        }
    }
    ctx->pc = 0x1E42D8u;
    // 0x1e42d8: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1E42D8u;
    SET_GPR_U32(ctx, 31, 0x1E42E0u);
    ctx->pc = 0x1E42DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42D8u;
    // 0x1e42dc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1E42D8u, 0x1E42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42E0u;
label_1e42e0:
    // 0x1e42e0: 0xc057154  jal         func_15C550
    ctx->pc = 0x1E42E0u;
    SET_GPR_U32(ctx, 31, 0x1E42E8u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1E42E0u, 0x1E42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42E8u;
label_1e42e8:
    // 0x1e42e8: 0xc057178  jal         func_15C5E0
    ctx->pc = 0x1E42E8u;
    SET_GPR_U32(ctx, 31, 0x1E42F0u);
    ctx->pc = 0x1E42ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42E8u;
    // 0x1e42ec: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C5E0u, 0x1E42E8u, 0x1E42F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42F0u;
label_1e42f0:
    // 0x1e42f0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1E42F0u;
    SET_GPR_U32(ctx, 31, 0x1E42F8u);
    ctx->pc = 0x1E42F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42F0u;
    // 0x1e42f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1E42F0u, 0x1E42F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E42F8u;
label_1e42f8:
    // 0x1e42f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e42f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e42fc: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1E42FCu;
    SET_GPR_U32(ctx, 31, 0x1E4304u);
    ctx->pc = 0x1E4300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E42FCu;
    // 0x1e4300: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1E42FCu, 0x1E4304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4304u;
label_1e4304:
    // 0x1e4304: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1E4304u;
    SET_GPR_U32(ctx, 31, 0x1E430Cu);
    ctx->pc = 0x1E4308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4304u;
    // 0x1e4308: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1E4304u, 0x1E430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E430Cu;
label_1e430c:
    // 0x1e430c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e430cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4310: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1E4310u;
    SET_GPR_U32(ctx, 31, 0x1E4318u);
    ctx->pc = 0x1E4314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4310u;
    // 0x1e4314: 0x26040978  addiu       $a0, $s0, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1E4310u, 0x1E4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4318u;
label_1e4318:
    // 0x1e4318: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1E4318u;
    SET_GPR_U32(ctx, 31, 0x1E4320u);
    ctx->pc = 0x1E431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4318u;
    // 0x1e431c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1E4318u, 0x1E4320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4320u;
label_1e4320:
    // 0x1e4320: 0xc044706  jal         func_111C18
    ctx->pc = 0x1E4320u;
    SET_GPR_U32(ctx, 31, 0x1E4328u);
    ctx->pc = 0x1E4324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4320u;
    // 0x1e4324: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1E4320u, 0x1E4328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4328u;
label_1e4328:
    // 0x1e4328: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e4328u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e432c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1E432Cu;
    SET_GPR_U32(ctx, 31, 0x1E4334u);
    ctx->pc = 0x1E4330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E432Cu;
    // 0x1e4330: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1E432Cu, 0x1E4334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4334u;
label_1e4334:
    // 0x1e4334: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1e4334u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e4338: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1e4338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1e433c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E433Cu;
    {
        const bool branch_taken_0x1e433c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E433Cu;
        // 0x1e4340: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e433c) {
            ctx->pc = 0x1E4378u;
            goto label_1e4378;
        }
    }
    ctx->pc = 0x1E4344u;
    // 0x1e4344: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1e4344u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4348: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e4348u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e434c:
    // 0x1e434c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E434Cu;
    SET_GPR_U32(ctx, 31, 0x1E4354u);
    ctx->pc = 0x1E4350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E434Cu;
    // 0x1e4350: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E434Cu, 0x1E4354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4354u;
label_1e4354:
    // 0x1e4354: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1e4354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1e4358: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x1e4358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1e435c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e435cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e4360: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x1e4360u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x1e4364: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1e4364u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e4368: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x1e4368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x1e436c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1e436cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1e4370: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E4370u;
    {
        const bool branch_taken_0x1e4370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4370u;
        // 0x1e4374: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4370) {
            ctx->pc = 0x1E434Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e434c;
        }
    }
    ctx->pc = 0x1E4378u;
label_1e4378:
    // 0x1e4378: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1E4378u;
    SET_GPR_U32(ctx, 31, 0x1E4380u);
    ctx->pc = 0x1E437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4378u;
    // 0x1e437c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1E4378u, 0x1E4380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4380u;
label_1e4380:
    // 0x1e4380: 0xc044706  jal         func_111C18
    ctx->pc = 0x1E4380u;
    SET_GPR_U32(ctx, 31, 0x1E4388u);
    ctx->pc = 0x1E4384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4380u;
    // 0x1e4384: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1E4380u, 0x1E4388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4388u;
label_1e4388:
    // 0x1e4388: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e4388u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e438c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1E438Cu;
    SET_GPR_U32(ctx, 31, 0x1E4394u);
    ctx->pc = 0x1E4390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E438Cu;
    // 0x1e4390: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1E438Cu, 0x1E4394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4394u;
label_1e4394:
    // 0x1e4394: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1e4394u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1e4398: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1e4398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1e439c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E439Cu;
    {
        const bool branch_taken_0x1e439c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E43A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E439Cu;
        // 0x1e43a0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e439c) {
            ctx->pc = 0x1E43D8u;
            goto label_1e43d8;
        }
    }
    ctx->pc = 0x1E43A4u;
    // 0x1e43a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e43a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e43a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e43ac:
    // 0x1e43ac: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E43ACu;
    SET_GPR_U32(ctx, 31, 0x1E43B4u);
    ctx->pc = 0x1E43B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43ACu;
    // 0x1e43b0: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E43ACu, 0x1E43B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43B4u;
label_1e43b4:
    // 0x1e43b4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1e43b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1e43b8: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1e43b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e43bc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1e43bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1e43c0: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1e43c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1e43c4: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x1e43c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1e43c8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1e43c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1e43cc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1e43ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1e43d0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E43D0u;
    {
        const bool branch_taken_0x1e43d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E43D0u;
        // 0x1e43d4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e43d0) {
            ctx->pc = 0x1E43ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e43ac;
        }
    }
    ctx->pc = 0x1E43D8u;
label_1e43d8:
    // 0x1e43d8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E43D8u;
    SET_GPR_U32(ctx, 31, 0x1E43E0u);
    ctx->pc = 0x1E43DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43D8u;
    // 0x1e43dc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E43D8u, 0x1E43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43E0u;
label_1e43e0:
    // 0x1e43e0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1e43e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1e43e4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1e43e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e43e8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E43E8u;
    {
        const bool branch_taken_0x1e43e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E43E8u;
        // 0x1e43ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e43e8) {
            ctx->pc = 0x1E4478u;
            goto label_1e4478;
        }
    }
    ctx->pc = 0x1E43F0u;
    // 0x1e43f0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1E43F0u;
    SET_GPR_U32(ctx, 31, 0x1E43F8u);
    ctx->pc = 0x1E43F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43F0u;
    // 0x1e43f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1E43F0u, 0x1E43F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43F8u;
label_1e43f8:
    // 0x1e43f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e43f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43fc: 0xc044710  jal         func_111C40
    ctx->pc = 0x1E43FCu;
    SET_GPR_U32(ctx, 31, 0x1E4404u);
    ctx->pc = 0x1E4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43FCu;
    // 0x1e4400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1E43FCu, 0x1E4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4404u;
label_1e4404:
    // 0x1e4404: 0xa600093c  sh          $zero, 0x93C($s0)
    ctx->pc = 0x1e4404u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2364), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e4408: 0x132023  negu        $a0, $s3
    ctx->pc = 0x1e4408u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x1e440c: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1e440cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e4410: 0x141823  negu        $v1, $s4
    ctx->pc = 0x1e4410u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x1e4414: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1e4414u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1e4418: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e4418u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e441c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1e441cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1e4420: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e4420u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e4424: 0xa6060946  sh          $a2, 0x946($s0)
    ctx->pc = 0x1e4424u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2374), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e4428: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x1e4428u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1e442c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e442cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e4430: 0xa6060948  sh          $a2, 0x948($s0)
    ctx->pc = 0x1e4430u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2376), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e4434: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x1e4434u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e4438: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1e4438u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e443c: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x1e443cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1e4440: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e4440u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e4444: 0xa606094a  sh          $a2, 0x94A($s0)
    ctx->pc = 0x1e4444u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2378), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e4448: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x1e4448u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1e444c: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x1e444cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1e4450: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1e4450u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e4454: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1e4454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e4458: 0xa602094c  sh          $v0, 0x94C($s0)
    ctx->pc = 0x1e4458u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2380), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e445c: 0xa605093e  sh          $a1, 0x93E($s0)
    ctx->pc = 0x1e445cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2366), (uint16_t)GPR_U32(ctx, 5));
    // 0x1e4460: 0xa6040940  sh          $a0, 0x940($s0)
    ctx->pc = 0x1e4460u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2368), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4464: 0xa600094e  sh          $zero, 0x94E($s0)
    ctx->pc = 0x1e4464u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2382), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e4468: 0xa2000950  sb          $zero, 0x950($s0)
    ctx->pc = 0x1e4468u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2384), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e446c: 0xa2000951  sb          $zero, 0x951($s0)
    ctx->pc = 0x1e446cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2385), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e4470: 0xa6030952  sh          $v1, 0x952($s0)
    ctx->pc = 0x1e4470u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2386), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e4474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e4474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4478:
    // 0x1e4478: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e4478u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e447c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1e447cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1e4480: 0x3409ffff  ori         $t1, $zero, 0xFFFF
    ctx->pc = 0x1e4480u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e4484: 0x2484b548  addiu       $a0, $a0, -0x4AB8
    ctx->pc = 0x1e4484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948168));
label_1e4488:
    // 0x1e4488: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x1e4488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1e448c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e448cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4490: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e4490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e4494: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e4494u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4498: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4498u;
    {
        const bool branch_taken_0x1e4498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4498u;
        // 0x1e449c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4498) {
            ctx->pc = 0x1E44ACu;
            goto label_1e44ac;
        }
    }
    ctx->pc = 0x1E44A0u;
label_1e44a0:
    // 0x1e44a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e44a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e44a4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1e44a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1e44a8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1e44a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_1e44ac:
    // 0x1e44ac: 0x0  nop
    ctx->pc = 0x1e44acu;
    // NOP
    // 0x1e44b0: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x1e44b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e44b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e44b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e44b8: 0x1449fff9  bne         $v0, $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E44B8u;
    {
        const bool branch_taken_0x1e44b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x1E44BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E44B8u;
        // 0x1e44bc: 0x2081021  addu        $v0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e44b8) {
            ctx->pc = 0x1E44A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e44a0;
        }
    }
    ctx->pc = 0x1E44C0u;
    // 0x1e44c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e44c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e44c4: 0xac461074  sw          $a2, 0x1074($v0)
    ctx->pc = 0x1e44c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4212), GPR_U32(ctx, 6));
    // 0x1e44c8: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x1e44c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e44cc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E44CCu;
    {
        const bool branch_taken_0x1e44cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E44D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E44CCu;
        // 0x1e44d0: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e44cc) {
            ctx->pc = 0x1E4488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4488;
        }
    }
    ctx->pc = 0x1E44D4u;
    // 0x1e44d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e44d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e44d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e44d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e44dc: 0x34068001  ori         $a2, $zero, 0x8001
    ctx->pc = 0x1e44dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
label_1e44e0:
    // 0x1e44e0: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e44e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e44e4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1e44e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1e44e8: 0x28430003  slti        $v1, $v0, 0x3
    ctx->pc = 0x1e44e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e44ec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e44ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e44f0: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1e44f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1e44f4: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e44f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e44f8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e44f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e44fc: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x1e44fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x1e4500: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e4500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e4504: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e4504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e4508: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x1e4508u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x1e450c: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e450cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e4510: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e4510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e4514: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x1e4514u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x1e4518: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e4518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e451c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e451cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e4520: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x1e4520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x1e4524: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e4524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e4528: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e4528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e452c: 0xac860014  sw          $a2, 0x14($a0)
    ctx->pc = 0x1e452cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 6));
    // 0x1e4530: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e4530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e4534: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e4534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e4538: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x1e4538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x1e453c: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e453cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e4540: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e4540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e4544: 0xac86001c  sw          $a2, 0x1C($a0)
    ctx->pc = 0x1e4544u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 6));
    // 0x1e4548: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1E4548u;
    {
        const bool branch_taken_0x1e4548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4548u;
        // 0x1e454c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4548) {
            ctx->pc = 0x1E44E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e44e0;
        }
    }
    ctx->pc = 0x1E4550u;
    // 0x1e4550: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x1e4550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1e4554: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E4554u;
    {
        const bool branch_taken_0x1e4554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4554u;
        // 0x1e4558: 0x23080  sll         $a2, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4554) {
            ctx->pc = 0x1E457Cu;
            goto label_1e457c;
        }
    }
    ctx->pc = 0x1E455Cu;
    // 0x1e455c: 0x34058001  ori         $a1, $zero, 0x8001
    ctx->pc = 0x1e455cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
label_1e4560:
    // 0x1e4560: 0x8e041068  lw          $a0, 0x1068($s0)
    ctx->pc = 0x1e4560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e4564: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e4564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e4568: 0x2843000b  slti        $v1, $v0, 0xB
    ctx->pc = 0x1e4568u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1e456c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1e456cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1e4570: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1e4570u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1e4574: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E4574u;
    {
        const bool branch_taken_0x1e4574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4574u;
        // 0x1e4578: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4574) {
            ctx->pc = 0x1E4560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4560;
        }
    }
    ctx->pc = 0x1E457Cu;
label_1e457c:
    // 0x1e457c: 0x0  nop
    ctx->pc = 0x1e457cu;
    // NOP
    // 0x1e4580: 0x8e031068  lw          $v1, 0x1068($s0)
    ctx->pc = 0x1e4580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e4584: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1e4584u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e4588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e458c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e458cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4590: 0xac65002c  sw          $a1, 0x2C($v1)
    ctx->pc = 0x1e4590u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 5));
label_1e4594:
    // 0x1e4594: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e4594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e4598: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1e4598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1e459c: 0x8c26b548  lw          $a2, -0x4AB8($at)
    ctx->pc = 0x1e459cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e45a0: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x1e45a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e45a4: 0x28850079  slti        $a1, $a0, 0x79
    ctx->pc = 0x1e45a4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1e45a8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e45a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e45ac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e45acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e45b0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x1e45b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e45b4: 0xac661084  sw          $a2, 0x1084($v1)
    ctx->pc = 0x1e45b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4228), GPR_U32(ctx, 6));
    // 0x1e45b8: 0x8c26b548  lw          $a2, -0x4AB8($at)
    ctx->pc = 0x1e45b8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e45bc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e45bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e45c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e45c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e45c4: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x1e45c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1e45c8: 0xac661088  sw          $a2, 0x1088($v1)
    ctx->pc = 0x1e45c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4232), GPR_U32(ctx, 6));
    // 0x1e45cc: 0x8c26b548  lw          $a2, -0x4AB8($at)
    ctx->pc = 0x1e45ccu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e45d0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e45d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e45d4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e45d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e45d8: 0x8cc60008  lw          $a2, 0x8($a2)
    ctx->pc = 0x1e45d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1e45dc: 0xac66108c  sw          $a2, 0x108C($v1)
    ctx->pc = 0x1e45dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4236), GPR_U32(ctx, 6));
    // 0x1e45e0: 0x8c26b548  lw          $a2, -0x4AB8($at)
    ctx->pc = 0x1e45e0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e45e4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e45e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e45e8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e45e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e45ec: 0x8cc6000c  lw          $a2, 0xC($a2)
    ctx->pc = 0x1e45ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1e45f0: 0xac661090  sw          $a2, 0x1090($v1)
    ctx->pc = 0x1e45f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4240), GPR_U32(ctx, 6));
    // 0x1e45f4: 0x8c26b548  lw          $a2, -0x4AB8($at)
    ctx->pc = 0x1e45f4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e45f8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e45f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e45fc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e45fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e4600: 0x8cc60010  lw          $a2, 0x10($a2)
    ctx->pc = 0x1e4600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1e4604: 0xac661094  sw          $a2, 0x1094($v1)
    ctx->pc = 0x1e4604u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4244), GPR_U32(ctx, 6));
    // 0x1e4608: 0x8c26b548  lw          $a2, -0x4AB8($at)
    ctx->pc = 0x1e4608u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e460c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e460cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e4610: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e4610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e4614: 0x8cc60014  lw          $a2, 0x14($a2)
    ctx->pc = 0x1e4614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1e4618: 0xac661098  sw          $a2, 0x1098($v1)
    ctx->pc = 0x1e4618u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4248), GPR_U32(ctx, 6));
    // 0x1e461c: 0x8c26b548  lw          $a2, -0x4AB8($at)
    ctx->pc = 0x1e461cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e4620: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e4620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e4624: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e4624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e4628: 0x8cc60018  lw          $a2, 0x18($a2)
    ctx->pc = 0x1e4628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x1e462c: 0xac66109c  sw          $a2, 0x109C($v1)
    ctx->pc = 0x1e462cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4252), GPR_U32(ctx, 6));
    // 0x1e4630: 0x8c26b548  lw          $a2, -0x4AB8($at)
    ctx->pc = 0x1e4630u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e4634: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e4634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e4638: 0x8cc6001c  lw          $a2, 0x1C($a2)
    ctx->pc = 0x1e4638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x1e463c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1e463cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1e4640: 0x14a0ffd4  bnez        $a1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E4640u;
    {
        const bool branch_taken_0x1e4640 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4640u;
        // 0x1e4644: 0xac6610a0  sw          $a2, 0x10A0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4256), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4640) {
            ctx->pc = 0x1E4594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4594;
        }
    }
    ctx->pc = 0x1E4648u;
    // 0x1e4648: 0x28810081  slti        $at, $a0, 0x81
    ctx->pc = 0x1e4648u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x1e464c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1E464Cu;
    {
        const bool branch_taken_0x1e464c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E464Cu;
        // 0x1e4650: 0x43080  sll         $a2, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e464c) {
            ctx->pc = 0x1E467Cu;
            goto label_1e467c;
        }
    }
    ctx->pc = 0x1E4654u;
label_1e4654:
    // 0x1e4654: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e4654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e4658: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e4658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1e465c: 0x8c25b548  lw          $a1, -0x4AB8($at)
    ctx->pc = 0x1e465cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x26B548u));
    // 0x1e4660: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x1e4660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x1e4664: 0x28820081  slti        $v0, $a0, 0x81
    ctx->pc = 0x1e4664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x1e4668: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1e4668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1e466c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1e466cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e4670: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1e4670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1e4674: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E4674u;
    {
        const bool branch_taken_0x1e4674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4674u;
        // 0x1e4678: 0xac651084  sw          $a1, 0x1084($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4228), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4674) {
            ctx->pc = 0x1E4654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4654;
        }
    }
    ctx->pc = 0x1E467Cu;
label_1e467c:
    // 0x1e467c: 0x0  nop
    ctx->pc = 0x1e467cu;
    // NOP
    // 0x1e4680: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e4680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e4684: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E4684u;
    SET_GPR_U32(ctx, 31, 0x1E468Cu);
    ctx->pc = 0x1E4688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4684u;
    // 0x1e4688: 0x24842d30  addiu       $a0, $a0, 0x2D30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E4684u, 0x1E468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E468Cu;
label_1e468c:
    // 0x1e468c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e468cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e4690: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e4690u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e4694: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e4694u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e4698: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e4698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e469c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e469cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e46a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e46a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e46a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e46a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e46a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e46a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e46ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1E46ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E46B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E46ACu;
        // 0x1e46b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E46ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E46B4u;
    // 0x1e46b4: 0x0  nop
    ctx->pc = 0x1e46b4u;
    // NOP
    // 0x1e46b8: 0x0  nop
    ctx->pc = 0x1e46b8u;
    // NOP
    // 0x1e46bc: 0x0  nop
    ctx->pc = 0x1e46bcu;
    // NOP
    ctx->pc = 0x1e46c0u;
}
