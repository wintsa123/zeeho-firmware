// 功能：功能未能确认；检查 bVar2 与掩码 0xf0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800853bf50
// address: 0xffffff800853bf50
// body: available
// range: 0xffffff800853bf50-0xffffff800853c243 inclusive
// range: 0xffffff800853c248-0xffffff800853c26b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800853bf50(long param_1,char *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  param_2[0x14] = '\0';
  param_2[0x15] = '\0';
  param_2[0x16] = '\0';
  param_2[0x17] = '\0';
  param_2[0x18] = '\0';
  param_2[0x19] = '\0';
  param_2[0x1a] = '\0';
  param_2[0x1b] = '\0';
  param_2[0x1c] = '\0';
  param_2[0x1d] = '\0';
  param_2[0x1e] = '\0';
  param_2[0x1f] = '\0';
  param_2[0x20] = '\0';
  param_2[0x21] = '\0';
  param_2[0x22] = '\0';
  param_2[0x23] = '\0';
  param_2[0x24] = '\0';
  param_2[0x25] = '\0';
  param_2[0x26] = '\0';
  param_2[0x27] = '\0';
  param_2[0x28] = '\0';
  param_2[0x29] = '\0';
  param_2[0x2a] = '\0';
  param_2[0x2b] = '\0';
  param_2[0x2c] = '\0';
  param_2[0x2d] = '\0';
  param_2[0x2e] = '\0';
  param_2[0x2f] = '\0';
  param_2[0x30] = '\0';
  param_2[0x31] = '\0';
  param_2[0x32] = '\0';
  param_2[0x33] = '\0';
  param_2[0x34] = '\0';
  param_2[0x35] = '\0';
  param_2[0x36] = '\0';
  param_2[0x37] = '\0';
  param_2[0x38] = '\0';
  uVar3 = DAT_ffffff80089b6a80;
  param_2[0x39] = '\0';
  param_2[0x3a] = '\0';
  param_2[0x3b] = '\0';
  param_2[0x3c] = '\0';
  param_2[0x3d] = '\0';
  param_2[0x3e] = '\0';
  param_2[0x3f] = '\0';
  param_2[0x40] = '\0';
  param_2[0x41] = '\0';
  param_2[0x42] = '\0';
  param_2[0x43] = '\0';
  param_2[0x44] = '\0';
  param_2[0x45] = '\0';
  param_2[0x46] = '\0';
  param_2[0x47] = '\0';
  param_2[0x48] = '\0';
  param_2[0x49] = '\0';
  param_2[0x4a] = '\0';
  param_2[0x4b] = '\0';
  param_2[0x4c] = '\0';
  param_2[0x4d] = '\0';
  param_2[0x4e] = '\0';
  param_2[0x4f] = '\0';
  param_2[0x50] = '\0';
  param_2[0x51] = '\0';
  param_2[0x52] = '\0';
  param_2[0x53] = '\0';
  param_2[0x54] = '\0';
  param_2[0x55] = '\0';
  param_2[0x56] = '\0';
  param_2[0x57] = '\0';
  param_2[0x58] = '\0';
  param_2[0x59] = '\0';
  param_2[0x5a] = '\0';
  param_2[0x5b] = '\0';
  param_2[0x5c] = '\0';
  param_2[0x5d] = '\0';
  param_2[0x5e] = '\0';
  param_2[0x5f] = '\0';
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  param_2[4] = '\0';
  param_2[5] = '\0';
  param_2[6] = '\0';
  param_2[7] = '\0';
  param_2[8] = '\0';
  param_2[9] = '\0';
  param_2[10] = '\0';
  param_2[0xb] = '\0';
  param_2[0xc] = '\0';
  param_2[0xd] = '\0';
  param_2[0xe] = '\0';
  param_2[0xf] = '\0';
  param_2[0x60] = '\0';
  param_2[0x61] = '\0';
  param_2[0x62] = '\0';
  param_2[99] = '\0';
  param_2[100] = '\0';
  param_2[0x65] = '\0';
  param_2[0x66] = '\0';
  param_2[0x67] = '\0';
  param_2[0x68] = '\0';
  param_2[0x69] = '\0';
  param_2[0x6a] = '\0';
  param_2[0x6b] = '\0';
  param_2[0x6c] = '\0';
  param_2[0x6d] = '\0';
  param_2[0x6e] = '\0';
  param_2[0x6f] = '\0';
  param_2[0x70] = '\0';
  param_2[0x71] = '\0';
  param_2[0x72] = '\0';
  param_2[0x73] = '\0';
  param_2[0x74] = '\0';
  param_2[0x75] = '\0';
  param_2[0x76] = '\0';
  param_2[0x77] = '\0';
  param_2[0x78] = '\0';
  param_2[0x79] = '\0';
  param_2[0x7a] = '\0';
  param_2[0x7b] = '\0';
  param_2[0x7c] = '\0';
  param_2[0x7d] = '\0';
  param_2[0x7e] = '\0';
  param_2[0x7f] = '\0';
  param_2[0x80] = '\0';
  param_2[0x81] = '\0';
  param_2[0x82] = '\0';
  param_2[0x83] = '\0';
  param_2[0x84] = '\0';
  param_2[0x85] = '\0';
  param_2[0x86] = '\0';
  param_2[0x87] = '\0';
  param_2[0x88] = '\0';
  param_2[0x89] = '\0';
  param_2[0x8a] = '\0';
  param_2[0x8b] = '\0';
  param_2[0x8c] = '\0';
  param_2[0x8d] = '\0';
  param_2[0x8e] = '\0';
  param_2[0x8f] = '\0';
  param_2[0x90] = '\0';
  param_2[0x91] = '\0';
  param_2[0x92] = '\0';
  param_2[0x93] = '\0';
  param_2[0x94] = '\0';
  param_2[0x95] = '\0';
  param_2[0x96] = '\0';
  param_2[0x97] = '\0';
  param_2[0x98] = '\0';
  param_2[0x99] = '\0';
  param_2[0x9a] = '\0';
  param_2[0x9b] = '\0';
  param_2[0x9c] = '\0';
  param_2[0x9d] = '\0';
  param_2[0x9e] = '\0';
  param_2[0x9f] = '\0';
  param_2[0xa0] = '\0';
  param_2[0xa1] = '\0';
  param_2[0xa2] = '\0';
  param_2[0xa3] = '\0';
  param_2[0xa4] = '\0';
  param_2[0xa5] = '\0';
  param_2[0xa6] = '\0';
  param_2[0xa7] = '\0';
  if (*(short *)(param_1 + 0x14a) == 1) {
    *param_2 = *(char *)(param_1 + 0x12);
    param_2[1] = *(byte *)(param_1 + 0x438) & 0x3f;
    param_2[2] = *(char *)(param_1 + 0x439);
    param_2[3] = *(char *)(param_1 + 0x43d);
    param_2[4] = *(char *)(param_1 + 0x43b);
    bVar2 = *(byte *)(param_1 + 0x5f4);
    if ((bVar2 >> 1 & 1) != 0) {
      param_2[5] = param_2[5] | 1;
      bVar2 = *(byte *)(param_1 + 0x5f4);
    }
    if ((bVar2 & 0xf0) != 0) {
      param_2[5] = param_2[5] | 2;
      bVar2 = *(byte *)(param_1 + 0x5f4);
    }
    if ((bVar2 >> 3 & 1) != 0) {
      param_2[5] = param_2[5] | 4;
      bVar2 = *(byte *)(param_1 + 0x5f5) & 0xf;
      param_2[6] = param_2[6] & 0xf0U | bVar2;
      param_2[6] = bVar2 | *(byte *)(param_1 + 0x5f5) & 0xf0;
    }
    bVar2 = *(byte *)(param_1 + 0x5d2);
    if ((bVar2 & 1) != 0) {
      param_2[5] = param_2[5] | 8;
      bVar2 = *(byte *)(param_1 + 0x5d2);
    }
    if ((bVar2 >> 3 & 1) != 0) {
      param_2[5] = param_2[5] | 0x10;
    }
    if ((*(byte *)(param_1 + 0x58d) >> 4 & 1) != 0) {
      param_2[5] = param_2[5] | 0x20;
    }
    uVar4 = FUN_ffffff800808f098(*(undefined4 *)(param_1 + 0x418));
    *(undefined4 *)(param_2 + 8) = uVar4;
    uVar4 = FUN_ffffff800808f098(*(undefined4 *)(param_1 + 0x444));
    *(undefined4 *)(param_2 + 0xc) = uVar4;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x56c);
    *(uint *)(param_2 + 0x14) = (uint)*(ushort *)(param_1 + 0x456);
    if (*param_2 == '\n') {
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x1b4);
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1b8);
    }
    else {
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x5c0);
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x65c);
    }
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x658);
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x5c4);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x660);
    iVar6 = (int)uVar3;
    uVar4 = FUN_ffffff800808f070(iVar6 - *(int *)(param_1 + 0x50c));
    *(undefined4 *)(param_2 + 0x2c) = uVar4;
    uVar4 = FUN_ffffff800808f070(iVar6 - *(int *)(param_1 + 0x450));
    *(undefined4 *)(param_2 + 0x34) = uVar4;
    uVar4 = FUN_ffffff800808f070(iVar6 - *(int *)(param_1 + 0x508));
    *(undefined4 *)(param_2 + 0x38) = uVar4;
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x41c);
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x574);
    *(uint *)(param_2 + 0x44) = *(uint *)(param_1 + 0x594) >> 3;
    *(uint *)(param_2 + 0x48) = *(uint *)(param_1 + 0x598) >> 2;
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x600);
    *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x604);
    *(uint *)(param_2 + 0x54) = (uint)*(ushort *)(param_1 + 0x588);
    *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x5d4);
    uVar5 = FUN_ffffff800808f098(*(undefined4 *)(param_1 + 0x708));
    *(uint *)(param_2 + 0x5c) = (uint)(uVar5 >> 3) & 0x1fffffff;
    *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_1 + 0x714);
    *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_1 + 0x6f4);
    uVar5 = (ulong)*(uint *)(param_1 + 0x154);
    if (*(uint *)(param_1 + 0x154) == 0xffffffff) {
      uVar5 = 0xffffffffffffffff;
    }
    *(ulong *)(param_2 + 0x68) = uVar5;
    uVar5 = (ulong)*(uint *)(param_1 + 0x158);
    if (*(uint *)(param_1 + 0x158) == 0xffffffff) {
      uVar5 = 0xffffffffffffffff;
    }
    *(ulong *)(param_2 + 0x70) = uVar5;
    *(undefined8 *)(param_2 + 0x78) = *(undefined8 *)(param_1 + 0x4f8);
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(param_1 + 0x4d0);
    *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_1 + 0x4f0);
    *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0x4d8);
    iVar6 = *(int *)(param_1 + 0x64c) - *(int *)(param_1 + 0x4ec);
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    *(int *)(param_2 + 0x90) = iVar6;
    *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_1 + 0x5ac);
    *(undefined4 *)(param_2 + 0x98) = *(undefined4 *)(param_1 + 0x4dc);
    *(undefined4 *)(param_2 + 0x9c) = *(undefined4 *)(param_1 + 0x4f4);
    param_2[7] = param_2[7] & 0xfeU | *(byte *)(param_1 + 0x58a) & 1;
    uVar1 = *(uint *)(param_1 + 0x644);
    if (*(uint *)(param_1 + 0x640) != 0 && uVar1 != 0) {
      uVar5 = 0;
      if ((ulong)uVar1 != 0) {
        uVar5 = ((ulong)*(uint *)(param_1 + 0x56c) * 1000000 * (ulong)*(uint *)(param_1 + 0x640)) /
                (ulong)uVar1;
      }
      *(ulong *)(param_2 + 0xa0) = uVar5;
      return;
    }
  }
  return;
}

