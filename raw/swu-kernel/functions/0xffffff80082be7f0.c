// 功能：功能未能确认；可见将 1 写入 puVar5 偏移 0x2a 处的操作。
// rea decompile_all
// name: FUN_ffffff80082be7f0
// address: 0xffffff80082be7f0
// body: available
// range: 0xffffff80082be7f0-0xffffff80082be907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082be7f0(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  uint local_2e8;
  uint uStack_2e4;
  undefined4 local_2e0 [8];
  undefined4 local_2c0;
  undefined4 local_208;
  undefined4 local_150;
  undefined4 local_98;
  
  FUN_ffffff8008014090();
  local_2e8 = 0;
  uStack_2e4 = 0;
  uVar3 = FUN_ffffff80082cb8a8();
  if ((((param_1 < uVar3) &&
       (lVar8 = *(long *)(&DAT_ffffff8008abe0b0 + (ulong)param_1 * 8), lVar8 != 0)) &&
      (lVar4 = *(long *)(lVar8 + 0x30), lVar4 != 0)) && (*(code **)(lVar4 + 0x130) != (code *)0x0))
  {
    (**(code **)(lVar4 + 0x130))(lVar4,&local_2e8,&uStack_2e4);
    FUN_ffffff8008270600(local_2e0,0,0x2e0);
    puVar5 = local_2e0;
    uVar3 = 0;
    iVar7 = 0;
    uVar1 = local_2e8 >> 2;
    do {
      uVar2 = (ulong)uVar3;
      puVar5[0x2b] = 1;
      puVar5[0x2c] = iVar7;
      iVar7 = iVar7 + 1;
      puVar5[2] = uVar3;
      puVar5[3] = 0;
      *(undefined1 *)(puVar5 + 0x2a) = 1;
      *(undefined1 *)(puVar5 + 1) = 0x10;
      uVar3 = uVar3 + uVar1;
      *puVar5 = 1;
      puVar5[4] = uVar1;
      puVar5[5] = uStack_2e4;
      puVar5[0x17] = 0;
      *(ulong *)(puVar5 + 0x1e) = uVar2 << 0x20;
      *(undefined8 *)(puVar5 + 0x20) = 0;
      *(ulong *)(puVar5 + 0x22) = (ulong)uVar1 << 0x20;
      *(ulong *)(puVar5 + 0x24) = (ulong)uStack_2e4 << 0x20;
      puVar5 = puVar5 + 0x2e;
    } while (iVar7 != 4);
    local_208 = 0xff00ff00;
    local_150 = 0xff0000ff;
    local_98 = 0xffffff00;
    local_2c0 = 0xffff0000;
    if (*(code **)(lVar8 + 0xd8) != (code *)0x0) {
      uVar6 = (**(code **)(lVar8 + 0xd8))(lVar8,local_2e0);
      return uVar6;
    }
  }
  return 0xffffffff;
}

