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

// Function: sub_00166E60
// Address: 0x166e60 - 0x166f80
void sub_00166E60_0x166e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166E60_0x166e60");
#endif

    switch (ctx->pc) {
        case 0x166ed8u: goto label_166ed8;
        case 0x166ee0u: goto label_166ee0;
        case 0x166eecu: goto label_166eec;
        case 0x166efcu: goto label_166efc;
        case 0x166f04u: goto label_166f04;
        case 0x166f20u: goto label_166f20;
        case 0x166f38u: goto label_166f38;
        case 0x166f44u: goto label_166f44;
        case 0x166f58u: goto label_166f58;
        default: break;
    }

    ctx->pc = 0x166e60u;

    // 0x166e60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x166e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x166e64: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x166e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x166e68: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x166e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x166e6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x166e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x166e70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x166e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x166e74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x166e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x166e78: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x166e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166e7c: 0x942bd674  lhu         $t3, -0x298C($at)
    ctx->pc = 0x166e7cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)FAST_READ16(0x25D674u));
    // 0x166e80: 0x26220038  addiu       $v0, $s1, 0x38
    ctx->pc = 0x166e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x166e84: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x166e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x166e88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x166e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166e8c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x166e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x166e90: 0x2563003f  addiu       $v1, $t3, 0x3F
    ctx->pc = 0x166e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x166e94: 0x9422d676  lhu         $v0, -0x298A($at)
    ctx->pc = 0x166e94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x25D676u));
    // 0x166e98: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x166e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x166e9c: 0x1623018  mult        $a2, $t3, $v0
    ctx->pc = 0x166e9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x166ea0: 0x90a70092  lbu         $a3, 0x92($a1)
    ctx->pc = 0x166ea0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 146)));
    // 0x166ea4: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x166ea4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x166ea8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x166ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x166eac: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x166eacu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x166eb0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x166EB0u;
    {
        const bool branch_taken_0x166eb0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x166EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EB0u;
        // 0x166eb4: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166eb0) {
            ctx->pc = 0x166EC0u;
            goto label_166ec0;
        }
    }
    ctx->pc = 0x166EB8u;
    // 0x166eb8: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x166eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x166ebc: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x166ebcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_166ec0:
    // 0x166ec0: 0x8ca5002c  lw          $a1, 0x2C($a1)
    ctx->pc = 0x166ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x166ec4: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x166ec4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x166ec8: 0x24072d00  addiu       $a3, $zero, 0x2D00
    ctx->pc = 0x166ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11520));
    // 0x166ecc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x166eccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166ed0: 0xc047cac  jal         func_11F2B0
    ctx->pc = 0x166ED0u;
    SET_GPR_U32(ctx, 31, 0x166ED8u);
    ctx->pc = 0x166ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166ED0u;
    // 0x166ed4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2B0u, 0x166ED0u, 0x166ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166ED8u;
label_166ed8:
    // 0x166ed8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x166ED8u;
    SET_GPR_U32(ctx, 31, 0x166EE0u);
    ctx->pc = 0x166EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166ED8u;
    // 0x166edc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x166ED8u, 0x166EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166EE0u;
label_166ee0:
    // 0x166ee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x166ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166ee4: 0xc047600  jal         func_11D800
    ctx->pc = 0x166EE4u;
    SET_GPR_U32(ctx, 31, 0x166EECu);
    ctx->pc = 0x166EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166EE4u;
    // 0x166ee8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x166EE4u, 0x166EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166EECu;
label_166eec:
    // 0x166eec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x166eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166ef0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x166ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x166ef4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x166EF4u;
    SET_GPR_U32(ctx, 31, 0x166EFCu);
    ctx->pc = 0x166EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166EF4u;
    // 0x166ef8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x166EF4u, 0x166EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166EFCu;
label_166efc:
    // 0x166efc: 0xc046650  jal         func_119940
    ctx->pc = 0x166EFCu;
    SET_GPR_U32(ctx, 31, 0x166F04u);
    ctx->pc = 0x166F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166EFCu;
    // 0x166f00: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x166EFCu, 0x166F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F04u;
label_166f04:
    // 0x166f04: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x166f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x166f08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x166f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166f0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166f10: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x166f10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x166f14: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x166f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x166f18: 0xc047618  jal         func_11D860
    ctx->pc = 0x166F18u;
    SET_GPR_U32(ctx, 31, 0x166F20u);
    ctx->pc = 0x166F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166F18u;
    // 0x166f1c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x166F18u, 0x166F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F20u;
label_166f20:
    // 0x166f20: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x166f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x166f24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x166f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166f28: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x166f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x166f2c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x166f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x166f30: 0xc050b84  jal         func_142E10
    ctx->pc = 0x166F30u;
    SET_GPR_U32(ctx, 31, 0x166F38u);
    ctx->pc = 0x166F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166F30u;
    // 0x166f34: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x166F30u, 0x166F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F38u;
label_166f38:
    // 0x166f38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x166f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166f3c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x166F3Cu;
    SET_GPR_U32(ctx, 31, 0x166F44u);
    ctx->pc = 0x166F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166F3Cu;
    // 0x166f40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x166F3Cu, 0x166F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F44u;
label_166f44:
    // 0x166f44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x166f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166f48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x166f48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166f4c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x166f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x166f50: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x166F50u;
    SET_GPR_U32(ctx, 31, 0x166F58u);
    ctx->pc = 0x166F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166F50u;
    // 0x166f54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x166F50u, 0x166F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F58u;
label_166f58:
    // 0x166f58: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x166f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166f5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x166f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x166f60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x166f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x166f64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x166f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x166f68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x166f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x166F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F6Cu;
        // 0x166f70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166F74u;
    // 0x166f74: 0x0  nop
    ctx->pc = 0x166f74u;
    // NOP
    // 0x166f78: 0x0  nop
    ctx->pc = 0x166f78u;
    // NOP
    // 0x166f7c: 0x0  nop
    ctx->pc = 0x166f7cu;
    // NOP
    ctx->pc = 0x166f80u;
}
