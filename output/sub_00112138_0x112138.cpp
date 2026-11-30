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

// Function: sub_00112138
// Address: 0x112138 - 0x112250
void sub_00112138_0x112138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112138_0x112138");
#endif

    switch (ctx->pc) {
        case 0x112140u: goto label_112140;
        case 0x112168u: goto label_112168;
        case 0x112190u: goto label_112190;
        case 0x112224u: goto label_112224;
        default: break;
    }

    ctx->pc = 0x112138u;

    // 0x112138: 0x3e00008  jr          $ra
    ctx->pc = 0x112138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112138u;
        // 0x11213c: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112140u;
label_112140:
    // 0x112140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112144: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x112144u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112148: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x112148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x11214c: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x11214cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112150: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112154: 0x180c82d  daddu       $t9, $t4, $zero
    ctx->pc = 0x112154u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112158: 0xec303  sra         $t8, $t6, 12
    ctx->pc = 0x112158u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 14), 12));
    // 0x11215c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x11215cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112160: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x112160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112164: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x112164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_112168:
    // 0x112168: 0x8d8a0004  lw          $t2, 0x4($t4)
    ctx->pc = 0x112168u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x11216c: 0x300482d  daddu       $t1, $t8, $zero
    ctx->pc = 0x11216cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112170: 0xa1402  srl         $v0, $t2, 16
    ctx->pc = 0x112170u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x112174: 0x30423fff  andi        $v0, $v0, 0x3FFF
    ctx->pc = 0x112174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x112178: 0x122182b  sltu        $v1, $t1, $v0
    ctx->pc = 0x112178u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11217c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11217Cu;
    {
        const bool branch_taken_0x11217c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x112180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11217Cu;
        // 0x112180: 0x8d870000  lw          $a3, 0x0($t4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11217c) {
            ctx->pc = 0x112190u;
            goto label_112190;
        }
    }
    ctx->pc = 0x112184u;
    // 0x112184: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x112184u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112188: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x112188u;
    {
        const bool branch_taken_0x112188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112188u;
        // 0x11218c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112188) {
            ctx->pc = 0x112194u;
            goto label_112194;
        }
    }
    ctx->pc = 0x112190u;
label_112190:
    // 0x112190: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x112190u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_112194:
    // 0x112194: 0x93042  srl         $a2, $t1, 1
    ctx->pc = 0x112194u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
    // 0x112198: 0x25220008  addiu       $v0, $t1, 0x8
    ctx->pc = 0x112198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x11219c: 0x1863021  addu        $a2, $t4, $a2
    ctx->pc = 0x11219cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x1121a0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1121a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1121a4: 0xccc00000  pref        0x00, 0x0($a2)
    ctx->pc = 0x1121a4u;
    // PREF instruction (ignored)
    // 0x1121a8: 0x314dffff  andi        $t5, $t2, 0xFFFF
    ctx->pc = 0x1121a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1121ac: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x1121acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1121b0: 0xcd800000  pref        0x00, 0x0($t4)
    ctx->pc = 0x1121b0u;
    // PREF instruction (ignored)
    // 0x1121b4: 0x725c2  srl         $a0, $a3, 23
    ctx->pc = 0x1121b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 7), 23));
    // 0x1121b8: 0x71240  sll         $v0, $a3, 9
    ctx->pc = 0x1121b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 9));
    // 0x1121bc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1121bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1121c0: 0xa4782  srl         $t0, $t2, 30
    ctx->pc = 0x1121c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 10), 30));
    // 0x1121c4: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x1121c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
    // 0x1121c8: 0x1e31821  addu        $v1, $t7, $v1
    ctx->pc = 0x1121c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x1121cc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1121ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1121d0: 0x591021  addu        $v0, $v0, $t9
    ctx->pc = 0x1121d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x1121d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1121d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1121d8: 0x828c0  sll         $a1, $t0, 3
    ctx->pc = 0x1121d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1121dc: 0x1625821  addu        $t3, $t3, $v0
    ctx->pc = 0x1121dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1121e0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1121e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1121e4: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x1121e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1121e8: 0x90ca0001  lbu         $t2, 0x1($a2)
    ctx->pc = 0x1121e8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1121ec: 0x71473e88  pextlb      $a3, $t2, $a3
    ctx->pc = 0x1121ecu;
    SET_GPR_VEC(ctx, 7, PS2_PEXTLB(GPR_VEC(ctx, 10), GPR_VEC(ctx, 7)));
    // 0x1121f0: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x1121f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1121f4: 0x31220001  andi        $v0, $t1, 0x1
    ctx->pc = 0x1121f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1);
    // 0x1121f8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1121F8u;
    {
        const bool branch_taken_0x1121f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1121f8) {
            ctx->pc = 0x1121FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1121F8u;
            // 0x1121fc: 0x30e70fff  andi        $a3, $a3, 0xFFF (Delay Slot)
            SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4095);
            ctx->in_delay_slot = false;
            ctx->pc = 0x112204u;
            goto label_112204;
        }
    }
    ctx->pc = 0x112200u;
    // 0x112200: 0x73902  srl         $a3, $a3, 4
    ctx->pc = 0x112200u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 4));
label_112204:
    // 0x112204: 0x11110007  beq         $t0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x112204u;
    {
        const bool branch_taken_0x112204 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 17));
        ctx->pc = 0x112208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112204u;
        // 0x112208: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112204) {
            ctx->pc = 0x112224u;
            goto label_112224;
        }
    }
    ctx->pc = 0x11220Cu;
    // 0x11220c: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11220Cu;
    {
        const bool branch_taken_0x11220c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x112210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11220Cu;
        // 0x112210: 0x71840  sll         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11220c) {
            ctx->pc = 0x112224u;
            goto label_112224;
        }
    }
    ctx->pc = 0x112214u;
    // 0x112214: 0x11100003  beq         $t0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x112214u;
    {
        const bool branch_taken_0x112214 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 16));
        ctx->pc = 0x112218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112214u;
        // 0x112218: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112214) {
            ctx->pc = 0x112224u;
            goto label_112224;
        }
    }
    ctx->pc = 0x11221Cu;
    // 0x11221c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11221Cu;
    {
        const bool branch_taken_0x11221c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11221Cu;
        // 0x112220: 0xac8b0000  sw          $t3, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11221c) {
            ctx->pc = 0x112234u;
            goto label_112234;
        }
    }
    ctx->pc = 0x112224u;
label_112224:
    // 0x112224: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x112224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x112228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x112228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11222c: 0x1625821  addu        $t3, $t3, $v0
    ctx->pc = 0x11222cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x112230: 0xac8b0000  sw          $t3, 0x0($a0)
    ctx->pc = 0x112230u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
label_112234:
    // 0x112234: 0x15a0ffcc  bnez        $t5, . + 4 + (-0x34 << 2)
    ctx->pc = 0x112234u;
    {
        const bool branch_taken_0x112234 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x112238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112234u;
        // 0x112238: 0xac8e0004  sw          $t6, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112234) {
            ctx->pc = 0x112168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112168;
        }
    }
    ctx->pc = 0x11223Cu;
    // 0x11223c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11223cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112240: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112240u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112244: 0x3e00008  jr          $ra
    ctx->pc = 0x112244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112244u;
        // 0x112248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11224Cu;
    // 0x11224c: 0x0  nop
    ctx->pc = 0x11224cu;
    // NOP
    ctx->pc = 0x112250u;
}
