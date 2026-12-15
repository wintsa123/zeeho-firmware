// 功能：功能未能确认；可见将 0 写入 lVar11 偏移 0x4cc 处的操作。
// rea decompile_all
// name: FUN_ffffff8008555248
// address: 0xffffff8008555248
// body: available
// range: 0xffffff8008555248-0xffffff8008555583 inclusive
// range: 0xffffff8008555588-0xffffff80085555ab inclusive
// range: 0xffffff80085555b0-0xffffff80085555c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008555248(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  long lVar6;
  byte bVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  short sVar13;
  ulong uVar14;
  
  FUN_ffffff8008014090();
  lVar11 = FUN_ffffff8008539620(param_1,param_2,0x2080020);
  if (lVar11 != 0) {
    *(undefined4 *)(lVar11 + 0x4cc) = 0;
    iVar2 = *(int *)(param_2 + 0x118);
    *(undefined4 *)(lVar11 + 0x4d8) = 1;
    iVar2 = iVar2 + 1;
    *(int *)(lVar11 + 0x4e0) = iVar2;
    *(int *)(lVar11 + 0x4e4) = iVar2;
    *(int *)(lVar11 + 0x4e8) = iVar2;
    iVar2 = *(int *)(param_2 + 0x11c);
    *(long *)(lVar11 + 0x530) = lVar11 + 0x530;
    iVar2 = iVar2 + 1;
    *(undefined2 *)(lVar11 + 0x544) = 0;
    *(int *)(lVar11 + 0x4ec) = iVar2;
    *(int *)(lVar11 + 0x500) = iVar2;
    *(int *)(lVar11 + 0x504) = iVar2;
    *(int *)(lVar11 + 0x5d8) = iVar2;
    *(undefined2 *)(lVar11 + 0x546) = 0;
    *(undefined8 *)(lVar11 + 0x548) = 0;
    *(undefined4 *)(lVar11 + 0x558) = 0;
    *(undefined4 *)(lVar11 + 0x55c) = 0;
    *(long *)(lVar11 + 0x538) = lVar11 + 0x530;
    *(undefined4 *)(lVar11 + 0x540) = 0;
    *(long *)(lVar11 + 0x518) = lVar11 + 0x518;
    *(long *)(lVar11 + 0x520) = lVar11 + 0x518;
    uVar9 = *(undefined4 *)(param_2 + 0x118);
    *(undefined4 *)(lVar11 + 0x594) = 0;
    *(undefined4 *)(lVar11 + 0x560) = uVar9;
    uVar9 = FUN_ffffff800808f098(0xfa);
    *(undefined4 *)(lVar11 + 0x598) = uVar9;
    *(undefined4 *)(lVar11 + 0x5c0) = 0;
    iVar2 = DAT_ffffff80089c2c24;
    uVar12 = DAT_ffffff80089b6a80;
    *(undefined4 *)(lVar11 + 0x5ac) = 0xffffffff;
    *(int *)(lVar11 + 0x5a8) = (int)uVar12;
    uVar12 = DAT_ffffff80089b6a80;
    *(undefined4 *)(lVar11 + 0x418) = 0xfa;
    *(undefined8 *)(lVar11 + 0x5b0) = *(undefined8 *)(lVar11 + 0x5a8);
    *(undefined8 *)(lVar11 + 0x5b8) = *(undefined8 *)(lVar11 + 0x5a8);
    bVar8 = false;
    *(undefined4 *)(lVar11 + 0x5c4) = 0;
    *(undefined4 *)(lVar11 + 0x65c) = 0;
    *(undefined4 *)(lVar11 + 0x660) = 0;
    *(int *)(lVar11 + 0x450) = (int)uVar12;
    *(undefined4 *)(lVar11 + 0x600) = 0x7fffffff;
    if ((iVar2 != 0 && iVar2 < 4) && (DAT_ffffff80089c2c20 == 0)) {
      bVar8 = *(int *)(*(long *)(lVar11 + 0x30) + 0x624) == 3;
    }
    *(undefined4 *)(lVar11 + 0x590) = 0;
    *(byte *)(lVar11 + 0x58d) = *(byte *)(lVar11 + 0x58d) & 0xfe | bVar8;
    *(undefined4 *)(lVar11 + 0x50c) = *(undefined4 *)(param_2 + 0x10c);
    uVar9 = *(undefined4 *)(param_2 + 0x114);
    *(undefined4 *)(lVar11 + 0x510) = 0;
    *(undefined4 *)(lVar11 + 0xdc) = uVar9;
    bVar3 = *(byte *)(param_2 + 0x92);
    *(undefined4 *)(lVar11 + 0x62c) = 0xffffffff;
    *(uint *)(lVar11 + 0x6f4) = (uint)bVar3;
    *(undefined4 *)(lVar11 + 0x604) = 10;
    *(undefined4 *)(lVar11 + 0x608) = 0;
    FUN_ffffff80085511d0(lVar11);
    iVar2 = *(int *)(param_2 + 0x11c) + 1;
    *(undefined1 *)(lVar11 + 0x5f6) = 0;
    *(byte *)(lVar11 + 0x5f4) = *(byte *)(lVar11 + 0x5f4) & 0xfa;
    *(undefined2 *)(lVar11 + 0x5d0) = 0;
    *(int *)(lVar11 + 0x64c) = iVar2;
    *(int *)(lVar11 + 0x654) = iVar2;
    if (((uint)*(undefined8 *)(lVar11 + 0x60) >> 3 & 1) != 0) {
      if (*(int *)(lVar11 + 0x6fc) == 0) {
        FUN_ffffff8008539278(lVar11,(long)*(int *)(*(long *)(lVar11 + 0x30) + 0x60c));
      }
      else {
        FUN_ffffff8008539278(lVar11,(long)*(int *)(lVar11 + 0x6fc));
      }
    }
    bVar4 = *(byte *)(lVar11 + 0x5f4);
    bVar3 = bVar4 & 1 | (*(byte *)(param_2 + 0xe9) & 1) << 1;
    *(byte *)(lVar11 + 0x5f4) = bVar4 & 0xfc | bVar3;
    bVar7 = *(byte *)(param_2 + 0xe9) >> 1;
    *(byte *)(lVar11 + 0x5f4) = bVar4 & 0xc | bVar3 | (bVar7 & 1) << 4;
    if (((bVar7 & 1) != 0) && (DAT_ffffff80089c2c2c != 0)) {
      *(byte *)(lVar11 + 0x5f4) = bVar4 & 0xc | bVar3 | 0x30;
    }
    uVar10 = *(uint *)(param_2 + 0x84);
    bVar3 = *(byte *)(lVar11 + 0x5f4);
    *(uint *)(lVar11 + 0x570) = uVar10;
    *(undefined4 *)(lVar11 + 0x574) = *(undefined4 *)(param_2 + 0x7c);
    *(undefined4 *)(lVar11 + 0x648) = *(undefined4 *)(param_2 + 0x7c);
    bVar4 = *(byte *)(param_2 + 0xe9) >> 2;
    *(byte *)(lVar11 + 0x5f4) = bVar3 & 0xf0 | bVar3 & 7 | (bVar4 & 1) << 3;
    if ((bVar4 & 1) == 0) {
      *(undefined1 *)(lVar11 + 0x5f5) = 0;
      uVar14 = 0;
      if (0xffff < uVar10) {
        uVar10 = 0xffff;
      }
      *(uint *)(lVar11 + 0x570) = uVar10;
    }
    else {
      uVar10 = *(byte *)(param_2 + 0xe8) & 0xf;
      bVar4 = (byte)uVar10;
      uVar14 = (ulong)uVar10;
      *(byte *)(lVar11 + 0x5f5) = *(byte *)(lVar11 + 0x5f5) & 0xf0 | bVar4;
      *(byte *)(lVar11 + 0x5f5) = bVar4 | *(byte *)(param_2 + 0xe8) & 0xf0;
    }
    uVar5 = *(ushort *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb2) + 0xe);
    iVar2 = ((uint)(byte)(uVar5 >> 8) | (uVar5 & 0xff) << 8) << uVar14;
    *(int *)(lVar11 + 0x564) = iVar2;
    *(int *)(lVar11 + 0x568) = iVar2;
    if ((bVar3 & 2) == 0) {
      uVar10 = 0x22c;
      sVar13 = 0x14;
      *(undefined8 *)(lVar11 + 0x5e0) = 0;
      *(undefined2 *)(lVar11 + 0x4c8) = 0x14;
    }
    else {
      *(undefined4 *)(lVar11 + 0x5e8) = *(undefined4 *)(param_2 + 0x94);
      uVar12 = FUN_ffffff80080996d0();
      *(undefined8 *)(lVar11 + 0x5e0) = uVar12;
      uVar10 = 0x238;
      *(undefined2 *)(lVar11 + 0x4c8) = 0x20;
      sVar13 = 0x20;
    }
    *(undefined4 *)(lVar11 + 0x514) = 0;
    if (uVar10 <= *(uint *)(param_3 + 0x78)) {
      *(short *)(lVar11 + 0x454) = (short)*(uint *)(param_3 + 0x78) - sVar13;
    }
    *(undefined2 *)(lVar11 + 0x5fa) = *(undefined2 *)(param_2 + 0x90);
    bVar3 = *(byte *)(param_2 + 0xe9);
    *(byte *)(lVar11 + 0x58d) = *(byte *)(lVar11 + 0x58d) & 0xef;
    *(undefined1 *)(lVar11 + 0x580) = 0;
    *(byte *)(lVar11 + 0x5d2) = bVar3 >> 3 & 1;
    *(undefined8 *)(lVar11 + 0x578) = 0;
    *(undefined8 *)(lVar11 + 0x730) = 0;
    *(undefined8 *)(lVar11 + 0x738) = 0;
    lVar6 = tpidr_el1;
    lVar1 = *(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x30;
    *(long *)(lVar1 + lVar6) = *(long *)(lVar1 + lVar6) + 1;
  }
  return lVar11;
}

