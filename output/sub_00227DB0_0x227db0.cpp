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

// Function: sub_00227DB0
// Address: 0x227db0 - 0x228010
void sub_00227DB0_0x227db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227DB0_0x227db0");
#endif

    switch (ctx->pc) {
        case 0x227dd0u: goto label_227dd0;
        case 0x227df8u: goto label_227df8;
        case 0x227ed4u: goto label_227ed4;
        case 0x227eecu: goto label_227eec;
        case 0x227ff0u: goto label_227ff0;
        default: break;
    }

    ctx->pc = 0x227db0u;

    // 0x227db0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x227db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x227db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227db8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x227db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x227dbc: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x227dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x227dc0: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x227dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x227dc4: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x227dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x227dc8: 0xc086800  jal         func_21A000
    ctx->pc = 0x227DC8u;
    SET_GPR_U32(ctx, 31, 0x227DD0u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x227DC8u, 0x227DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227DD0u;
label_227dd0:
    // 0x227dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x227dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227dd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x227dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x227dd8: 0x12030085  beq         $s0, $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x227DD8u;
    {
        const bool branch_taken_0x227dd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x227dd8) {
            ctx->pc = 0x227FF0u;
            goto label_227ff0;
        }
    }
    ctx->pc = 0x227DE0u;
    // 0x227de0: 0x3c040022  lui         $a0, 0x22
    ctx->pc = 0x227de0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34 << 16));
    // 0x227de4: 0x24846740  addiu       $a0, $a0, 0x6740
    ctx->pc = 0x227de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26432));
    // 0x227de8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x227de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227dec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x227decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227df0: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x227DF0u;
    SET_GPR_U32(ctx, 31, 0x227DF8u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x227DF0u, 0x227DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227DF8u;
label_227df8:
    // 0x227df8: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x227df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x227dfc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227e00: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x227e00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x227e04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x227e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227e08: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227e0c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227e10: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x227e10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x227e14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x227e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227e18: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227e1c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227e20: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x227e20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x227e24: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x227e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x227e28: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227e2c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227e30: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x227e30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x227e34: 0x24030414  addiu       $v1, $zero, 0x414
    ctx->pc = 0x227e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
    // 0x227e38: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227e3c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227e40: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x227e40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x227e44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227e48: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x227e48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e4c: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x227e4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x227e50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x227e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x227e54: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x227e54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x227e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x227e5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x227e5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x227e60: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x227e60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e64: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x227e64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x227e68: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x227e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x227e6c: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x227e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x227e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x227e74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x227e74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x227e78: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x227e78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e7c: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x227e7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x227e80: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x227e80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e84: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x227e84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x227e88: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x227e88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e8c: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x227e8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x227e90: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x227e90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e94: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x227e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x227e98: 0xa6020048  sh          $v0, 0x48($s0)
    ctx->pc = 0x227e98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x227e9c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x227e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x227ea0: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x227ea0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x227ea4: 0xa6000044  sh          $zero, 0x44($s0)
    ctx->pc = 0x227ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x227ea8: 0xa6000046  sh          $zero, 0x46($s0)
    ctx->pc = 0x227ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x227eac: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x227eacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x227eb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227eb4: 0xa2020042  sb          $v0, 0x42($s0)
    ctx->pc = 0x227eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x227eb8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x227eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x227ebc: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x227ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x227ec0: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x227ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x227ec4: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x227ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x227ec8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x227ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227ecc: 0xc086534  jal         func_2194D0
    ctx->pc = 0x227ECCu;
    SET_GPR_U32(ctx, 31, 0x227ED4u);
    ctx->pc = 0x2194D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2194D0u, 0x227ECCu, 0x227ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227ED4u;
label_227ed4:
    // 0x227ed4: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x227ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x227ed8: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x227ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x227edc: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x227edcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x227ee0: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x227ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x227ee4: 0xc082698  jal         func_209A60
    ctx->pc = 0x227EE4u;
    SET_GPR_U32(ctx, 31, 0x227EECu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x227EE4u, 0x227EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227EECu;
label_227eec:
    // 0x227eec: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x227eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x227ef0: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x227ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227ef4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x227EF4u;
    {
        const bool branch_taken_0x227ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x227ef4) {
            ctx->pc = 0x227F5Cu;
            goto label_227f5c;
        }
    }
    ctx->pc = 0x227EFCu;
    // 0x227efc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x227efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227f00: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x227f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227f04: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x227f04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x227f08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x227f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227f0c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x227f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227f10: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x227f10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x227f14: 0x240300f8  addiu       $v1, $zero, 0xF8
    ctx->pc = 0x227f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x227f18: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x227f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227f1c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x227f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x227f20: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x227f20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x227f24: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x227f24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x227f28: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x227f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x227f2c: 0x2443ff68  addiu       $v1, $v0, -0x98
    ctx->pc = 0x227f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x227f30: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x227f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227f34: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x227f34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x227f38: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x227f38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x227f3c: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x227f3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x227f40: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x227f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x227f44: 0x2443ff96  addiu       $v1, $v0, -0x6A
    ctx->pc = 0x227f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967190));
    // 0x227f48: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x227f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227f4c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x227f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x227f50: 0x240300c4  addiu       $v1, $zero, 0xC4
    ctx->pc = 0x227f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x227f54: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x227f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x227f58: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x227f58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
label_227f5c:
    // 0x227f5c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x227f5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x227f60: 0x86020068  lh          $v0, 0x68($s0)
    ctx->pc = 0x227f60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x227f64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x227f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x227f68: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x227f68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x227f6c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x227f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x227f70: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x227f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x227f74: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227f78: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227f7c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x227f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x227f80: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x227f80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x227f84: 0x8602006a  lh          $v0, 0x6A($s0)
    ctx->pc = 0x227f84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 106)));
    // 0x227f88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x227f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x227f8c: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x227f8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x227f90: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x227f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x227f94: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x227f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x227f98: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227f9c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227fa0: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x227fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x227fa4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227fa8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227fac: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x227facu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x227fb0: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x227fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x227fb4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227fb8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227fbc: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x227fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x227fc0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227fc4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227fc8: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x227fc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x227fcc: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x227fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x227fd0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x227fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x227fd4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x227fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227fd8: 0xa443000e  sh          $v1, 0xE($v0)
    ctx->pc = 0x227fd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x227fdc: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x227fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x227fe0: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x227fe0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x227fe4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x227fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x227fe8: 0xc08671c  jal         func_219C70
    ctx->pc = 0x227FE8u;
    SET_GPR_U32(ctx, 31, 0x227FF0u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x227FE8u, 0x227FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227FF0u;
label_227ff0:
    // 0x227ff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227ff4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x227ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227ff8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x227ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x227ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x227FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228004u;
    // 0x228004: 0x0  nop
    ctx->pc = 0x228004u;
    // NOP
    // 0x228008: 0x0  nop
    ctx->pc = 0x228008u;
    // NOP
    // 0x22800c: 0x0  nop
    ctx->pc = 0x22800cu;
    // NOP
    ctx->pc = 0x228010u;
}
