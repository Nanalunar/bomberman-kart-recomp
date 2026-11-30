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

// Function: sub_00239DA0
// Address: 0x239da0 - 0x23a040
void sub_00239DA0_0x239da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239DA0_0x239da0");
#endif

    switch (ctx->pc) {
        case 0x239dd0u: goto label_239dd0;
        case 0x239ddcu: goto label_239ddc;
        case 0x239df0u: goto label_239df0;
        case 0x239e58u: goto label_239e58;
        case 0x239eb0u: goto label_239eb0;
        case 0x239ec4u: goto label_239ec4;
        case 0x239ed8u: goto label_239ed8;
        case 0x239fe4u: goto label_239fe4;
        default: break;
    }

    ctx->pc = 0x239da0u;

    // 0x239da0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x239da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x239da4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x239da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x239da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x239da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x239dac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x239dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x239db0: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x239db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x239db4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x239db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x239db8: 0xa7a30038  sh          $v1, 0x38($sp)
    ctx->pc = 0x239db8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x239dbc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x239dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x239dc0: 0xa7a3003a  sh          $v1, 0x3A($sp)
    ctx->pc = 0x239dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x239dc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x239dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239dc8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x239DC8u;
    {
        const bool branch_taken_0x239dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239dc8) {
            ctx->pc = 0x239E80u;
            goto label_239e80;
        }
    }
    ctx->pc = 0x239DD0u;
label_239dd0:
    // 0x239dd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x239dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239dd4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x239DD4u;
    {
        const bool branch_taken_0x239dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239dd4) {
            ctx->pc = 0x239E5Cu;
            goto label_239e5c;
        }
    }
    ctx->pc = 0x239DDCu;
label_239ddc:
    // 0x239ddc: 0x0  nop
    ctx->pc = 0x239ddcu;
    // NOP
    // 0x239de0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x239de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239de4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x239de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239de8: 0xc08e70c  jal         func_239C30
    ctx->pc = 0x239DE8u;
    SET_GPR_U32(ctx, 31, 0x239DF0u);
    ctx->pc = 0x239C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C30u, 0x239DE8u, 0x239DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239DF0u;
label_239df0:
    // 0x239df0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x239df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239df4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239df4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239df8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x239df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239dfc: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x239DFCu;
    {
        const bool branch_taken_0x239dfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x239dfc) {
            ctx->pc = 0x239E4Cu;
            goto label_239e4c;
        }
    }
    ctx->pc = 0x239E04u;
    // 0x239e04: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x239e04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239e08: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x239e08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239e0c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239e0cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239e10: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239e14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239e14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239e18: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x239e18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x239e1c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x239E1Cu;
    {
        const bool branch_taken_0x239e1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x239e1c) {
            ctx->pc = 0x239E28u;
            goto label_239e28;
        }
    }
    ctx->pc = 0x239E24u;
    // 0x239e24: 0xa7b00038  sh          $s0, 0x38($sp)
    ctx->pc = 0x239e24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 16));
label_239e28:
    // 0x239e28: 0x87a3003a  lh          $v1, 0x3A($sp)
    ctx->pc = 0x239e28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x239e2c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x239e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239e30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239e30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239e34: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x239e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x239e38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239e38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239e3c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x239e3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x239e40: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x239E40u;
    {
        const bool branch_taken_0x239e40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x239e40) {
            ctx->pc = 0x239E4Cu;
            goto label_239e4c;
        }
    }
    ctx->pc = 0x239E48u;
    // 0x239e48: 0xa7b1003a  sh          $s1, 0x3A($sp)
    ctx->pc = 0x239e48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 17));
label_239e4c:
    // 0x239e4c: 0x0  nop
    ctx->pc = 0x239e4cu;
    // NOP
    // 0x239e50: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x239e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x239e54: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x239e54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
label_239e58:
    // 0x239e58: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239e58u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_239e5c:
    // 0x239e5c: 0x0  nop
    ctx->pc = 0x239e5cu;
    // NOP
    // 0x239e60: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239e64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239e64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239e68: 0x28630007  slti        $v1, $v1, 0x7
    ctx->pc = 0x239e68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x239e6c: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x239E6Cu;
    {
        const bool branch_taken_0x239e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x239e6c) {
            ctx->pc = 0x239DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239ddc;
        }
    }
    ctx->pc = 0x239E74u;
    // 0x239e74: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x239e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x239e78: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x239e78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239e7c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x239e7cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_239e80:
    // 0x239e80: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x239e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x239e84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239e84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239e88: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x239e88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x239e8c: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x239E8Cu;
    {
        const bool branch_taken_0x239e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x239e8c) {
            ctx->pc = 0x239DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239dd0;
        }
    }
    ctx->pc = 0x239E94u;
    // 0x239e94: 0xa7a0003c  sh          $zero, 0x3C($sp)
    ctx->pc = 0x239e94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x239e98: 0xa7a0003e  sh          $zero, 0x3E($sp)
    ctx->pc = 0x239e98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x239e9c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x239e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x239ea0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x239ea0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239ea4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x239ea4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x239ea8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x239EA8u;
    {
        const bool branch_taken_0x239ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239ea8) {
            ctx->pc = 0x239F68u;
            goto label_239f68;
        }
    }
    ctx->pc = 0x239EB0u;
label_239eb0:
    // 0x239eb0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x239eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x239eb4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x239eb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239eb8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239eb8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x239ebc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x239EBCu;
    {
        const bool branch_taken_0x239ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239ebc) {
            ctx->pc = 0x239F44u;
            goto label_239f44;
        }
    }
    ctx->pc = 0x239EC4u;
label_239ec4:
    // 0x239ec4: 0x0  nop
    ctx->pc = 0x239ec4u;
    // NOP
    // 0x239ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x239ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ecc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x239eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ed0: 0xc08e70c  jal         func_239C30
    ctx->pc = 0x239ED0u;
    SET_GPR_U32(ctx, 31, 0x239ED8u);
    ctx->pc = 0x239C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C30u, 0x239ED0u, 0x239ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239ED8u;
label_239ed8:
    // 0x239ed8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x239ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239edc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239edcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239ee0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x239ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239ee4: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x239EE4u;
    {
        const bool branch_taken_0x239ee4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x239ee4) {
            ctx->pc = 0x239F34u;
            goto label_239f34;
        }
    }
    ctx->pc = 0x239EECu;
    // 0x239eec: 0x87a3003c  lh          $v1, 0x3C($sp)
    ctx->pc = 0x239eecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x239ef0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x239ef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239ef4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239ef4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239ef8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239efc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239efcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239f00: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x239f00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x239f04: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x239F04u;
    {
        const bool branch_taken_0x239f04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x239f04) {
            ctx->pc = 0x239F10u;
            goto label_239f10;
        }
    }
    ctx->pc = 0x239F0Cu;
    // 0x239f0c: 0xa7b0003c  sh          $s0, 0x3C($sp)
    ctx->pc = 0x239f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 60), (uint16_t)GPR_U32(ctx, 16));
label_239f10:
    // 0x239f10: 0x87a3003e  lh          $v1, 0x3E($sp)
    ctx->pc = 0x239f10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x239f14: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x239f14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239f18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239f18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239f1c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x239f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x239f20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239f20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239f24: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x239f24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x239f28: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x239F28u;
    {
        const bool branch_taken_0x239f28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x239f28) {
            ctx->pc = 0x239F34u;
            goto label_239f34;
        }
    }
    ctx->pc = 0x239F30u;
    // 0x239f30: 0xa7b1003e  sh          $s1, 0x3E($sp)
    ctx->pc = 0x239f30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 62), (uint16_t)GPR_U32(ctx, 17));
label_239f34:
    // 0x239f34: 0x0  nop
    ctx->pc = 0x239f34u;
    // NOP
    // 0x239f38: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x239f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x239f3c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x239f3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239f40: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239f40u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_239f44:
    // 0x239f44: 0x0  nop
    ctx->pc = 0x239f44u;
    // NOP
    // 0x239f48: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239f4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239f4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239f50: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x239f50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x239f54: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x239F54u;
    {
        const bool branch_taken_0x239f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x239f54) {
            ctx->pc = 0x239EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239ec4;
        }
    }
    ctx->pc = 0x239F5Cu;
    // 0x239f5c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x239f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x239f60: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x239f60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239f64: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x239f64u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_239f68:
    // 0x239f68: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x239f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x239f6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239f6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239f70: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x239f70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x239f74: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x239F74u;
    {
        const bool branch_taken_0x239f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x239f74) {
            ctx->pc = 0x239EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239eb0;
        }
    }
    ctx->pc = 0x239F7Cu;
    // 0x239f7c: 0x87a3003c  lh          $v1, 0x3C($sp)
    ctx->pc = 0x239f7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x239f80: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x239f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239f84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239f84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239f88: 0x18600016  blez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x239F88u;
    {
        const bool branch_taken_0x239f88 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x239f88) {
            ctx->pc = 0x239FE4u;
            goto label_239fe4;
        }
    }
    ctx->pc = 0x239F90u;
    // 0x239f90: 0x87a3003e  lh          $v1, 0x3E($sp)
    ctx->pc = 0x239f90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x239f94: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x239f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239f98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239f98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239f9c: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x239F9Cu;
    {
        const bool branch_taken_0x239f9c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x239f9c) {
            ctx->pc = 0x239FE4u;
            goto label_239fe4;
        }
    }
    ctx->pc = 0x239FA4u;
    // 0x239fa4: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x239fa4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239fa8: 0xa7a30030  sh          $v1, 0x30($sp)
    ctx->pc = 0x239fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x239fac: 0x87a3003a  lh          $v1, 0x3A($sp)
    ctx->pc = 0x239facu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x239fb0: 0xa7a30032  sh          $v1, 0x32($sp)
    ctx->pc = 0x239fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x239fb4: 0x87a4003c  lh          $a0, 0x3C($sp)
    ctx->pc = 0x239fb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x239fb8: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x239fb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239fbc: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x239fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x239fc0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x239fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x239fc4: 0xa7a30034  sh          $v1, 0x34($sp)
    ctx->pc = 0x239fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x239fc8: 0x87a4003e  lh          $a0, 0x3E($sp)
    ctx->pc = 0x239fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x239fcc: 0x87a3003a  lh          $v1, 0x3A($sp)
    ctx->pc = 0x239fccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x239fd0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x239fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x239fd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x239fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x239fd8: 0xa7a30036  sh          $v1, 0x36($sp)
    ctx->pc = 0x239fd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x239fdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x239FDCu;
    {
        const bool branch_taken_0x239fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239fdc) {
            ctx->pc = 0x239FF4u;
            goto label_239ff4;
        }
    }
    ctx->pc = 0x239FE4u;
label_239fe4:
    // 0x239fe4: 0xa7a00030  sh          $zero, 0x30($sp)
    ctx->pc = 0x239fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x239fe8: 0xa7a00032  sh          $zero, 0x32($sp)
    ctx->pc = 0x239fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x239fec: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x239fecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x239ff0: 0xa7a00036  sh          $zero, 0x36($sp)
    ctx->pc = 0x239ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 0));
label_239ff4:
    // 0x239ff4: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x239ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x239ff8: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x239ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239ffc: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x239ffcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a000: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x23a000u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23a004: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x23a004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23a008: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x23a008u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x23a00c: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x23a00cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x23a010: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x23a010u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x23a014: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x23a014u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a018: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x23a018u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x23a01c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23a01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23a020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23a024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a028: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x23a028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23a02c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A034u;
    // 0x23a034: 0x0  nop
    ctx->pc = 0x23a034u;
    // NOP
    // 0x23a038: 0x0  nop
    ctx->pc = 0x23a038u;
    // NOP
    // 0x23a03c: 0x0  nop
    ctx->pc = 0x23a03cu;
    // NOP
    ctx->pc = 0x23a040u;
}
