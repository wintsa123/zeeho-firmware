// 功能：功能未能确认；可见将 param_1 写入 puVar4 偏移 0xea 处的操作。
// rea decompile_all
// name: FUN_ffffff80083c3d08
// address: 0xffffff80083c3d08
// body: available
// range: 0xffffff80083c3d08-0xffffff80083c3e4b inclusive
// range: 0xffffff80083c3e50-0xffffff80083c3e5b inclusive
// range: 0xffffff80083c3e60-0xffffff80083c3e93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083c3d08(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_1 + 0x2f0);
  uVar2 = FUN_ffffff80083c0618(uVar1 >> 4 & 0xf);
  puVar4 = *(undefined4 **)(param_1 + 0x2c0);
  lVar5 = *(long *)(param_1 + 8);
  *puVar4 = uVar2;
  puVar4[1] = (uVar1 & 0xf) << 4 | uVar1 & 0xfff00;
  puVar4[2] = 0x10;
  *(undefined **)(puVar4 + 0xe6) = &DAT_ffffff80086f2b00;
  *(long *)(puVar4 + 0xea) = param_1;
  *(undefined8 *)(puVar4 + 0xe8) = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
  *(undefined4 *)(lVar5 + 0x94) = 0x200;
  *(undefined1 *)(param_1 + 0x300) = 1;
  *(undefined1 *)(param_1 + 0x301) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 2;
  *(byte *)(param_1 + 0x304) = *(byte *)(param_1 + 0x304) & 0xf0 | 0x20;
  FUN_ffffff80083c2360(puVar4);
  puVar4[0xec] = 0x40;
  if ((*(byte *)(lVar5 + 0x130) & 1) != 0) {
    puVar4[0xec] = 0x41;
    puVar4[0xe] = puVar4[0xe] | 1;
  }
  FUN_ffffff800824aa30(*(undefined8 *)(lVar5 + 8),lVar5 + 400);
  FUN_ffffff800825f160(lVar5 + 400,puVar4);
  FUN_ffffff80083c2360(puVar4);
  if (*(long *)(param_1 + 0x2c0) == 0) {
    if ((*(byte *)(lVar5 + 0x130) & 1) == 0) {
      pcVar3 = &DAT_ffffff800879ae00;
    }
    else {
      pcVar3 = s_removable_ffffff80087c22f8;
    }
    FUN_ffffff80083bda18
              (&DAT_ffffff80087b8640,*(undefined8 *)(param_1 + 8),0,
               s_Attached_SCSI__sdisk_ffffff80087c2308,pcVar3);
  }
  else {
    if ((*(byte *)(lVar5 + 0x130) & 1) == 0) {
      pcVar3 = &DAT_ffffff800879ae00;
    }
    else {
      pcVar3 = s_removable_ffffff80087c22f8;
    }
    FUN_ffffff80083bda18
              (&DAT_ffffff80087b8640,*(undefined8 *)(param_1 + 8),*(long *)(param_1 + 0x2c0) + 0xc,
               s_Attached_SCSI__sdisk_ffffff80087c2308,pcVar3);
  }
  FUN_ffffff80083be6b0(lVar5);
  FUN_ffffff80083704c8(param_1 + 0x10);
  return;
}

