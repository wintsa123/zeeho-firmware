// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008467fc0
// address: 0xffffff8008467fc0
// body: available
// range: 0xffffff8008467fc0-0xffffff80084680db inclusive
// range: 0xffffff80084680e0-0xffffff8008468177 inclusive
// range: 0xffffff8008468220-0xffffff800846822b inclusive
// range: 0xffffff80084682d8-0xffffff8008468317 inclusive
// range: 0xffffff8008468320-0xffffff8008468337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008467fc0(long param_1,long param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  uint uVar10;
  long *plVar11;
  uint uVar12;
  ulong uVar13;
  
  uVar13 = (ulong)param_3;
  FUN_ffffff8008014090();
  lVar7 = param_2 + uVar13 * 0x60;
  lVar8 = lVar7 + 0x18;
  if ((*(uint *)(lVar7 + 0x48) >> 2 & 1) == 0) {
    bVar4 = false;
  }
  else {
    iVar6 = FUN_ffffff80080a18e0(1);
    if (iVar6 == 0) {
      bVar4 = true;
    }
    else {
      if ((int)*(uint *)(param_2 + 0x3d8) < 2) {
        uVar13 = 0;
      }
      else {
        puVar9 = (uint *)(param_2 + 0xa8);
        plVar11 = (long *)(param_1 + 0x28);
        uVar13 = 0;
        uVar12 = 0;
        uVar10 = 1;
        do {
          if ((((char)puVar9[4] == '\0') && (*plVar11 == 0)) &&
             (uVar2 = puVar9[1], uVar12 < uVar2 && uVar2 <= *(uint *)(lVar7 + 0x4c))) {
            uVar1 = (uint)uVar13;
            if ((*puVar9 & 4) == 0) {
              uVar1 = uVar10;
            }
            uVar13 = (ulong)uVar1;
            if ((*puVar9 & 4) == 0) {
              uVar12 = uVar2;
            }
          }
          uVar10 = uVar10 + 1;
          puVar9 = puVar9 + 0x18;
          plVar11 = plVar11 + 3;
        } while (*(uint *)(param_2 + 0x3d8) != uVar10);
        if ((int)uVar13 < 0) {
          FUN_ffffff8008683b08();
          return -0x10;
        }
      }
      bVar4 = false;
      lVar8 = param_2 + (long)(int)uVar13 * 0x60 + 0x18;
    }
  }
  FUN_ffffff800806ea40(lVar8,uVar13 & 0xffffffff);
  lVar7 = FUN_ffffff80080a3b20();
  iVar6 = (**(code **)(lVar8 + 0x48))(param_1,param_2,uVar13 & 0xffffffff);
  lVar8 = FUN_ffffff80080a3b20();
  FUN_ffffff800806ea40(0,0xffffffff);
  if (bVar4) {
    uVar3 = daif;
    if (((uint)uVar3 >> 7 & 1) == 0) {
      if (DAT_ffffff8008a8b6a4 == '\0') {
        DAT_ffffff8008a8b6a4 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008468318);
        (*pcVar5)();
      }
      uVar13 = daif;
      daif = uVar13 | 0x80;
    }
    FUN_ffffff80080a18e0(0);
  }
  uVar13 = daif;
  daif = uVar13 & 0xffffffffffffff7f;
  lVar8 = (lVar8 - lVar7) / 1000;
  if (0x7fffffff < lVar8) {
    lVar8 = 0x7fffffff;
  }
  *(int *)(param_1 + 8) = (int)lVar8;
  if (iVar6 < 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    return iVar6;
  }
  param_1 = param_1 + (long)iVar6 * 0x18;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + (long)(int)lVar8;
  return iVar6;
}

