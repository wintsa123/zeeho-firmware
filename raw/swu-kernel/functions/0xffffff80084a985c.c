// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008681908。
// rea decompile_all
// name: FUN_ffffff80084a985c
// address: 0xffffff80084a985c
// body: available
// range: 0xffffff80084a985c-0xffffff80084a9973 inclusive
// range: 0xffffff80084a9978-0xffffff80084a99b3 inclusive
// range: 0xffffff80084a99b8-0xffffff80084a99d3 inclusive
// range: 0xffffff80084a99d8-0xffffff80084a9a0b inclusive
// range: 0xffffff80084a9a10-0xffffff80084a9a37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084a985c(long param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  uint local_4;
  
  FUN_ffffff8008014090();
  piVar2 = *(int **)(param_1 + 0x78);
  lVar8 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 8) + 0x28);
  lVar1 = *(long *)(lVar8 + 0x20) + 0x58;
  FUN_ffffff8008681820(lVar1);
  if ((*piVar2 == -1) ||
     ((lVar6 = *(long *)(*(uint **)(param_1 + 0x80) + 2), lVar6 != 0 &&
      ((*(byte *)(lVar6 + 100) & 1) == 0)))) {
    local_4 = **(uint **)(param_1 + 0x80);
  }
  else {
    lVar8 = *(long *)(lVar8 + 0x18);
    if (lVar8 == 0) {
      iVar3 = -5;
LAB_ffffff80084a9a2c:
      FUN_ffffff8008681908(lVar1);
      return iVar3;
    }
    iVar3 = FUN_ffffff80084b5a88(lVar8,*piVar2,&local_4);
    if (iVar3 != 0) goto LAB_ffffff80084a9a2c;
  }
  FUN_ffffff8008681908(lVar1);
  puVar5 = *(uint **)(piVar2 + 6);
  uVar4 = local_4 >> (ulong)(*(byte *)(piVar2 + 1) & 0x1f) & piVar2[3];
  if (puVar5 == (uint *)0x0) {
    uVar7 = uVar4;
  }
  else {
    uVar7 = 0;
    if (piVar2[2] != 0) {
      if (uVar4 != *puVar5) {
        iVar3 = 0;
        do {
          puVar5 = puVar5 + 1;
          iVar3 = iVar3 + 1;
          if (iVar3 == piVar2[2]) goto LAB_ffffff80084a9928;
        } while (uVar4 != *puVar5);
        *(int *)(param_2 + 0x48) = iVar3;
        uVar4 = (uint)*(byte *)((long)piVar2 + 5);
        if (*(byte *)(piVar2 + 1) == uVar4) {
          return 0;
        }
        goto LAB_ffffff80084a9940;
      }
LAB_ffffff80084a9928:
      uVar7 = 0;
    }
  }
  *(uint *)(param_2 + 0x48) = uVar7;
  uVar4 = (uint)*(byte *)((long)piVar2 + 5);
  if (*(byte *)(piVar2 + 1) == *(byte *)((long)piVar2 + 5)) {
    return 0;
  }
LAB_ffffff80084a9940:
  puVar5 = *(uint **)(piVar2 + 6);
  uVar4 = local_4 >> (ulong)(uVar4 & 0x1f) & piVar2[3];
  if (puVar5 == (uint *)0x0) {
    uVar7 = uVar4;
  }
  else {
    uVar7 = 0;
    if (piVar2[2] != 0) {
      if (uVar4 == *puVar5) {
LAB_ffffff80084a9990:
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        do {
          puVar5 = puVar5 + 1;
          uVar7 = uVar7 + 1;
          if (uVar7 == piVar2[2]) goto LAB_ffffff80084a9990;
        } while (uVar4 != *puVar5);
      }
    }
  }
  *(uint *)(param_2 + 0x4c) = uVar7;
  return 0;
}

