// 功能：功能未能确认；函数体调用了 FUN_ffffff80084b5a88、FUN_ffffff8008270830。
// rea decompile_all
// name: FUN_ffffff80084abf10
// address: 0xffffff80084abf10
// body: available
// range: 0xffffff80084abf10-0xffffff80084ac05f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084abf10(long param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint local_4;
  
  FUN_ffffff8008014090();
  piVar3 = *(int **)(param_4 + 0x48);
  if (*piVar3 == -1) {
    uVar7 = piVar3[2];
    uVar6 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x18) != 0) {
      FUN_ffffff80084b5a88(*(long *)(param_1 + 0x18),*piVar3,&local_4);
    }
    uVar7 = piVar3[2];
    puVar1 = *(uint **)(piVar3 + 6);
    uVar6 = local_4 >> (ulong)(*(byte *)(piVar3 + 1) & 0x1f) & piVar3[3];
    local_4 = uVar6;
    if (puVar1 != (uint *)0x0) {
      if (uVar7 == 0) {
        return 0xffffffed;
      }
      uVar5 = 0;
      if (uVar6 == *puVar1) {
LAB_ffffff80084abfb8:
        uVar5 = 0;
      }
      else {
        do {
          puVar1 = puVar1 + 1;
          uVar5 = uVar5 + 1;
          if (uVar5 == uVar7) goto LAB_ffffff80084abfb8;
        } while (uVar6 != *puVar1);
      }
      goto LAB_ffffff80084abfbc;
    }
  }
  uVar5 = uVar6;
  if (uVar7 == 0) {
    return 0xffffffed;
  }
LAB_ffffff80084abfbc:
  lVar8 = *(long *)(piVar3 + 4);
  uVar6 = 0;
  do {
    uVar4 = *(undefined8 *)(lVar8 + (long)(int)uVar6 * 8);
    uVar2 = FUN_ffffff8008270830(param_3,uVar4);
    if ((int)uVar2 == 0) {
      *param_2 = uVar4;
      if (uVar5 == uVar6) {
        *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 1;
        return uVar2;
      }
      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfe;
      return uVar2;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != uVar7);
  return 0xffffffed;
}

