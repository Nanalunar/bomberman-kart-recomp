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

// Function: sub_0022C050
// Address: 0x22c050 - 0x22c1b0
void sub_0022C050_0x22c050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C050_0x22c050");
#endif

    switch (ctx->pc) {
        case 0x22c068u: goto label_22c068;
        case 0x22c074u: goto label_22c074;
        default: break;
    }

    ctx->pc = 0x22c050u;

    // 0x22c050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22c050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22c054: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c058: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22c058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22c05c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22c05cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c060: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x22C060u;
    {
        const bool branch_taken_0x22c060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c060) {
            ctx->pc = 0x22C188u;
            goto label_22c188;
        }
    }
    ctx->pc = 0x22C068u;
label_22c068:
    // 0x22c068: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22c068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c06c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x22C06Cu;
    {
        const bool branch_taken_0x22c06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c06c) {
            ctx->pc = 0x22C164u;
            goto label_22c164;
        }
    }
    ctx->pc = 0x22C074u;
label_22c074:
    // 0x22c074: 0x0  nop
    ctx->pc = 0x22c074u;
    // NOP
    // 0x22c078: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x22c078u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22c07c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22c07cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22c080: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x22c080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22c084: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c084u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c088: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x22c088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x22c08c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x22c08cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c090: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22c090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22c094: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x22c094u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c098: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22c098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22c09c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x22c09cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c0a0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x22c0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x22c0a4: 0x24631030  addiu       $v1, $v1, 0x1030
    ctx->pc = 0x22c0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4144));
    // 0x22c0a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22c0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c0ac: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x22c0acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x22c0b0: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x22c0b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22c0b4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22c0b4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22c0b8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x22c0b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22c0bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c0bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c0c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x22c0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x22c0c4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x22c0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c0c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22c0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22c0cc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x22c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c0d0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22c0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22c0d4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x22c0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c0d8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x22c0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x22c0dc: 0x24631030  addiu       $v1, $v1, 0x1030
    ctx->pc = 0x22c0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4144));
    // 0x22c0e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c0e4: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x22c0e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x22c0e8: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x22c0e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22c0ec: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22c0ecu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22c0f0: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x22c0f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22c0f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c0f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c0f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x22c0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x22c0fc: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x22c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c100: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22c100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22c104: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x22c104u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c108: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22c108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22c10c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x22c10cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c110: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x22c110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x22c114: 0x24631030  addiu       $v1, $v1, 0x1030
    ctx->pc = 0x22c114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4144));
    // 0x22c118: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22c118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c11c: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x22c11cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x22c120: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x22c120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22c124: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22c124u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22c128: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x22c128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22c12c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c12cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c130: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x22c130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x22c134: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x22c134u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c138: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22c138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22c13c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x22c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c140: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x22c140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x22c144: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x22c144u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c148: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x22c148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x22c14c: 0x24631030  addiu       $v1, $v1, 0x1030
    ctx->pc = 0x22c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4144));
    // 0x22c150: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22c150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22c154: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x22c154u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x22c158: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x22c158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22c15c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x22c15cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22c160: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22c160u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22c164:
    // 0x22c164: 0x0  nop
    ctx->pc = 0x22c164u;
    // NOP
    // 0x22c168: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22c168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22c16c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c16cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c170: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x22c170u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22c174: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x22C174u;
    {
        const bool branch_taken_0x22c174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c174) {
            ctx->pc = 0x22C074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c074;
        }
    }
    ctx->pc = 0x22C17Cu;
    // 0x22c17c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x22c17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22c180: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x22c180u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22c184: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22c184u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_22c188:
    // 0x22c188: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22c188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22c18c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c18cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c190: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x22c190u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x22c194: 0x1460ffb4  bnez        $v1, . + 4 + (-0x4C << 2)
    ctx->pc = 0x22C194u;
    {
        const bool branch_taken_0x22c194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c194) {
            ctx->pc = 0x22C068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c068;
        }
    }
    ctx->pc = 0x22C19Cu;
    // 0x22c19c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c1a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c1a4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x22c1a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22c1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x22C1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C1B0u;
}
