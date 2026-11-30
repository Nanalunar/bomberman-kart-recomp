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

// Function: sub_001737E0
// Address: 0x1737e0 - 0x173850
void sub_001737E0_0x1737e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001737E0_0x1737e0");
#endif

    switch (ctx->pc) {
        case 0x1737fcu: goto label_1737fc;
        case 0x17382cu: goto label_17382c;
        default: break;
    }

    ctx->pc = 0x1737e0u;

    // 0x1737e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1737e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1737e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1737e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1737e8: 0x8f8291f0  lw          $v0, -0x6E10($gp)
    ctx->pc = 0x1737e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939120)));
    // 0x1737ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1737ECu;
    {
        const bool branch_taken_0x1737ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1737ec) {
            ctx->pc = 0x1737FCu;
            goto label_1737fc;
        }
    }
    ctx->pc = 0x1737F4u;
    // 0x1737f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1737F4u;
    {
        const bool branch_taken_0x1737f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1737F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1737F4u;
        // 0x1737f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1737f4) {
            ctx->pc = 0x173838u;
            goto label_173838;
        }
    }
    ctx->pc = 0x1737FCu;
label_1737fc:
    // 0x1737fc: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1737fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x173800: 0x8c420300  lw          $v0, 0x300($v0)
    ctx->pc = 0x173800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173804: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x173804u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x173808: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x173808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17380c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17380cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173810: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x173810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x173814: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x173814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173818: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x173818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x17381c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17381cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173820: 0xc44d0028  lwc1        $f13, 0x28($v0)
    ctx->pc = 0x173820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x173824: 0xc0459d8  jal         func_116760
    ctx->pc = 0x173824u;
    SET_GPR_U32(ctx, 31, 0x17382Cu);
    ctx->pc = 0x173828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173824u;
    // 0x173828: 0xc44c0020  lwc1        $f12, 0x20($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x173824u, 0x17382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17382Cu;
label_17382c:
    // 0x17382c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17382cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x173830: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x173830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x173834: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x173834u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_173838:
    // 0x173838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17383c: 0x3e00008  jr          $ra
    ctx->pc = 0x17383Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17383Cu;
        // 0x173840: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17383Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173844u;
    // 0x173844: 0x0  nop
    ctx->pc = 0x173844u;
    // NOP
    // 0x173848: 0x0  nop
    ctx->pc = 0x173848u;
    // NOP
    // 0x17384c: 0x0  nop
    ctx->pc = 0x17384cu;
    // NOP
    ctx->pc = 0x173850u;
}
