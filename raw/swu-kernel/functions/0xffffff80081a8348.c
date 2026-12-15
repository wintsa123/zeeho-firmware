// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_ffffff80081a8348
// address: 0xffffff80081a8348
// body: available
// range: 0xffffff80081a8348-0xffffff80081a8477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a8348(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 200);
  FUN_ffffff8008681820(lVar7 + 8);
  *(undefined4 *)(lVar7 + 0x98) = 1;
  puVar3 = PTR_DAT_ffffff80089ea670;
  plVar1 = (long *)(PTR_DAT_ffffff80089ea670 + 8);
  PTR_DAT_ffffff80089ea670 = (undefined *)(lVar7 + 0xa0);
  *plVar1 = lVar7 + 0xa0;
  *(undefined **)(lVar7 + 0xa0) = puVar3;
  *(undefined ***)(lVar7 + 0xa8) = &PTR_DAT_ffffff80089ea670;
  lVar5 = FUN_ffffff8008277c00(lVar7 + 0x70);
  puVar3 = PTR_DAT_ffffff80089ea680;
  while (lVar5 != 0) {
    lVar6 = *(long *)(lVar5 + 0x30);
    PTR_DAT_ffffff80089ea680 = (undefined *)(lVar6 + 0xe0);
    if (*(undefined **)(lVar6 + 0x28) == &DAT_ffffff80086ab698) {
      if (*(int *)(*(long *)(lVar6 + 200) + 0x98) == 0) {
        uVar2 = sp_el0;
        PTR_DAT_ffffff80089ea680 = puVar3;
        iVar4 = FUN_ffffff80081a7b78
                          (&DAT_ffffff8008ab7e60,FUN_ffffff80081a8348,lVar6,*(long *)(lVar6 + 200),
                           uVar2);
        puVar3 = PTR_DAT_ffffff80089ea680;
        if (iVar4 != 0) goto LAB_ffffff80081a842c;
      }
LAB_ffffff80081a83d0:
      PTR_DAT_ffffff80089ea680 = puVar3;
      lVar5 = FUN_ffffff8008277dd0(lVar5);
      puVar3 = PTR_DAT_ffffff80089ea680;
    }
    else {
      if (PTR_DAT_ffffff80089ea680 != *(undefined **)(lVar6 + 0xe0)) goto LAB_ffffff80081a83d0;
      *(undefined **)(puVar3 + 8) = PTR_DAT_ffffff80089ea680;
      *(undefined **)(lVar6 + 0xe0) = puVar3;
      *(undefined ***)(lVar6 + 0xe8) = &PTR_DAT_ffffff80089ea680;
      lVar5 = FUN_ffffff8008277dd0(lVar5);
      puVar3 = PTR_DAT_ffffff80089ea680;
    }
  }
  iVar4 = 0;
  PTR_DAT_ffffff80089ea680 = puVar3;
LAB_ffffff80081a842c:
  FUN_ffffff8008681908(lVar7 + 8);
  return iVar4;
}

