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

// Function: sub_00218370
// Address: 0x218370 - 0x218420
void sub_00218370_0x218370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218370_0x218370");
#endif

    switch (ctx->pc) {
        case 0x218384u: goto label_218384;
        default: break;
    }

    ctx->pc = 0x218370u;

    // 0x218370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218374: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218378: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x218378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21837c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x21837Cu;
    {
        const bool branch_taken_0x21837c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21837c) {
            ctx->pc = 0x2183F8u;
            goto label_2183f8;
        }
    }
    ctx->pc = 0x218384u;
label_218384:
    // 0x218384: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x218384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x218388: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x218388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21838c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21838cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218390: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x218390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x218394: 0x246385f0  addiu       $v1, $v1, -0x7A10
    ctx->pc = 0x218394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936048));
    // 0x218398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21839c: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x21839cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2183a0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2183a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2183a4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2183a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2183a8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2183a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2183ac: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x2183acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x2183b0: 0x246385f0  addiu       $v1, $v1, -0x7A10
    ctx->pc = 0x2183b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936048));
    // 0x2183b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2183b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2183b8: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x2183b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x2183bc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2183bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2183c0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2183c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2183c4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2183c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2183c8: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x2183c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x2183cc: 0x246385f0  addiu       $v1, $v1, -0x7A10
    ctx->pc = 0x2183ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936048));
    // 0x2183d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2183d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2183d4: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x2183d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x2183d8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2183d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2183dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2183dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2183e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2183e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2183e4: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x2183e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x2183e8: 0x246385f0  addiu       $v1, $v1, -0x7A10
    ctx->pc = 0x2183e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936048));
    // 0x2183ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2183ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2183f0: 0xa460000c  sh          $zero, 0xC($v1)
    ctx->pc = 0x2183f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x2183f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2183f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2183f8:
    // 0x2183f8: 0x2a030258  slti        $v1, $s0, 0x258
    ctx->pc = 0x2183f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)600) ? 1 : 0);
    // 0x2183fc: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2183FCu;
    {
        const bool branch_taken_0x2183fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2183fc) {
            ctx->pc = 0x218384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_218384;
        }
    }
    ctx->pc = 0x218404u;
    // 0x218404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218408: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x218408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21840c: 0x3e00008  jr          $ra
    ctx->pc = 0x21840Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21840Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218414u;
    // 0x218414: 0x0  nop
    ctx->pc = 0x218414u;
    // NOP
    // 0x218418: 0x0  nop
    ctx->pc = 0x218418u;
    // NOP
    // 0x21841c: 0x0  nop
    ctx->pc = 0x21841cu;
    // NOP
    ctx->pc = 0x218420u;
}
