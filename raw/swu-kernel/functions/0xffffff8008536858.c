// 功能：功能未能确认；函数体调用了 FUN_ffffff8008536738、FUN_ffffff80084ff338。
// rea decompile_all
// name: FUN_ffffff8008536858
// address: 0xffffff8008536858
// body: available
// range: 0xffffff8008536858-0xffffff80085369bb inclusive
// range: 0xffffff80085369c0-0xffffff8008536a53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008536858
               (long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,
               undefined2 param_6,int param_7,ushort param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_2 + ((ulong)((uint)param_8 + *(int *)(param_1 + 0xc)) & 0x1f) * 0x10 +
                   0x88);
  if ((lVar7 == 0) || (lVar7 = lVar7 + -0x68, lVar7 == 0)) {
    return 0;
  }
  uVar10 = 0;
  lVar4 = 0;
  bVar1 = false;
  iVar5 = 0;
  bVar6 = 0;
  do {
    if (((param_1 == *(long *)(lVar7 + 0x30)) && ((uint)*(ushort *)(lVar7 + 0xe) == (uint)param_8))
       && ((*(byte *)(lVar7 + 0x13) >> 5 & 1) == 0)) {
      bVar2 = *(short *)(lVar7 + 0x10) == 2;
      bVar9 = bVar2 + 1;
      if (*(int *)(lVar7 + 4) != 0) {
        if (param_7 != *(int *)(lVar7 + 4)) goto LAB_ffffff80085368f8;
        bVar9 = bVar2 + 5;
      }
      if (*(int *)(lVar7 + 0x14) != 0) {
        if (param_9 != *(int *)(lVar7 + 0x14)) goto LAB_ffffff80085368f8;
        bVar9 = bVar9 + 4;
      }
      lVar8 = tpidr_el1;
      if (*(int *)(lVar7 + 0x7c) == *(int *)(&DAT_ffffff8008978018 + lVar8)) {
        bVar9 = bVar9 + 1;
      }
      if (bVar9 <= bVar6) {
        if (bVar9 == bVar6 && bVar1) {
          iVar5 = iVar5 + 1;
          if (uVar10 * (long)iVar5 >> 0x20 == 0) {
            lVar4 = lVar7;
          }
          uVar10 = (ulong)((int)uVar10 * 0x19660d + 0x3c6ef35f);
        }
        goto LAB_ffffff80085368f8;
      }
      if ((*(byte *)(lVar7 + 0x13) >> 4 & 1) != 0) {
        uVar3 = FUN_ffffff8008536738(param_1,param_7,param_8,param_5,param_6);
        lVar4 = FUN_ffffff80084ff338(lVar7,uVar3,param_3,param_4);
        if (lVar4 != 0) {
          return lVar4;
        }
        bVar1 = true;
        iVar5 = 1;
        lVar4 = lVar7;
        uVar10 = (ulong)uVar3;
        bVar6 = bVar9;
        goto LAB_ffffff80085368f8;
      }
      lVar8 = *(long *)(lVar7 + 0x68);
      bVar1 = false;
      lVar4 = lVar7;
    }
    else {
LAB_ffffff80085368f8:
      lVar8 = *(long *)(lVar7 + 0x68);
      bVar9 = bVar6;
    }
    if (lVar8 == 0) {
      return lVar4;
    }
    lVar7 = lVar8 + -0x68;
    bVar6 = bVar9;
    if (lVar7 == 0) {
      return lVar4;
    }
  } while( true );
}

