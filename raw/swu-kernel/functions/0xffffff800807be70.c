// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 0x27 处的操作。
// rea decompile_all
// name: FUN_ffffff800807be70
// address: 0xffffff800807be70
// body: available
// range: 0xffffff800807be70-0xffffff800807bfd3 inclusive
// range: 0xffffff800807bfd8-0xffffff800807bffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_ffffff800807be70(uint param_1,uint param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  uint *puVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  puVar2 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x180);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    lVar3 = FUN_ffffff8008125258(4);
    *(long *)(puVar2 + 0x16) = lVar3;
    if (lVar3 == 0) {
      FUN_ffffff8008151e68(puVar2);
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2[0x1c] = puVar2[0x1c] & 0xfff000f0;
      puVar2[9] = param_1;
      puVar2[0x1e] = 1;
      *(undefined2 *)(puVar2 + 0x27) = 0;
      *(undefined2 *)((long)puVar2 + 0x9e) = 0;
      *puVar2 = *puVar2 | 0x10000;
      iVar1 = -1;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      *(uint **)(puVar2 + 0xc) = puVar2;
      *(undefined **)(puVar2 + 0xe) = &DAT_ffffff80089d35b8;
      puVar2[0x14] = 0;
      puVar2[0x15] = 0;
      *(code **)(puVar2 + 0x18) = FUN_ffffff800807c6d8;
      puVar2[0x20] = 0;
      puVar2[0x21] = 0;
      puVar2[0x24] = 0;
      *(undefined8 *)(puVar2 + 0x56) = param_4;
      puVar2[0x58] = 0;
      puVar2[0x59] = 0;
      while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1)),
            iVar1 < DAT_ffffff80089bda00) {
        *(undefined4 *)((&DAT_ffffff80089be8c8)[iVar1] + *(long *)(puVar2 + 0x16)) = 0;
      }
      if (param_3 == (undefined8 *)0x0) {
        param_3 = (undefined8 *)&DAT_ffffff8008aaaab0;
      }
      *(undefined8 *)(puVar2 + 6) = *param_3;
      **(uint **)(puVar2 + 0xc) = **(uint **)(puVar2 + 0xc) | param_2;
      FUN_ffffff8008273cb0(puVar2 + 0x44,&DAT_ffffff80089d3240);
    }
  }
  return puVar2;
}

