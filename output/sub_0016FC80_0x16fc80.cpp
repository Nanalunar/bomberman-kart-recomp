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

// Function: sub_0016FC80
// Address: 0x16fc80 - 0x16fd20
void sub_0016FC80_0x16fc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FC80_0x16fc80");
#endif

    switch (ctx->pc) {
        case 0x16fd0cu: goto label_16fd0c;
        default: break;
    }

    ctx->pc = 0x16fc80u;

    // 0x16fc80: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x16fc80u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x16fc84: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16fc84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16fc88: 0xa4860002  sh          $a2, 0x2($a0)
    ctx->pc = 0x16fc88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x16fc8c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x16fc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16fc90: 0xe48c0004  swc1        $f12, 0x4($a0)
    ctx->pc = 0x16fc90u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x16fc94: 0x278681f4  addiu       $a2, $gp, -0x7E0C
    ctx->pc = 0x16fc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935028));
    // 0x16fc98: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x16fc98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x16fc9c: 0xa488000c  sh          $t0, 0xC($a0)
    ctx->pc = 0x16fc9cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x16fca0: 0xa489000e  sh          $t1, 0xE($a0)
    ctx->pc = 0x16fca0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 9));
    // 0x16fca4: 0xa48a0010  sh          $t2, 0x10($a0)
    ctx->pc = 0x16fca4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 10));
    // 0x16fca8: 0xa48b0012  sh          $t3, 0x12($a0)
    ctx->pc = 0x16fca8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 11));
    // 0x16fcac: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x16fcacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fcb0: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x16fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
    // 0x16fcb4: 0xa4800018  sh          $zero, 0x18($a0)
    ctx->pc = 0x16fcb4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x16fcb8: 0x93a70008  lbu         $a3, 0x8($sp)
    ctx->pc = 0x16fcb8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16fcbc: 0xa087001a  sb          $a3, 0x1A($a0)
    ctx->pc = 0x16fcbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x16fcc0: 0x93a70010  lbu         $a3, 0x10($sp)
    ctx->pc = 0x16fcc0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fcc4: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x16fcc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x16fcc8: 0x93a70020  lbu         $a3, 0x20($sp)
    ctx->pc = 0x16fcc8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16fccc: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x16fcccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x16fcd0: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x16fcd0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16fcd4: 0xa086001c  sb          $a2, 0x1C($a0)
    ctx->pc = 0x16fcd4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x16fcd8: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x16fcd8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16fcdc: 0xa086001d  sb          $a2, 0x1D($a0)
    ctx->pc = 0x16fcdcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 6));
    // 0x16fce0: 0xa0850020  sb          $a1, 0x20($a0)
    ctx->pc = 0x16fce0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x16fce4: 0xa0850021  sb          $a1, 0x21($a0)
    ctx->pc = 0x16fce4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 33), (uint8_t)GPR_U32(ctx, 5));
    // 0x16fce8: 0xa0850022  sb          $a1, 0x22($a0)
    ctx->pc = 0x16fce8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 34), (uint8_t)GPR_U32(ctx, 5));
    // 0x16fcec: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x16fcecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16fcf0: 0xa0850023  sb          $a1, 0x23($a0)
    ctx->pc = 0x16fcf0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 35), (uint8_t)GPR_U32(ctx, 5));
    // 0x16fcf4: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x16fcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x16fcf8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x16fcf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16fcfc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16FCFCu;
    {
        const bool branch_taken_0x16fcfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FCFCu;
        // 0x16fd00: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fcfc) {
            ctx->pc = 0x16FD0Cu;
            goto label_16fd0c;
        }
    }
    ctx->pc = 0x16FD04u;
    // 0x16fd04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16FD04u;
    {
        const bool branch_taken_0x16fd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FD04u;
        // 0x16fd08: 0xa4830028  sh          $v1, 0x28($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fd04) {
            ctx->pc = 0x16FD10u;
            goto label_16fd10;
        }
    }
    ctx->pc = 0x16FD0Cu;
label_16fd0c:
    // 0x16fd0c: 0xa4800028  sh          $zero, 0x28($a0)
    ctx->pc = 0x16fd0cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 0));
label_16fd10:
    // 0x16fd10: 0x3e00008  jr          $ra
    ctx->pc = 0x16FD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FD18u;
    // 0x16fd18: 0x0  nop
    ctx->pc = 0x16fd18u;
    // NOP
    // 0x16fd1c: 0x0  nop
    ctx->pc = 0x16fd1cu;
    // NOP
    ctx->pc = 0x16fd20u;
}
