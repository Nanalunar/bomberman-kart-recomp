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

// Function: sub_00204040
// Address: 0x204040 - 0x2044b0
void sub_00204040_0x204040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204040_0x204040");
#endif

    switch (ctx->pc) {
        case 0x204098u: goto label_204098;
        case 0x2040b4u: goto label_2040b4;
        case 0x2040d8u: goto label_2040d8;
        case 0x2040f8u: goto label_2040f8;
        case 0x20411cu: goto label_20411c;
        case 0x204160u: goto label_204160;
        case 0x2041ecu: goto label_2041ec;
        case 0x20420cu: goto label_20420c;
        case 0x204234u: goto label_204234;
        case 0x204254u: goto label_204254;
        case 0x20427cu: goto label_20427c;
        case 0x20436cu: goto label_20436c;
        case 0x204378u: goto label_204378;
        default: break;
    }

    ctx->pc = 0x204040u;

    // 0x204040: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x204040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x204044: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x204044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x204048: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x204048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20404c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20404cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x204050: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x204050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x204054: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x204054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x204058: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20405c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204060: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x204060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x204064: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x204064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x204068: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x204068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x20406c: 0xa7a700b0  sh          $a3, 0xB0($sp)
    ctx->pc = 0x20406cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 7));
    // 0x204070: 0xa7a800c0  sh          $t0, 0xC0($sp)
    ctx->pc = 0x204070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 8));
    // 0x204074: 0x93829270  lbu         $v0, -0x6D90($gp)
    ctx->pc = 0x204074u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939248)));
    // 0x204078: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x204078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20407c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20407cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204080: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x204080u;
    {
        const bool branch_taken_0x204080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x204080) {
            ctx->pc = 0x2040B4u;
            goto label_2040b4;
        }
    }
    ctx->pc = 0x204088u;
    // 0x204088: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204088u;
    {
        const bool branch_taken_0x204088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x204088) {
            ctx->pc = 0x204098u;
            goto label_204098;
        }
    }
    ctx->pc = 0x204090u;
    // 0x204090: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x204090u;
    {
        const bool branch_taken_0x204090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204090) {
            ctx->pc = 0x2040CCu;
            goto label_2040cc;
        }
    }
    ctx->pc = 0x204098u;
label_204098:
    // 0x204098: 0x278285a0  addiu       $v0, $gp, -0x7A60
    ctx->pc = 0x204098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935968));
    // 0x20409c: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x20409cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x2040a0: 0x278285b0  addiu       $v0, $gp, -0x7A50
    ctx->pc = 0x2040a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935984));
    // 0x2040a4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x2040a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x2040a8: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x2040a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x2040ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2040ACu;
    {
        const bool branch_taken_0x2040ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2040ac) {
            ctx->pc = 0x2040CCu;
            goto label_2040cc;
        }
    }
    ctx->pc = 0x2040B4u;
label_2040b4:
    // 0x2040b4: 0x278285a0  addiu       $v0, $gp, -0x7A60
    ctx->pc = 0x2040b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935968));
    // 0x2040b8: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x2040b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x2040bc: 0x278285c0  addiu       $v0, $gp, -0x7A40
    ctx->pc = 0x2040bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936000));
    // 0x2040c0: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x2040c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x2040c4: 0x278285b0  addiu       $v0, $gp, -0x7A50
    ctx->pc = 0x2040c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935984));
    // 0x2040c8: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x2040c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
label_2040cc:
    // 0x2040cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2040ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2040d0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2040D0u;
    {
        const bool branch_taken_0x2040d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2040d0) {
            ctx->pc = 0x2041B4u;
            goto label_2041b4;
        }
    }
    ctx->pc = 0x2040D8u;
label_2040d8:
    // 0x2040d8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2040d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2040dc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2040dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2040e0: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x2040e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x2040e4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2040E4u;
    {
        const bool branch_taken_0x2040e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2040e4) {
            ctx->pc = 0x2041B0u;
            goto label_2041b0;
        }
    }
    ctx->pc = 0x2040ECu;
    // 0x2040ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2040ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2040f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2040F0u;
    {
        const bool branch_taken_0x2040f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2040f0) {
            ctx->pc = 0x204174u;
            goto label_204174;
        }
    }
    ctx->pc = 0x2040F8u;
label_2040f8:
    // 0x2040f8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2040f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2040fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2040fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x204100: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x204100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x204104: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x204104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x204108: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x204108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20410c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20410cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204110: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x204110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x204114: 0xc0599dc  jal         func_166770
    ctx->pc = 0x204114u;
    SET_GPR_U32(ctx, 31, 0x20411Cu);
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x204114u, 0x20411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20411Cu;
label_20411c:
    // 0x20411c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x20411cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204120: 0xde620040  ld          $v0, 0x40($s3)
    ctx->pc = 0x204120u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x204124: 0x2153a  dsrl        $v0, $v0, 20
    ctx->pc = 0x204124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 20);
    // 0x204128: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x204128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x20412c: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x20412cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x204130: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x204130u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x204134: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x204134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x204138: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x204138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x20413c: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x20413cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x204140: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x204140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x204144: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x204144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x204148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20414c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x20414cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204150: 0x97a600b0  lhu         $a2, 0xB0($sp)
    ctx->pc = 0x204150u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204154: 0x97a700c0  lhu         $a3, 0xC0($sp)
    ctx->pc = 0x204154u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x204158: 0xc080fb0  jal         func_203EC0
    ctx->pc = 0x204158u;
    SET_GPR_U32(ctx, 31, 0x204160u);
    ctx->pc = 0x203EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203EC0u, 0x204158u, 0x204160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204160u;
label_204160:
    // 0x204160: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x204160u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204164: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x204164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x204168: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x204168u;
    {
        const bool branch_taken_0x204168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x204168) {
            ctx->pc = 0x204194u;
            goto label_204194;
        }
    }
    ctx->pc = 0x204170u;
    // 0x204170: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x204170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_204174:
    // 0x204174: 0x0  nop
    ctx->pc = 0x204174u;
    // NOP
    // 0x204178: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x204178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20417c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x20417cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x204180: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x204180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x204184: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x204184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x204188: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x204188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20418c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x20418Cu;
    {
        const bool branch_taken_0x20418c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20418c) {
            ctx->pc = 0x2040F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2040f8;
        }
    }
    ctx->pc = 0x204194u;
label_204194:
    // 0x204194: 0x0  nop
    ctx->pc = 0x204194u;
    // NOP
    // 0x204198: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x204198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20419c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x20419cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2041a0: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x2041a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x2041a4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2041a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2041a8: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2041A8u;
    {
        const bool branch_taken_0x2041a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2041a8) {
            ctx->pc = 0x2041C4u;
            goto label_2041c4;
        }
    }
    ctx->pc = 0x2041B0u;
label_2041b0:
    // 0x2041b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2041b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2041b4:
    // 0x2041b4: 0x0  nop
    ctx->pc = 0x2041b4u;
    // NOP
    // 0x2041b8: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x2041b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2041bc: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x2041BCu;
    {
        const bool branch_taken_0x2041bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2041bc) {
            ctx->pc = 0x2040D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2040d8;
        }
    }
    ctx->pc = 0x2041C4u;
label_2041c4:
    // 0x2041c4: 0x0  nop
    ctx->pc = 0x2041c4u;
    // NOP
    // 0x2041c8: 0x93829270  lbu         $v0, -0x6D90($gp)
    ctx->pc = 0x2041c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939248)));
    // 0x2041cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2041ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2041d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2041d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2041d4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2041D4u;
    {
        const bool branch_taken_0x2041d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2041d4) {
            ctx->pc = 0x20420Cu;
            goto label_20420c;
        }
    }
    ctx->pc = 0x2041DCu;
    // 0x2041dc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2041DCu;
    {
        const bool branch_taken_0x2041dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2041dc) {
            ctx->pc = 0x2041ECu;
            goto label_2041ec;
        }
    }
    ctx->pc = 0x2041E4u;
    // 0x2041e4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2041E4u;
    {
        const bool branch_taken_0x2041e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2041e4) {
            ctx->pc = 0x204224u;
            goto label_204224;
        }
    }
    ctx->pc = 0x2041ECu;
label_2041ec:
    // 0x2041ec: 0x278285a8  addiu       $v0, $gp, -0x7A58
    ctx->pc = 0x2041ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935976));
    // 0x2041f0: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x2041f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x2041f4: 0x278285b8  addiu       $v0, $gp, -0x7A48
    ctx->pc = 0x2041f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935992));
    // 0x2041f8: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x2041f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x2041fc: 0x278285c8  addiu       $v0, $gp, -0x7A38
    ctx->pc = 0x2041fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936008));
    // 0x204200: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x204200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x204204: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x204204u;
    {
        const bool branch_taken_0x204204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204204) {
            ctx->pc = 0x204224u;
            goto label_204224;
        }
    }
    ctx->pc = 0x20420Cu;
label_20420c:
    // 0x20420c: 0x278285a8  addiu       $v0, $gp, -0x7A58
    ctx->pc = 0x20420cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935976));
    // 0x204210: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x204210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x204214: 0x278285c8  addiu       $v0, $gp, -0x7A38
    ctx->pc = 0x204214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936008));
    // 0x204218: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x204218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x20421c: 0x278285b8  addiu       $v0, $gp, -0x7A48
    ctx->pc = 0x20421cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935992));
    // 0x204220: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x204220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
label_204224:
    // 0x204224: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x204224u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204228: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x204228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20422c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x20422Cu;
    {
        const bool branch_taken_0x20422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20422c) {
            ctx->pc = 0x2043BCu;
            goto label_2043bc;
        }
    }
    ctx->pc = 0x204234u;
label_204234:
    // 0x204234: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x204234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x204238: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x204238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x20423c: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x20423cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x204240: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x204240u;
    {
        const bool branch_taken_0x204240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204240) {
            ctx->pc = 0x2043B8u;
            goto label_2043b8;
        }
    }
    ctx->pc = 0x204248u;
    // 0x204248: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x204248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20424c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x20424Cu;
    {
        const bool branch_taken_0x20424c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20424c) {
            ctx->pc = 0x20437Cu;
            goto label_20437c;
        }
    }
    ctx->pc = 0x204254u;
label_204254:
    // 0x204254: 0x0  nop
    ctx->pc = 0x204254u;
    // NOP
    // 0x204258: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x204258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20425c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x20425cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x204260: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x204260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x204264: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x204264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x204268: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x204268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20426c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20426cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204270: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x204270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204274: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x204274u;
    SET_GPR_U32(ctx, 31, 0x20427Cu);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x204274u, 0x20427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20427Cu;
label_20427c:
    // 0x20427c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20427cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204280: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x204280u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x204284: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x204284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204288: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x204288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20428c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x20428cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204290: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204294: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x204294u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x204298: 0x14200037  bnez        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x204298u;
    {
        const bool branch_taken_0x204298 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x204298) {
            ctx->pc = 0x204378u;
            goto label_204378;
        }
    }
    ctx->pc = 0x2042A0u;
    // 0x2042a0: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x2042a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x2042a4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2042a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2042a8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x2042a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2042ac: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x2042acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2042b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2042b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2042b4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2042b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2042b8: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x2042B8u;
    {
        const bool branch_taken_0x2042b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2042b8) {
            ctx->pc = 0x204378u;
            goto label_204378;
        }
    }
    ctx->pc = 0x2042C0u;
    // 0x2042c0: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x2042c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2042c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2042c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2042c8: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x2042c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2042cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2042ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2042d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2042d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2042d4: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x2042d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2042d8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x2042d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2042dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2042dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2042e0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2042e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2042e4: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x2042E4u;
    {
        const bool branch_taken_0x2042e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2042e4) {
            ctx->pc = 0x204378u;
            goto label_204378;
        }
    }
    ctx->pc = 0x2042ECu;
    // 0x2042ec: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x2042ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x2042f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2042f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2042f4: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x2042f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2042f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2042f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2042fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2042fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204300: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x204300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x204304: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x204304u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204308: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20430c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x20430cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x204310: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x204310u;
    {
        const bool branch_taken_0x204310 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x204310) {
            ctx->pc = 0x204378u;
            goto label_204378;
        }
    }
    ctx->pc = 0x204318u;
    // 0x204318: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x204318u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20431c: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x20431cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x204320: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x204320u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204324: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x204324u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204328: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x204328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20432c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x20432cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x204330: 0x9603000e  lhu         $v1, 0xE($s0)
    ctx->pc = 0x204330u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x204334: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x204334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x204338: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x204338u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20433c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x20433cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204340: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x204340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x204344: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x204344u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x204348: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x204348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20434c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x20434cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x204350: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x204350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x204354: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x204354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x204358: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x204358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20435c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20435cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204360: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x204360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x204364: 0xc0599dc  jal         func_166770
    ctx->pc = 0x204364u;
    SET_GPR_U32(ctx, 31, 0x20436Cu);
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x204364u, 0x20436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20436Cu;
label_20436c:
    // 0x20436c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x20436cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204370: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x204370u;
    {
        const bool branch_taken_0x204370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204370) {
            ctx->pc = 0x20439Cu;
            goto label_20439c;
        }
    }
    ctx->pc = 0x204378u;
label_204378:
    // 0x204378: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x204378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20437c:
    // 0x20437c: 0x0  nop
    ctx->pc = 0x20437cu;
    // NOP
    // 0x204380: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x204380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x204384: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x204384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x204388: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x204388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x20438c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x20438cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x204390: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x204390u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x204394: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x204394u;
    {
        const bool branch_taken_0x204394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x204394) {
            ctx->pc = 0x204254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204254;
        }
    }
    ctx->pc = 0x20439Cu;
label_20439c:
    // 0x20439c: 0x0  nop
    ctx->pc = 0x20439cu;
    // NOP
    // 0x2043a0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2043a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2043a4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2043a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2043a8: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x2043a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x2043ac: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2043acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2043b0: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2043B0u;
    {
        const bool branch_taken_0x2043b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2043b0) {
            ctx->pc = 0x2043CCu;
            goto label_2043cc;
        }
    }
    ctx->pc = 0x2043B8u;
label_2043b8:
    // 0x2043b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2043b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2043bc:
    // 0x2043bc: 0x0  nop
    ctx->pc = 0x2043bcu;
    // NOP
    // 0x2043c0: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x2043c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2043c4: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x2043C4u;
    {
        const bool branch_taken_0x2043c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2043c4) {
            ctx->pc = 0x204234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204234;
        }
    }
    ctx->pc = 0x2043CCu;
label_2043cc:
    // 0x2043cc: 0x0  nop
    ctx->pc = 0x2043ccu;
    // NOP
    // 0x2043d0: 0x2801026  xor         $v0, $s4, $zero
    ctx->pc = 0x2043d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 0));
    // 0x2043d4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2043d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2043d8: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x2043d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2043dc: 0xde850000  ld          $a1, 0x0($s4)
    ctx->pc = 0x2043dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2043e0: 0xde840008  ld          $a0, 0x8($s4)
    ctx->pc = 0x2043e0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2043e4: 0xde830010  ld          $v1, 0x10($s4)
    ctx->pc = 0x2043e4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x2043e8: 0xde820018  ld          $v0, 0x18($s4)
    ctx->pc = 0x2043e8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x2043ec: 0xfcc50000  sd          $a1, 0x0($a2)
    ctx->pc = 0x2043ecu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 5));
    // 0x2043f0: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x2043f0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
    // 0x2043f4: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x2043f4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x2043f8: 0xfcc20018  sd          $v0, 0x18($a2)
    ctx->pc = 0x2043f8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 2));
    // 0x2043fc: 0xde850020  ld          $a1, 0x20($s4)
    ctx->pc = 0x2043fcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x204400: 0xde840028  ld          $a0, 0x28($s4)
    ctx->pc = 0x204400u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x204404: 0xde830030  ld          $v1, 0x30($s4)
    ctx->pc = 0x204404u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x204408: 0xde820038  ld          $v0, 0x38($s4)
    ctx->pc = 0x204408u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 56)));
    // 0x20440c: 0xfcc50020  sd          $a1, 0x20($a2)
    ctx->pc = 0x20440cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 32), GPR_U64(ctx, 5));
    // 0x204410: 0xfcc40028  sd          $a0, 0x28($a2)
    ctx->pc = 0x204410u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 40), GPR_U64(ctx, 4));
    // 0x204414: 0xfcc30030  sd          $v1, 0x30($a2)
    ctx->pc = 0x204414u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 48), GPR_U64(ctx, 3));
    // 0x204418: 0xfcc20038  sd          $v0, 0x38($a2)
    ctx->pc = 0x204418u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 56), GPR_U64(ctx, 2));
    // 0x20441c: 0xde830040  ld          $v1, 0x40($s4)
    ctx->pc = 0x20441cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x204420: 0xde820048  ld          $v0, 0x48($s4)
    ctx->pc = 0x204420u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x204424: 0xfcc30040  sd          $v1, 0x40($a2)
    ctx->pc = 0x204424u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 64), GPR_U64(ctx, 3));
    // 0x204428: 0xfcc20048  sd          $v0, 0x48($a2)
    ctx->pc = 0x204428u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 72), GPR_U64(ctx, 2));
    // 0x20442c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x20442cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x204430: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x204430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x204434: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x204434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x204438: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x204438u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x20443c: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x20443cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x204440: 0xdca40040  ld          $a0, 0x40($a1)
    ctx->pc = 0x204440u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x204444: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x204444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x204448: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x204448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20444c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x20444cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x204450: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x204450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x204454: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x204454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x204458: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x204458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20445c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x20445cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x204460: 0xfca20040  sd          $v0, 0x40($a1)
    ctx->pc = 0x204460u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 2));
    // 0x204464: 0xde630040  ld          $v1, 0x40($s3)
    ctx->pc = 0x204464u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x204468: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x204468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x20446c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20446cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x204470: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x204470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x204474: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x204474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x204478: 0xdc620040  ld          $v0, 0x40($v1)
    ctx->pc = 0x204478u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x20447c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20447cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x204480: 0xfc620040  sd          $v0, 0x40($v1)
    ctx->pc = 0x204480u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 64), GPR_U64(ctx, 2));
    // 0x204484: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x204484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204488: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x204488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20448c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20448cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x204490: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x204490u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x204494: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x204494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204498: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x204498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20449c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20449cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2044a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2044a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2044a4: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x2044a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2044a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2044A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2044A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2044B0u;
}
