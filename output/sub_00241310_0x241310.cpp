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

// Function: sub_00241310
// Address: 0x241310 - 0x2413e0
void sub_00241310_0x241310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241310_0x241310");
#endif

    switch (ctx->pc) {
        case 0x241334u: goto label_241334;
        case 0x241340u: goto label_241340;
        case 0x241388u: goto label_241388;
        default: break;
    }

    ctx->pc = 0x241310u;

    // 0x241310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x241310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x241314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x241318: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x241318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24131c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x24131cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x241320: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x241320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x241324: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x241324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241328: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x241328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24132c: 0xc090490  jal         func_241240
    ctx->pc = 0x24132Cu;
    SET_GPR_U32(ctx, 31, 0x241334u);
    ctx->pc = 0x241240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241240u, 0x24132Cu, 0x241334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241334u;
label_241334:
    // 0x241334: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x241334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241338: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x241338u;
    {
        const bool branch_taken_0x241338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241338) {
            ctx->pc = 0x2413B8u;
            goto label_2413b8;
        }
    }
    ctx->pc = 0x241340u;
label_241340:
    // 0x241340: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x241340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x241344: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x241344u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x241348: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x241348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24134c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24134cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x241350: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x241350u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x241354: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x241354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241358: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x241358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24135c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24135cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x241360: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x241360u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x241364: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x241364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x241368: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x241368u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24136c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x24136cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x241370: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x241370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241374: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x241374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x241378: 0x24a70044  addiu       $a3, $a1, 0x44
    ctx->pc = 0x241378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
    // 0x24137c: 0x24660044  addiu       $a2, $v1, 0x44
    ctx->pc = 0x24137cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
    // 0x241380: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x241380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x241384: 0x0  nop
    ctx->pc = 0x241384u;
    // NOP
label_241388:
    // 0x241388: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x241388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24138c: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x24138cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x241390: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x241390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x241394: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x241394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x241398: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x241398u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x24139c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x24139cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2413a0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2413a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2413a4: 0x1ca0fff8  bgtz        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2413A4u;
    {
        const bool branch_taken_0x2413a4 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x2413a4) {
            ctx->pc = 0x241388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241388;
        }
    }
    ctx->pc = 0x2413ACu;
    // 0x2413ac: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2413acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2413b0: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2413b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2413b4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2413b4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2413b8:
    // 0x2413b8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2413b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2413bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2413bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2413c0: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x2413c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2413c4: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2413C4u;
    {
        const bool branch_taken_0x2413c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2413c4) {
            ctx->pc = 0x241340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241340;
        }
    }
    ctx->pc = 0x2413CCu;
    // 0x2413cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2413ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2413d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2413d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2413d4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2413d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2413d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2413D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2413D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2413E0u;
}
