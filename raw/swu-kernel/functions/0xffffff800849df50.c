// 功能：功能未能确认；根据 *piVar3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800849df50
// address: 0xffffff800849df50
// body: available
// range: 0xffffff800849df50-0xffffff800849dfab inclusive
// range: 0xffffff800849dfb0-0xffffff800849e00b inclusive
// range: 0xffffff800849e010-0xffffff800849e033 inclusive
// range: 0xffffff800849e038-0xffffff800849e043 inclusive
// range: 0xffffff800849e048-0xffffff800849e1c3 inclusive
// range: 0xffffff800849e1c8-0xffffff800849e243 inclusive
// range: 0xffffff800849e248-0xffffff800849e28f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800849df50(long param_1,undefined8 param_2,ulong param_3,int param_4,code *param_5)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  ulong uVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong local_18;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    return 0;
  }
  lVar8 = *(long *)(param_1 + 0x118);
  FUN_ffffff80084949b8(param_1);
  piVar3 = *(int **)(lVar8 + 0x100);
  switch(*piVar3) {
  case 2:
  case 3:
  case 6:
    plVar5 = *(long **)(lVar8 + 0x108);
    lVar7 = plVar5[1];
    if (lVar7 == 0) {
      lVar7 = 1;
    }
    *(long *)(lVar8 + 0x110) = lVar7;
    if (*piVar3 == 3) {
      FUN_ffffff800849d918(param_1,0);
      piVar3 = *(int **)(lVar8 + 0x100);
      plVar5 = *(long **)(lVar8 + 0x108);
    }
    uVar2 = (*(long *)(piVar3 + 2) + *(long *)(lVar8 + 0x80)) - *plVar5;
    uVar4 = *(ulong *)(lVar8 + 0xd8);
    if ((long)uVar2 < 0) {
      local_8 = uVar2 + uVar4;
    }
    else {
      local_8 = uVar2 - uVar4;
      if (uVar2 < uVar4) {
        local_8 = uVar2;
      }
    }
    lVar7 = 0;
    local_18 = 0;
    do {
      if (local_8 == 0) {
        if (param_4 != 0) {
          iVar1 = -0xb;
          goto LAB_ffffff800849dfd8;
        }
        uVar2 = *(ulong *)(*(long *)(lVar8 + 0x108) + 8);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        if (param_3 < uVar2) {
          uVar2 = param_3;
        }
        *(ulong *)(lVar8 + 0x110) = uVar2;
        iVar1 = FUN_ffffff800849c038(param_1,&local_8);
        if (iVar1 < 0) goto LAB_ffffff800849dfd8;
      }
      uVar4 = *(ulong *)(lVar8 + 0x80);
      uVar2 = **(ulong **)(lVar8 + 0x108);
      uVar9 = 0;
      if (uVar4 != 0) {
        uVar9 = uVar2 / uVar4;
      }
      uVar9 = uVar2 - uVar9 * uVar4;
      uVar4 = uVar4 - uVar9;
      if (param_3 < uVar4) {
        uVar4 = param_3;
      }
      if (local_8 < uVar4) {
        uVar4 = local_8;
      }
      if (uVar4 == 0) {
        *(undefined8 *)(lVar8 + 0x110) = 0;
        FUN_ffffff8008494ab0(param_1);
        return -0x16;
      }
      FUN_ffffff8008494ab0(param_1);
      iVar1 = (*param_5)(param_1,uVar9 & 0xffffffff,param_2,local_18 & 0xffffffff,uVar4);
      FUN_ffffff80084949b8(param_1);
      if (iVar1 < 0) goto LAB_ffffff800849dfd8;
      if (**(int **)(lVar8 + 0x100) == 4) {
        iVar1 = -0x20;
        goto LAB_ffffff800849dfd8;
      }
      if (**(int **)(lVar8 + 0x100) == 7) {
        iVar1 = -0x56;
        goto LAB_ffffff800849dfd8;
      }
      uVar2 = uVar2 + uVar4;
      uVar9 = uVar2 - *(ulong *)(lVar8 + 0xd8);
      if (uVar2 < *(ulong *)(lVar8 + 0xd8)) {
        uVar9 = uVar2;
      }
      **(ulong **)(lVar8 + 0x108) = uVar9;
      pcVar6 = *(code **)(*(long *)(param_1 + 0x110) + 0x68);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(param_1);
      }
      param_3 = param_3 - uVar4;
      lVar7 = lVar7 + uVar4;
      local_18 = local_18 + uVar4;
      local_8 = local_8 - uVar4;
      if (**(int **)(lVar8 + 0x100) == 2) {
        uVar2 = (*(long *)(lVar8 + 0x80) + *(long *)(*(int **)(lVar8 + 0x100) + 2)) -
                **(long **)(lVar8 + 0x108);
        uVar4 = *(ulong *)(lVar8 + 0xd8);
        if ((long)uVar2 < 0) {
          uVar9 = uVar2 + uVar4;
        }
        else {
          uVar9 = uVar2 - uVar4;
          if (uVar2 < uVar4) {
            uVar9 = uVar2;
          }
        }
        if ((*(long *)(lVar8 + 0xb8) <= (long)(*(long *)(lVar8 + 0x80) - uVar9)) &&
           (iVar1 = FUN_ffffff8008499c58(param_1), iVar1 < 0)) goto LAB_ffffff800849dfd8;
      }
    } while (param_3 != 0);
    *(undefined8 *)(lVar8 + 0x110) = 0;
    if (lVar7 != 0) {
      FUN_ffffff800849d7e0(param_1,lVar8);
      FUN_ffffff8008494ab0(param_1);
      return lVar7;
    }
    goto LAB_ffffff800849dfdc;
  case 4:
    iVar1 = -0x20;
    lVar7 = 0;
    break;
  default:
    iVar1 = -0x4d;
    lVar7 = 0;
    break;
  case 7:
    iVar1 = -0x56;
    lVar7 = 0;
  }
LAB_ffffff800849dfd8:
  *(undefined8 *)(lVar8 + 0x110) = 0;
LAB_ffffff800849dfdc:
  FUN_ffffff8008494ab0(param_1);
  if (lVar7 == 0) {
    return (long)iVar1;
  }
  return lVar7;
}

