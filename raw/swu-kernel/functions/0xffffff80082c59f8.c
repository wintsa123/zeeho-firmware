// 功能：功能未能确认；通过 lVar2 + 0x148 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082c59f8
// address: 0xffffff80082c59f8
// body: available
// range: 0xffffff80082c59f8-0xffffff80082c5a8b inclusive
// range: 0xffffff80082c5a90-0xffffff80082c5aef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082c59f8(uint param_1)

{
  uint uVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 auStack_68 [8];
  uint local_60;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  
  lVar4 = 0;
  FUN_ffffff8008014090();
  puVar3 = &DAT_ffffff8008ac0ce0;
  puVar5 = &DAT_ffffff8008ac0ce0;
  do {
    if (((&DAT_ffffff8008ac0ce8)[lVar4] != '\0') && (*(uint *)(puVar3 + 0xc) == param_1)) {
      if ((*(long *)(&DAT_ffffff8008abdec0 + ((ulong)param_1 + 0x3e) * 8) != 0) &&
         ((lVar2 = *(long *)(*(long *)(&DAT_ffffff8008abdec0 + ((ulong)param_1 + 0x3e) * 8) + 0x30),
          lVar2 != 0 && (*(code **)(lVar2 + 0x148) != (code *)0x0)))) {
        (**(code **)(lVar2 + 0x148))(lVar2,auStack_68);
        lVar2 = *(long *)(puVar5 + 0x28);
        if (local_60 != 0) {
          uVar1 = 0;
          if (local_60 != 0) {
            uVar1 = 1000000000 / local_60;
          }
          *(uint *)(lVar2 + 0xc4) = uVar1;
        }
        *(undefined4 *)(lVar2 + 200) = local_4c;
        *(undefined4 *)(lVar2 + 0xcc) = uStack_48;
        *(undefined4 *)(lVar2 + 0xd0) = local_3c;
        *(undefined4 *)(lVar2 + 0xd4) = uStack_38;
        *(undefined4 *)(lVar2 + 0xd8) = local_44;
        *(undefined4 *)(lVar2 + 0xdc) = local_34;
      }
    }
    lVar4 = lVar4 + 1;
    puVar3 = puVar3 + 4;
    puVar5 = puVar5 + 8;
  } while (lVar4 != 2);
  return 0;
}

