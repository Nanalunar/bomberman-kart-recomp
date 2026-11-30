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

// Function: sub_00129110
// Address: 0x129110 - 0x129210
void sub_00129110_0x129110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129110_0x129110");
#endif

    switch (ctx->pc) {
        case 0x12912cu: goto label_12912c;
        case 0x12913cu: goto label_12913c;
        case 0x129140u: goto label_129140;
        case 0x129154u: goto label_129154;
        case 0x129190u: goto label_129190;
        case 0x1291c0u: goto label_1291c0;
        case 0x129200u: goto label_129200;
        default: break;
    }

    ctx->pc = 0x129110u;

    // 0x129110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x129110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x129114: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x129114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x129118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12911c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12911Cu;
    {
        const bool branch_taken_0x12911c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x129120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12911Cu;
        // 0x129120: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12911c) {
            ctx->pc = 0x12912Cu;
            goto label_12912c;
        }
    }
    ctx->pc = 0x129124u;
    // 0x129124: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x129124u;
    {
        const bool branch_taken_0x129124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129124u;
        // 0x129128: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129124) {
            ctx->pc = 0x129204u;
            goto label_129204;
        }
    }
    ctx->pc = 0x12912Cu;
label_12912c:
    // 0x12912c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x12912cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129130: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x129130u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129134: 0xc04a404  jal         func_129010
    ctx->pc = 0x129134u;
    SET_GPR_U32(ctx, 31, 0x12913Cu);
    ctx->pc = 0x129138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129134u;
    // 0x129138: 0x24e60010  addiu       $a2, $a3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129010u, 0x129134u, 0x12913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12913Cu;
label_12913c:
    // 0x12913c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12913cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_129140:
    // 0x129140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x129140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x129144: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129148: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x129148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x12914c: 0xc04a408  jal         func_129020
    ctx->pc = 0x12914Cu;
    SET_GPR_U32(ctx, 31, 0x129154u);
    ctx->pc = 0x129150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12914Cu;
    // 0x129150: 0x24850020  addiu       $a1, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x12914Cu, 0x129154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129154u;
label_129154:
    // 0x129154: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x129154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x129158: 0x0  nop
    ctx->pc = 0x129158u;
    // NOP
    // 0x12915c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12915cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129160: 0x0  nop
    ctx->pc = 0x129160u;
    // NOP
    // 0x129164: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x129164u;
    {
        const bool branch_taken_0x129164 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x129164) {
            ctx->pc = 0x129190u;
            goto label_129190;
        }
    }
    ctx->pc = 0x12916Cu;
    // 0x12916c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x12916cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x129170: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x129170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x129174: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x129174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x129178: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x129178u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x12917c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x12917Cu;
    {
        const bool branch_taken_0x12917c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12917c) {
            ctx->pc = 0x129188u;
            goto label_129188;
        }
    }
    ctx->pc = 0x129184u;
    // 0x129184: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x129184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_129188:
    // 0x129188: 0x1503ffed  bne         $t0, $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x129188u;
    {
        const bool branch_taken_0x129188 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x12918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129188u;
        // 0x12918c: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129188) {
            ctx->pc = 0x129140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129140;
        }
    }
    ctx->pc = 0x129190u;
label_129190:
    // 0x129190: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x129190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x129194: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x129194u;
    {
        const bool branch_taken_0x129194 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x129194) {
            ctx->pc = 0x1291A4u;
            goto label_1291a4;
        }
    }
    ctx->pc = 0x12919Cu;
    // 0x12919c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x12919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1291a0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x1291a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1291a4:
    // 0x1291a4: 0x0  nop
    ctx->pc = 0x1291a4u;
    // NOP
    // 0x1291a8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1291a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1291ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1291acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1291b0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1291b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1291b4: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x1291b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1291b8: 0xc04a408  jal         func_129020
    ctx->pc = 0x1291B8u;
    SET_GPR_U32(ctx, 31, 0x1291C0u);
    ctx->pc = 0x1291BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1291B8u;
    // 0x1291bc: 0x24850020  addiu       $a1, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x1291B8u, 0x1291C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1291C0u;
label_1291c0:
    // 0x1291c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1291c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1291c4: 0x0  nop
    ctx->pc = 0x1291c4u;
    // NOP
    // 0x1291c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1291c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1291cc: 0x0  nop
    ctx->pc = 0x1291ccu;
    // NOP
    // 0x1291d0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1291D0u;
    {
        const bool branch_taken_0x1291d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1291d0) {
            ctx->pc = 0x129200u;
            goto label_129200;
        }
    }
    ctx->pc = 0x1291D8u;
    // 0x1291d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1291d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1291dc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1291DCu;
    {
        const bool branch_taken_0x1291dc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1291dc) {
            ctx->pc = 0x1291ECu;
            goto label_1291ec;
        }
    }
    ctx->pc = 0x1291E4u;
    // 0x1291e4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1291e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1291e8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1291e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1291ec:
    // 0x1291ec: 0x0  nop
    ctx->pc = 0x1291ecu;
    // NOP
    // 0x1291f0: 0x11030004  beq         $t0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1291F0u;
    {
        const bool branch_taken_0x1291f0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        ctx->pc = 0x1291F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1291F0u;
        // 0x1291f4: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1291f0) {
            ctx->pc = 0x129204u;
            goto label_129204;
        }
    }
    ctx->pc = 0x1291F8u;
    // 0x1291f8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1291F8u;
    {
        const bool branch_taken_0x1291f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1291f8) {
            ctx->pc = 0x129190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129190;
        }
    }
    ctx->pc = 0x129200u;
label_129200:
    // 0x129200: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x129200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_129204:
    // 0x129204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x129204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129208: 0x3e00008  jr          $ra
    ctx->pc = 0x129208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129208u;
        // 0x12920c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129210u;
}
