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

// Function: sub_00192680
// Address: 0x192680 - 0x192770
void sub_00192680_0x192680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192680_0x192680");
#endif

    switch (ctx->pc) {
        case 0x1926a0u: goto label_1926a0;
        case 0x1926e8u: goto label_1926e8;
        default: break;
    }

    ctx->pc = 0x192680u;

    // 0x192680: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x192680u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x192684: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x192684u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192688: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x192688u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19268c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x19268cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192690: 0x240c001e  addiu       $t4, $zero, 0x1E
    ctx->pc = 0x192690u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x192694: 0x240b0080  addiu       $t3, $zero, 0x80
    ctx->pc = 0x192694u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x192698: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x192698u;
    {
        const bool branch_taken_0x192698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192698u;
        // 0x19269c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192698) {
            ctx->pc = 0x192748u;
            goto label_192748;
        }
    }
    ctx->pc = 0x1926A0u;
label_1926a0:
    // 0x1926a0: 0x94830008  lhu         $v1, 0x8($a0)
    ctx->pc = 0x1926a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1926a4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1926A4u;
    {
        const bool branch_taken_0x1926a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1926a4) {
            ctx->pc = 0x1926E8u;
            goto label_1926e8;
        }
    }
    ctx->pc = 0x1926ACu;
    // 0x1926ac: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1926ACu;
    {
        const bool branch_taken_0x1926ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1926B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1926ACu;
        // 0x1926b0: 0xe1c3c  dsll32      $v1, $t6, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 14) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1926ac) {
            ctx->pc = 0x1926DCu;
            goto label_1926dc;
        }
    }
    ctx->pc = 0x1926B4u;
    // 0x1926b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1926b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1926b8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1926B8u;
    {
        const bool branch_taken_0x1926b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1926b8) {
            ctx->pc = 0x1926DCu;
            goto label_1926dc;
        }
    }
    ctx->pc = 0x1926C0u;
    // 0x1926c0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1926c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1926c4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1926c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1926c8: 0xa4870004  sh          $a3, 0x4($a0)
    ctx->pc = 0x1926c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x1926cc: 0xa4880006  sh          $t0, 0x6($a0)
    ctx->pc = 0x1926ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 8));
    // 0x1926d0: 0xa48c0008  sh          $t4, 0x8($a0)
    ctx->pc = 0x1926d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 12));
    // 0x1926d4: 0xa08b000a  sb          $t3, 0xA($a0)
    ctx->pc = 0x1926d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 11));
    // 0x1926d8: 0xa089000b  sb          $t1, 0xB($a0)
    ctx->pc = 0x1926d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 9));
label_1926dc:
    // 0x1926dc: 0x0  nop
    ctx->pc = 0x1926dcu;
    // NOP
    // 0x1926e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1926E0u;
    {
        const bool branch_taken_0x1926e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1926E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1926E0u;
        // 0x1926e4: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1926e0) {
            ctx->pc = 0x192738u;
            goto label_192738;
        }
    }
    ctx->pc = 0x1926E8u;
label_1926e8:
    // 0x1926e8: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1926e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1926ec: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1926ECu;
    {
        const bool branch_taken_0x1926ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1926ec) {
            ctx->pc = 0x19270Cu;
            goto label_19270c;
        }
    }
    ctx->pc = 0x1926F4u;
    // 0x1926f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1926f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1926f8: 0xa4830008  sh          $v1, 0x8($a0)
    ctx->pc = 0x1926f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x1926fc: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x1926fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x192700: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x192700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x192704: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x192704u;
    {
        const bool branch_taken_0x192704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192704u;
        // 0x192708: 0xa4830006  sh          $v1, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192704) {
            ctx->pc = 0x192738u;
            goto label_192738;
        }
    }
    ctx->pc = 0x19270Cu;
label_19270c:
    // 0x19270c: 0x0  nop
    ctx->pc = 0x19270cu;
    // NOP
    // 0x192710: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x192710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x192714: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x192714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x192718: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x192718u;
    {
        const bool branch_taken_0x192718 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x192718) {
            ctx->pc = 0x19272Cu;
            goto label_19272c;
        }
    }
    ctx->pc = 0x192720u;
    // 0x192720: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x192720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x192724: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x192724u;
    {
        const bool branch_taken_0x192724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192724u;
        // 0x192728: 0xa083000a  sb          $v1, 0xA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192724) {
            ctx->pc = 0x192738u;
            goto label_192738;
        }
    }
    ctx->pc = 0x19272Cu;
label_19272c:
    // 0x19272c: 0x0  nop
    ctx->pc = 0x19272cu;
    // NOP
    // 0x192730: 0xa080000a  sb          $zero, 0xA($a0)
    ctx->pc = 0x192730u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x192734: 0xa4800008  sh          $zero, 0x8($a0)
    ctx->pc = 0x192734u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 0));
label_192738:
    // 0x192738: 0x25a30001  addiu       $v1, $t5, 0x1
    ctx->pc = 0x192738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x19273c: 0x36c3c  dsll32      $t5, $v1, 16
    ctx->pc = 0x19273cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) << (32 + 16));
    // 0x192740: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x192740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x192744: 0xd6c3f  dsra32      $t5, $t5, 16
    ctx->pc = 0x192744u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 16));
label_192748:
    // 0x192748: 0xd1c3c  dsll32      $v1, $t5, 16
    ctx->pc = 0x192748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) << (32 + 16));
    // 0x19274c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19274cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x192750: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x192750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x192754: 0x1460ffd2  bnez        $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x192754u;
    {
        const bool branch_taken_0x192754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x192754) {
            ctx->pc = 0x1926A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1926a0;
        }
    }
    ctx->pc = 0x19275Cu;
    // 0x19275c: 0x3e00008  jr          $ra
    ctx->pc = 0x19275Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19275Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192764u;
    // 0x192764: 0x0  nop
    ctx->pc = 0x192764u;
    // NOP
    // 0x192768: 0x0  nop
    ctx->pc = 0x192768u;
    // NOP
    // 0x19276c: 0x0  nop
    ctx->pc = 0x19276cu;
    // NOP
    ctx->pc = 0x192770u;
}
