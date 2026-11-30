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

// Function: sub_00219EC0
// Address: 0x219ec0 - 0x21a000
void sub_00219EC0_0x219ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219EC0_0x219ec0");
#endif

    switch (ctx->pc) {
        case 0x219edcu: goto label_219edc;
        case 0x219fc0u: goto label_219fc0;
        default: break;
    }

    ctx->pc = 0x219ec0u;

    // 0x219ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219ec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219ec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219ecc: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x219eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219ed0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x219ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219ed4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x219ED4u;
    {
        const bool branch_taken_0x219ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219ed4) {
            ctx->pc = 0x219FCCu;
            goto label_219fcc;
        }
    }
    ctx->pc = 0x219EDCu;
label_219edc:
    // 0x219edc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x219edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219ee0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219ee0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219ee4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x219ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219ee8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219eec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x219eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x219ef0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x219ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x219ef4: 0x2442cb10  addiu       $v0, $v0, -0x34F0
    ctx->pc = 0x219ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953744));
    // 0x219ef8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219efc: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x219efcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x219f00: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219f04: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219f04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219f08: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x219F08u;
    {
        const bool branch_taken_0x219f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219f08) {
            ctx->pc = 0x219FC0u;
            goto label_219fc0;
        }
    }
    ctx->pc = 0x219F10u;
    // 0x219f10: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x219f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219f14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219f14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219f18: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x219f18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219f1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219f20: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x219f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x219f24: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x219f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x219f28: 0x2442cb10  addiu       $v0, $v0, -0x34F0
    ctx->pc = 0x219f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953744));
    // 0x219f2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219f30: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x219f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x219f34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x219f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219f38: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x219F38u;
    {
        const bool branch_taken_0x219f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219f38) {
            ctx->pc = 0x219FC0u;
            goto label_219fc0;
        }
    }
    ctx->pc = 0x219F40u;
    // 0x219f40: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x219f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219f44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219f44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219f48: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x219f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219f4c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219f50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x219f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x219f54: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x219f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x219f58: 0x2442cb10  addiu       $v0, $v0, -0x34F0
    ctx->pc = 0x219f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953744));
    // 0x219f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219f60: 0x8c430078  lw          $v1, 0x78($v0)
    ctx->pc = 0x219f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x219f64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x219f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x219f68: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x219F68u;
    {
        const bool branch_taken_0x219f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219f68) {
            ctx->pc = 0x219FC0u;
            goto label_219fc0;
        }
    }
    ctx->pc = 0x219F70u;
    // 0x219f70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219f74: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x219f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219f78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219f78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219f7c: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x219f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219f80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219f84: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x219f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x219f88: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x219f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x219f8c: 0x2442cb10  addiu       $v0, $v0, -0x34F0
    ctx->pc = 0x219f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953744));
    // 0x219f90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219f94: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x219f94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219f98: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x219f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219f9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219f9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219fa0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x219fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219fa4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219fa8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x219fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x219fac: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x219facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x219fb0: 0x2442cb10  addiu       $v0, $v0, -0x34F0
    ctx->pc = 0x219fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953744));
    // 0x219fb4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x219fb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219fb8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x219FB8u;
    {
        const bool branch_taken_0x219fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219fb8) {
            ctx->pc = 0x219FE4u;
            goto label_219fe4;
        }
    }
    ctx->pc = 0x219FC0u;
label_219fc0:
    // 0x219fc0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x219fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x219fc4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219fc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219fc8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219fc8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_219fcc:
    // 0x219fcc: 0x0  nop
    ctx->pc = 0x219fccu;
    // NOP
    // 0x219fd0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x219fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x219fd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219fd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219fd8: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x219fd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x219fdc: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x219FDCu;
    {
        const bool branch_taken_0x219fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219fdc) {
            ctx->pc = 0x219EDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219edc;
        }
    }
    ctx->pc = 0x219FE4u;
label_219fe4:
    // 0x219fe4: 0x0  nop
    ctx->pc = 0x219fe4u;
    // NOP
    // 0x219fe8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x219fe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219fec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x219fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219ff0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219ff4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x219ff4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x219ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x219FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A000u;
}
