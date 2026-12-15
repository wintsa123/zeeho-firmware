// 功能：功能未能确认；根据 iVar1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008211e68
// address: 0xffffff8008211e68
// body: available
// range: 0xffffff8008211e68-0xffffff8008211f43 inclusive
// range: 0xffffff8008211f48-0xffffff8008211f6b inclusive
// range: 0xffffff8008211f70-0xffffff8008211fb3 inclusive
// range: 0xffffff8008211fb8-0xffffff8008212033 inclusive
// range: 0xffffff8008212038-0xffffff800821206b inclusive
// range: 0xffffff8008212070-0xffffff80082120ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008211e68(long *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint unaff_w21;
  uint *puVar6;
  
  uVar3 = 0x20 - param_3;
  FUN_ffffff8008014090();
  uVar2 = *param_2;
  puVar6 = (uint *)*param_1;
  iVar1 = (int)(param_3 + uVar2 + 7) >> 3;
  if ((int)param_3 < 1) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_unpack_bits_ffffff80086b9d68,0x123,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    uVar5 = *param_2;
  }
  else {
    uVar5 = uVar2;
    if (0x20 < (int)param_3) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_unpack_bits_ffffff80086b9d68,0x124,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
      uVar5 = *param_2;
    }
  }
  if ((int)uVar5 < 0) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_unpack_bits_ffffff80086b9d68,0x125,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    uVar5 = *param_2;
  }
  if (7 < (int)uVar5) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_unpack_bits_ffffff80086b9d68,0x126,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  if (uVar2 == 0) {
    switch(iVar1) {
    case 1:
      unaff_w21 = (uint)(byte)*puVar6;
      break;
    case 2:
      unaff_w21 = (uint)(ushort)*puVar6;
      break;
    case 3:
      unaff_w21 = (uint)*(byte *)((long)puVar6 + 2) << 0x10 | (uint)*(byte *)((long)puVar6 + 1) << 8
                  | (uint)(byte)*puVar6;
      break;
    case 4:
      unaff_w21 = *puVar6;
    }
  }
  else {
    switch(iVar1) {
    case 2:
      unaff_w21 = (uint)*(byte *)((long)puVar6 + 1);
      break;
    case 3:
      unaff_w21 = (uint)*(ushort *)((long)puVar6 + 1);
      break;
    case 4:
      unaff_w21 = (uint)*(byte *)((long)puVar6 + 3) << 0x10 | (uint)*(byte *)((long)puVar6 + 2) << 8
                  | (uint)*(byte *)((long)puVar6 + 1);
      break;
    case 5:
      unaff_w21 = *(uint *)((long)puVar6 + 1);
    }
    unaff_w21 = (int)(uint)(byte)*puVar6 >> (uVar2 & 0x1f) | unaff_w21 << (ulong)(8 - uVar2 & 0x1f);
    param_3 = param_3 + uVar2;
  }
  uVar2 = (unaff_w21 << (ulong)(uVar3 & 0x1f)) >> (ulong)(uVar3 & 0x1f);
  *param_1 = (long)((long)puVar6 + (long)((int)param_3 >> 3));
  *param_2 = param_3 & 7;
  if ((uVar2 >> (ulong)(param_3 & 0x1f) != 0) && (param_3 - (param_3 & 7) != 0x20)) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_unpack_bits_ffffff80086b9d68,0x154,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  return uVar2;
}

