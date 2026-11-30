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

// Function: sub_0010B108
// Address: 0x10b108 - 0x10b220
void sub_0010B108_0x10b108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B108_0x10b108");
#endif

    switch (ctx->pc) {
        case 0x10b160u: goto label_10b160;
        case 0x10b1acu: goto label_10b1ac;
        case 0x10b1ccu: goto label_10b1cc;
        case 0x10b1f0u: goto label_10b1f0;
        case 0x10b1f8u: goto label_10b1f8;
        default: break;
    }

    ctx->pc = 0x10b108u;

    // 0x10b108: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x10b108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x10b10c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x10b10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x10b110: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x10b110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x10b114: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b118: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10b118u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b11c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10b11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b120: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x10b120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x10b124: 0x72442018  mult1       $a0, $s2, $a0
    ctx->pc = 0x10b124u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x10b128: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x10b128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x10b12c: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x10b12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x10b130: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x10b130u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    // 0x10b134: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x10b134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x10b138: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x10b138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x10b13c: 0x2662b690  addiu       $v0, $s3, -0x4970
    ctx->pc = 0x10b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948496));
    // 0x10b140: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x10b140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10b144: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x10b144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b148: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x10b148u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b14c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x10b14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x10b150: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B150u;
    {
        const bool branch_taken_0x10b150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B150u;
        // 0x10b154: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b150) {
            ctx->pc = 0x10B168u;
            goto label_10b168;
        }
    }
    ctx->pc = 0x10B158u;
    // 0x10b158: 0xc040810  jal         func_102040
    ctx->pc = 0x10B158u;
    SET_GPR_U32(ctx, 31, 0x10B160u);
    ctx->pc = 0x102040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102040u, 0x10B158u, 0x10B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B160u;
label_10b160:
    // 0x10b160: 0x441001e  bgez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x10B160u;
    {
        const bool branch_taken_0x10b160 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B160u;
        // 0x10b164: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b160) {
            ctx->pc = 0x10B1DCu;
            goto label_10b1dc;
        }
    }
    ctx->pc = 0x10B168u;
label_10b168:
    // 0x10b168: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x10b168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x10b16c: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x10b16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x10b170: 0x2073818  mult        $a3, $s0, $a3
    ctx->pc = 0x10b170u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x10b174: 0x72431818  mult1       $v1, $s2, $v1
    ctx->pc = 0x10b174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x10b178: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x10b178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10b17c: 0x2673b690  addiu       $s3, $s3, -0x4970
    ctx->pc = 0x10b17cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948496));
    // 0x10b180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b184: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x10b184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x10b188: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x10b188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x10b18c: 0xe39021  addu        $s2, $a3, $v1
    ctx->pc = 0x10b18cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x10b190: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x10b190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x10b194: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x10b194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x10b198: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x10b198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x10b19c: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x10b19cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x10b1a0: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x10b1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x10b1a4: 0xc040966  jal         func_102598
    ctx->pc = 0x10B1A4u;
    SET_GPR_U32(ctx, 31, 0x10B1ACu);
    ctx->pc = 0x10B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1A4u;
    // 0x10b1a8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x10B1A4u, 0x10B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1ACu;
label_10b1ac:
    // 0x10b1ac: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x10b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10b1b0: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x10b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x10b1b4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x10b1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x10b1b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1bc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x10b1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x10b1c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10b1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b1c4: 0xc040818  jal         func_102060
    ctx->pc = 0x10B1C4u;
    SET_GPR_U32(ctx, 31, 0x10B1CCu);
    ctx->pc = 0x10B1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1C4u;
    // 0x10b1c8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102060u, 0x10B1C4u, 0x10B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1CCu;
label_10b1cc:
    // 0x10b1cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10b1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1d0: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10B1D0u;
    {
        const bool branch_taken_0x10b1d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1D0u;
        // 0x10b1d4: 0x2721821  addu        $v1, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1d0) {
            ctx->pc = 0x10B1F8u;
            goto label_10b1f8;
        }
    }
    ctx->pc = 0x10B1D8u;
    // 0x10b1d8: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10b1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
label_10b1dc:
    // 0x10b1dc: 0x8c4375d4  lw          $v1, 0x75D4($v0)
    ctx->pc = 0x10b1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30164)));
    // 0x10b1e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B1E0u;
    {
        const bool branch_taken_0x10b1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1E0u;
        // 0x10b1e4: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1e0) {
            ctx->pc = 0x10B1F0u;
            goto label_10b1f0;
        }
    }
    ctx->pc = 0x10B1E8u;
    // 0x10b1e8: 0xc040f50  jal         func_103D40
    ctx->pc = 0x10B1E8u;
    SET_GPR_U32(ctx, 31, 0x10B1F0u);
    ctx->pc = 0x10B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1E8u;
    // 0x10b1ec: 0x248415e8  addiu       $a0, $a0, 0x15E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x10B1E8u, 0x10B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1F0u;
label_10b1f0:
    // 0x10b1f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10B1F0u;
    {
        const bool branch_taken_0x10b1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1F0u;
        // 0x10b1f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1f0) {
            ctx->pc = 0x10B200u;
            goto label_10b200;
        }
    }
    ctx->pc = 0x10B1F8u;
label_10b1f8:
    // 0x10b1f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b1fc: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x10b1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_10b200:
    // 0x10b200: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x10b200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10b204: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x10b204u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10b208: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x10b208u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10b20c: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x10b20cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10b210: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b210u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b214: 0x3e00008  jr          $ra
    ctx->pc = 0x10B214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B214u;
        // 0x10b218: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B21Cu;
    // 0x10b21c: 0x0  nop
    ctx->pc = 0x10b21cu;
    // NOP
    ctx->pc = 0x10b220u;
}
