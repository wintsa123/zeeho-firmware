// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_ffffff80083a3078
// address: 0xffffff80083a3078
// body: available
// range: 0xffffff80083a3078-0xffffff80083a30eb inclusive
// range: 0xffffff80083a30f0-0xffffff80083a31cb inclusive
// range: 0xffffff80083a31d0-0xffffff80083a3243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083a3078(undefined8 param_1,undefined8 param_2,byte *param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  byte abStack_d0 [128];
  
  FUN_ffffff8008014090();
  if (*(int *)(_DAT_ffffff8008ad0d08 + 0xc0) == 1) {
    FUN_ffffff80080fcfec(s_ignore_backlight_duty_store_sett_ffffff80087bcd30);
    return param_4;
  }
  uVar4 = param_4 + 0xf & 0xfffffffffffffff0;
  lVar1 = -uVar4;
  if (param_4 != 0) {
    bVar3 = *param_3;
    if (bVar3 == 10) {
      iVar8 = 0;
      iVar6 = 0;
      iVar7 = 1;
    }
    else {
      iVar10 = 0;
      iVar6 = 0;
      iVar7 = 0;
      do {
        if (bVar3 == 0x20) {
          abStack_d0[iVar6 + lVar1 + 0x80] = 0;
          bVar3 = FUN_ffffff8008279898(abStack_d0 + lVar1 + 0x80,0,10);
          abStack_d0[(long)iVar10 + uVar4 * -2 + 0x80] = bVar3;
          iVar10 = iVar10 + 1;
          iVar6 = 0;
        }
        else {
          abStack_d0[iVar6 + lVar1 + 0x80] = bVar3;
          iVar6 = iVar6 + 1;
        }
        if (param_4 <= (ulong)(long)(iVar7 + 1)) goto LAB_ffffff80083a3148;
        iVar7 = iVar7 + 1;
        bVar3 = param_3[iVar7];
      } while (bVar3 != 10);
      iVar7 = iVar10 + 1;
      iVar8 = iVar10;
    }
    iVar10 = iVar7;
    abStack_d0[iVar6 + lVar1 + 0x80] = 0;
    bVar3 = FUN_ffffff8008279898(abStack_d0 + lVar1 + 0x80,0,10);
    abStack_d0[(long)iVar8 + uVar4 * -2 + 0x80] = bVar3;
LAB_ffffff80083a3148:
    if (*(int *)(_DAT_ffffff8008ad0d08 + 0xa4) != 0) {
      if (iVar10 == 0) goto LAB_ffffff80083a31a4;
      uVar9 = 0;
      do {
        lVar1 = uVar9 + uVar4 * -2;
        uVar5 = uVar9 & 0xffffffff;
        uVar9 = uVar9 + 1;
        FUN_ffffff80080fcfec
                  (s__als308___val__d_____d_ffffff80087bcd78,uVar5,abStack_d0[lVar1 + 0x80]);
      } while ((int)uVar9 < iVar10);
    }
    uVar2 = DAT_ffffff80089bd8f0;
    if ((1 < iVar10) && (abStack_d0[uVar4 * -2 + 0x81] != 0)) {
      lVar1 = _DAT_ffffff8008ad0d08 + 0x10;
      *(uint *)(_DAT_ffffff8008ad0d08 + 0xbc) = (uint)abStack_d0[uVar4 * -2 + 0x80];
      FUN_ffffff800803bec0(4,uVar2,lVar1);
      return param_4;
    }
  }
LAB_ffffff80083a31a4:
  FUN_ffffff80083a2f10(abStack_d0[uVar4 * -2 + 0x80]);
  return param_4;
}

