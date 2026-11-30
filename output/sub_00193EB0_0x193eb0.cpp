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

// Function: sub_00193EB0
// Address: 0x193eb0 - 0x193fc0
void sub_00193EB0_0x193eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193EB0_0x193eb0");
#endif

    switch (ctx->pc) {
        case 0x193edcu: goto label_193edc;
        case 0x193ee4u: goto label_193ee4;
        case 0x193ef0u: goto label_193ef0;
        case 0x193ef8u: goto label_193ef8;
        case 0x193f1cu: goto label_193f1c;
        default: break;
    }

    ctx->pc = 0x193eb0u;

    // 0x193eb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x193eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x193eb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x193eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x193eb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x193eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x193ebc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x193ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x193ec0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x193ec0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x193ec8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x193ec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ecc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x193eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x193ed0: 0x8f9091e0  lw          $s0, -0x6E20($gp)
    ctx->pc = 0x193ed0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x193ed4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x193ED4u;
    {
        const bool branch_taken_0x193ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193ED4u;
        // 0x193ed8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ed4) {
            ctx->pc = 0x193F80u;
            goto label_193f80;
        }
    }
    ctx->pc = 0x193EDCu;
label_193edc:
    // 0x193edc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x193EDCu;
    SET_GPR_U32(ctx, 31, 0x193EE4u);
    ctx->pc = 0x193EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193EDCu;
    // 0x193ee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x193EDCu, 0x193EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193EE4u;
label_193ee4:
    // 0x193ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ee8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x193EE8u;
    SET_GPR_U32(ctx, 31, 0x193EF0u);
    ctx->pc = 0x193EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193EE8u;
    // 0x193eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x193EE8u, 0x193EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193EF0u;
label_193ef0:
    // 0x193ef0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x193EF0u;
    SET_GPR_U32(ctx, 31, 0x193EF8u);
    ctx->pc = 0x193EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193EF0u;
    // 0x193ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x193EF0u, 0x193EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193EF8u;
label_193ef8:
    // 0x193ef8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x193ef8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x193efc: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x193efcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x193f00: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x193f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x193f04: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x193f04u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x193f08: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x193f08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x193f0c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x193f0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x193f10: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x193f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x193f14: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x193F14u;
    SET_GPR_U32(ctx, 31, 0x193F1Cu);
    ctx->pc = 0x193F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193F14u;
    // 0x193f18: 0xa6620002  sh          $v0, 0x2($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x193F14u, 0x193F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193F1Cu;
label_193f1c:
    // 0x193f1c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x193f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x193f20: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x193f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x193f24: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x193f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x193f28: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x193f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x193f2c: 0x660019  multu       $v1, $a2
    ctx->pc = 0x193f2cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x193f30: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x193f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x193f34: 0x0  nop
    ctx->pc = 0x193f34u;
    // NOP
    // 0x193f38: 0x2810  mfhi        $a1
    ctx->pc = 0x193f38u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x193f3c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x193f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x193f40: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x193f40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x193f44: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x193f44u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x193f48: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x193f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x193f4c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x193f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x193f50: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x193f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x193f54: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x193f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x193f58: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x193f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x193f5c: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x193f5cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193f60: 0x0  nop
    ctx->pc = 0x193f60u;
    // NOP
    // 0x193f64: 0x0  nop
    ctx->pc = 0x193f64u;
    // NOP
    // 0x193f68: 0x1810  mfhi        $v1
    ctx->pc = 0x193f68u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x193f6c: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x193f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x193f70: 0xa6600006  sh          $zero, 0x6($s3)
    ctx->pc = 0x193f70u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x193f74: 0xa6600008  sh          $zero, 0x8($s3)
    ctx->pc = 0x193f74u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x193f78: 0xa660000a  sh          $zero, 0xA($s3)
    ctx->pc = 0x193f78u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x193f7c: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x193f7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_193f80:
    // 0x193f80: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x193f80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x193f84: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x193f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x193f88: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x193f88u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x193f8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x193f8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x193f90: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x193f90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x193f94: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x193F94u;
    {
        const bool branch_taken_0x193f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F94u;
        // 0x193f98: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193f94) {
            ctx->pc = 0x193EDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193edc;
        }
    }
    ctx->pc = 0x193F9Cu;
    // 0x193f9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x193f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193fa0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x193fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193fa4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x193fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193fa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x193fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193fac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x193facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x193FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FB0u;
        // 0x193fb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193FB8u;
    // 0x193fb8: 0x0  nop
    ctx->pc = 0x193fb8u;
    // NOP
    // 0x193fbc: 0x0  nop
    ctx->pc = 0x193fbcu;
    // NOP
    ctx->pc = 0x193fc0u;
}
