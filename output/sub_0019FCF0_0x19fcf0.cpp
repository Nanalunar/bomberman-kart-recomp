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

// Function: sub_0019FCF0
// Address: 0x19fcf0 - 0x19fdf0
void sub_0019FCF0_0x19fcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FCF0_0x19fcf0");
#endif

    switch (ctx->pc) {
        case 0x19fd40u: goto label_19fd40;
        case 0x19fd6cu: goto label_19fd6c;
        case 0x19fd8cu: goto label_19fd8c;
        case 0x19fd98u: goto label_19fd98;
        case 0x19fda0u: goto label_19fda0;
        case 0x19fdb0u: goto label_19fdb0;
        case 0x19fdc4u: goto label_19fdc4;
        case 0x19fdd0u: goto label_19fdd0;
        default: break;
    }

    ctx->pc = 0x19fcf0u;

    // 0x19fcf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19fcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19fcf4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x19fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x19fcf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19fcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19fcfc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x19fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x19fd00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19fd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19fd04: 0x24423fe0  addiu       $v0, $v0, 0x3FE0
    ctx->pc = 0x19fd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16352));
    // 0x19fd08: 0xaca20018  sw          $v0, 0x18($a1)
    ctx->pc = 0x19fd08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
    // 0x19fd0c: 0x24630b10  addiu       $v1, $v1, 0xB10
    ctx->pc = 0x19fd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2832));
    // 0x19fd10: 0x84a40026  lh          $a0, 0x26($a1)
    ctx->pc = 0x19fd10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
    // 0x19fd14: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x19fd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x19fd18: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x19fd18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19fd1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19fd20: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19fd24: 0xaca3001c  sw          $v1, 0x1C($a1)
    ctx->pc = 0x19fd24u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
    // 0x19fd28: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x19fd28u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fd2c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x19fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19fd30: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19FD30u;
    {
        const bool branch_taken_0x19fd30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD30u;
        // 0x19fd34: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd30) {
            ctx->pc = 0x19FD44u;
            goto label_19fd44;
        }
    }
    ctx->pc = 0x19FD38u;
    // 0x19fd38: 0xc048034  jal         func_1200D0
    ctx->pc = 0x19FD38u;
    SET_GPR_U32(ctx, 31, 0x19FD40u);
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x19FD38u, 0x19FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD40u;
label_19fd40:
    // 0x19fd40: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19fd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_19fd44:
    // 0x19fd44: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19fd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19fd48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19fd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fd4c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x19fd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x19fd50: 0x86040026  lh          $a0, 0x26($s0)
    ctx->pc = 0x19fd50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x19fd54: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19FD54u;
    {
        const bool branch_taken_0x19fd54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x19FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD54u;
        // 0x19fd58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd54) {
            ctx->pc = 0x19FD6Cu;
            goto label_19fd6c;
        }
    }
    ctx->pc = 0x19FD5Cu;
    // 0x19fd5c: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x19fd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x19fd60: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x19fd60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fd64: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x19FD64u;
    {
        const bool branch_taken_0x19fd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD64u;
        // 0x19fd68: 0xa2000025  sb          $zero, 0x25($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd64) {
            ctx->pc = 0x19FDA8u;
            goto label_19fda8;
        }
    }
    ctx->pc = 0x19FD6Cu;
label_19fd6c:
    // 0x19fd6c: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19FD6Cu;
    {
        const bool branch_taken_0x19fd6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x19fd6c) {
            ctx->pc = 0x19FDA0u;
            goto label_19fda0;
        }
    }
    ctx->pc = 0x19FD74u;
    // 0x19fd74: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x19fd74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x19fd78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19FD78u;
    {
        const bool branch_taken_0x19fd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD78u;
        // 0x19fd7c: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd78) {
            ctx->pc = 0x19FD8Cu;
            goto label_19fd8c;
        }
    }
    ctx->pc = 0x19FD80u;
    // 0x19fd80: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x19fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19fd84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19FD84u;
    {
        const bool branch_taken_0x19fd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD84u;
        // 0x19fd88: 0xa6020020  sh          $v0, 0x20($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd84) {
            ctx->pc = 0x19FDA8u;
            goto label_19fda8;
        }
    }
    ctx->pc = 0x19FD8Cu;
label_19fd8c:
    // 0x19fd8c: 0xa203002c  sb          $v1, 0x2C($s0)
    ctx->pc = 0x19fd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x19fd90: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FD90u;
    SET_GPR_U32(ctx, 31, 0x19FD98u);
    ctx->pc = 0x19FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD90u;
    // 0x19fd94: 0x2484ff30  addiu       $a0, $a0, -0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FD90u, 0x19FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD98u;
label_19fd98:
    // 0x19fd98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19FD98u;
    {
        const bool branch_taken_0x19fd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD98u;
        // 0x19fd9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd98) {
            ctx->pc = 0x19FDD4u;
            goto label_19fdd4;
        }
    }
    ctx->pc = 0x19FDA0u;
label_19fda0:
    // 0x19fda0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x19fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19fda4: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x19fda4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
label_19fda8:
    // 0x19fda8: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19FDA8u;
    SET_GPR_U32(ctx, 31, 0x19FDB0u);
    ctx->pc = 0x19FDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FDA8u;
    // 0x19fdac: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19FDA8u, 0x19FDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FDB0u;
label_19fdb0:
    // 0x19fdb0: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x19fdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x19fdb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19fdb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fdb8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x19fdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19fdbc: 0xc06f93c  jal         func_1BE4F0
    ctx->pc = 0x19FDBCu;
    SET_GPR_U32(ctx, 31, 0x19FDC4u);
    ctx->pc = 0x19FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FDBCu;
    // 0x19fdc0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4F0u, 0x19FDBCu, 0x19FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FDC4u;
label_19fdc4:
    // 0x19fdc4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19fdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19fdc8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FDC8u;
    SET_GPR_U32(ctx, 31, 0x19FDD0u);
    ctx->pc = 0x19FDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FDC8u;
    // 0x19fdcc: 0x2484fdf0  addiu       $a0, $a0, -0x210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FDC8u, 0x19FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FDD0u;
label_19fdd0:
    // 0x19fdd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19fdd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19fdd4:
    // 0x19fdd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fdd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fdd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19fdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fddc: 0x3e00008  jr          $ra
    ctx->pc = 0x19FDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FDDCu;
        // 0x19fde0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FDE4u;
    // 0x19fde4: 0x0  nop
    ctx->pc = 0x19fde4u;
    // NOP
    // 0x19fde8: 0x0  nop
    ctx->pc = 0x19fde8u;
    // NOP
    // 0x19fdec: 0x0  nop
    ctx->pc = 0x19fdecu;
    // NOP
    ctx->pc = 0x19fdf0u;
}
