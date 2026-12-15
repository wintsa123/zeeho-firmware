// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270830、FUN_ffffff80080dd618。
// rea decompile_all
// name: FUN_ffffff80080dd8d0
// address: 0xffffff80080dd8d0
// body: available
// range: 0xffffff80080dd8d0-0xffffff80080dd9cb inclusive
// range: 0xffffff80080dd9d0-0xffffff80080dd9df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80080dd8d0(long param_1,long param_2,long param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  
  plVar5 = (long *)(param_1 + 0xd0);
  plVar3 = (long *)*plVar5;
  if (plVar5 == plVar3) {
    uVar6 = 0xffffffea;
  }
  else {
    uVar6 = 0xffffffea;
    do {
      lVar2 = plVar3[2];
      if ((*(uint *)(lVar2 + 0x70) >> 5 & 1) == 0) {
        lVar7 = *(long *)(lVar2 + 0x18);
LAB_ffffff80080dd928:
        if ((((((lVar7 != 0) &&
               (puVar4 = *(undefined8 **)(lVar2 + 0x10), puVar4 != (undefined8 *)0x0)) &&
              (puVar4[3] != 0)) && ((*(uint *)(lVar2 + 0x70) >> 3 & 1) == 0)) &&
            ((((param_2 == 0 || (iVar1 = FUN_ffffff8008270830(param_2,lVar7), iVar1 == 0)) ||
              (iVar1 = FUN_ffffff8008270830(param_2,*puVar4), iVar1 == 0)) &&
             ((param_3 == 0 || (iVar1 = FUN_ffffff8008270830(param_3,*puVar4), iVar1 == 0)))))) &&
           ((param_4 == 0 || (iVar1 = FUN_ffffff8008270830(param_4,lVar7), iVar1 == 0)))) {
          uVar6 = 0;
          FUN_ffffff80080dd618(plVar3,param_5,0);
        }
      }
      else if (*(long **)(lVar2 + 0x18) != (long *)0x0) {
        lVar7 = **(long **)(lVar2 + 0x18);
        goto LAB_ffffff80080dd928;
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != plVar5);
  }
  return uVar6;
}

