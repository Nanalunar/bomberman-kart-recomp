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

// Function: sub_002255F0
// Address: 0x2255f0 - 0x2256c0
void sub_002255F0_0x2255f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002255F0_0x2255f0");
#endif

    switch (ctx->pc) {
        case 0x22563cu: goto label_22563c;
        default: break;
    }

    ctx->pc = 0x2255f0u;

    // 0x2255f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2255f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2255f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2255f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2255f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2255f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2255fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2255fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x225600: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x225600u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x225604: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x225604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225608: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x225608u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22560c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22560cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x225610: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x225610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225614: 0xa78289c0  sh          $v0, -0x7640($gp)
    ctx->pc = 0x225614u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937024), (uint16_t)GPR_U32(ctx, 2));
    // 0x225618: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x225618u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22561c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22561cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225620: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225620u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225624: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x225624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225628: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x225628u;
    {
        const bool branch_taken_0x225628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x225628) {
            ctx->pc = 0x2256A0u;
            goto label_2256a0;
        }
    }
    ctx->pc = 0x225630u;
    // 0x225630: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x225630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225634: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x225634u;
    SET_GPR_U32(ctx, 31, 0x22563Cu);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x225634u, 0x22563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22563Cu;
label_22563c:
    // 0x22563c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22563cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225640: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x225640u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x225644: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x225644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225648: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225648u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22564c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225650: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x225650u;
    {
        const bool branch_taken_0x225650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x225650) {
            ctx->pc = 0x2256A0u;
            goto label_2256a0;
        }
    }
    ctx->pc = 0x225658u;
    // 0x225658: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x225658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22565c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22565cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225660: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225660u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225664: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x225664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x225668: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x225668u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22566c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22566cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x225670: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x225670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x225674: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x225674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x225678: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x225678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22567c: 0x9083005e  lbu         $v1, 0x5E($a0)
    ctx->pc = 0x22567cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 94)));
    // 0x225680: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x225680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x225684: 0xa082005e  sb          $v0, 0x5E($a0)
    ctx->pc = 0x225684u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 94), (uint8_t)GPR_U32(ctx, 2));
    // 0x225688: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x225688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22568c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22568cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225690: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x225690u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x225694: 0xa230007c  sb          $s0, 0x7C($s1)
    ctx->pc = 0x225694u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 124), (uint8_t)GPR_U32(ctx, 16));
    // 0x225698: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x225698u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22569c: 0xa78289c0  sh          $v0, -0x7640($gp)
    ctx->pc = 0x22569cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937024), (uint16_t)GPR_U32(ctx, 2));
label_2256a0:
    // 0x2256a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2256a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2256a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2256a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2256a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2256a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2256ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2256acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2256b0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2256b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2256b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2256B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2256B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2256BCu;
    // 0x2256bc: 0x0  nop
    ctx->pc = 0x2256bcu;
    // NOP
    ctx->pc = 0x2256c0u;
}
