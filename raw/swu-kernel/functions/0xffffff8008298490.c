// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008298490
// address: 0xffffff8008298490
// body: available
// range: 0xffffff8008298490-0xffffff8008298503 inclusive
// range: 0xffffff8008298508-0xffffff8008298523 inclusive
// range: 0xffffff8008298528-0xffffff80082985a3 inclusive
// range: 0xffffff80082985a8-0xffffff80082985c3 inclusive
// range: 0xffffff80082985c8-0xffffff8008298613 inclusive
// range: 0xffffff8008298618-0xffffff800829864b inclusive
// range: 0xffffff8008298650-0xffffff800829866b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008298490(ushort *param_1,int param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  uint uVar9;
  
  uVar2 = param_1[1] & 0xffff3fff;
  if ((param_1[1] & 0x3fff) == 0 || param_2 < (int)uVar2) {
    return 0;
  }
  lVar8 = (ulong)uVar2 * 4;
  lVar1 = param_3 + lVar8;
  uVar4 = *(ushort *)(param_3 + lVar8);
  if (0xf < uVar4) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800829864c);
    (*pcVar5)();
  }
  uVar9 = (uint)uVar4;
  uVar4 = *param_1;
  uVar2 = uVar4 - 4;
  switch(uVar9) {
  case 6:
    uVar7 = 0;
    if (0 < (int)uVar2) {
      uVar7 = 0xffffffde;
    }
    return uVar7;
  default:
    uVar4 = *(ushort *)(lVar1 + 2);
    if (uVar4 == 0) {
      uVar6 = 0;
      if (uVar9 == 0) goto LAB_ffffff80082984e8;
LAB_ffffff8008298628:
      uVar6 = (uint)*(ushort *)(&DAT_ffffff80086c5aa8 + (long)(int)uVar9 * 2);
      goto LAB_ffffff80082984e8;
    }
    break;
  case 8:
    if (uVar2 == 0) {
      return 0;
    }
    uVar4 = *(ushort *)(lVar1 + 2);
    if (uVar4 == 0) goto LAB_ffffff8008298628;
    break;
  case 9:
    if ((int)(uint)*(ushort *)(lVar1 + 2) <= (int)uVar2) {
      uVar9 = *(ushort *)(lVar1 + 2) + 3 & 0xfffffffc;
      if ((int)uVar2 < (int)uVar9) {
        return 0;
      }
      if ((int)(uVar9 + 4) <= (int)uVar2) {
        uVar7 = 0;
        if ((int)uVar2 < (int)((*(ushort *)((long)param_1 + (long)(int)uVar9 + 4) - 4) + uVar9 + 4))
        {
          uVar7 = 0xffffffde;
        }
        return uVar7;
      }
    }
    goto LAB_ffffff8008298664;
  case 10:
    uVar9 = uVar2;
    if ((*(ushort *)(lVar1 + 2) != 0) &&
       (uVar9 = *(ushort *)(lVar1 + 2) + 1, (int)uVar2 < (int)uVar9)) {
      uVar9 = uVar2;
    }
    if ((uVar9 == 0) || (lVar8 = FUN_ffffff80082700e0(param_1 + 2,0,(long)(int)uVar9), lVar8 == 0))
    {
      return 0xffffffea;
    }
  case 5:
    if ((int)uVar2 < 1) {
LAB_ffffff8008298664:
      uVar7 = 0xffffffde;
    }
    else {
      uVar3 = *(ushort *)(lVar1 + 2);
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar9 = uVar4 - 5;
        if (*(char *)((long)param_1 + (long)(int)uVar2 + 3) != '\0') {
          uVar9 = uVar2;
        }
        uVar7 = 0;
        if (uVar9 != uVar3 && (int)(uint)uVar3 <= (int)uVar9) {
          uVar7 = 0xffffffde;
        }
      }
    }
    return uVar7;
  case 0xb:
    uVar4 = *(ushort *)(lVar1 + 2);
    if (uVar4 == 0) {
      return 0;
    }
    uVar7 = 0;
    if (uVar2 != uVar4 && (int)(uint)uVar4 <= (int)uVar2) {
      uVar7 = 0xffffffde;
    }
    return uVar7;
  }
  uVar6 = (uint)uVar4;
LAB_ffffff80082984e8:
  uVar7 = 0;
  if ((int)uVar2 < (int)uVar6) {
    uVar7 = 0xffffffde;
  }
  return uVar7;
}

