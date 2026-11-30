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

// Function: sub_00207110
// Address: 0x207110 - 0x2071d0
void sub_00207110_0x207110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207110_0x207110");
#endif

    switch (ctx->pc) {
        case 0x207138u: goto label_207138;
        case 0x207194u: goto label_207194;
        default: break;
    }

    ctx->pc = 0x207110u;

    // 0x207110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x207110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x207114: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x207114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x207118: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x207118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20711c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20711cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x207120: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207124: 0x3c120028  lui         $s2, 0x28
    ctx->pc = 0x207124u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)40 << 16));
    // 0x207128: 0x26522030  addiu       $s2, $s2, 0x2030
    ctx->pc = 0x207128u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8240));
    // 0x20712c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20712cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207130: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x207130u;
    {
        const bool branch_taken_0x207130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207130) {
            ctx->pc = 0x20719Cu;
            goto label_20719c;
        }
    }
    ctx->pc = 0x207138u;
label_207138:
    // 0x207138: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x207138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x20713c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x20713cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x207140: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207140u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207144: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x207144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x207148: 0x24637eb0  addiu       $v1, $v1, 0x7EB0
    ctx->pc = 0x207148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32432));
    // 0x20714c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20714cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207150: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x207150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x207154: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x207154u;
    {
        const bool branch_taken_0x207154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x207154) {
            ctx->pc = 0x207194u;
            goto label_207194;
        }
    }
    ctx->pc = 0x20715Cu;
    // 0x20715c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20715cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207160: 0x9023203e  lbu         $v1, 0x203E($at)
    ctx->pc = 0x207160u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x28203Eu));
    // 0x207164: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x207164u;
    {
        const bool branch_taken_0x207164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x207164) {
            ctx->pc = 0x207194u;
            goto label_207194;
        }
    }
    ctx->pc = 0x20716Cu;
    // 0x20716c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x20716cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x207170: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x207170u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x207174: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x207174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x207178: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x207178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x20717c: 0x24427eb0  addiu       $v0, $v0, 0x7EB0
    ctx->pc = 0x20717cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32432));
    // 0x207180: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x207180u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207184: 0xa220000b  sb          $zero, 0xB($s1)
    ctx->pc = 0x207184u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x207188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x207188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20718c: 0xc081cd0  jal         func_207340
    ctx->pc = 0x20718Cu;
    SET_GPR_U32(ctx, 31, 0x207194u);
    ctx->pc = 0x207340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207340u, 0x20718Cu, 0x207194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207194u;
label_207194:
    // 0x207194: 0x0  nop
    ctx->pc = 0x207194u;
    // NOP
    // 0x207198: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x207198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20719c:
    // 0x20719c: 0x0  nop
    ctx->pc = 0x20719cu;
    // NOP
    // 0x2071a0: 0x2a030010  slti        $v1, $s0, 0x10
    ctx->pc = 0x2071a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2071a4: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2071A4u;
    {
        const bool branch_taken_0x2071a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2071a4) {
            ctx->pc = 0x207138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207138;
        }
    }
    ctx->pc = 0x2071ACu;
    // 0x2071ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2071acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2071b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2071b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2071b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2071b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2071b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2071b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2071bc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2071bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2071c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2071C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2071C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2071C8u;
    // 0x2071c8: 0x0  nop
    ctx->pc = 0x2071c8u;
    // NOP
    // 0x2071cc: 0x0  nop
    ctx->pc = 0x2071ccu;
    // NOP
    ctx->pc = 0x2071d0u;
}
