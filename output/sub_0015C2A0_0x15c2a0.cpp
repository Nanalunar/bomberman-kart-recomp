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

// Function: sub_0015C2A0
// Address: 0x15c2a0 - 0x15c380
void sub_0015C2A0_0x15c2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C2A0_0x15c2a0");
#endif

    switch (ctx->pc) {
        case 0x15c2b4u: goto label_15c2b4;
        case 0x15c2d0u: goto label_15c2d0;
        case 0x15c328u: goto label_15c328;
        case 0x15c330u: goto label_15c330;
        case 0x15c34cu: goto label_15c34c;
        default: break;
    }

    ctx->pc = 0x15c2a0u;

    // 0x15c2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c2a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15c2a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c2ac: 0xc0520a4  jal         func_148290
    ctx->pc = 0x15C2ACu;
    SET_GPR_U32(ctx, 31, 0x15C2B4u);
    ctx->pc = 0x15C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C2ACu;
    // 0x15c2b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x15C2ACu, 0x15C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C2B4u;
label_15c2b4:
    // 0x15c2b4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x15C2B4u;
    {
        const bool branch_taken_0x15c2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c2b4) {
            ctx->pc = 0x15C368u;
            goto label_15c368;
        }
    }
    ctx->pc = 0x15C2BCu;
    // 0x15c2bc: 0x87829124  lh          $v0, -0x6EDC($gp)
    ctx->pc = 0x15c2bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c2c0: 0x1450001b  bne         $v0, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x15C2C0u;
    {
        const bool branch_taken_0x15c2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x15C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2C0u;
        // 0x15c2c4: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c2c0) {
            ctx->pc = 0x15C330u;
            goto label_15c330;
        }
    }
    ctx->pc = 0x15C2C8u;
    // 0x15c2c8: 0xc051fd0  jal         func_147F40
    ctx->pc = 0x15C2C8u;
    SET_GPR_U32(ctx, 31, 0x15C2D0u);
    ctx->pc = 0x147F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F40u, 0x15C2C8u, 0x15C2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C2D0u;
label_15c2d0:
    // 0x15c2d0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x15c2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x15c2d4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x15c2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x15c2d8: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x15c2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c2dc: 0x2484be60  addiu       $a0, $a0, -0x41A0
    ctx->pc = 0x15c2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950496));
    // 0x15c2e0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x15c2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15c2e4: 0x3c038102  lui         $v1, 0x8102
    ctx->pc = 0x15c2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33026 << 16));
    // 0x15c2e8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x15c2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15c2ec: 0x34630409  ori         $v1, $v1, 0x409
    ctx->pc = 0x15c2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1033);
    // 0x15c2f0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x15c2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15c2f4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x15c2f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x15c2f8: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x15c2f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x15c2fc: 0x0  nop
    ctx->pc = 0x15c2fcu;
    // NOP
    // 0x15c300: 0x0  nop
    ctx->pc = 0x15c300u;
    // NOP
    // 0x15c304: 0x1010  mfhi        $v0
    ctx->pc = 0x15c304u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x15c308: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x15c308u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x15c30c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15c310: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x15c310u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x15c314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c318: 0xa782911c  sh          $v0, -0x6EE4($gp)
    ctx->pc = 0x15c318u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938908), (uint16_t)GPR_U32(ctx, 2));
    // 0x15c31c: 0x9785911c  lhu         $a1, -0x6EE4($gp)
    ctx->pc = 0x15c31cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938908)));
    // 0x15c320: 0xc050468  jal         func_1411A0
    ctx->pc = 0x15C320u;
    SET_GPR_U32(ctx, 31, 0x15C328u);
    ctx->pc = 0x15C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C320u;
    // 0x15c324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1411A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411A0u, 0x15C320u, 0x15C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C328u;
label_15c328:
    // 0x15c328: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15C328u;
    {
        const bool branch_taken_0x15c328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C328u;
        // 0x15c32c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c328) {
            ctx->pc = 0x15C36Cu;
            goto label_15c36c;
        }
    }
    ctx->pc = 0x15C330u;
label_15c330:
    // 0x15c330: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c334: 0x2484c1c0  addiu       $a0, $a0, -0x3E40
    ctx->pc = 0x15c334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951360));
    // 0x15c338: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x15c338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x15c33c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15c33cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c340: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15c340u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c344: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x15C344u;
    SET_GPR_U32(ctx, 31, 0x15C34Cu);
    ctx->pc = 0x15C348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C344u;
    // 0x15c348: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x15C344u, 0x15C34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C34Cu;
label_15c34c:
    // 0x15c34c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15c34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c350: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15C350u;
    {
        const bool branch_taken_0x15c350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C350u;
        // 0x15c354: 0xa7839128  sh          $v1, -0x6ED8($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294938920), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c350) {
            ctx->pc = 0x15C368u;
            goto label_15c368;
        }
    }
    ctx->pc = 0x15C358u;
    // 0x15c358: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x15c358u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x15c35c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15c360: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x15c360u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x15c364: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x15c364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_15c368:
    // 0x15c368: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15c368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15c36c:
    // 0x15c36c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c370: 0x3e00008  jr          $ra
    ctx->pc = 0x15C370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C370u;
        // 0x15c374: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C378u;
    // 0x15c378: 0x0  nop
    ctx->pc = 0x15c378u;
    // NOP
    // 0x15c37c: 0x0  nop
    ctx->pc = 0x15c37cu;
    // NOP
    ctx->pc = 0x15c380u;
}
