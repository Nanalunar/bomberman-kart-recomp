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

// Function: sub_00174E00
// Address: 0x174e00 - 0x174ef0
void sub_00174E00_0x174e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174E00_0x174e00");
#endif

    switch (ctx->pc) {
        case 0x174e24u: goto label_174e24;
        case 0x174e3cu: goto label_174e3c;
        case 0x174e50u: goto label_174e50;
        case 0x174e88u: goto label_174e88;
        default: break;
    }

    ctx->pc = 0x174e00u;

    // 0x174e00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x174e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x174e04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x174e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x174e08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x174e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x174e0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x174e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x174e10: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x174e10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x174e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x174e18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x174e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x174e1c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x174E1Cu;
    SET_GPR_U32(ctx, 31, 0x174E24u);
    ctx->pc = 0x174E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174E1Cu;
    // 0x174e20: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x174E1Cu, 0x174E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174E24u;
label_174e24:
    // 0x174e24: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x174e24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x174e28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x174e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e2c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x174e2cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x174e30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x174e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e34: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x174E34u;
    {
        const bool branch_taken_0x174e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E34u;
        // 0x174e38: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e34) {
            ctx->pc = 0x174EACu;
            goto label_174eac;
        }
    }
    ctx->pc = 0x174E3Cu;
label_174e3c:
    // 0x174e3c: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x174e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x174e40: 0x4600014  bltz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x174E40u;
    {
        const bool branch_taken_0x174e40 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x174e40) {
            ctx->pc = 0x174E94u;
            goto label_174e94;
        }
    }
    ctx->pc = 0x174E48u;
    // 0x174e48: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x174E48u;
    SET_GPR_U32(ctx, 31, 0x174E50u);
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x174E48u, 0x174E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174E50u;
label_174e50:
    // 0x174e50: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x174e50u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x174e54: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x174e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x174e58: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x174e58u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x174e5c: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x174e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x174e60: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x174e60u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x174e64: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x174e64u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x174e68: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x174e68u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x174e6c: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x174e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x174e70: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x174e70u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x174e74: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x174e74u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x174e78: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x174e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174e7c: 0xc4ec0000  lwc1        $f12, 0x0($a3)
    ctx->pc = 0x174e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x174e80: 0xc0459d8  jal         func_116760
    ctx->pc = 0x174E80u;
    SET_GPR_U32(ctx, 31, 0x174E88u);
    ctx->pc = 0x174E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174E80u;
    // 0x174e84: 0x46000347  neg.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x174E80u, 0x174E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174E88u;
label_174e88:
    // 0x174e88: 0x30440fff  andi        $a0, $v0, 0xFFF
    ctx->pc = 0x174e88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x174e8c: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x174e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x174e90: 0xa4640242  sh          $a0, 0x242($v1)
    ctx->pc = 0x174e90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 578), (uint16_t)GPR_U32(ctx, 4));
label_174e94:
    // 0x174e94: 0x0  nop
    ctx->pc = 0x174e94u;
    // NOP
    // 0x174e98: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x174e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x174e9c: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x174e9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x174ea0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x174ea0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x174ea4: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x174ea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x174ea8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x174ea8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_174eac:
    // 0x174eac: 0x0  nop
    ctx->pc = 0x174eacu;
    // NOP
    // 0x174eb0: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x174eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x174eb4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x174eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x174eb8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x174eb8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x174ebc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x174ebcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x174ec0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x174ec0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x174ec4: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x174EC4u;
    {
        const bool branch_taken_0x174ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x174EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EC4u;
        // 0x174ec8: 0x2921821  addu        $v1, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ec4) {
            ctx->pc = 0x174E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174e3c;
        }
    }
    ctx->pc = 0x174ECCu;
    // 0x174ecc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x174eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x174ed0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x174ed0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x174ed4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x174ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x174ed8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x174ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174edc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x174edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174ee0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x174ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x174EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EE4u;
        // 0x174ee8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174EECu;
    // 0x174eec: 0x0  nop
    ctx->pc = 0x174eecu;
    // NOP
    ctx->pc = 0x174ef0u;
}
