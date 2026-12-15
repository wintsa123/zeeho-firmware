// 功能：功能未能确认；可见将 0x53900 写入 param_4 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_ffffff800840eb20
// address: 0xffffff800840eb20
// body: available
// range: 0xffffff800840eb20-0xffffff800840ebcb inclusive
// range: 0xffffff800840ebd0-0xffffff800840ec73 inclusive
// range: 0xffffff800840ec78-0xffffff800840ec8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_ffffff800840eb20(char param_1,ulong param_2,ulong param_3,long param_4,ushort *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  if ((param_2 & 0xf7) == 0) {
    iVar4 = (int)((param_3 & 0xff) >> 6);
    bVar1 = (byte)param_3 & 0x3f;
    if (iVar4 == 3) {
      *(undefined4 *)(param_4 + 0x1c) = 0x53900;
      return (char *)0xffffffea;
    }
    param_5[0] = 0;
    param_5[1] = 0;
    param_5[2] = 0;
    param_5[3] = 0;
    bVar2 = *(byte *)(param_4 + 0x18);
    if (param_1 == '\x1a') {
      bVar7 = bVar2 & 2;
      puVar5 = param_5 + 2;
      if ((bVar2 & 2) != 0) {
        bVar7 = 0x80;
      }
      iVar8 = 0xff;
      *(byte *)(param_5 + 1) = bVar7;
    }
    else {
      bVar7 = bVar2 & 2;
      puVar5 = param_5 + 4;
      if ((bVar2 & 2) != 0) {
        bVar7 = 0x80;
      }
      iVar8 = 0xffff;
      *(byte *)((long)param_5 + 3) = bVar7;
    }
    if (bVar1 == 0x3f || bVar1 == 8) {
      puVar5[5] = 0;
      *(char *)puVar5 = '\b';
      *(char *)((long)puVar5 + 1) = '\n';
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      if (iVar4 != 1) {
        puVar5[2] = 0xffff;
        *(char *)(puVar5 + 1) = '\x04';
        puVar5[4] = 0xffff;
        puVar5[5] = 0xffff;
      }
      pcVar6 = (char *)((long)puVar5 + (0xc - (long)param_5));
      if ((int)pcVar6 <= iVar8) {
        if (param_1 == '\x1a') {
          *(char *)param_5 = (char)pcVar6 + -1;
          return pcVar6;
        }
        uVar3 = (int)pcVar6 - 2;
        *param_5 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
        return pcVar6;
      }
    }
  }
  *(undefined4 *)(param_4 + 0x1c) = 0x52400;
  return (char *)0xffffffea;
}

