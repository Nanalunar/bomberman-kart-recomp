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

// Function: sub_0022E6A0
// Address: 0x22e6a0 - 0x22e800
void sub_0022E6A0_0x22e6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E6A0_0x22e6a0");
#endif

    switch (ctx->pc) {
        case 0x22e6d0u: goto label_22e6d0;
        case 0x22e730u: goto label_22e730;
        case 0x22e768u: goto label_22e768;
        default: break;
    }

    ctx->pc = 0x22e6a0u;

    // 0x22e6a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22e6a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22e6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22e6a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22e6ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22e6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22e6b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e6b4: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x22e6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x22e6b8: 0xa7a50060  sh          $a1, 0x60($sp)
    ctx->pc = 0x22e6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x22e6bc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x22e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22e6c0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22e6c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e6c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22e6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e6c8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x22E6C8u;
    {
        const bool branch_taken_0x22e6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e6c8) {
            ctx->pc = 0x22E7C4u;
            goto label_22e7c4;
        }
    }
    ctx->pc = 0x22E6D0u;
label_22e6d0:
    // 0x22e6d0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x22e6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e6d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e6d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e6d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22e6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e6dc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e6e0: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22e6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22e6e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e6e8: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x22e6e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e6ec: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x22e6ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e6f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e6f4: 0xa7a2004c  sh          $v0, 0x4C($sp)
    ctx->pc = 0x22e6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e6f8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x22e6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e6fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e6fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e700: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22e700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e704: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e708: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22e708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22e70c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e710: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x22e710u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22e714: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x22e714u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x22e718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e71c: 0xa7a2004e  sh          $v0, 0x4E($sp)
    ctx->pc = 0x22e71cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e720: 0x87a4004c  lh          $a0, 0x4C($sp)
    ctx->pc = 0x22e720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x22e724: 0x87a5004e  lh          $a1, 0x4E($sp)
    ctx->pc = 0x22e724u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x22e728: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22E728u;
    SET_GPR_U32(ctx, 31, 0x22E730u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22E728u, 0x22E730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E730u;
label_22e730:
    // 0x22e730: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22e730u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e734: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22e734u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22e738: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22e738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22e73c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e73cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e740: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x22e740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22e744: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22E744u;
    {
        const bool branch_taken_0x22e744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e744) {
            ctx->pc = 0x22E768u;
            goto label_22e768;
        }
    }
    ctx->pc = 0x22E74Cu;
    // 0x22e74c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22e74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22e750: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x22E750u;
    {
        const bool branch_taken_0x22e750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e750) {
            ctx->pc = 0x22E7B4u;
            goto label_22e7b4;
        }
    }
    ctx->pc = 0x22E758u;
    // 0x22e758: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x22E758u;
    {
        const bool branch_taken_0x22e758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e758) {
            ctx->pc = 0x22E7B4u;
            goto label_22e7b4;
        }
    }
    ctx->pc = 0x22E760u;
    // 0x22e760: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22E760u;
    {
        const bool branch_taken_0x22e760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e760) {
            ctx->pc = 0x22E780u;
            goto label_22e780;
        }
    }
    ctx->pc = 0x22E768u;
label_22e768:
    // 0x22e768: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x22e768u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e76c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22e76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e770: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e770u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e778: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22E778u;
    {
        const bool branch_taken_0x22e778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e778) {
            ctx->pc = 0x22E7B4u;
            goto label_22e7b4;
        }
    }
    ctx->pc = 0x22E780u;
label_22e780:
    // 0x22e780: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x22e780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e784: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e784u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e788: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22e788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22e78c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e790: 0x24426cd0  addiu       $v0, $v0, 0x6CD0
    ctx->pc = 0x22e790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27856));
    // 0x22e794: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e798: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e79c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x22e79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x22e7a0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x22e7a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x22e7a4: 0x401027  not         $v0, $v0
    ctx->pc = 0x22e7a4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x22e7a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e7ac: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x22e7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x22e7b0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22e7b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22e7b4:
    // 0x22e7b4: 0x0  nop
    ctx->pc = 0x22e7b4u;
    // NOP
    // 0x22e7b8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x22e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22e7bc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22e7bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e7c0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22e7c0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22e7c4:
    // 0x22e7c4: 0x0  nop
    ctx->pc = 0x22e7c4u;
    // NOP
    // 0x22e7c8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x22e7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e7cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e7ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e7d0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x22e7d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22e7d4: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x22E7D4u;
    {
        const bool branch_taken_0x22e7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e7d4) {
            ctx->pc = 0x22E6D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e6d0;
        }
    }
    ctx->pc = 0x22E7DCu;
    // 0x22e7dc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x22e7dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e7e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22e7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22e7e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22e7e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e7e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e7e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e7ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e7f0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x22e7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x22e7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x22E7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E7FCu;
    // 0x22e7fc: 0x0  nop
    ctx->pc = 0x22e7fcu;
    // NOP
    ctx->pc = 0x22e800u;
}
