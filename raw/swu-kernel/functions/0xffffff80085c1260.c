// 功能：功能未能确认；函数体调用了 FUN_ffffff80085bfe90、FUN_ffffff80085c1098。
// rea decompile_all
// name: FUN_ffffff80085c1260
// address: 0xffffff80085c1260
// body: available
// range: 0xffffff80085c1260-0xffffff80085c1333 inclusive
// range: 0xffffff80085c1338-0xffffff80085c1493 inclusive
// range: 0xffffff80085c1498-0xffffff80085c14ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085c1260
               (long param_1,undefined8 param_2,undefined2 param_3,long param_4,ushort param_5,
               undefined4 param_6,long *param_7,undefined8 param_8)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  uVar1 = (uint)(param_5 >> 8) | (param_5 & 0xff00ff) << 8;
  uVar5 = *(uint *)(param_7 + 2);
  lVar13 = *param_7;
  lVar9 = (ulong)(uVar1 + *(int *)(param_1 + 0xc) & uVar5) * 0x10;
  lVar10 = lVar13 + lVar9;
  iVar8 = *(int *)(lVar10 + 8);
  if (10 < iVar8) {
    uVar3 = FUN_ffffff80085bfe90(param_1,param_4,uVar1);
    uVar5 = uVar5 & uVar3;
    lVar6 = param_7[1] + (ulong)uVar5 * 0x10;
    if (*(int *)(lVar6 + 8) <= iVar8) {
      lVar6 = FUN_ffffff80085c1098(param_1,param_2,param_3,param_4,uVar1,param_6,lVar6,param_8);
      if (lVar6 != 0) {
        return lVar6;
      }
      uVar3 = FUN_ffffff80085bfe90(param_1,&DAT_ffffff800870c1e0,uVar1);
      if (uVar5 == (uVar3 & *(uint *)(param_7 + 2))) {
        return 0;
      }
      lVar6 = param_7[1] + (ulong)(uVar3 & *(uint *)(param_7 + 2)) * 0x10;
      if (*(int *)(lVar6 + 8) <= *(int *)(lVar10 + 8)) {
        lVar10 = FUN_ffffff80085c1098(param_1,param_2,param_3,param_4,uVar1,param_6,lVar6,param_8);
        return lVar10;
      }
    }
  }
  lVar10 = *(long *)(lVar13 + lVar9);
  if ((lVar10 == 0) || (lVar10 = lVar10 + -0x68, lVar10 == 0)) {
    return 0;
  }
  uVar11 = 0;
  bVar2 = 0;
  iVar8 = 0;
  iVar7 = -1;
  lVar9 = 0;
  do {
    iVar4 = -1;
    if ((((param_1 == *(long *)(lVar10 + 0x30)) && (*(ushort *)(lVar10 + 8) == uVar1)) &&
        (*(short *)(lVar10 + 0x10) == 10)) &&
       (iVar4 = FUN_ffffff80085c0da8(lVar10,param_2,param_3,param_4,param_6), iVar7 < iVar4)) {
      iVar7 = iVar4;
      if ((*(byte *)(lVar10 + 0x13) >> 4 & 1) != 0) {
        uVar5 = FUN_ffffff80085c0eb0(param_1,param_4 + 0xc,uVar1,param_2,param_3);
        lVar9 = FUN_ffffff80084ff338(lVar10,uVar5,param_8,8);
        if (lVar9 != 0) {
          return lVar9;
        }
        bVar2 = 1;
        iVar8 = 1;
        uVar12 = (ulong)uVar5;
        lVar9 = lVar10;
        goto LAB_ffffff80085c136c;
      }
      lVar13 = *(long *)(lVar10 + 0x68);
      bVar2 = 0;
      lVar9 = lVar10;
    }
    else {
      uVar12 = uVar11;
      if ((bool)(iVar4 == iVar7 & bVar2)) {
        iVar8 = iVar8 + 1;
        uVar12 = (ulong)((int)uVar11 * 0x19660d + 0x3c6ef35f);
        bVar2 = 1;
        if (uVar11 * (long)iVar8 >> 0x20 == 0) {
          lVar9 = lVar10;
        }
      }
LAB_ffffff80085c136c:
      lVar13 = *(long *)(lVar10 + 0x68);
      uVar11 = uVar12;
    }
    if ((lVar13 == 0) || (lVar10 = lVar13 + -0x68, lVar10 == 0)) {
      return lVar9;
    }
  } while( true );
}

