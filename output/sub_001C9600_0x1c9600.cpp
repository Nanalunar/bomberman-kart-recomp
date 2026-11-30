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

// Function: sub_001C9600
// Address: 0x1c9600 - 0x1c9870
void sub_001C9600_0x1c9600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9600_0x1c9600");
#endif

    switch (ctx->pc) {
        case 0x1c9670u: goto label_1c9670;
        case 0x1c9694u: goto label_1c9694;
        case 0x1c96f0u: goto label_1c96f0;
        case 0x1c9710u: goto label_1c9710;
        case 0x1c9744u: goto label_1c9744;
        case 0x1c9770u: goto label_1c9770;
        case 0x1c9780u: goto label_1c9780;
        case 0x1c97a8u: goto label_1c97a8;
        case 0x1c9808u: goto label_1c9808;
        case 0x1c982cu: goto label_1c982c;
        case 0x1c983cu: goto label_1c983c;
        default: break;
    }

    ctx->pc = 0x1c9600u;

    // 0x1c9600: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c9600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1c9604: 0x3c02c019  lui         $v0, 0xC019
    ctx->pc = 0x1c9604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49177 << 16));
    // 0x1c9608: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c9608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c960c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1c960cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1c9610: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c9610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c9614: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c9614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c9618: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c9618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c961c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c961cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c9620: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c9620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c9624: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1c9624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1c9628: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c9628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c962c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c962cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c9630: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c9630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c9634: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c9634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c9638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c9638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c963c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c963cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c9640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c9640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c9644: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c9644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c9648: 0xafa500ac  sw          $a1, 0xAC($sp)
    ctx->pc = 0x1c9648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
    // 0x1c964c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c964cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c9650: 0x8cb702ec  lw          $s7, 0x2EC($a1)
    ctx->pc = 0x1c9650u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c9654: 0x8cbe02f0  lw          $fp, 0x2F0($a1)
    ctx->pc = 0x1c9654u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c9658: 0x8cb602f4  lw          $s6, 0x2F4($a1)
    ctx->pc = 0x1c9658u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c965c: 0x8cb002f8  lw          $s0, 0x2F8($a1)
    ctx->pc = 0x1c965cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c9660: 0x8cb102fc  lw          $s1, 0x2FC($a1)
    ctx->pc = 0x1c9660u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1c9664: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c9664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c9668: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C9668u;
    SET_GPR_U32(ctx, 31, 0x1C9670u);
    ctx->pc = 0x1C966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9668u;
    // 0x1c966c: 0xaca202e8  sw          $v0, 0x2E8($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C9668u, 0x1C9670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9670u;
label_1c9670:
    // 0x1c9670: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1c9670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c9674: 0x8c4202e8  lw          $v0, 0x2E8($v0)
    ctx->pc = 0x1c9674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 744)));
    // 0x1c9678: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x1c9678u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c967c: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C967Cu;
    {
        const bool branch_taken_0x1c967c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c967c) {
            ctx->pc = 0x1C9700u;
            goto label_1c9700;
        }
    }
    ctx->pc = 0x1C9684u;
    // 0x1c9684: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1c9684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c9688: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c9688u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c968c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c968cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9690: 0xac4002e8  sw          $zero, 0x2E8($v0)
    ctx->pc = 0x1c9690u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 744), GPR_U32(ctx, 0));
label_1c9694:
    // 0x1c9694: 0x2c41021  addu        $v0, $s6, $a0
    ctx->pc = 0x1c9694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x1c9698: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c9698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c969c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C969Cu;
    {
        const bool branch_taken_0x1c969c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c969c) {
            ctx->pc = 0x1C96F0u;
            goto label_1c96f0;
        }
    }
    ctx->pc = 0x1C96A4u;
    // 0x1c96a4: 0x7a270000  lq          $a3, 0x0($s1)
    ctx->pc = 0x1c96a4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c96a8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1c96a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1c96ac: 0x2e24021  addu        $t0, $s7, $v0
    ctx->pc = 0x1c96acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1c96b0: 0x34880  sll         $t1, $v1, 2
    ctx->pc = 0x1c96b0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c96b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1c96b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c96b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c96b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c96bc: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x1c96bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1c96c0: 0x2c92821  addu        $a1, $s6, $t1
    ctx->pc = 0x1c96c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 9)));
    // 0x1c96c4: 0x3c91021  addu        $v0, $fp, $t1
    ctx->pc = 0x1c96c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 9)));
    // 0x1c96c8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c96c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c96cc: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1c96ccu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1c96d0: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x1c96d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x1c96d4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c96d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c96d8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1c96d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1c96dc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c96dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c96e0: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x1c96e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c96e4: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x1c96e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c96e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C96E8u;
    {
        const bool branch_taken_0x1c96e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C96E8u;
        // 0x1c96ec: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c96e8) {
            ctx->pc = 0x1C9700u;
            goto label_1c9700;
        }
    }
    ctx->pc = 0x1C96F0u;
label_1c96f0:
    // 0x1c96f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c96f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c96f4: 0x28620016  slti        $v0, $v1, 0x16
    ctx->pc = 0x1c96f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1c96f8: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1C96F8u;
    {
        const bool branch_taken_0x1c96f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C96FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C96F8u;
        // 0x1c96fc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c96f8) {
            ctx->pc = 0x1C9694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9694;
        }
    }
    ctx->pc = 0x1C9700u;
label_1c9700:
    // 0x1c9700: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c9700u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9704: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c9704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9708: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c9708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c970c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c970cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9710:
    // 0x1c9710: 0x2d1a021  addu        $s4, $s6, $s1
    ctx->pc = 0x1c9710u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1c9714: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1c9714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c9718: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C9718u;
    {
        const bool branch_taken_0x1c9718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9718) {
            ctx->pc = 0x1C97E8u;
            goto label_1c97e8;
        }
    }
    ctx->pc = 0x1C9720u;
    // 0x1c9720: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c9720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c9724: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1c9724u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1c9728: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1c9728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c972c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1c972cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c9730: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1C9730u;
    {
        const bool branch_taken_0x1c9730 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9730u;
        // 0x1c9734: 0x2f22021  addu        $a0, $s7, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9730) {
            ctx->pc = 0x1C9770u;
            goto label_1c9770;
        }
    }
    ctx->pc = 0x1C9738u;
    // 0x1c9738: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1c9738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c973c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C973Cu;
    SET_GPR_U32(ctx, 31, 0x1C9744u);
    ctx->pc = 0x1C9740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C973Cu;
    // 0x1c9740: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C973Cu, 0x1C9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9744u;
label_1c9744:
    // 0x1c9744: 0x2131821  addu        $v1, $s0, $s3
    ctx->pc = 0x1c9744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1c9748: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1c9748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1c974c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c974cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9750: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c9750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9754: 0x0  nop
    ctx->pc = 0x1c9754u;
    // NOP
    // 0x1c9758: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c9758u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c975c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c975cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c9760: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c9760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9764: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c9764u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c9768: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1C9768u;
    {
        const bool branch_taken_0x1c9768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9768u;
        // 0x1c976c: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9768) {
            ctx->pc = 0x1C97E8u;
            goto label_1c97e8;
        }
    }
    ctx->pc = 0x1C9770u;
label_1c9770:
    // 0x1c9770: 0x2f22021  addu        $a0, $s7, $s2
    ctx->pc = 0x1c9770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1c9774: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c9774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9778: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C9778u;
    SET_GPR_U32(ctx, 31, 0x1C9780u);
    ctx->pc = 0x1C977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9778u;
    // 0x1c977c: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C9778u, 0x1C9780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9780u;
label_1c9780:
    // 0x1c9780: 0x3d11021  addu        $v0, $fp, $s1
    ctx->pc = 0x1c9780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
    // 0x1c9784: 0x24440003  addiu       $a0, $v0, 0x3
    ctx->pc = 0x1c9784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1c9788: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1c9788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1c978c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C978Cu;
    {
        const bool branch_taken_0x1c978c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c978c) {
            ctx->pc = 0x1C97A8u;
            goto label_1c97a8;
        }
    }
    ctx->pc = 0x1C9794u;
    // 0x1c9794: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1c9794u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x1c9798: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1c9798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1c979c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c979cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c97a0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C97A0u;
    {
        const bool branch_taken_0x1c97a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97A0u;
        // 0x1c97a4: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97a0) {
            ctx->pc = 0x1C97E8u;
            goto label_1c97e8;
        }
    }
    ctx->pc = 0x1C97A8u;
label_1c97a8:
    // 0x1c97a8: 0x2131821  addu        $v1, $s0, $s3
    ctx->pc = 0x1c97a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1c97ac: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c97acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c97b0: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x1c97b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x1c97b4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c97b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c97b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c97b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c97bc: 0x0  nop
    ctx->pc = 0x1c97bcu;
    // NOP
    // 0x1c97c0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c97c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c97c4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c97c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c97c8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c97c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c97cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c97ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c97d0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1c97d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1c97d4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1c97d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c97d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C97D8u;
    {
        const bool branch_taken_0x1c97d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c97d8) {
            ctx->pc = 0x1C97E8u;
            goto label_1c97e8;
        }
    }
    ctx->pc = 0x1C97E0u;
    // 0x1c97e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c97e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c97e4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1c97e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c97e8:
    // 0x1c97e8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1c97e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1c97ec: 0x2aa20016  slti        $v0, $s5, 0x16
    ctx->pc = 0x1c97ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1c97f0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1c97f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1c97f4: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1c97f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1c97f8: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1C97F8u;
    {
        const bool branch_taken_0x1c97f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C97F8u;
        // 0x1c97fc: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c97f8) {
            ctx->pc = 0x1C9710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9710;
        }
    }
    ctx->pc = 0x1C9800u;
    // 0x1c9800: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C9800u;
    SET_GPR_U32(ctx, 31, 0x1C9808u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C9800u, 0x1C9808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9808u;
label_1c9808:
    // 0x1c9808: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x1c9808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c980c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1c980cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1c9810: 0x24470100  addiu       $a3, $v0, 0x100
    ctx->pc = 0x1c9810u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1c9814: 0x24050062  addiu       $a1, $zero, 0x62
    ctx->pc = 0x1c9814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x1c9818: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c9818u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c981c: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c981cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c9820: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c9820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9824: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C9824u;
    SET_GPR_U32(ctx, 31, 0x1C982Cu);
    ctx->pc = 0x1C9828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9824u;
    // 0x1c9828: 0x244602a0  addiu       $a2, $v0, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C9824u, 0x1C982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C982Cu;
label_1c982c:
    // 0x1c982c: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x1c982cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c9830: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c9830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c9834: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C9834u;
    SET_GPR_U32(ctx, 31, 0x1C983Cu);
    ctx->pc = 0x1C9838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9834u;
    // 0x1c9838: 0x24847960  addiu       $a0, $a0, 0x7960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C9834u, 0x1C983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C983Cu;
label_1c983c:
    // 0x1c983c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c983cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c9840: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c9840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9844: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c9844u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c9848: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c9848u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c984c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c984cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c9850: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c9850u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c9854: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c9854u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c9858: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c9858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c985c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c985cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c9860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c9860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9864: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c9864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9868: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9868u;
        // 0x1c986c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9870u;
}
