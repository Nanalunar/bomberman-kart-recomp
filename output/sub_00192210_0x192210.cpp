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

// Function: sub_00192210
// Address: 0x192210 - 0x192300
void sub_00192210_0x192210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192210_0x192210");
#endif

    switch (ctx->pc) {
        case 0x192220u: goto label_192220;
        case 0x192274u: goto label_192274;
        case 0x19228cu: goto label_19228c;
        case 0x1922a8u: goto label_1922a8;
        default: break;
    }

    ctx->pc = 0x192210u;

    // 0x192210: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x192210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192214: 0x24070078  addiu       $a3, $zero, 0x78
    ctx->pc = 0x192214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x192218: 0x8064888  j           func_192220
    ctx->pc = 0x192218u;
    ctx->pc = 0x19221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192218u;
    // 0x19221c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192220u;
    goto label_192220;
    ctx->pc = 0x192220u;
label_192220:
    // 0x192220: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x192220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x192224: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x192224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x192228: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x192228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19222c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x192230: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x192230u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192234: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x192234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x192238: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x192238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19223c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19223cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x192240: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x192240u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192244: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x192244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x192248: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x192248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19224c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x19224cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192250: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192250u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192254: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x192254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x192258: 0x24842300  addiu       $a0, $a0, 0x2300
    ctx->pc = 0x192258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8960));
    // 0x19225c: 0x24a523f0  addiu       $a1, $a1, 0x23F0
    ctx->pc = 0x19225cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9200));
    // 0x192260: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x192260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x192264: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x192264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192268: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x192268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19226c: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x19226Cu;
    SET_GPR_U32(ctx, 31, 0x192274u);
    ctx->pc = 0x192270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19226Cu;
    // 0x192270: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x19226Cu, 0x192274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192274u;
label_192274:
    // 0x192274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192278: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x192278u;
    {
        const bool branch_taken_0x192278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x192278) {
            ctx->pc = 0x1922DCu;
            goto label_1922dc;
        }
    }
    ctx->pc = 0x192280u;
    // 0x192280: 0xa6150000  sh          $s5, 0x0($s0)
    ctx->pc = 0x192280u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x192284: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x192284u;
    SET_GPR_U32(ctx, 31, 0x19228Cu);
    ctx->pc = 0x192288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192284u;
    // 0x192288: 0xa6000002  sh          $zero, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x192284u, 0x19228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19228Cu;
label_19228c:
    // 0x19228c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x19228cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x192290: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x192290u;
    {
        const bool branch_taken_0x192290 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x192294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192290u;
        // 0x192294: 0x131c3c  dsll32      $v1, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192290) {
            ctx->pc = 0x1922A8u;
            goto label_1922a8;
        }
    }
    ctx->pc = 0x192298u;
    // 0x192298: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x192298u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19229c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x19229cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1922a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1922A0u;
    {
        const bool branch_taken_0x1922a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1922A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1922A0u;
        // 0x1922a4: 0xa6030004  sh          $v1, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1922a0) {
            ctx->pc = 0x1922ACu;
            goto label_1922ac;
        }
    }
    ctx->pc = 0x1922A8u;
label_1922a8:
    // 0x1922a8: 0xa6130004  sh          $s3, 0x4($s0)
    ctx->pc = 0x1922a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 19));
label_1922ac:
    // 0x1922ac: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x1922acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x1922b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1922b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1922b4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1922b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1922b8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1922b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1922bc: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1922bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1922c0: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x1922c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1922c4: 0xa203000d  sb          $v1, 0xD($s0)
    ctx->pc = 0x1922c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x1922c8: 0xa203000e  sb          $v1, 0xE($s0)
    ctx->pc = 0x1922c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x1922cc: 0xa203000f  sb          $v1, 0xF($s0)
    ctx->pc = 0x1922ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x1922d0: 0xa2120010  sb          $s2, 0x10($s0)
    ctx->pc = 0x1922d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x1922d4: 0xa2110011  sb          $s1, 0x11($s0)
    ctx->pc = 0x1922d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 17));
    // 0x1922d8: 0xa2050012  sb          $a1, 0x12($s0)
    ctx->pc = 0x1922d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 5));
label_1922dc:
    // 0x1922dc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1922dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1922e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1922e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1922e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1922e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1922e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1922e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1922ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1922ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1922f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1922f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1922f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1922f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1922f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1922F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1922FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1922F8u;
        // 0x1922fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1922F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192300u;
}
