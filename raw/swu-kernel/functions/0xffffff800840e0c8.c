// 功能：功能未能确认；检查 bVar2 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800840e0c8
// address: 0xffffff800840e0c8
// body: available
// range: 0xffffff800840e0c8-0xffffff800840e0f3 inclusive
// range: 0xffffff800840e0f8-0xffffff800840e1bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800840e0c8(undefined8 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  puVar8 = (undefined8 *)param_1[0x10];
  lVar9 = param_1[0x27];
  while (*(int *)(puVar8 + 1) != 0) {
    uVar5 = FUN_ffffff800840e010(param_1 + 0x2d,1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if (lVar9 == 0) {
    bVar2 = *(byte *)((long)param_1 + 0x164);
    iVar7 = 0;
    if ((bVar2 & 0x10) == 0) {
      iVar7 = 0x52500;
    }
  }
  else {
    bVar2 = *(byte *)((long)param_1 + 0x164);
    iVar7 = *(int *)(lVar9 + 0x1c);
  }
  uVar3 = 2;
  if ((bVar2 >> 2 & 1) == 0) {
    uVar3 = iVar7 != 0;
  }
  puVar6 = (undefined4 *)*puVar8;
  *puVar6 = 0x53425355;
  puVar6[1] = *(undefined4 *)(param_1 + 0x2b);
  uVar1 = *(undefined4 *)((long)param_1 + 0x15c);
  *(undefined1 *)(puVar6 + 3) = uVar3;
  puVar6[2] = uVar1;
  *(undefined4 *)(puVar8[4] + 8) = 0xd;
  *(byte *)(puVar8[4] + 0x2a) = *(byte *)(puVar8[4] + 0x2a) & 0xfd;
  cVar4 = FUN_ffffff800840df80(*param_1,param_1 + 2,puVar8);
  if (cVar4 == '\0') {
    return 0xfffffffb;
  }
  param_1[0x10] = puVar8[2];
  return 0;
}

