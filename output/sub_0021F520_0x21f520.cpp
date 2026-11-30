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

// Function: sub_0021F520
// Address: 0x21f520 - 0x21f5c0
void sub_0021F520_0x21f520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F520_0x21f520");
#endif

    ctx->pc = 0x21f520u;

    // 0x21f520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f524: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x21f524u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f528: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x21f528u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x21f52c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x21f52cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x21f530: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x21f530u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f534: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21f534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f538: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21f538u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21f53c: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x21f53cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f540: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21f540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f544: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f544u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f548: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x21F548u;
    {
        const bool branch_taken_0x21f548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f548) {
            ctx->pc = 0x21F5B0u;
            goto label_21f5b0;
        }
    }
    ctx->pc = 0x21F550u;
    // 0x21f550: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x21f550u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f554: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21f554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f558: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21f558u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21f55c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21f55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f560: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x21F560u;
    {
        const bool branch_taken_0x21f560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f560) {
            ctx->pc = 0x21F5B0u;
            goto label_21f5b0;
        }
    }
    ctx->pc = 0x21F568u;
    // 0x21f568: 0x87a50000  lh          $a1, 0x0($sp)
    ctx->pc = 0x21f568u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f56c: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x21f56cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f570: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21f570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f574: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f574u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f578: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21f578u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21f57c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21f57cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21f580: 0x2463f030  addiu       $v1, $v1, -0xFD0
    ctx->pc = 0x21f580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963248));
    // 0x21f584: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21f584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21f588: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x21f588u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x21f58c: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x21f58cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f590: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x21f590u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f594: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21f594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f598: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f598u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f59c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21f5a0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21f5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21f5a4: 0x2463f030  addiu       $v1, $v1, -0xFD0
    ctx->pc = 0x21f5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963248));
    // 0x21f5a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21f5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21f5ac: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x21f5acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
label_21f5b0:
    // 0x21f5b0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21f5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21f5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x21F5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F5BCu;
    // 0x21f5bc: 0x0  nop
    ctx->pc = 0x21f5bcu;
    // NOP
    ctx->pc = 0x21f5c0u;
}
