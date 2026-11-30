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

// Function: sub_002082C0
// Address: 0x2082c0 - 0x208390
void sub_002082C0_0x2082c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002082C0_0x2082c0");
#endif

    ctx->pc = 0x2082c0u;

    // 0x2082c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2082c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2082c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2082c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2082c8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x2082c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x2082cc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x2082ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2082d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2082d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2082d4: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2082d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2082d8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2082d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2082dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2082dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2082e0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2082e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2082e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2082e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2082e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2082e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2082ec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2082ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2082f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2082f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2082f4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x2082f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2082f8: 0x321c3  sra         $a0, $v1, 7
    ctx->pc = 0x2082f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 7));
    // 0x2082fc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2082FCu;
    {
        const bool branch_taken_0x2082fc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2082fc) {
            ctx->pc = 0x20830Cu;
            goto label_20830c;
        }
    }
    ctx->pc = 0x208304u;
    // 0x208304: 0x2462007f  addiu       $v0, $v1, 0x7F
    ctx->pc = 0x208304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x208308: 0x221c3  sra         $a0, $v0, 7
    ctx->pc = 0x208308u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 7));
label_20830c:
    // 0x20830c: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x20830cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208310: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x208310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x208314: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x208314u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x208318: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x208318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20831c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x20831cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208320: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x208320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208324: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x208324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x208328: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x208328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20832c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x20832cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x208330: 0x311c3  sra         $v0, $v1, 7
    ctx->pc = 0x208330u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 7));
    // 0x208334: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x208334u;
    {
        const bool branch_taken_0x208334 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x208334) {
            ctx->pc = 0x208344u;
            goto label_208344;
        }
    }
    ctx->pc = 0x20833Cu;
    // 0x20833c: 0x2462007f  addiu       $v0, $v1, 0x7F
    ctx->pc = 0x20833cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x208340: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x208340u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
label_208344:
    // 0x208344: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x208344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x208348: 0x1019c0  sll         $v1, $s0, 7
    ctx->pc = 0x208348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x20834c: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x20834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x208350: 0x3c0268db  lui         $v0, 0x68DB
    ctx->pc = 0x208350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26843 << 16));
    // 0x208354: 0x34428bad  ori         $v0, $v0, 0x8BAD
    ctx->pc = 0x208354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35757);
    // 0x208358: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x208358u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x20835c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x20835cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x208360: 0x0  nop
    ctx->pc = 0x208360u;
    // NOP
    // 0x208364: 0x1010  mfhi        $v0
    ctx->pc = 0x208364u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x208368: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x208368u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x20836c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x20836cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208370: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x208370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208374: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208378: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x208378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20837c: 0x3e00008  jr          $ra
    ctx->pc = 0x20837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20837Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208384u;
    // 0x208384: 0x0  nop
    ctx->pc = 0x208384u;
    // NOP
    // 0x208388: 0x0  nop
    ctx->pc = 0x208388u;
    // NOP
    // 0x20838c: 0x0  nop
    ctx->pc = 0x20838cu;
    // NOP
    ctx->pc = 0x208390u;
}
