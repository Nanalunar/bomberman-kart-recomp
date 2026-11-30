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

// Function: sub_00184D90
// Address: 0x184d90 - 0x185070
void sub_00184D90_0x184d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184D90_0x184d90");
#endif

    switch (ctx->pc) {
        case 0x184dd8u: goto label_184dd8;
        case 0x184decu: goto label_184dec;
        case 0x184e08u: goto label_184e08;
        case 0x184e28u: goto label_184e28;
        case 0x184e34u: goto label_184e34;
        case 0x184e80u: goto label_184e80;
        case 0x184ee0u: goto label_184ee0;
        case 0x184f74u: goto label_184f74;
        case 0x184fa4u: goto label_184fa4;
        case 0x184facu: goto label_184fac;
        default: break;
    }

    ctx->pc = 0x184d90u;

    // 0x184d90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x184d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x184d94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x184d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x184d98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x184d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x184d9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x184d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x184da0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x184da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x184da4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x184da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x184da8: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x184da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x184dac: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x184dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x184db0: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x184db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184db4: 0x8c530010  lw          $s3, 0x10($v0)
    ctx->pc = 0x184db4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x184db8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x184db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184dbc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x184dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184dc0: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x184dc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x184dc4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x184dc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184dc8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x184dc8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x184dcc: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x184dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x184dd0: 0xc04921c  jal         func_124870
    ctx->pc = 0x184DD0u;
    SET_GPR_U32(ctx, 31, 0x184DD8u);
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x184DD0u, 0x184DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184DD8u;
label_184dd8:
    // 0x184dd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184DD8u;
    {
        const bool branch_taken_0x184dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184dd8) {
            ctx->pc = 0x184DECu;
            goto label_184dec;
        }
    }
    ctx->pc = 0x184DE0u;
    // 0x184de0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x184de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184de4: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x184DE4u;
    {
        const bool branch_taken_0x184de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184de4) {
            ctx->pc = 0x185050u;
            goto label_185050;
        }
    }
    ctx->pc = 0x184DECu;
label_184dec:
    // 0x184dec: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x184decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184df0: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x184df0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x184df4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x184df4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184df8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x184df8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x184dfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x184dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184e00: 0xc04e994  jal         func_13A650
    ctx->pc = 0x184E00u;
    SET_GPR_U32(ctx, 31, 0x184E08u);
    ctx->pc = 0x13A650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A650u, 0x184E00u, 0x184E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184E08u;
label_184e08:
    // 0x184e08: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x184e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184e0c: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x184e0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x184e10: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x184e10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184e14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x184e14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x184e18: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x184e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x184e1c: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x184e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x184e20: 0xc04e094  jal         func_138250
    ctx->pc = 0x184E20u;
    SET_GPR_U32(ctx, 31, 0x184E28u);
    ctx->pc = 0x138250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138250u, 0x184E20u, 0x184E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184E28u;
label_184e28:
    // 0x184e28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x184e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184e2c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x184E2Cu;
    {
        const bool branch_taken_0x184e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184e2c) {
            ctx->pc = 0x185034u;
            goto label_185034;
        }
    }
    ctx->pc = 0x184E34u;
label_184e34:
    // 0x184e34: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x184e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x184e38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x184e38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184e3c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x184e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x184e40: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x184e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184e44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184e48: 0x944200a8  lhu         $v0, 0xA8($v0)
    ctx->pc = 0x184e48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x184e4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x184e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x184e50: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x184E50u;
    {
        const bool branch_taken_0x184e50 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x184e50) {
            ctx->pc = 0x184E80u;
            goto label_184e80;
        }
    }
    ctx->pc = 0x184E58u;
    // 0x184e58: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x184e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x184e5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x184e5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184e60: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x184e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x184e64: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x184e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184e68: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x184e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184e6c: 0x946200a8  lhu         $v0, 0xA8($v1)
    ctx->pc = 0x184e6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x184e70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x184e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x184e74: 0xa46200a8  sh          $v0, 0xA8($v1)
    ctx->pc = 0x184e74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 168), (uint16_t)GPR_U32(ctx, 2));
    // 0x184e78: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x184E78u;
    {
        const bool branch_taken_0x184e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x184e78) {
            ctx->pc = 0x185028u;
            goto label_185028;
        }
    }
    ctx->pc = 0x184E80u;
label_184e80:
    // 0x184e80: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x184e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x184e84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x184e84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184e88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x184e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x184e8c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x184e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x184e90: 0x84420050  lh          $v0, 0x50($v0)
    ctx->pc = 0x184e90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x184e94: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x184e94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184e98: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x184e98u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x184e9c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x184e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x184ea0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x184ea0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184ea4: 0x18400060  blez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x184EA4u;
    {
        const bool branch_taken_0x184ea4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x184ea4) {
            ctx->pc = 0x185028u;
            goto label_185028;
        }
    }
    ctx->pc = 0x184EACu;
    // 0x184eac: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x184eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x184eb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x184eb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184eb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x184eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x184eb8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x184eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x184ebc: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x184ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x184ec0: 0x18400059  blez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x184EC0u;
    {
        const bool branch_taken_0x184ec0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x184ec0) {
            ctx->pc = 0x185028u;
            goto label_185028;
        }
    }
    ctx->pc = 0x184EC8u;
    // 0x184ec8: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x184ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x184ecc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x184eccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184ed0: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x184ED0u;
    {
        const bool branch_taken_0x184ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184ed0) {
            ctx->pc = 0x185028u;
            goto label_185028;
        }
    }
    ctx->pc = 0x184ED8u;
    // 0x184ed8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x184ED8u;
    SET_GPR_U32(ctx, 31, 0x184EE0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x184ED8u, 0x184EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184EE0u;
label_184ee0:
    // 0x184ee0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x184ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x184ee4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x184ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x184ee8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x184ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x184eec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x184eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x184ef0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x184ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x184ef4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x184ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x184ef8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x184ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x184efc: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x184efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x184f00: 0x440019  multu       $v0, $a0
    ctx->pc = 0x184f00u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x184f04: 0x0  nop
    ctx->pc = 0x184f04u;
    // NOP
    // 0x184f08: 0x0  nop
    ctx->pc = 0x184f08u;
    // NOP
    // 0x184f0c: 0x1810  mfhi        $v1
    ctx->pc = 0x184f0cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x184f10: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x184f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x184f14: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x184f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x184f18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184f1c: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x184f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x184f20: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x184f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x184f24: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x184f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x184f28: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x184f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x184f2c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184f2cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184f30: 0x0  nop
    ctx->pc = 0x184f30u;
    // NOP
    // 0x184f34: 0x0  nop
    ctx->pc = 0x184f34u;
    // NOP
    // 0x184f38: 0x1810  mfhi        $v1
    ctx->pc = 0x184f38u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x184f3c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x184f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x184f40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x184f40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184f44: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x184f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x184f48: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x184f48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x184f4c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x184f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x184f50: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x184f50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x184f54: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x184f54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x184f58: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x184F58u;
    {
        const bool branch_taken_0x184f58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x184f58) {
            ctx->pc = 0x185028u;
            goto label_185028;
        }
    }
    ctx->pc = 0x184F60u;
    // 0x184f60: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x184f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x184f64: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x184f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184f68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x184f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184f6c: 0xc06141c  jal         func_185070
    ctx->pc = 0x184F6Cu;
    SET_GPR_U32(ctx, 31, 0x184F74u);
    ctx->pc = 0x185070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185070u, 0x184F6Cu, 0x184F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184F74u;
label_184f74:
    // 0x184f74: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x184F74u;
    {
        const bool branch_taken_0x184f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184f74) {
            ctx->pc = 0x185028u;
            goto label_185028;
        }
    }
    ctx->pc = 0x184F7Cu;
    // 0x184f7c: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x184f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x184f80: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x184f80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x184f84: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x184f84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184f88: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x184f88u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x184f8c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x184f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x184f90: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x184f90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x184f94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184f98: 0x622804  sllv        $a1, $v0, $v1
    ctx->pc = 0x184f98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x184f9c: 0xc04e994  jal         func_13A650
    ctx->pc = 0x184F9Cu;
    SET_GPR_U32(ctx, 31, 0x184FA4u);
    ctx->pc = 0x13A650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A650u, 0x184F9Cu, 0x184FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184FA4u;
label_184fa4:
    // 0x184fa4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x184FA4u;
    SET_GPR_U32(ctx, 31, 0x184FACu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x184FA4u, 0x184FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184FACu;
label_184fac:
    // 0x184fac: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x184facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x184fb0: 0x622023  subu        $a0, $v1, $v0
    ctx->pc = 0x184fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x184fb4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x184fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x184fb8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x184fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x184fbc: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x184fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x184fc0: 0x440019  multu       $v0, $a0
    ctx->pc = 0x184fc0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x184fc4: 0x0  nop
    ctx->pc = 0x184fc4u;
    // NOP
    // 0x184fc8: 0x0  nop
    ctx->pc = 0x184fc8u;
    // NOP
    // 0x184fcc: 0x1810  mfhi        $v1
    ctx->pc = 0x184fccu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x184fd0: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x184fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x184fd4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x184fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x184fd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x184fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x184fdc: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x184fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x184fe0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x184fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x184fe4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x184fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x184fe8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x184fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x184fec: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184fecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184ff0: 0x0  nop
    ctx->pc = 0x184ff0u;
    // NOP
    // 0x184ff4: 0x0  nop
    ctx->pc = 0x184ff4u;
    // NOP
    // 0x184ff8: 0x1010  mfhi        $v0
    ctx->pc = 0x184ff8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184ffc: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x184ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x185000: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x185000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185004: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x185004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x185008: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x185008u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18500c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x18500cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x185010: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x185010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x185014: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x185014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185018: 0xa44400a8  sh          $a0, 0xA8($v0)
    ctx->pc = 0x185018u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 168), (uint16_t)GPR_U32(ctx, 4));
    // 0x18501c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18501cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185020: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x185020u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185024: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x185024u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_185028:
    // 0x185028: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x185028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18502c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x18502cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185030: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x185030u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_185034:
    // 0x185034: 0x0  nop
    ctx->pc = 0x185034u;
    // NOP
    // 0x185038: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x185038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x18503c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18503cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x185040: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x185040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x185044: 0x1440ff7b  bnez        $v0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x185044u;
    {
        const bool branch_taken_0x185044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185044) {
            ctx->pc = 0x184E34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184e34;
        }
    }
    ctx->pc = 0x18504Cu;
    // 0x18504c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18504cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_185050:
    // 0x185050: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x185050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x185054: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x185054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185058: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18505c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18505cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185060: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185064: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x185064u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x185068: 0x3e00008  jr          $ra
    ctx->pc = 0x185068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185070u;
}
