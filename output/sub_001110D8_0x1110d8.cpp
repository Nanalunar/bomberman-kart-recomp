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

// Function: sub_001110D8
// Address: 0x1110d8 - 0x111190
void sub_001110D8_0x1110d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001110D8_0x1110d8");
#endif

    switch (ctx->pc) {
        case 0x111100u: goto label_111100;
        case 0x111158u: goto label_111158;
        case 0x111184u: goto label_111184;
        default: break;
    }

    ctx->pc = 0x1110d8u;

    // 0x1110d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1110d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1110dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1110dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1110e0: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1110e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1110e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1110e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1110e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1110e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1110ec: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1110ECu;
    {
        const bool branch_taken_0x1110ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1110F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110ECu;
        // 0x1110f0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110ec) {
            ctx->pc = 0x111100u;
            goto label_111100;
        }
    }
    ctx->pc = 0x1110F4u;
    // 0x1110f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1110f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1110f8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1110F8u;
    {
        const bool branch_taken_0x1110f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1110FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110F8u;
        // 0x1110fc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110f8) {
            ctx->pc = 0x11117Cu;
            goto label_11117c;
        }
    }
    ctx->pc = 0x111100u;
label_111100:
    // 0x111100: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x111100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x111104: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x111104u;
    {
        const bool branch_taken_0x111104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x111108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111104u;
        // 0x111108: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111104) {
            ctx->pc = 0x111130u;
            goto label_111130;
        }
    }
    ctx->pc = 0x11110Cu;
    // 0x11110c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x11110cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x111110: 0x3402c1e0  ori         $v0, $zero, 0xC1E0
    ctx->pc = 0x111110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49632);
    // 0x111114: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x111114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x111118: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x111118u;
    {
        const bool branch_taken_0x111118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x11111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111118u;
        // 0x11111c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111118) {
            ctx->pc = 0x111188u;
            goto label_111188;
        }
    }
    ctx->pc = 0x111120u;
    // 0x111120: 0x41023  negu        $v0, $a0
    ctx->pc = 0x111120u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x111124: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x111124u;
    {
        const bool branch_taken_0x111124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111124u;
        // 0x111128: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111124) {
            ctx->pc = 0x111134u;
            goto label_111134;
        }
    }
    ctx->pc = 0x11112Cu;
    // 0x11112c: 0x0  nop
    ctx->pc = 0x11112cu;
    // NOP
label_111130:
    // 0x111130: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x111130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
label_111134:
    // 0x111134: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x111134u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111138: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x111138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11113c: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x11113cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x111140: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x111140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x111144: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x111144u;
    {
        const bool branch_taken_0x111144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111144u;
        // 0x111148: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111144) {
            ctx->pc = 0x11117Cu;
            goto label_11117c;
        }
    }
    ctx->pc = 0x11114Cu;
    // 0x11114c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x11114cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x111150: 0x6313a  dsrl        $a2, $a2, 4
    ctx->pc = 0x111150u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 4);
    // 0x111154: 0x0  nop
    ctx->pc = 0x111154u;
    // NOP
label_111158:
    // 0x111158: 0x41878  dsll        $v1, $a0, 1
    ctx->pc = 0x111158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << 1);
    // 0x11115c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11115cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x111160: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x111160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x111164: 0x0  nop
    ctx->pc = 0x111164u;
    // NOP
    // 0x111168: 0x0  nop
    ctx->pc = 0x111168u;
    // NOP
    // 0x11116c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11116Cu;
    {
        const bool branch_taken_0x11116c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11116Cu;
        // 0x111170: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11116c) {
            ctx->pc = 0x111158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111158;
        }
    }
    ctx->pc = 0x111174u;
    // 0x111174: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x111174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x111178: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x111178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_11117c:
    // 0x11117c: 0xc0441ba  jal         func_1106E8
    ctx->pc = 0x11117Cu;
    SET_GPR_U32(ctx, 31, 0x111184u);
    ctx->pc = 0x111180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11117Cu;
    // 0x111180: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106E8u, 0x11117Cu, 0x111184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111184u;
label_111184:
    // 0x111184: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x111184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_111188:
    // 0x111188: 0x3e00008  jr          $ra
    ctx->pc = 0x111188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111188u;
        // 0x11118c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111190u;
}
