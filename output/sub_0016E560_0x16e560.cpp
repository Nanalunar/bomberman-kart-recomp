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

// Function: sub_0016E560
// Address: 0x16e560 - 0x16e6f0
void sub_0016E560_0x16e560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E560_0x16e560");
#endif

    switch (ctx->pc) {
        case 0x16e5b4u: goto label_16e5b4;
        case 0x16e5f8u: goto label_16e5f8;
        case 0x16e610u: goto label_16e610;
        case 0x16e618u: goto label_16e618;
        case 0x16e620u: goto label_16e620;
        case 0x16e66cu: goto label_16e66c;
        default: break;
    }

    ctx->pc = 0x16e560u;

    // 0x16e560: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x16e560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x16e564: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x16e564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x16e568: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x16e568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x16e56c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16e56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16e570: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x16e570u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e574: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16e574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16e578: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x16e578u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e57c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16e57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16e580: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x16e580u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e584: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16e584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16e588: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16e588u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e58c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16e58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16e590: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x16e590u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e594: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16e594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16e598: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x16e598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e59c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16e59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16e5a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16e5a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e5a4: 0x8f8491d4  lw          $a0, -0x6E2C($gp)
    ctx->pc = 0x16e5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939092)));
    // 0x16e5a8: 0x87a500b0  lh          $a1, 0xB0($sp)
    ctx->pc = 0x16e5a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16e5ac: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16E5ACu;
    SET_GPR_U32(ctx, 31, 0x16E5B4u);
    ctx->pc = 0x16E5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E5ACu;
    // 0x16e5b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16E5ACu, 0x16E5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E5B4u;
label_16e5b4:
    // 0x16e5b4: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x16e5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16e5b8: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x16e5b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x16e5bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16e5bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16e5c0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16e5c0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16e5c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16e5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16e5c8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x16e5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16e5cc: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x16e5ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e5d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16e5d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16e5d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16e5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e5d8: 0x5b900  sll         $s7, $a1, 4
    ctx->pc = 0x16e5d8u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16e5dc: 0x13200b  movn        $a0, $zero, $s3
    ctx->pc = 0x16e5dcu;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x16e5e0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x16e5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16e5e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16e5e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16e5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16e5ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16e5ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16e5f0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x16E5F0u;
    {
        const bool branch_taken_0x16e5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5F0u;
        // 0x16e5f4: 0x28900  sll         $s1, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e5f0) {
            ctx->pc = 0x16E698u;
            goto label_16e698;
        }
    }
    ctx->pc = 0x16E5F8u;
label_16e5f8:
    // 0x16e5f8: 0x262001b  divu        $zero, $s3, $v0
    ctx->pc = 0x16e5f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x16e5fc: 0x0  nop
    ctx->pc = 0x16e5fcu;
    // NOP
    // 0x16e600: 0x0  nop
    ctx->pc = 0x16e600u;
    // NOP
    // 0x16e604: 0x2810  mfhi        $a1
    ctx->pc = 0x16e604u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x16e608: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16E608u;
    SET_GPR_U32(ctx, 31, 0x16E610u);
    ctx->pc = 0x16E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E608u;
    // 0x16e60c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16E608u, 0x16E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E610u;
label_16e610:
    // 0x16e610: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16E610u;
    SET_GPR_U32(ctx, 31, 0x16E618u);
    ctx->pc = 0x16E614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E610u;
    // 0x16e614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16E610u, 0x16E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E618u;
label_16e618:
    // 0x16e618: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x16e618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x16e61c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16e61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16e620:
    // 0x16e620: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16e620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e624: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16e624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16e628: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16e628u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16e62c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16e62cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16e630: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16e630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16e634: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16e634u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16e638: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16E638u;
    {
        const bool branch_taken_0x16e638 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E638u;
        // 0x16e63c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e638) {
            ctx->pc = 0x16E620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e620;
        }
    }
    ctx->pc = 0x16E640u;
    // 0x16e640: 0x87a70092  lh          $a3, 0x92($sp)
    ctx->pc = 0x16e640u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 146)));
    // 0x16e644: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x16e644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x16e648: 0x87a20094  lh          $v0, 0x94($sp)
    ctx->pc = 0x16e648u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x16e64c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16e64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e650: 0x8f8591d0  lw          $a1, -0x6E30($gp)
    ctx->pc = 0x16e650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939088)));
    // 0x16e654: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x16e654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x16e658: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x16e658u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x16e65c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16e660: 0xa7a70092  sh          $a3, 0x92($sp)
    ctx->pc = 0x16e660u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 146), (uint16_t)GPR_U32(ctx, 7));
    // 0x16e664: 0xc05b6c0  jal         func_16DB00
    ctx->pc = 0x16E664u;
    SET_GPR_U32(ctx, 31, 0x16E66Cu);
    ctx->pc = 0x16E668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E664u;
    // 0x16e668: 0xa7a20094  sh          $v0, 0x94($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB00u, 0x16E664u, 0x16E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E66Cu;
label_16e66c:
    // 0x16e66c: 0x3c03cccc  lui         $v1, 0xCCCC
    ctx->pc = 0x16e66cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52428 << 16));
    // 0x16e670: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16e670u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e674: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x16e674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x16e678: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x16e678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x16e67c: 0x730019  multu       $v1, $s3
    ctx->pc = 0x16e67cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x16e680: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x16e680u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16e684: 0x2378823  subu        $s1, $s1, $s7
    ctx->pc = 0x16e684u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
    // 0x16e688: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x16e688u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x16e68c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16e68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e690: 0x1010  mfhi        $v0
    ctx->pc = 0x16e690u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x16e694: 0x298c2  srl         $s3, $v0, 3
    ctx->pc = 0x16e694u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_16e698:
    // 0x16e698: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E698u;
    {
        const bool branch_taken_0x16e698 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e698) {
            ctx->pc = 0x16E6B0u;
            goto label_16e6b0;
        }
    }
    ctx->pc = 0x16E6A0u;
    // 0x16e6a0: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E6A0u;
    {
        const bool branch_taken_0x16e6a0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e6a0) {
            ctx->pc = 0x16E6B0u;
            goto label_16e6b0;
        }
    }
    ctx->pc = 0x16E6A8u;
    // 0x16e6a8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E6A8u;
    {
        const bool branch_taken_0x16e6a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e6a8) {
            ctx->pc = 0x16E6C0u;
            goto label_16e6c0;
        }
    }
    ctx->pc = 0x16E6B0u;
label_16e6b0:
    // 0x16e6b0: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x16e6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16e6b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16e6b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16e6b8: 0x1c40ffcf  bgtz        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x16E6B8u;
    {
        const bool branch_taken_0x16e6b8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x16E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6B8u;
        // 0x16e6bc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e6b8) {
            ctx->pc = 0x16E5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e5f8;
        }
    }
    ctx->pc = 0x16E6C0u;
label_16e6c0:
    // 0x16e6c0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x16e6c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e6c4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x16e6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16e6c8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x16e6c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16e6cc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16e6ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e6d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16e6d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16e6d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16e6d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e6d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16e6d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e6dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16e6dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e6e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16e6e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e6e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16e6e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x16E6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E6E8u;
        // 0x16e6ec: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E6F0u;
}
