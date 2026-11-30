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

// Function: sub_00165D40
// Address: 0x165d40 - 0x165ee0
void sub_00165D40_0x165d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165D40_0x165d40");
#endif

    switch (ctx->pc) {
        case 0x165d5cu: goto label_165d5c;
        case 0x165d64u: goto label_165d64;
        case 0x165d70u: goto label_165d70;
        default: break;
    }

    ctx->pc = 0x165d40u;

    // 0x165d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x165d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x165d44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x165d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x165d48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x165d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x165d4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x165d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x165d50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x165d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165d54: 0xc058e9c  jal         func_163A70
    ctx->pc = 0x165D54u;
    SET_GPR_U32(ctx, 31, 0x165D5Cu);
    ctx->pc = 0x165D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165D54u;
    // 0x165d58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A70u, 0x165D54u, 0x165D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165D5Cu;
label_165d5c:
    // 0x165d5c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x165D5Cu;
    SET_GPR_U32(ctx, 31, 0x165D64u);
    ctx->pc = 0x165D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165D5Cu;
    // 0x165d60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x165D5Cu, 0x165D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165D64u;
label_165d64:
    // 0x165d64: 0x82050008  lb          $a1, 0x8($s0)
    ctx->pc = 0x165d64u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x165d68: 0xc044710  jal         func_111C40
    ctx->pc = 0x165D68u;
    SET_GPR_U32(ctx, 31, 0x165D70u);
    ctx->pc = 0x165D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165D68u;
    // 0x165d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x165D68u, 0x165D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165D70u;
label_165d70:
    // 0x165d70: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165d74: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x165d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x165d78: 0x82060008  lb          $a2, 0x8($s0)
    ctx->pc = 0x165d78u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x165d7c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165d80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165d84: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165d88: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165d8c: 0xa4660020  sh          $a2, 0x20($v1)
    ctx->pc = 0x165d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x165d90: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x165d90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x165d94: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165d98: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x165d98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x165d9c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165da0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165da4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165da8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165dac: 0xa466002a  sh          $a2, 0x2A($v1)
    ctx->pc = 0x165dacu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 6));
    // 0x165db0: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x165db0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x165db4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165db8: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x165db8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x165dbc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165dc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165dc4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165dc8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165dcc: 0xa466002c  sh          $a2, 0x2C($v1)
    ctx->pc = 0x165dccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 6));
    // 0x165dd0: 0x84460010  lh          $a2, 0x10($v0)
    ctx->pc = 0x165dd0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x165dd4: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x165dd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x165dd8: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165ddc: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x165ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x165de0: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x165de0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x165de4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165de8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165dec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165df0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165df4: 0xa466002e  sh          $a2, 0x2E($v1)
    ctx->pc = 0x165df4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 6));
    // 0x165df8: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x165df8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x165dfc: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x165dfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x165e00: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165e04: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x165e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x165e08: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x165e08u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x165e0c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165e10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165e14: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165e18: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165e1c: 0xa4660030  sh          $a2, 0x30($v1)
    ctx->pc = 0x165e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x165e20: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x165e20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x165e24: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165e28: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x165e28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x165e2c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165e30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165e34: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165e38: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165e3c: 0xa4660022  sh          $a2, 0x22($v1)
    ctx->pc = 0x165e3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 6));
    // 0x165e40: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x165e40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x165e44: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165e48: 0x33100  sll         $a2, $v1, 4
    ctx->pc = 0x165e48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x165e4c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165e50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165e54: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165e58: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165e5c: 0xa4660024  sh          $a2, 0x24($v1)
    ctx->pc = 0x165e5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 6));
    // 0x165e60: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165e64: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165e68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165e6c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165e70: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165e74: 0xa4600032  sh          $zero, 0x32($v1)
    ctx->pc = 0x165e74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x165e78: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165e7c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165e80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165e84: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165e88: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165e8c: 0xa0600034  sb          $zero, 0x34($v1)
    ctx->pc = 0x165e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x165e90: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165e94: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165e98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165e9c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165ea0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165ea4: 0xa0600035  sb          $zero, 0x35($v1)
    ctx->pc = 0x165ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x165ea8: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x165ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x165eac: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x165eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x165eb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165eb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x165eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x165eb8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x165eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x165ebc: 0xa4650036  sh          $a1, 0x36($v1)
    ctx->pc = 0x165ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x165ec0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x165ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165ec4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x165ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165ec8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x165ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x165ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165ECCu;
        // 0x165ed0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165ED4u;
    // 0x165ed4: 0x0  nop
    ctx->pc = 0x165ed4u;
    // NOP
    // 0x165ed8: 0x0  nop
    ctx->pc = 0x165ed8u;
    // NOP
    // 0x165edc: 0x0  nop
    ctx->pc = 0x165edcu;
    // NOP
    ctx->pc = 0x165ee0u;
}
