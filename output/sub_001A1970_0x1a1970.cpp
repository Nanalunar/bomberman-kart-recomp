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

// Function: sub_001A1970
// Address: 0x1a1970 - 0x1a19f0
void sub_001A1970_0x1a1970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1970_0x1a1970");
#endif

    switch (ctx->pc) {
        case 0x1a198cu: goto label_1a198c;
        case 0x1a19acu: goto label_1a19ac;
        case 0x1a19c8u: goto label_1a19c8;
        case 0x1a19d8u: goto label_1a19d8;
        default: break;
    }

    ctx->pc = 0x1a1970u;

    // 0x1a1970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1974: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a197c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a197cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1980: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1a1980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a1984: 0xc051ecc  jal         func_147B30
    ctx->pc = 0x1A1984u;
    SET_GPR_U32(ctx, 31, 0x1A198Cu);
    ctx->pc = 0x1A1988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1984u;
    // 0x1a1988: 0x84a50028  lh          $a1, 0x28($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147B30u, 0x1A1984u, 0x1A198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A198Cu;
label_1a198c:
    // 0x1a198c: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x1a198cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1a1990: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a1990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a1994: 0x24420b10  addiu       $v0, $v0, 0xB10
    ctx->pc = 0x1a1994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2832));
    // 0x1a1998: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a1998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a199c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a199cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a19a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a19a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a19a4: 0xc051ec8  jal         func_147B20
    ctx->pc = 0x1A19A4u;
    SET_GPR_U32(ctx, 31, 0x1A19ACu);
    ctx->pc = 0x1A19A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A19A4u;
    // 0x1a19a8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147B20u, 0x1A19A4u, 0x1A19ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A19ACu;
label_1a19ac:
    // 0x1a19ac: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a19acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a19b0: 0x23a80  sll         $a3, $v0, 10
    ctx->pc = 0x1a19b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a19b4: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a19b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a19b8: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x1a19b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1a19bc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1a19bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a19c0: 0xc068370  jal         func_1A0DC0
    ctx->pc = 0x1A19C0u;
    SET_GPR_U32(ctx, 31, 0x1A19C8u);
    ctx->pc = 0x1A19C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A19C0u;
    // 0x1a19c4: 0x26090010  addiu       $t1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DC0u, 0x1A19C0u, 0x1A19C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A19C8u;
label_1a19c8:
    // 0x1a19c8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a19c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a19cc: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x1a19ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a19d0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A19D0u;
    SET_GPR_U32(ctx, 31, 0x1A19D8u);
    ctx->pc = 0x1A19D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A19D0u;
    // 0x1a19d4: 0x248419f0  addiu       $a0, $a0, 0x19F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A19D0u, 0x1A19D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A19D8u;
label_1a19d8:
    // 0x1a19d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a19d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a19dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a19dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a19e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a19e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a19e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A19E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A19E4u;
        // 0x1a19e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A19E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A19ECu;
    // 0x1a19ec: 0x0  nop
    ctx->pc = 0x1a19ecu;
    // NOP
    ctx->pc = 0x1a19f0u;
}
