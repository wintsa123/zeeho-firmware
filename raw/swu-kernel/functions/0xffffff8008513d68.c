// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008513d68
// address: 0xffffff8008513d68
// body: available
// range: 0xffffff8008513d68-0xffffff800851407b inclusive
// range: 0xffffff8008514080-0xffffff80085140bb inclusive
// range: 0xffffff80085140c0-0xffffff80085140d3 inclusive
// range: 0xffffff80085140d8-0xffffff80085140db inclusive
// range: 0xffffff80085140e0-0xffffff80085140e3 inclusive
// range: 0xffffff80085140e8-0xffffff80085140f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008513d68(undefined4 param_1,undefined4 *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff8008a6a518 == 0) {
    return 0;
  }
  switch(param_1) {
  case 1:
  case 2:
    if (param_3 != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085140dc);
      (*pcVar6)();
    }
    uVar11 = FUN_ffffff80085131a0(param_2,0,0,param_1);
LAB_ffffff8008513eb4:
    uVar5 = DAT_ffffff8008a6f0d8;
    lVar9 = DAT_ffffff8008a6a518;
    if (uVar11 < 0xfffffffffffff001) {
      if (*(char *)(param_2 + 8) != '\0') {
        FUN_ffffff8008086b80();
        FUN_ffffff8008513b30(&DAT_ffffff8008a6f070,uVar11,0,0,0x2080020);
        FUN_ffffff8008086d88();
        return 0;
      }
      if (DAT_ffffff8008a6f0d4 != 0) {
        *(undefined4 *)(uVar11 + 0x38) = DAT_ffffff8008a6f0d8;
        FUN_ffffff800850fcd0(lVar9,uVar11,0,uVar5,0x24000c0);
        return 0;
      }
      if (DAT_ffffff8008a8b6be == '\0') {
        DAT_ffffff8008a8b6be = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800851409c);
        (*pcVar6)();
      }
      return 0;
    }
    break;
  default:
    return 0xffffffea;
  case 7:
  case 8:
    if (param_3 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085140d4);
      (*pcVar6)();
    }
    uVar8 = FUN_ffffff80084cc840(0xe80,0x24000c0,0,0xffffffff);
    if (uVar8 == 0) {
      return 0xffffff97;
    }
    lVar9 = FUN_ffffff8008512bb0(uVar8,0,0,&DAT_ffffff8008a6f070,0,(char)param_1);
    if (lVar9 == 0) {
      uVar11 = 0xffffffffffffffff;
    }
    else {
      iVar7 = FUN_ffffff8008270990(param_2 + 2);
      iVar7 = FUN_ffffff8008298b38(uVar8,2,iVar7 + 1,param_2 + 2);
      if (iVar7 == 0) {
        local_4 = CONCAT22(local_4._2_2_,(short)*param_2);
        iVar7 = FUN_ffffff8008298b38(uVar8,1,2,&local_4);
        if (iVar7 == 0) {
          uVar2 = *(uint *)(uVar8 + 0xb8);
          lVar12 = *(long *)(uVar8 + 0xc0);
          iVar7 = FUN_ffffff8008298b38(uVar8,7,0,0);
          if ((-1 < iVar7) && (lVar12 + (ulong)uVar2 != 0)) {
            lVar10 = *(long *)(uVar8 + 0xc0);
            uVar3 = *(uint *)(uVar8 + 0xb8);
            iVar7 = FUN_ffffff8008298b38(uVar8,1,0,0);
            if ((-1 < iVar7) && (lVar1 = lVar10 + (ulong)uVar3, lVar1 != 0)) {
              local_4 = param_4;
              iVar7 = FUN_ffffff8008298b38(uVar8,2,4,&local_4);
              if (iVar7 == 0) {
                iVar7 = FUN_ffffff8008270990(param_3);
                iVar7 = FUN_ffffff8008298b38(uVar8,1,iVar7 + 1,param_3);
                if (iVar7 == 0) {
                  *(short *)(lVar10 + (ulong)uVar3) =
                       ((short)*(undefined8 *)(uVar8 + 0xc0) + (short)*(undefined4 *)(uVar8 + 0xb8))
                       - (short)lVar1;
                  *(short *)(lVar12 + (ulong)uVar2) =
                       ((short)*(undefined8 *)(uVar8 + 0xc0) + (short)*(undefined4 *)(uVar8 + 0xb8))
                       - ((short)lVar12 + (short)uVar2);
                  *(int *)(lVar9 + -0x14) =
                       ((int)*(undefined8 *)(uVar8 + 0xc0) + *(int *)(uVar8 + 0xb8)) -
                       ((int)lVar9 + -0x14);
                  uVar11 = uVar8;
                  goto LAB_ffffff8008513eb4;
                }
              }
            }
          }
        }
      }
      uVar4 = lVar9 - 0x14;
      if (uVar4 == 0) {
        uVar11 = 0xffffffffffffffa6;
      }
      else {
        if (uVar4 < *(ulong *)(uVar8 + 200)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085140e4);
          (*pcVar6)();
        }
        uVar11 = 0xffffffffffffffa6;
        FUN_ffffff80084cc680(uVar8,(int)uVar4 - (int)*(ulong *)(uVar8 + 200));
      }
    }
    FUN_ffffff80084c9b70(uVar8);
  }
  return uVar11 & 0xffffffff;
}

