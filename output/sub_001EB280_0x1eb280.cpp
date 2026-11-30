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

// Function: sub_001EB280
// Address: 0x1eb280 - 0x1eb390
void sub_001EB280_0x1eb280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB280_0x1eb280");
#endif

    switch (ctx->pc) {
        case 0x1eb2acu: goto label_1eb2ac;
        case 0x1eb2b4u: goto label_1eb2b4;
        case 0x1eb2d8u: goto label_1eb2d8;
        default: break;
    }

    ctx->pc = 0x1eb280u;

    // 0x1eb280: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1eb280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1eb284: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1eb284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1eb288: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1eb288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1eb28c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1eb28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1eb290: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eb290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eb294: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1eb294u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb298: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb29c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1eb29cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb2a4: 0xc07ac6c  jal         func_1EB1B0
    ctx->pc = 0x1EB2A4u;
    SET_GPR_U32(ctx, 31, 0x1EB2ACu);
    ctx->pc = 0x1EB2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB2A4u;
    // 0x1eb2a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB1B0u, 0x1EB2A4u, 0x1EB2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2ACu;
label_1eb2ac:
    // 0x1eb2ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1eb2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1eb2b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb2b4:
    // 0x1eb2b4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1eb2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1eb2b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1eb2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eb2bc: 0x2484c910  addiu       $a0, $a0, -0x36F0
    ctx->pc = 0x1eb2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    // 0x1eb2c0: 0x919021  addu        $s2, $a0, $s1
    ctx->pc = 0x1eb2c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1eb2c4: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x1eb2c4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1eb2c8: 0x12a30023  beq         $s5, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1EB2C8u;
    {
        const bool branch_taken_0x1eb2c8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x1EB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB2C8u;
        // 0x1eb2cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb2c8) {
            ctx->pc = 0x1EB358u;
            goto label_1eb358;
        }
    }
    ctx->pc = 0x1EB2D0u;
    // 0x1eb2d0: 0xc0450b0  jal         func_1142C0
    ctx->pc = 0x1EB2D0u;
    SET_GPR_U32(ctx, 31, 0x1EB2D8u);
    ctx->pc = 0x1EB2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB2D0u;
    // 0x1eb2d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1142C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1142C0u, 0x1EB2D0u, 0x1EB2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2D8u;
label_1eb2d8:
    // 0x1eb2d8: 0x16a2001f  bne         $s5, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EB2D8u;
    {
        const bool branch_taken_0x1eb2d8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eb2d8) {
            ctx->pc = 0x1EB358u;
            goto label_1eb358;
        }
    }
    ctx->pc = 0x1EB2E0u;
    // 0x1eb2e0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1eb2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1eb2e4: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x1eb2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb2e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1eb2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1eb2ec: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1eb2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1eb2f0: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x1eb2f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x1eb2f4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1eb2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1eb2f8: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x1eb2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb2fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1eb2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1eb300: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1eb300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1eb304: 0xe4600060  swc1        $f0, 0x60($v1)
    ctx->pc = 0x1eb304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
    // 0x1eb308: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1eb308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1eb30c: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x1eb30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb310: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1eb310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1eb314: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1eb314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1eb318: 0xe4600080  swc1        $f0, 0x80($v1)
    ctx->pc = 0x1eb318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
    // 0x1eb31c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1eb31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1eb320: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x1eb320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb324: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1eb324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1eb328: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1eb328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1eb32c: 0xe46000a0  swc1        $f0, 0xA0($v1)
    ctx->pc = 0x1eb32cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 160), bits); }
    // 0x1eb330: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1eb330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1eb334: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x1eb334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1eb338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1eb33c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1eb33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1eb340: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x1eb340u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x1eb344: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1eb344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1eb348: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x1eb348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb34c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1eb34cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1eb350: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1eb350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1eb354: 0xe46000e0  swc1        $f0, 0xE0($v1)
    ctx->pc = 0x1eb354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
label_1eb358:
    // 0x1eb358: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1eb358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1eb35c: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x1eb35cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1eb360: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1EB360u;
    {
        const bool branch_taken_0x1eb360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB360u;
        // 0x1eb364: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb360) {
            ctx->pc = 0x1EB2B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb2b4;
        }
    }
    ctx->pc = 0x1EB368u;
    // 0x1eb368: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1eb368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eb36c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1eb36cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eb370: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1eb370u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eb374: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eb374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb378: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb37c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb384: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB384u;
        // 0x1eb388: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB38Cu;
    // 0x1eb38c: 0x0  nop
    ctx->pc = 0x1eb38cu;
    // NOP
    ctx->pc = 0x1eb390u;
}
