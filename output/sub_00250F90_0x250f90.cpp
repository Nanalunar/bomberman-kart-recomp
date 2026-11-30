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

// Function: sub_00250F90
// Address: 0x250f90 - 0x2518e0
void sub_00250F90_0x250f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250F90_0x250f90");
#endif

    switch (ctx->pc) {
        case 0x250fbcu: goto label_250fbc;
        case 0x251090u: goto label_251090;
        case 0x2510a4u: goto label_2510a4;
        case 0x2510b4u: goto label_2510b4;
        case 0x25113cu: goto label_25113c;
        case 0x251230u: goto label_251230;
        case 0x251240u: goto label_251240;
        case 0x251308u: goto label_251308;
        case 0x25131cu: goto label_25131c;
        case 0x251328u: goto label_251328;
        case 0x2513d4u: goto label_2513d4;
        case 0x251508u: goto label_251508;
        case 0x251510u: goto label_251510;
        case 0x251524u: goto label_251524;
        case 0x251530u: goto label_251530;
        case 0x251594u: goto label_251594;
        case 0x2515bcu: goto label_2515bc;
        case 0x2515c8u: goto label_2515c8;
        case 0x251654u: goto label_251654;
        case 0x251668u: goto label_251668;
        case 0x25176cu: goto label_25176c;
        case 0x2517d4u: goto label_2517d4;
        case 0x2517fcu: goto label_2517fc;
        case 0x251808u: goto label_251808;
        case 0x251894u: goto label_251894;
        case 0x2518a0u: goto label_2518a0;
        default: break;
    }

    ctx->pc = 0x250f90u;

    // 0x250f90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x250f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x250f94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x250f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x250f98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x250f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x250f9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x250f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x250fa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x250fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x250fa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x250fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x250fa8: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x250fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x250fac: 0xa7a50070  sh          $a1, 0x70($sp)
    ctx->pc = 0x250facu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 5));
    // 0x250fb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x250fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250fb4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x250FB4u;
    {
        const bool branch_taken_0x250fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250fb4) {
            ctx->pc = 0x250FECu;
            goto label_250fec;
        }
    }
    ctx->pc = 0x250FBCu;
label_250fbc:
    // 0x250fbc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x250fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250fc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250fc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250fc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x250fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x250fc8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x250fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x250fcc: 0x248410f0  addiu       $a0, $a0, 0x10F0
    ctx->pc = 0x250fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4336));
    // 0x250fd0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x250fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x250fd4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x250fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250fd8: 0x14600238  bnez        $v1, . + 4 + (0x238 << 2)
    ctx->pc = 0x250FD8u;
    {
        const bool branch_taken_0x250fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250fd8) {
            ctx->pc = 0x2518BCu;
            goto label_2518bc;
        }
    }
    ctx->pc = 0x250FE0u;
    // 0x250fe0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x250fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x250fe4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x250fe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250fe8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x250fe8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_250fec:
    // 0x250fec: 0x0  nop
    ctx->pc = 0x250fecu;
    // NOP
    // 0x250ff0: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x250ff0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250ff4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x250ff4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x250ff8: 0x2a430009  slti        $v1, $s2, 0x9
    ctx->pc = 0x250ff8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x250ffc: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x250FFCu;
    {
        const bool branch_taken_0x250ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250ffc) {
            ctx->pc = 0x250FBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250fbc;
        }
    }
    ctx->pc = 0x251004u;
    // 0x251004: 0x87a30060  lh          $v1, 0x60($sp)
    ctx->pc = 0x251004u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x251008: 0xa7838e84  sh          $v1, -0x717C($gp)
    ctx->pc = 0x251008u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938244), (uint16_t)GPR_U32(ctx, 3));
    // 0x25100c: 0x87848e84  lh          $a0, -0x717C($gp)
    ctx->pc = 0x25100cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938244)));
    // 0x251010: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x251010u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x251014: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x251014u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x251018: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x251018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x25101c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x25101cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x251020: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x251020u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251024: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x251024u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x251028: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x251028u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x25102c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x25102cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251030: 0x24631120  addiu       $v1, $v1, 0x1120
    ctx->pc = 0x251030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4384));
    // 0x251034: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x251034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251038: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25103c: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x25103cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x251040: 0xa7a3005e  sh          $v1, 0x5E($sp)
    ctx->pc = 0x251040u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x251044: 0x87a30060  lh          $v1, 0x60($sp)
    ctx->pc = 0x251044u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x251048: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x251048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x25104c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x25104cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251050: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x251050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x251054: 0x1083017f  beq         $a0, $v1, . + 4 + (0x17F << 2)
    ctx->pc = 0x251054u;
    {
        const bool branch_taken_0x251054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x251054) {
            ctx->pc = 0x251654u;
            goto label_251654;
        }
    }
    ctx->pc = 0x25105Cu;
    // 0x25105c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x25105cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x251060: 0x1093012b  beq         $a0, $s3, . + 4 + (0x12B << 2)
    ctx->pc = 0x251060u;
    {
        const bool branch_taken_0x251060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x251060) {
            ctx->pc = 0x251510u;
            goto label_251510;
        }
    }
    ctx->pc = 0x251068u;
    // 0x251068: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x251068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25106c: 0x108300a6  beq         $a0, $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x25106Cu;
    {
        const bool branch_taken_0x25106c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x25106c) {
            ctx->pc = 0x251308u;
            goto label_251308;
        }
    }
    ctx->pc = 0x251074u;
    // 0x251074: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x251074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251078: 0x108300a3  beq         $a0, $v1, . + 4 + (0xA3 << 2)
    ctx->pc = 0x251078u;
    {
        const bool branch_taken_0x251078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x251078) {
            ctx->pc = 0x251308u;
            goto label_251308;
        }
    }
    ctx->pc = 0x251080u;
    // 0x251080: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x251080u;
    {
        const bool branch_taken_0x251080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x251080) {
            ctx->pc = 0x251090u;
            goto label_251090;
        }
    }
    ctx->pc = 0x251088u;
    // 0x251088: 0x10000208  b           . + 4 + (0x208 << 2)
    ctx->pc = 0x251088u;
    {
        const bool branch_taken_0x251088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251088) {
            ctx->pc = 0x2518ACu;
            goto label_2518ac;
        }
    }
    ctx->pc = 0x251090u;
label_251090:
    // 0x251090: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x251090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x251094: 0x24840710  addiu       $a0, $a0, 0x710
    ctx->pc = 0x251094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1808));
    // 0x251098: 0x87a50070  lh          $a1, 0x70($sp)
    ctx->pc = 0x251098u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25109c: 0xc09434c  jal         func_250D30
    ctx->pc = 0x25109Cu;
    SET_GPR_U32(ctx, 31, 0x2510A4u);
    ctx->pc = 0x250D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250D30u, 0x25109Cu, 0x2510A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2510A4u;
label_2510a4:
    // 0x2510a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2510a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2510a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510ac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2510ACu;
    {
        const bool branch_taken_0x2510ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2510ac) {
            ctx->pc = 0x251110u;
            goto label_251110;
        }
    }
    ctx->pc = 0x2510B4u;
label_2510b4:
    // 0x2510b4: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x2510b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x2510b8: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x2510b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2510bc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2510bcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2510c0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2510c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2510c4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2510c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2510c8: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x2510c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x2510cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2510ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2510d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2510d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2510d4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2510d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2510d8: 0xa4660044  sh          $a2, 0x44($v1)
    ctx->pc = 0x2510d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 6));
    // 0x2510dc: 0x240401fa  addiu       $a0, $zero, 0x1FA
    ctx->pc = 0x2510dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 506));
    // 0x2510e0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2510e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2510e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2510e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2510e8: 0x39880  sll         $s3, $v1, 2
    ctx->pc = 0x2510e8u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2510ec: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2510ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2510f0: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x2510f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x2510f4: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x2510f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2510f8: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x2510f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2510fc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2510fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x251100: 0xa4640046  sh          $a0, 0x46($v1)
    ctx->pc = 0x251100u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 4));
    // 0x251104: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x251104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251108: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x251108u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x25110c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x25110cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251110:
    // 0x251110: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x251110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251114: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x251114u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251118: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x251118u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x25111c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x25111cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251120: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251120u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251124: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x251124u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x251128: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x251128u;
    {
        const bool branch_taken_0x251128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251128) {
            ctx->pc = 0x2510B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2510b4;
        }
    }
    ctx->pc = 0x251130u;
    // 0x251130: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x251130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251134: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x251134u;
    {
        const bool branch_taken_0x251134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251134) {
            ctx->pc = 0x251200u;
            goto label_251200;
        }
    }
    ctx->pc = 0x25113Cu;
label_25113c:
    // 0x25113c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x25113cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251140: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251140u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251144: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x251144u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251148: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x25114c: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x25114cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x251150: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251154: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x251154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251158: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x251158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25115c: 0x84650006  lh          $a1, 0x6($v1)
    ctx->pc = 0x25115cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x251160: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251164: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251164u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251168: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x251168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25116c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x25116cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x251170: 0x248410f0  addiu       $a0, $a0, 0x10F0
    ctx->pc = 0x251170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4336));
    // 0x251174: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x251174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x251178: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x251178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25117c: 0xa465002e  sh          $a1, 0x2E($v1)
    ctx->pc = 0x25117cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 5));
    // 0x251180: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251184: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251184u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251188: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x251188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25118c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x25118cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251190: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251194: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251198: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x251198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25119c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x25119cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2511a0: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x2511a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2511a4: 0x2464ff88  addiu       $a0, $v1, -0x78
    ctx->pc = 0x2511a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x2511a8: 0xa4440006  sh          $a0, 0x6($v0)
    ctx->pc = 0x2511a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2511ac: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2511acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2511b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2511b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2511b4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2511b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2511b8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2511b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2511bc: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x2511bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x2511c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2511c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2511c4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2511c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2511c8: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x2511c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2511cc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2511ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2511d0: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x2511d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2511d4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2511d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2511d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2511d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2511dc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2511dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2511e0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2511e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2511e4: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x2511e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x2511e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2511e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2511ec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2511ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2511f0: 0xa465002c  sh          $a1, 0x2C($v1)
    ctx->pc = 0x2511f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x2511f4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2511f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2511f8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2511f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2511fc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2511fcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251200:
    // 0x251200: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x251200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251204: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x251204u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x251208: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x251208u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x25120c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x25120cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251210: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x251210u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251214: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x251214u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x251218: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x251218u;
    {
        const bool branch_taken_0x251218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251218) {
            ctx->pc = 0x25113Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25113c;
        }
    }
    ctx->pc = 0x251220u;
    // 0x251220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x251220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251224: 0x27a5005e  addiu       $a1, $sp, 0x5E
    ctx->pc = 0x251224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x251228: 0xc0943a4  jal         func_250E90
    ctx->pc = 0x251228u;
    SET_GPR_U32(ctx, 31, 0x251230u);
    ctx->pc = 0x250E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250E90u, 0x251228u, 0x251230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251230u;
label_251230:
    // 0x251230: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x251230u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251234: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x251234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251238: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x251238u;
    {
        const bool branch_taken_0x251238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251238) {
            ctx->pc = 0x2512E0u;
            goto label_2512e0;
        }
    }
    ctx->pc = 0x251240u;
label_251240:
    // 0x251240: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x251240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251244: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251248: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251248u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25124c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x25124cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251250: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251254: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x251254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x251258: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25125c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25125cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251260: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x251260u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x251264: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x251264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x251268: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x25126c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x25126cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251270: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x251270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251274: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251278: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x251278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x25127c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25127cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251280: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x251280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251284: 0xa4650030  sh          $a1, 0x30($v1)
    ctx->pc = 0x251284u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x251288: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x251288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x25128c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x25128cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251290: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251290u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251294: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x251294u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251298: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x25129c: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x25129cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x2512a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2512a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2512a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2512a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2512a8: 0xa4650032  sh          $a1, 0x32($v1)
    ctx->pc = 0x2512a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 5));
    // 0x2512ac: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2512acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2512b0: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x2512b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2512b4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2512b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2512b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2512b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2512bc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2512bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2512c0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2512c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2512c4: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x2512c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x2512c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2512c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2512cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2512ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2512d0: 0xa4650034  sh          $a1, 0x34($v1)
    ctx->pc = 0x2512d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x2512d4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2512d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2512d8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2512d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2512dc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2512dcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2512e0:
    // 0x2512e0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2512e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2512e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2512e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2512e8: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x2512e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2512ec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2512ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2512f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2512f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2512f4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x2512f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2512f8: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x2512F8u;
    {
        const bool branch_taken_0x2512f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2512f8) {
            ctx->pc = 0x251240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251240;
        }
    }
    ctx->pc = 0x251300u;
    // 0x251300: 0x1000016a  b           . + 4 + (0x16A << 2)
    ctx->pc = 0x251300u;
    {
        const bool branch_taken_0x251300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251300) {
            ctx->pc = 0x2518ACu;
            goto label_2518ac;
        }
    }
    ctx->pc = 0x251308u;
label_251308:
    // 0x251308: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x251308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x25130c: 0x24840a40  addiu       $a0, $a0, 0xA40
    ctx->pc = 0x25130cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2624));
    // 0x251310: 0x87a50070  lh          $a1, 0x70($sp)
    ctx->pc = 0x251310u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x251314: 0xc09434c  jal         func_250D30
    ctx->pc = 0x251314u;
    SET_GPR_U32(ctx, 31, 0x25131Cu);
    ctx->pc = 0x250D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250D30u, 0x251314u, 0x25131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25131Cu;
label_25131c:
    // 0x25131c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25131cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251320: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x251320u;
    {
        const bool branch_taken_0x251320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251320) {
            ctx->pc = 0x2513A4u;
            goto label_2513a4;
        }
    }
    ctx->pc = 0x251328u;
label_251328:
    // 0x251328: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x25132c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x25132cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251330: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251334: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251338: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x25133c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25133cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251340: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251344: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x251344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x251348: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x251348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25134c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x25134cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251350: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251350u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251354: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251358: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x25135c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x25135cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251364: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251368: 0xa4440030  sh          $a0, 0x30($v0)
    ctx->pc = 0x251368u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x25136c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x25136cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251370: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251370u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251374: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251378: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x25137c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x25137cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251380: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251384: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251388: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x251388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25138c: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x25138cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x251390: 0x24420140  addiu       $v0, $v0, 0x140
    ctx->pc = 0x251390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x251394: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x251394u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x251398: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x251398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25139c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x25139cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2513a0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2513a0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2513a4:
    // 0x2513a4: 0x0  nop
    ctx->pc = 0x2513a4u;
    // NOP
    // 0x2513a8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2513a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2513ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2513acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2513b0: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x2513b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2513b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2513b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2513b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2513b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2513bc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2513bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2513c0: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2513C0u;
    {
        const bool branch_taken_0x2513c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2513c0) {
            ctx->pc = 0x251328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251328;
        }
    }
    ctx->pc = 0x2513C8u;
    // 0x2513c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2513c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513cc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2513CCu;
    {
        const bool branch_taken_0x2513cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2513cc) {
            ctx->pc = 0x2514D4u;
            goto label_2514d4;
        }
    }
    ctx->pc = 0x2513D4u;
label_2513d4:
    // 0x2513d4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2513d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2513d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2513d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2513dc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x2513dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2513e0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2513e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2513e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2513e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2513e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2513e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2513ec: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2513ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2513f0: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x2513f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x2513f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2513f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2513f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2513f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2513fc: 0xa444002e  sh          $a0, 0x2E($v0)
    ctx->pc = 0x2513fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x251400: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x251400u;
    {
        const bool branch_taken_0x251400 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x251400) {
            ctx->pc = 0x251434u;
            goto label_251434;
        }
    }
    ctx->pc = 0x251408u;
    // 0x251408: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x251408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25140c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x25140cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251410: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251410u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251414: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251418: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x25141c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x25141cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251424: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251428: 0xa4440032  sh          $a0, 0x32($v0)
    ctx->pc = 0x251428u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x25142c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x25142Cu;
    {
        const bool branch_taken_0x25142c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25142c) {
            ctx->pc = 0x2514C8u;
            goto label_2514c8;
        }
    }
    ctx->pc = 0x251434u;
label_251434:
    // 0x251434: 0x0  nop
    ctx->pc = 0x251434u;
    // NOP
    // 0x251438: 0x2404fe00  addiu       $a0, $zero, -0x200
    ctx->pc = 0x251438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x25143c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x25143cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251440: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251440u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251444: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251448: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x25144c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x25144cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251454: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251458: 0xa444002c  sh          $a0, 0x2C($v0)
    ctx->pc = 0x251458u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x25145c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x25145cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251460: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251460u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251464: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251468: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x25146c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x25146cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251470: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251474: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x251474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251478: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x251478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25147c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x25147cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251480: 0x3c02f7ff  lui         $v0, 0xF7FF
    ctx->pc = 0x251480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63487 << 16));
    // 0x251484: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x251484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x251488: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x251488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x25148c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x25148cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x251490: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x251490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x251494: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251498: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251498u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x25149c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25149cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2514a0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2514a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2514a4: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x2514a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x2514a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2514a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2514ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2514acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2514b0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2514b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2514b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2514b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2514b8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x2514b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x2514bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2514bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2514c0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2514c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2514c4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2514c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_2514c8:
    // 0x2514c8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2514c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2514cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2514ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2514d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2514d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2514d4:
    // 0x2514d4: 0x0  nop
    ctx->pc = 0x2514d4u;
    // NOP
    // 0x2514d8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2514d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2514dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2514dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2514e0: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x2514e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2514e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2514e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2514e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2514e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2514ec: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2514ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2514f0: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x2514F0u;
    {
        const bool branch_taken_0x2514f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2514f0) {
            ctx->pc = 0x2513D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2513d4;
        }
    }
    ctx->pc = 0x2514F8u;
    // 0x2514f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2514f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2514fc: 0x27a5005e  addiu       $a1, $sp, 0x5E
    ctx->pc = 0x2514fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x251500: 0xc0943a4  jal         func_250E90
    ctx->pc = 0x251500u;
    SET_GPR_U32(ctx, 31, 0x251508u);
    ctx->pc = 0x250E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250E90u, 0x251500u, 0x251508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251508u;
label_251508:
    // 0x251508: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x251508u;
    {
        const bool branch_taken_0x251508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251508) {
            ctx->pc = 0x2518ACu;
            goto label_2518ac;
        }
    }
    ctx->pc = 0x251510u;
label_251510:
    // 0x251510: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x251510u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x251514: 0x24840d20  addiu       $a0, $a0, 0xD20
    ctx->pc = 0x251514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
    // 0x251518: 0x87a50070  lh          $a1, 0x70($sp)
    ctx->pc = 0x251518u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25151c: 0xc09434c  jal         func_250D30
    ctx->pc = 0x25151Cu;
    SET_GPR_U32(ctx, 31, 0x251524u);
    ctx->pc = 0x250D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250D30u, 0x25151Cu, 0x251524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251524u;
label_251524:
    // 0x251524: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x251524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251528: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x251528u;
    {
        const bool branch_taken_0x251528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251528) {
            ctx->pc = 0x251568u;
            goto label_251568;
        }
    }
    ctx->pc = 0x251530u;
label_251530:
    // 0x251530: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251534: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251534u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251538: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x251538u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25153c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x25153cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251540: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x251540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x251544: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251548: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x251548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25154c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x25154cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x251550: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x251550u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x251554: 0x24630140  addiu       $v1, $v1, 0x140
    ctx->pc = 0x251554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
    // 0x251558: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x251558u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x25155c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x25155cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251560: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x251560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251564: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251564u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251568:
    // 0x251568: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x251568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x25156c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x25156cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251570: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x251570u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x251574: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x251574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251578: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251578u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25157c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x25157cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x251580: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x251580u;
    {
        const bool branch_taken_0x251580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251580) {
            ctx->pc = 0x251530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251530;
        }
    }
    ctx->pc = 0x251588u;
    // 0x251588: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x251588u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25158c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x25158Cu;
    {
        const bool branch_taken_0x25158c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25158c) {
            ctx->pc = 0x251634u;
            goto label_251634;
        }
    }
    ctx->pc = 0x251594u;
label_251594:
    // 0x251594: 0x87a2005e  lh          $v0, 0x5E($sp)
    ctx->pc = 0x251594u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x251598: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x251598u;
    {
        const bool branch_taken_0x251598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x251598) {
            ctx->pc = 0x2515ACu;
            goto label_2515ac;
        }
    }
    ctx->pc = 0x2515A0u;
    // 0x2515a0: 0x87a2005e  lh          $v0, 0x5E($sp)
    ctx->pc = 0x2515a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2515a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2515a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2515a8: 0xa7a2005e  sh          $v0, 0x5E($sp)
    ctx->pc = 0x2515a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 2));
label_2515ac:
    // 0x2515ac: 0x0  nop
    ctx->pc = 0x2515acu;
    // NOP
    // 0x2515b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2515b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2515b4: 0xc0821d8  jal         func_208760
    ctx->pc = 0x2515B4u;
    SET_GPR_U32(ctx, 31, 0x2515BCu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x2515B4u, 0x2515BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515BCu;
label_2515bc:
    // 0x2515bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2515bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2515c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2515C0u;
    {
        const bool branch_taken_0x2515c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2515c0) {
            ctx->pc = 0x251604u;
            goto label_251604;
        }
    }
    ctx->pc = 0x2515C8u;
label_2515c8:
    // 0x2515c8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2515c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2515cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2515ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2515d0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2515d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2515d4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2515d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2515d8: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x2515d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x2515dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2515dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2515e0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2515e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2515e4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2515e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2515e8: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x2515e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2515ec: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x2515ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x2515f0: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x2515f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2515f4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2515f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2515f8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2515f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2515fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2515fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251600: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x251600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_251604:
    // 0x251604: 0x0  nop
    ctx->pc = 0x251604u;
    // NOP
    // 0x251608: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x251608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x25160c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x25160cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251610: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x251610u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x251614: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x251614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251618: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251618u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25161c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x25161cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x251620: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x251620u;
    {
        const bool branch_taken_0x251620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251620) {
            ctx->pc = 0x2515C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2515c8;
        }
    }
    ctx->pc = 0x251628u;
    // 0x251628: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x251628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25162c: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x25162cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251630: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x251630u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_251634:
    // 0x251634: 0x0  nop
    ctx->pc = 0x251634u;
    // NOP
    // 0x251638: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x251638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x25163c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x25163cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251640: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x251640u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x251644: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x251644u;
    {
        const bool branch_taken_0x251644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251644) {
            ctx->pc = 0x251594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251594;
        }
    }
    ctx->pc = 0x25164Cu;
    // 0x25164c: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x25164Cu;
    {
        const bool branch_taken_0x25164c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25164c) {
            ctx->pc = 0x2518ACu;
            goto label_2518ac;
        }
    }
    ctx->pc = 0x251654u;
label_251654:
    // 0x251654: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x251654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x251658: 0x24840d20  addiu       $a0, $a0, 0xD20
    ctx->pc = 0x251658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
    // 0x25165c: 0x87a50070  lh          $a1, 0x70($sp)
    ctx->pc = 0x25165cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x251660: 0xc09434c  jal         func_250D30
    ctx->pc = 0x251660u;
    SET_GPR_U32(ctx, 31, 0x251668u);
    ctx->pc = 0x250D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250D30u, 0x251660u, 0x251668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251668u;
label_251668:
    // 0x251668: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x251668u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25166c: 0x878393a8  lh          $v1, -0x6C58($gp)
    ctx->pc = 0x25166cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939560)));
    // 0x251670: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x251670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251674: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x251674u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x251678: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x251678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25167c: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x25167cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x251680: 0x34646667  ori         $a0, $v1, 0x6667
    ctx->pc = 0x251680u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x251684: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x251684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x251688: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x251688u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x25168c: 0x0  nop
    ctx->pc = 0x25168cu;
    // NOP
    // 0x251690: 0x1810  mfhi        $v1
    ctx->pc = 0x251690u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x251694: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x251694u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x251698: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x251698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25169c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x25169cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2516a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2516a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2516a4: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x2516a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2516a8: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2516a8u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x2516ac: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2516acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2516b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2516b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2516b4: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x2516b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2516b8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2516B8u;
    {
        const bool branch_taken_0x2516b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2516b8) {
            ctx->pc = 0x2516D0u;
            goto label_2516d0;
        }
    }
    ctx->pc = 0x2516C0u;
    // 0x2516c0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2516c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2516c4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2516c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2516c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2516c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2516cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2516ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2516d0:
    // 0x2516d0: 0x86250010  lh          $a1, 0x10($s1)
    ctx->pc = 0x2516d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2516d4: 0x24a30459  addiu       $v1, $a1, 0x459
    ctx->pc = 0x2516d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1113));
    // 0x2516d8: 0x733021  addu        $a2, $v1, $s3
    ctx->pc = 0x2516d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2516dc: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x2516dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2516e0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x2516e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x2516e4: 0x8c241104  lw          $a0, 0x1104($at)
    ctx->pc = 0x2516e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x271104u));
    // 0x2516e8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2516e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2516ec: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x2516ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x2516f0: 0x878393a8  lh          $v1, -0x6C58($gp)
    ctx->pc = 0x2516f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939560)));
    // 0x2516f4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2516f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2516f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2516f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2516fc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2516fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x251700: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x251700u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x251704: 0x0  nop
    ctx->pc = 0x251704u;
    // NOP
    // 0x251708: 0x0  nop
    ctx->pc = 0x251708u;
    // NOP
    // 0x25170c: 0x2010  mfhi        $a0
    ctx->pc = 0x25170cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x251710: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x251710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x251714: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251714u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251718: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x251718u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x25171c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x25171cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x251720: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x251720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x251724: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251724u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251728: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x251728u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25172c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x25172Cu;
    {
        const bool branch_taken_0x25172c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25172c) {
            ctx->pc = 0x251740u;
            goto label_251740;
        }
    }
    ctx->pc = 0x251734u;
    // 0x251734: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x251734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x251738: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x251738u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x25173c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x25173cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_251740:
    // 0x251740: 0x86230012  lh          $v1, 0x12($s1)
    ctx->pc = 0x251740u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x251744: 0x24630459  addiu       $v1, $v1, 0x459
    ctx->pc = 0x251744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1113));
    // 0x251748: 0x738021  addu        $s0, $v1, $s3
    ctx->pc = 0x251748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x25174c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x25174cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x251750: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x251750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x251754: 0x8c231108  lw          $v1, 0x1108($at)
    ctx->pc = 0x251754u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x271108u));
    // 0x251758: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x251758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25175c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x25175cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x251760: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x251760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251764: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x251764u;
    {
        const bool branch_taken_0x251764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251764) {
            ctx->pc = 0x2517A8u;
            goto label_2517a8;
        }
    }
    ctx->pc = 0x25176Cu;
label_25176c:
    // 0x25176c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x25176cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251770: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251770u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251774: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x251774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251778: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x251778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x25177c: 0x248410f0  addiu       $a0, $a0, 0x10F0
    ctx->pc = 0x25177cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4336));
    // 0x251780: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x251780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x251784: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x251784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251788: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x251788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25178c: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x25178cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x251790: 0x24650140  addiu       $a1, $v1, 0x140
    ctx->pc = 0x251790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
    // 0x251794: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x251794u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x251798: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x251798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25179c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x25179cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2517a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2517a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2517a4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2517a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2517a8:
    // 0x2517a8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2517a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2517ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2517acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2517b0: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x2517b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2517b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2517b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2517b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2517b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2517bc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x2517bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2517c0: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2517C0u;
    {
        const bool branch_taken_0x2517c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2517c0) {
            ctx->pc = 0x25176Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25176c;
        }
    }
    ctx->pc = 0x2517C8u;
    // 0x2517c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2517c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2517cc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2517CCu;
    {
        const bool branch_taken_0x2517cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2517cc) {
            ctx->pc = 0x251878u;
            goto label_251878;
        }
    }
    ctx->pc = 0x2517D4u;
label_2517d4:
    // 0x2517d4: 0x87a3005e  lh          $v1, 0x5E($sp)
    ctx->pc = 0x2517d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2517d8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2517D8u;
    {
        const bool branch_taken_0x2517d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2517d8) {
            ctx->pc = 0x2517ECu;
            goto label_2517ec;
        }
    }
    ctx->pc = 0x2517E0u;
    // 0x2517e0: 0x87a2005e  lh          $v0, 0x5E($sp)
    ctx->pc = 0x2517e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2517e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2517e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2517e8: 0xa7a2005e  sh          $v0, 0x5E($sp)
    ctx->pc = 0x2517e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 2));
label_2517ec:
    // 0x2517ec: 0x0  nop
    ctx->pc = 0x2517ecu;
    // NOP
    // 0x2517f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2517f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2517f4: 0xc0821d8  jal         func_208760
    ctx->pc = 0x2517F4u;
    SET_GPR_U32(ctx, 31, 0x2517FCu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x2517F4u, 0x2517FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2517FCu;
label_2517fc:
    // 0x2517fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2517fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251800: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x251800u;
    {
        const bool branch_taken_0x251800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251800) {
            ctx->pc = 0x251844u;
            goto label_251844;
        }
    }
    ctx->pc = 0x251808u;
label_251808:
    // 0x251808: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x25180c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x25180cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251810: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x251810u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251814: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251818: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x251818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x25181c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x25181cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251820: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x251820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x251824: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x251824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x251828: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x251828u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25182c: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x25182cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x251830: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x251830u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x251834: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x251834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251838: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x251838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x25183c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x25183cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251840: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x251840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_251844:
    // 0x251844: 0x0  nop
    ctx->pc = 0x251844u;
    // NOP
    // 0x251848: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x251848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x25184c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x25184cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251850: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x251850u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x251854: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x251854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251858: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251858u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25185c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x25185cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x251860: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x251860u;
    {
        const bool branch_taken_0x251860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251860) {
            ctx->pc = 0x251808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251808;
        }
    }
    ctx->pc = 0x251868u;
    // 0x251868: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x251868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25186c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x25186cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251870: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251870u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x251874: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x251874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_251878:
    // 0x251878: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x251878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x25187c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x25187cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x251880: 0x28a30014  slti        $v1, $a1, 0x14
    ctx->pc = 0x251880u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x251884: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x251884u;
    {
        const bool branch_taken_0x251884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251884) {
            ctx->pc = 0x2517D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2517d4;
        }
    }
    ctx->pc = 0x25188Cu;
    // 0x25188c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25188Cu;
    {
        const bool branch_taken_0x25188c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25188c) {
            ctx->pc = 0x2518ACu;
            goto label_2518ac;
        }
    }
    ctx->pc = 0x251894u;
label_251894:
    // 0x251894: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x251894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251898: 0xc0821d8  jal         func_208760
    ctx->pc = 0x251898u;
    SET_GPR_U32(ctx, 31, 0x2518A0u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x251898u, 0x2518A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2518A0u;
label_2518a0:
    // 0x2518a0: 0x87a4005e  lh          $a0, 0x5E($sp)
    ctx->pc = 0x2518a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2518a4: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x2518a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2518a8: 0xa7a5005e  sh          $a1, 0x5E($sp)
    ctx->pc = 0x2518a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 5));
label_2518ac:
    // 0x2518ac: 0x0  nop
    ctx->pc = 0x2518acu;
    // NOP
    // 0x2518b0: 0x87a3005e  lh          $v1, 0x5E($sp)
    ctx->pc = 0x2518b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2518b4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2518B4u;
    {
        const bool branch_taken_0x2518b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2518b4) {
            ctx->pc = 0x251894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251894;
        }
    }
    ctx->pc = 0x2518BCu;
label_2518bc:
    // 0x2518bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2518bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2518c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2518c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2518c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2518c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2518c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2518c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2518cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2518ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2518d0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x2518d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2518d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2518D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2518D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2518DCu;
    // 0x2518dc: 0x0  nop
    ctx->pc = 0x2518dcu;
    // NOP
    ctx->pc = 0x2518e0u;
}
