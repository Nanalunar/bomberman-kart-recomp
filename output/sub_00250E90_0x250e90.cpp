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

// Function: sub_00250E90
// Address: 0x250e90 - 0x250f90
void sub_00250E90_0x250e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250E90_0x250e90");
#endif

    switch (ctx->pc) {
        case 0x250ea4u: goto label_250ea4;
        case 0x250ed4u: goto label_250ed4;
        case 0x250ee0u: goto label_250ee0;
        default: break;
    }

    ctx->pc = 0x250e90u;

    // 0x250e90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250e94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250e98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x250e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x250e9c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x250e9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x250ea0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x250ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_250ea4:
    // 0x250ea4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x250ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250ea8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x250ea8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x250eac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x250EACu;
    {
        const bool branch_taken_0x250eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x250eac) {
            ctx->pc = 0x250EC8u;
            goto label_250ec8;
        }
    }
    ctx->pc = 0x250EB4u;
    // 0x250eb4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x250eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250eb8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x250eb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x250ebc: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x250ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x250ec0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x250ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250ec4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x250ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_250ec8:
    // 0x250ec8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x250ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250ecc: 0xc0821d8  jal         func_208760
    ctx->pc = 0x250ECCu;
    SET_GPR_U32(ctx, 31, 0x250ED4u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x250ECCu, 0x250ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250ED4u;
label_250ed4:
    // 0x250ed4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x250ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ed8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x250ED8u;
    {
        const bool branch_taken_0x250ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250ed8) {
            ctx->pc = 0x250F4Cu;
            goto label_250f4c;
        }
    }
    ctx->pc = 0x250EE0u;
label_250ee0:
    // 0x250ee0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x250ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250ee4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250ee4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250ee8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x250ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x250eec: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x250eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x250ef0: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x250ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x250ef4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x250ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x250ef8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x250ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250efc: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x250EFCu;
    {
        const bool branch_taken_0x250efc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x250efc) {
            ctx->pc = 0x250F3Cu;
            goto label_250f3c;
        }
    }
    ctx->pc = 0x250F04u;
    // 0x250f04: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x250f04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250f08: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x250f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250f0c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x250f0cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x250f10: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x250f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250f14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250f14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250f18: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x250f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x250f1c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x250f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x250f20: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x250f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x250f24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x250f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x250f28: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x250f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250f2c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x250f2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x250f30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x250f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250f34: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x250F34u;
    {
        const bool branch_taken_0x250f34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x250f34) {
            ctx->pc = 0x250F64u;
            goto label_250f64;
        }
    }
    ctx->pc = 0x250F3Cu;
label_250f3c:
    // 0x250f3c: 0x0  nop
    ctx->pc = 0x250f3cu;
    // NOP
    // 0x250f40: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x250f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x250f44: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x250f44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250f48: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x250f48u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_250f4c:
    // 0x250f4c: 0x0  nop
    ctx->pc = 0x250f4cu;
    // NOP
    // 0x250f50: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x250f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250f54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250f54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250f58: 0x28630009  slti        $v1, $v1, 0x9
    ctx->pc = 0x250f58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x250f5c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x250F5Cu;
    {
        const bool branch_taken_0x250f5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250f5c) {
            ctx->pc = 0x250EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250ee0;
        }
    }
    ctx->pc = 0x250F64u;
label_250f64:
    // 0x250f64: 0x0  nop
    ctx->pc = 0x250f64u;
    // NOP
    // 0x250f68: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x250f68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250f6c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250f6cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x250f70: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x250f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x250f74: 0x1483ffcb  bne         $a0, $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x250F74u;
    {
        const bool branch_taken_0x250f74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x250f74) {
            ctx->pc = 0x250EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250ea4;
        }
    }
    ctx->pc = 0x250F7Cu;
    // 0x250f7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250f80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x250f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250f84: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x250f84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x250f88: 0x3e00008  jr          $ra
    ctx->pc = 0x250F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250F90u;
}
