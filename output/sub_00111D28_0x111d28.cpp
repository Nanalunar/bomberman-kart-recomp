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

// Function: sub_00111D28
// Address: 0x111d28 - 0x111e90
void sub_00111D28_0x111d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111D28_0x111d28");
#endif

    switch (ctx->pc) {
        case 0x111d68u: goto label_111d68;
        case 0x111d80u: goto label_111d80;
        case 0x111d94u: goto label_111d94;
        case 0x111dd0u: goto label_111dd0;
        case 0x111e08u: goto label_111e08;
        case 0x111e50u: goto label_111e50;
        case 0x111e68u: goto label_111e68;
        case 0x111e70u: goto label_111e70;
        default: break;
    }

    ctx->pc = 0x111d28u;

    // 0x111d28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x111d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x111d2c: 0x24a5007f  addiu       $a1, $a1, 0x7F
    ctx->pc = 0x111d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
    // 0x111d30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x111d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x111d34: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x111d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x111d38: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x111d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x111d3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x111d3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111d40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111d44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x111d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x111d48: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x111d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x111d4c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x111d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x111d50: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x111d50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x111d54: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x111D54u;
    {
        const bool branch_taken_0x111d54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x111D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111D54u;
        // 0x111d58: 0xa29024  and         $s2, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111d54) {
            ctx->pc = 0x111DA8u;
            goto label_111da8;
        }
    }
    ctx->pc = 0x111D5Cu;
    // 0x111d5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x111d5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111d60: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x111d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x111d64: 0x0  nop
    ctx->pc = 0x111d64u;
    // NOP
label_111d68:
    // 0x111d68: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x111d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x111d6c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x111D6Cu;
    {
        const bool branch_taken_0x111d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111d6c) {
            ctx->pc = 0x111D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111D6Cu;
            // 0x111d70: 0x8e31000c  lw          $s1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111DA0u;
            goto label_111da0;
        }
    }
    ctx->pc = 0x111D74u;
    // 0x111d74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x111d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111d78: 0xc044802  jal         func_112008
    ctx->pc = 0x111D78u;
    SET_GPR_U32(ctx, 31, 0x111D80u);
    ctx->pc = 0x111D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111D78u;
    // 0x111d7c: 0x26300040  addiu       $s0, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112008u, 0x111D78u, 0x111D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111D80u;
label_111d80:
    // 0x111d80: 0xae340014  sw          $s4, 0x14($s1)
    ctx->pc = 0x111d80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 20));
    // 0x111d84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x111d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111d88: 0x2646ffc0  addiu       $a2, $s2, -0x40
    ctx->pc = 0x111d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967232));
    // 0x111d8c: 0xc0447d8  jal         func_111F60
    ctx->pc = 0x111D8Cu;
    SET_GPR_U32(ctx, 31, 0x111D94u);
    ctx->pc = 0x111D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111D8Cu;
    // 0x111d90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111F60u, 0x111D8Cu, 0x111D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111D94u;
label_111d94:
    // 0x111d94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x111D94u;
    {
        const bool branch_taken_0x111d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111D94u;
        // 0x111d98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111d94) {
            ctx->pc = 0x111DACu;
            goto label_111dac;
        }
    }
    ctx->pc = 0x111D9Cu;
    // 0x111d9c: 0x0  nop
    ctx->pc = 0x111d9cu;
    // NOP
label_111da0:
    // 0x111da0: 0x5620fff1  bnel        $s1, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x111DA0u;
    {
        const bool branch_taken_0x111da0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x111da0) {
            ctx->pc = 0x111DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111DA0u;
            // 0x111da4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111d68;
        }
    }
    ctx->pc = 0x111DA8u;
label_111da8:
    // 0x111da8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111da8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111dac:
    // 0x111dac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111dacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111db0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x111db0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x111db4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x111db4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111db8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x111db8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x111dbc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x111dbcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x111dc0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x111dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x111dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x111DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111DC4u;
        // 0x111dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111DCCu;
    // 0x111dcc: 0x0  nop
    ctx->pc = 0x111dccu;
    // NOP
label_111dd0:
    // 0x111dd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x111dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x111dd4: 0x24a5007f  addiu       $a1, $a1, 0x7F
    ctx->pc = 0x111dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
    // 0x111dd8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x111dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x111ddc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x111ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111de0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x111de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x111de4: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x111de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x111de8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x111de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x111dec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x111decu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111df0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111df4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x111df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x111df8: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x111df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x111dfc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x111DFCu;
    {
        const bool branch_taken_0x111dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x111E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111DFCu;
        // 0x111e00: 0xa29024  and         $s2, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111dfc) {
            ctx->pc = 0x111E40u;
            goto label_111e40;
        }
    }
    ctx->pc = 0x111E04u;
    // 0x111e04: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x111e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_111e08:
    // 0x111e08: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x111e08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x111e0c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x111E0Cu;
    {
        const bool branch_taken_0x111e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111e0c) {
            ctx->pc = 0x111E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111E0Cu;
            // 0x111e10: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111E30u;
            goto label_111e30;
        }
    }
    ctx->pc = 0x111E14u;
    // 0x111e14: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x111E14u;
    {
        const bool branch_taken_0x111e14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x111E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E14u;
        // 0x111e18: 0x71102b  sltu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111e14) {
            ctx->pc = 0x111E28u;
            goto label_111e28;
        }
    }
    ctx->pc = 0x111E1Cu;
    // 0x111e1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x111E1Cu;
    {
        const bool branch_taken_0x111e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E1Cu;
        // 0x111e20: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111e1c) {
            ctx->pc = 0x111E2Cu;
            goto label_111e2c;
        }
    }
    ctx->pc = 0x111E24u;
    // 0x111e24: 0x0  nop
    ctx->pc = 0x111e24u;
    // NOP
label_111e28:
    // 0x111e28: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x111e28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_111e2c:
    // 0x111e2c: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x111e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_111e30:
    // 0x111e30: 0x0  nop
    ctx->pc = 0x111e30u;
    // NOP
    // 0x111e34: 0x0  nop
    ctx->pc = 0x111e34u;
    // NOP
    // 0x111e38: 0x5460fff3  bnel        $v1, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x111E38u;
    {
        const bool branch_taken_0x111e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x111e38) {
            ctx->pc = 0x111E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111E38u;
            // 0x111e3c: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111e08;
        }
    }
    ctx->pc = 0x111E40u;
label_111e40:
    // 0x111e40: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x111E40u;
    {
        const bool branch_taken_0x111e40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x111E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E40u;
        // 0x111e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111e40) {
            ctx->pc = 0x111E70u;
            goto label_111e70;
        }
    }
    ctx->pc = 0x111E48u;
    // 0x111e48: 0xc044802  jal         func_112008
    ctx->pc = 0x111E48u;
    SET_GPR_U32(ctx, 31, 0x111E50u);
    ctx->pc = 0x111E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111E48u;
    // 0x111e4c: 0x26300040  addiu       $s0, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112008u, 0x111E48u, 0x111E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111E50u;
label_111e50:
    // 0x111e50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x111e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111e54: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x111e54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x111e58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x111e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111e5c: 0x2646ffc0  addiu       $a2, $s2, -0x40
    ctx->pc = 0x111e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967232));
    // 0x111e60: 0xc0447d8  jal         func_111F60
    ctx->pc = 0x111E60u;
    SET_GPR_U32(ctx, 31, 0x111E68u);
    ctx->pc = 0x111E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111E60u;
    // 0x111e64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111F60u, 0x111E60u, 0x111E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111E68u;
label_111e68:
    // 0x111e68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x111E68u;
    {
        const bool branch_taken_0x111e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E68u;
        // 0x111e6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111e68) {
            ctx->pc = 0x111E74u;
            goto label_111e74;
        }
    }
    ctx->pc = 0x111E70u;
label_111e70:
    // 0x111e70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111e74:
    // 0x111e74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111e74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111e78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x111e78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x111e7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x111e7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111e80: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x111e80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x111e84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x111e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x111e88: 0x3e00008  jr          $ra
    ctx->pc = 0x111E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E88u;
        // 0x111e8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111E90u;
}
