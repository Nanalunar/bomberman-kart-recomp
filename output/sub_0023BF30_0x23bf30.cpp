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

// Function: sub_0023BF30
// Address: 0x23bf30 - 0x23c0a0
void sub_0023BF30_0x23bf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BF30_0x23bf30");
#endif

    switch (ctx->pc) {
        case 0x23bf70u: goto label_23bf70;
        case 0x23bfa0u: goto label_23bfa0;
        case 0x23bfa8u: goto label_23bfa8;
        case 0x23bfb4u: goto label_23bfb4;
        case 0x23c074u: goto label_23c074;
        default: break;
    }

    ctx->pc = 0x23bf30u;

    // 0x23bf30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23bf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23bf34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23bf34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23bf38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23bf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23bf3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23bf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23bf40: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x23bf40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x23bf44: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x23bf44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bf48: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23bf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bf4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23bf4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23bf50: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23BF50u;
    {
        const bool branch_taken_0x23bf50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bf50) {
            ctx->pc = 0x23BF70u;
            goto label_23bf70;
        }
    }
    ctx->pc = 0x23BF58u;
    // 0x23bf58: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23bf58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23bf5c: 0x2463fec0  addiu       $v1, $v1, -0x140
    ctx->pc = 0x23bf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966976));
    // 0x23bf60: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x23bf60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bf64: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23bf64u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23bf68: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23BF68u;
    {
        const bool branch_taken_0x23bf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bf68) {
            ctx->pc = 0x23BFA8u;
            goto label_23bfa8;
        }
    }
    ctx->pc = 0x23BF70u;
label_23bf70:
    // 0x23bf70: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x23bf70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bf74: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23bf74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bf78: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23bf78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23bf7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23bf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bf80: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23BF80u;
    {
        const bool branch_taken_0x23bf80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bf80) {
            ctx->pc = 0x23BFA0u;
            goto label_23bfa0;
        }
    }
    ctx->pc = 0x23BF88u;
    // 0x23bf88: 0x878395b0  lh          $v1, -0x6A50($gp)
    ctx->pc = 0x23bf88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23bf8c: 0x24630140  addiu       $v1, $v1, 0x140
    ctx->pc = 0x23bf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
    // 0x23bf90: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x23bf90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bf94: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23bf94u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23bf98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23BF98u;
    {
        const bool branch_taken_0x23bf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bf98) {
            ctx->pc = 0x23BFA8u;
            goto label_23bfa8;
        }
    }
    ctx->pc = 0x23BFA0u;
label_23bfa0:
    // 0x23bfa0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x23BFA0u;
    {
        const bool branch_taken_0x23bfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bfa0) {
            ctx->pc = 0x23C080u;
            goto label_23c080;
        }
    }
    ctx->pc = 0x23BFA8u;
label_23bfa8:
    // 0x23bfa8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23bfa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bfac: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x23BFACu;
    {
        const bool branch_taken_0x23bfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bfac) {
            ctx->pc = 0x23C074u;
            goto label_23c074;
        }
    }
    ctx->pc = 0x23BFB4u;
label_23bfb4:
    // 0x23bfb4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x23bfb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bfb8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23bfb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23bfbc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23bfbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23bfc0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23BFC0u;
    {
        const bool branch_taken_0x23bfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bfc0) {
            ctx->pc = 0x23C00Cu;
            goto label_23c00c;
        }
    }
    ctx->pc = 0x23BFC8u;
    // 0x23bfc8: 0x878295b0  lh          $v0, -0x6A50($gp)
    ctx->pc = 0x23bfc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23bfcc: 0x2442ffe2  addiu       $v0, $v0, -0x1E
    ctx->pc = 0x23bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967266));
    // 0x23bfd0: 0xa78295b0  sh          $v0, -0x6A50($gp)
    ctx->pc = 0x23bfd0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940080), (uint16_t)GPR_U32(ctx, 2));
    // 0x23bfd4: 0x878295b0  lh          $v0, -0x6A50($gp)
    ctx->pc = 0x23bfd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23bfd8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23bfd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23bfdc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23bfdcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23bfe0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23bfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23bfe4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23bfe4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23bfe8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x23bfe8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x23bfec: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x23BFECu;
    {
        const bool branch_taken_0x23bfec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bfec) {
            ctx->pc = 0x23C064u;
            goto label_23c064;
        }
    }
    ctx->pc = 0x23BFF4u;
    // 0x23bff4: 0xa79095b0  sh          $s0, -0x6A50($gp)
    ctx->pc = 0x23bff4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940080), (uint16_t)GPR_U32(ctx, 16));
    // 0x23bff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bffc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23bffcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c000: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c000u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c004: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x23C004u;
    {
        const bool branch_taken_0x23c004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c004) {
            ctx->pc = 0x23C064u;
            goto label_23c064;
        }
    }
    ctx->pc = 0x23C00Cu;
label_23c00c:
    // 0x23c00c: 0x0  nop
    ctx->pc = 0x23c00cu;
    // NOP
    // 0x23c010: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x23c010u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c014: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23c014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c018: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c018u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c01c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c020: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23C020u;
    {
        const bool branch_taken_0x23c020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c020) {
            ctx->pc = 0x23C064u;
            goto label_23c064;
        }
    }
    ctx->pc = 0x23C028u;
    // 0x23c028: 0x878295b0  lh          $v0, -0x6A50($gp)
    ctx->pc = 0x23c028u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23c02c: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x23c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x23c030: 0xa78295b0  sh          $v0, -0x6A50($gp)
    ctx->pc = 0x23c030u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940080), (uint16_t)GPR_U32(ctx, 2));
    // 0x23c034: 0x878295b0  lh          $v0, -0x6A50($gp)
    ctx->pc = 0x23c034u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940080)));
    // 0x23c038: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23c038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c03c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c03cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c040: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23c040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c044: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23c044u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23c048: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x23c048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x23c04c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23C04Cu;
    {
        const bool branch_taken_0x23c04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c04c) {
            ctx->pc = 0x23C064u;
            goto label_23c064;
        }
    }
    ctx->pc = 0x23C054u;
    // 0x23c054: 0xa79095b0  sh          $s0, -0x6A50($gp)
    ctx->pc = 0x23c054u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940080), (uint16_t)GPR_U32(ctx, 16));
    // 0x23c058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c05c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c05cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c060: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c060u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_23c064:
    // 0x23c064: 0x0  nop
    ctx->pc = 0x23c064u;
    // NOP
    // 0x23c068: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23c068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c06c: 0xc0821d8  jal         func_208760
    ctx->pc = 0x23C06Cu;
    SET_GPR_U32(ctx, 31, 0x23C074u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x23C06Cu, 0x23C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C074u;
label_23c074:
    // 0x23c074: 0x0  nop
    ctx->pc = 0x23c074u;
    // NOP
    // 0x23c078: 0x1220ffce  beqz        $s1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x23C078u;
    {
        const bool branch_taken_0x23c078 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c078) {
            ctx->pc = 0x23BFB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bfb4;
        }
    }
    ctx->pc = 0x23C080u;
label_23c080:
    // 0x23c080: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23c080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23c088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c08c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23c08cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23c090: 0x3e00008  jr          $ra
    ctx->pc = 0x23C090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C098u;
    // 0x23c098: 0x0  nop
    ctx->pc = 0x23c098u;
    // NOP
    // 0x23c09c: 0x0  nop
    ctx->pc = 0x23c09cu;
    // NOP
    ctx->pc = 0x23c0a0u;
}
