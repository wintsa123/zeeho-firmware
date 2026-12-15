// 功能：功能未能确认；函数体调用了 FUN_ffffff8008179398。
// rea decompile_all
// name: FUN_ffffff800817af38
// address: 0xffffff800817af38
// body: available
// range: 0xffffff800817af38-0xffffff800817b06b inclusive
// range: 0xffffff800817b070-0xffffff800817b08b inclusive
// range: 0xffffff800817b090-0xffffff800817b11b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800817af38(long *param_1,ushort *param_2,char param_3)

{
  undefined8 uVar1;
  long lVar2;
  uint *puVar3;
  long lVar4;
  ushort *puVar5;
  undefined1 auVar6 [16];
  
  FUN_ffffff8008014090();
  if ((*(uint *)(param_2 + 6) >> 1 & 1) != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 2) == -1) {
    return 0;
  }
  if (*(int *)(param_2 + 4) == -1) {
    return 0;
  }
  if ((*(ulong *)(*(long *)(param_2 + 0x14) + 0x50) & 0x401) != 0) {
    return 0;
  }
  if ((((uint)*(ulong *)(*(long *)(param_2 + 0x14) + 0x50) >> 0xb & 1) != 0) &&
     ((*param_2 & 0xf000) == 0x4000)) {
    return 0;
  }
  if ((*(uint *)(*param_1 + 0x10) >> 3 & 1) != 0) {
    return 0;
  }
  if (((*(uint *)(*param_1 + 0x10) >> 4 & 1) != 0) && ((*param_2 & 0xf000) == 0x4000)) {
    return 0;
  }
  auVar6 = FUN_ffffff8008179398(param_2);
  if ((*(uint *)(*param_1 + 0x10) >> 5 & 1) == 0) {
    lVar2 = *(long *)(param_2 + 0x28);
    goto LAB_ffffff800817afe8;
  }
  if (param_3 == '\0') {
    puVar3 = (uint *)param_1[1];
    if ((*puVar3 >> 0x1a & 1) != 0) {
      puVar3 = (uint *)(**(code **)(*(long *)(puVar3 + 0x18) + 0x60))(puVar3,0,0);
    }
    puVar5 = *(ushort **)(puVar3 + 0xc);
    lVar4 = *(long *)(param_2 + 0x30);
    if ((param_2 != puVar5) &&
       ((((lVar4 != *(long *)(puVar5 + 0x30) ||
          (*(long *)(param_2 + 0x34) != *(long *)(puVar5 + 0x34))) ||
         (*(long *)(param_2 + 0x38) != *(long *)(puVar5 + 0x38))) ||
        (*(long *)(param_2 + 0x3c) != *(long *)(puVar5 + 0x3c))))) {
      uVar1 = *(undefined8 *)(puVar5 + 0x34);
      *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(puVar5 + 0x30);
      *(undefined8 *)(param_2 + 0x34) = uVar1;
      uVar1 = *(undefined8 *)(puVar5 + 0x3c);
      *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(puVar5 + 0x38);
      *(undefined8 *)(param_2 + 0x3c) = uVar1;
      goto LAB_ffffff800817b0ac;
    }
  }
  else {
LAB_ffffff800817b0ac:
    lVar4 = *(long *)(param_2 + 0x30);
  }
  lVar2 = *(long *)(param_2 + 0x28);
  if ((((lVar4 < lVar2) ||
       ((lVar4 <= lVar2 &&
        ((int)*(undefined8 *)(param_2 + 0x34) - (int)*(undefined8 *)(param_2 + 0x2c) < 0)))) &&
      ((*(long *)(param_2 + 0x38) < lVar2 ||
       ((*(long *)(param_2 + 0x38) <= lVar2 &&
        ((int)*(undefined8 *)(param_2 + 0x3c) - (int)*(undefined8 *)(param_2 + 0x2c) < 0)))))) &&
     (auVar6._0_8_ - lVar2 < 0x15180)) {
    return 0;
  }
LAB_ffffff800817afe8:
  if (auVar6._0_8_ != lVar2) {
    return 1;
  }
  if (*(long *)(param_2 + 0x2c) == auVar6._8_8_) {
    return 0;
  }
  return 1;
}

