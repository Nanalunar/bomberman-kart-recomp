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

// Function: sub_00219A30
// Address: 0x219a30 - 0x219b30
void sub_00219A30_0x219a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219A30_0x219a30");
#endif

    switch (ctx->pc) {
        case 0x219a60u: goto label_219a60;
        case 0x219aa8u: goto label_219aa8;
        case 0x219accu: goto label_219acc;
        case 0x219ae0u: goto label_219ae0;
        case 0x219af4u: goto label_219af4;
        case 0x219b08u: goto label_219b08;
        default: break;
    }

    ctx->pc = 0x219a30u;

    // 0x219a30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x219a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x219a34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x219a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x219a38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219a3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219a40: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x219a40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x219a44: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x219a44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x219a48: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x219a48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x219a4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x219a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a50: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x219a50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219a54: 0x87a50040  lh          $a1, 0x40($sp)
    ctx->pc = 0x219a54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219a58: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x219A58u;
    SET_GPR_U32(ctx, 31, 0x219A60u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x219A58u, 0x219A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A60u;
label_219a60:
    // 0x219a60: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x219a60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219a64: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x219a64u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x219a68: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x219a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x219a6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219a6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219a70: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x219a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x219a74: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x219A74u;
    {
        const bool branch_taken_0x219a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a74) {
            ctx->pc = 0x219AF4u;
            goto label_219af4;
        }
    }
    ctx->pc = 0x219A7Cu;
    // 0x219a7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219a80: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x219A80u;
    {
        const bool branch_taken_0x219a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a80) {
            ctx->pc = 0x219AF4u;
            goto label_219af4;
        }
    }
    ctx->pc = 0x219A88u;
    // 0x219a88: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x219a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x219a8c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x219A8Cu;
    {
        const bool branch_taken_0x219a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a8c) {
            ctx->pc = 0x219AE0u;
            goto label_219ae0;
        }
    }
    ctx->pc = 0x219A94u;
    // 0x219a94: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x219a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x219a98: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219A98u;
    {
        const bool branch_taken_0x219a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a98) {
            ctx->pc = 0x219AA8u;
            goto label_219aa8;
        }
    }
    ctx->pc = 0x219AA0u;
    // 0x219aa0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x219AA0u;
    {
        const bool branch_taken_0x219aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219aa0) {
            ctx->pc = 0x219B08u;
            goto label_219b08;
        }
    }
    ctx->pc = 0x219AA8u;
label_219aa8:
    // 0x219aa8: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x219aa8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x219aac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x219aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219ab0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219ab0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219ab4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x219ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219ab8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x219AB8u;
    {
        const bool branch_taken_0x219ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219ab8) {
            ctx->pc = 0x219ACCu;
            goto label_219acc;
        }
    }
    ctx->pc = 0x219AC0u;
    // 0x219ac0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x219ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219ac4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x219AC4u;
    {
        const bool branch_taken_0x219ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219ac4) {
            ctx->pc = 0x219B0Cu;
            goto label_219b0c;
        }
    }
    ctx->pc = 0x219ACCu;
label_219acc:
    // 0x219acc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219ad0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219ad0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219ad4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219ad4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x219ad8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x219AD8u;
    {
        const bool branch_taken_0x219ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219ad8) {
            ctx->pc = 0x219B0Cu;
            goto label_219b0c;
        }
    }
    ctx->pc = 0x219AE0u;
label_219ae0:
    // 0x219ae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219ae4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219ae4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219ae8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219ae8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x219aec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x219AECu;
    {
        const bool branch_taken_0x219aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219aec) {
            ctx->pc = 0x219B0Cu;
            goto label_219b0c;
        }
    }
    ctx->pc = 0x219AF4u;
label_219af4:
    // 0x219af4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x219af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219af8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219af8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219afc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219afcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x219b00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x219B00u;
    {
        const bool branch_taken_0x219b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219b00) {
            ctx->pc = 0x219B0Cu;
            goto label_219b0c;
        }
    }
    ctx->pc = 0x219B08u;
label_219b08:
    // 0x219b08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x219b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219b0c:
    // 0x219b0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219b10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x219b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219b14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x219b14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219b18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219b1c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x219b1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x219b20: 0x3e00008  jr          $ra
    ctx->pc = 0x219B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219B28u;
    // 0x219b28: 0x0  nop
    ctx->pc = 0x219b28u;
    // NOP
    // 0x219b2c: 0x0  nop
    ctx->pc = 0x219b2cu;
    // NOP
    ctx->pc = 0x219b30u;
}
