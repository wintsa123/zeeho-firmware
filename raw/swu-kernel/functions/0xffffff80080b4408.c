// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080b4408
// address: 0xffffff80080b4408
// body: available
// range: 0xffffff80080b4408-0xffffff80080b4763 inclusive
// range: 0xffffff80080b4768-0xffffff80080b4773 inclusive
// range: 0xffffff80080b4778-0xffffff80080b4783 inclusive
// range: 0xffffff80080b4788-0xffffff80080b4793 inclusive
// range: 0xffffff80080b4798-0xffffff80080b47a3 inclusive
// range: 0xffffff80080b47a8-0xffffff80080b47bb inclusive
// range: 0xffffff80080b47c0-0xffffff80080b47cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080b4408(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == (int *)0x0) {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
  }
  else {
    lVar6 = sp_el0;
    uVar12 = *(ulong *)(lVar6 + 8);
    bVar7 = (int *)0xffffffffffffffef < param_2;
    piVar2 = param_2 + 4;
    uVar1 = 0;
    if (!bVar7 || piVar2 == (int *)0x0) {
      uVar1 = uVar12;
    }
    if (bVar7) {
      piVar2 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar7)) &&
        piVar2 != (int *)(uVar1 + !bVar7)) {
      return -0xe;
    }
    bVar7 = (int *)0xfffffffffffffffb < param_2;
    piVar2 = param_2 + 1;
    uVar1 = 0;
    if (!bVar7 || piVar2 == (int *)0x0) {
      uVar1 = uVar12;
    }
    if (bVar7) {
      piVar2 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar7)) &&
        piVar2 != (int *)(uVar1 + !bVar7)) {
      iVar9 = -0xe;
      local_40 = 0;
    }
    else {
      piVar2 = param_2;
      if (((ulong)param_2 & (uVar12 ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      iVar9 = 0;
      local_40 = (long)*piVar2;
    }
    lVar6 = sp_el0;
    piVar2 = param_2 + 1;
    bVar7 = (int *)0xfffffffffffffffb < piVar2;
    piVar3 = param_2 + 2;
    uVar1 = 0;
    if (!bVar7 || piVar3 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar3,~uVar1) || CARRY8((long)piVar3 + ~uVar1,(ulong)bVar7)) &&
        piVar3 != (int *)(uVar1 + !bVar7)) {
      iVar8 = -0xe;
      local_38 = 0;
    }
    else {
      if (((ulong)piVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      iVar8 = 0;
      local_38 = (long)*piVar2;
    }
    lVar6 = sp_el0;
    piVar2 = param_2 + 2;
    bVar7 = (int *)0xfffffffffffffffb < piVar2;
    piVar3 = param_2 + 3;
    uVar1 = 0;
    if (!bVar7 || piVar3 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar3,~uVar1) || CARRY8((long)piVar3 + ~uVar1,(ulong)bVar7)) &&
        piVar3 != (int *)(uVar1 + !bVar7)) {
      iVar11 = -0xe;
      local_30 = 0;
    }
    else {
      if (((ulong)piVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      iVar11 = 0;
      local_30 = (long)*piVar2;
    }
    lVar6 = sp_el0;
    piVar2 = param_2 + 3;
    bVar7 = (int *)0xfffffffffffffffb < piVar2;
    param_2 = param_2 + 4;
    uVar1 = 0;
    if (!bVar7 || param_2 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      param_2 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)param_2,~uVar1) || CARRY8((long)param_2 + ~uVar1,(ulong)bVar7)) &&
        param_2 != (int *)(uVar1 + !bVar7)) {
      iVar10 = -0xe;
      local_28 = 0;
    }
    else {
      if (((ulong)piVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      iVar10 = 0;
      local_28 = (long)*piVar2;
    }
    if ((iVar11 != 0 || iVar10 != 0) || (iVar9 != 0 || iVar8 != 0)) {
      return -0xe;
    }
  }
  if (param_3 == (undefined4 *)0x0) {
    iVar9 = FUN_ffffff8008095448(param_1,&local_40,0);
  }
  else {
    iVar9 = FUN_ffffff8008095448(param_1,&local_40,local_20);
    if (iVar9 == 0) {
      lVar6 = sp_el0;
      uVar12 = *(ulong *)(lVar6 + 8);
      bVar7 = (undefined4 *)0xffffffffffffffef < param_3;
      puVar4 = param_3 + 4;
      uVar1 = 0;
      if (!bVar7 || puVar4 == (undefined4 *)0x0) {
        uVar1 = uVar12;
      }
      if (bVar7) {
        puVar4 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar7) ||
          puVar4 == (undefined4 *)(uVar1 + !bVar7)) {
        bVar7 = (undefined4 *)0xfffffffffffffffb < param_3;
        puVar4 = param_3 + 1;
        uVar1 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar1 = uVar12;
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        iVar9 = -0xe;
        if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar7) ||
            puVar4 == (undefined4 *)(uVar1 + !bVar7)) {
          puVar4 = param_3;
          if (((ulong)param_3 & (uVar12 ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          *puVar4 = local_20[0];
          iVar9 = 0;
        }
        lVar6 = sp_el0;
        puVar4 = param_3 + 1;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 2;
        uVar1 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar1 = *(ulong *)(lVar6 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar8 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar1) && !CARRY8((long)puVar5 + ~uVar1,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar1 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar8 = 0;
          *puVar4 = local_18;
        }
        lVar6 = sp_el0;
        puVar4 = param_3 + 2;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 3;
        uVar1 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar1 = *(ulong *)(lVar6 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar11 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar1) && !CARRY8((long)puVar5 + ~uVar1,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar1 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar11 = 0;
          *puVar4 = local_10;
        }
        lVar6 = sp_el0;
        puVar4 = param_3 + 3;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        param_3 = param_3 + 4;
        uVar1 = 0;
        if (!bVar7 || param_3 == (undefined4 *)0x0) {
          uVar1 = *(ulong *)(lVar6 + 8);
        }
        if (bVar7) {
          param_3 = (undefined4 *)0xffffffffffffffff;
        }
        iVar10 = -0xe;
        if (!CARRY8((ulong)param_3,~uVar1) && !CARRY8((long)param_3 + ~uVar1,(ulong)bVar7) ||
            param_3 == (undefined4 *)(uVar1 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar10 = 0;
          *puVar4 = local_8;
        }
        if ((iVar11 == 0 && iVar10 == 0) && (iVar9 == 0 && iVar8 == 0)) {
          return 0;
        }
      }
      return -0xe;
    }
  }
  return (long)iVar9;
}

