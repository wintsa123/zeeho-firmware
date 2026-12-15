// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083b3e48
// address: 0xffffff80083b3e48
// body: available
// range: 0xffffff80083b3e48-0xffffff80083b4093 inclusive
// range: 0xffffff80083b4098-0xffffff80083b40b3 inclusive
// range: 0xffffff80083b40b8-0xffffff80083b40d3 inclusive
// range: 0xffffff80083b40d8-0xffffff80083b40fb inclusive
// range: 0xffffff80083b4100-0xffffff80083b418b inclusive
// range: 0xffffff80083b4190-0xffffff80083b41ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083b3e48(long param_1,undefined8 param_2,ulong param_3)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  lVar11 = *(long *)(param_1 + 0x100);
  if (lVar11 == 0) {
    FUN_ffffff8008086d88();
    uVar4 = 0xfffffffa;
  }
  else if (param_3 < 0x15) {
    FUN_ffffff8008086d88();
    uVar4 = 0xffffffea;
  }
  else {
    uVar10 = lVar11 + 4;
    FUN_ffffff8008270600(param_2,0,param_3);
    lVar8 = (long)*(int *)(param_1 + 0xf8);
    if (uVar10 < (ulong)(lVar11 + lVar8)) {
      uVar2 = (int)param_3 - 1;
      uVar12 = 0;
      bVar3 = 0xff;
      uVar4 = 0xffffffea;
LAB_ffffff80083b3ed4:
      while ((*(byte *)(uVar10 + 1) & 0x30) != 0) {
switchD_ffffff80083b3f04_caseD_4:
        uVar10 = uVar10 + (ulong)*(byte *)(uVar10 + 3) + 4;
        if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
      }
      bVar1 = *(byte *)(uVar10 + 1) & 0xf;
      switch(bVar1) {
      case 1:
        bVar5 = *(byte *)(uVar10 + 3);
        if ((bVar5 < uVar12) || ((byte)(bVar3 - 2) < 0xfd)) {
          uVar10 = uVar10 + (ulong)bVar5 + 4;
          if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
        }
        else {
          uVar12 = (uint)bVar5;
          if (param_3 < (ulong)(long)(int)(bVar5 + 4)) {
            uVar12 = (int)param_3 - 4U & 0xff;
          }
          uVar4 = FUN_ffffff800827cb48
                            (param_2,param_3,s_t10___pE_ffffff80087bfaa0,uVar12,uVar10 + 4);
          lVar8 = (long)*(int *)(param_1 + 0xf8);
          uVar10 = uVar10 + (ulong)*(byte *)(uVar10 + 3) + 4;
          bVar3 = bVar1;
          if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
        }
        goto LAB_ffffff80083b3ed4;
      case 2:
        bVar5 = *(byte *)(uVar10 + 3);
        if (bVar5 < uVar12) {
LAB_ffffff80083b4078:
          uVar10 = uVar10 + (ulong)bVar5 + 4;
          if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
          goto LAB_ffffff80083b3ed4;
        }
        uVar9 = (uint)bVar5;
        if (bVar5 == uVar12 && bVar3 == 3) {
          uVar7 = (ulong)bVar5;
          bVar3 = 3;
          goto LAB_ffffff80083b3f30;
        }
        uVar12 = uVar9;
        if (uVar9 == 0xc) {
          pcVar6 = s_eui__12phN_ffffff80087bfac0;
        }
        else if (uVar9 == 0x10) {
          pcVar6 = s_eui__16phN_ffffff80087bfad0;
          uVar12 = (uint)bVar5;
        }
        else {
          if (bVar5 != 8) goto LAB_ffffff80083b40d8;
          pcVar6 = s_eui__8phN_ffffff80087bfab0;
        }
        break;
      case 3:
        bVar5 = *(byte *)(uVar10 + 3);
        if (bVar5 < uVar12) goto LAB_ffffff80083b4078;
        uVar12 = (uint)bVar5;
        if (bVar5 == 8) {
          pcVar6 = s_naa__8phN_ffffff80087bfae0;
        }
        else {
          if (uVar12 != 0x10) {
LAB_ffffff80083b40d8:
            uVar10 = uVar10 + (ulong)bVar5 + 4;
            uVar12 = 0;
            bVar3 = bVar1;
            if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
            goto LAB_ffffff80083b3ed4;
          }
          pcVar6 = s_naa__16phN_ffffff80087bfaf0;
        }
        break;
      default:
        goto switchD_ffffff80083b3f04_caseD_4;
      case 8:
        bVar5 = *(byte *)(uVar10 + 3);
        uVar9 = (uint)bVar5;
        uVar7 = (ulong)bVar5;
        if (((uint)bVar5 < uVar12 + 4) || ((uVar7 = (ulong)bVar5, uVar12 != 0 && (param_3 < uVar7)))
           ) {
LAB_ffffff80083b3f30:
          uVar10 = uVar10 + uVar7 + 4;
          if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
        }
        else {
          uVar4 = uVar9;
          if (uVar7 < param_3) goto LAB_ffffff80083b4158;
          FUN_ffffff8008270300(param_2,uVar10 + 4,(char)uVar2);
          uVar4 = uVar2 & 0xff;
          if (uVar9 == uVar4) {
            uVar7 = (ulong)*(byte *)(uVar10 + 3);
            lVar8 = (long)*(int *)(param_1 + 0xf8);
            uVar12 = uVar2 & 0xff;
            bVar3 = bVar1;
            goto LAB_ffffff80083b3f30;
          }
          lVar8 = (long)*(int *)(param_1 + 0xf8);
          uVar10 = uVar10 + (ulong)*(byte *)(uVar10 + 3) + 4;
          uVar12 = 6;
          bVar3 = bVar1;
          uVar4 = uVar9;
          if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
        }
        goto LAB_ffffff80083b3ed4;
      }
      uVar4 = FUN_ffffff800827cb48(param_2,param_3,pcVar6,uVar10 + 4);
      lVar8 = (long)*(int *)(param_1 + 0xf8);
      uVar10 = uVar10 + (ulong)*(byte *)(uVar10 + 3) + 4;
      bVar3 = bVar1;
      if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
      goto LAB_ffffff80083b3ed4;
    }
    uVar4 = 0xffffffea;
LAB_ffffff80083b3f44:
    FUN_ffffff8008086d88();
  }
  return uVar4;
LAB_ffffff80083b4158:
  FUN_ffffff8008270300(param_2,uVar10 + 4);
  lVar8 = (long)*(int *)(param_1 + 0xf8);
  uVar10 = uVar10 + (ulong)*(byte *)(uVar10 + 3) + 4;
  uVar12 = uVar9;
  bVar3 = bVar1;
  if ((ulong)(lVar11 + lVar8) <= uVar10) goto LAB_ffffff80083b3f44;
  goto LAB_ffffff80083b3ed4;
}

