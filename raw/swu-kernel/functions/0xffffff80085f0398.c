// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_ffffff80085f0398
// address: 0xffffff80085f0398
// body: available
// range: 0xffffff80085f0398-0xffffff80085f03eb inclusive
// range: 0xffffff80085f03f0-0xffffff80085f0533 inclusive
// range: 0xffffff80085f0538-0xffffff80085f05bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80085f0398(long param_1,byte param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  plVar9 = *(long **)(param_1 + 0xb20);
  if ((long *)(param_1 + 0xb20) == plVar9) {
    FUN_ffffff8008086d88();
    return (long *)0x0;
  }
  iVar8 = 0;
  uVar11 = 0;
  uVar6 = 0xffffffff;
  uVar12 = 0;
  plVar13 = (long *)0x0;
  do {
    if ((*(byte *)((long)plVar9 + 0x35) == param_2) &&
       (*(short *)((long)plVar9 + 0x32) == 1 || *(short *)((long)plVar9 + 0x32) == 7)) {
      iVar8 = iVar8 + 1;
      plVar10 = plVar9 + 0x1b;
      plVar4 = (long *)*plVar10;
joined_r0xffffff80085f0428:
      plVar7 = plVar4;
      if (plVar7 != plVar10) {
        do {
          if (((long *)plVar7[4] != plVar7 + 4) &&
             (uVar1 = *(uint *)((long *)plVar7[4] + 0x12), uVar11 <= uVar1)) {
            if (uVar11 < uVar1) {
              uVar2 = *(uint *)((long)plVar9 + 0xbc);
              uVar12 = 1;
              uVar6 = 0xffffffff;
              uVar11 = uVar1;
              if (uVar2 != 0xffffffff) goto LAB_ffffff80085f048c;
            }
            else {
              uVar2 = *(uint *)((long)plVar9 + 0xbc);
              uVar12 = uVar12 + 1;
              if (uVar2 < uVar6) goto LAB_ffffff80085f048c;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == plVar10) break;
        } while( true );
      }
      if (param_2 == 2) {
LAB_ffffff80085f0538:
        iVar5 = *(int *)(param_1 + 0xb38);
      }
      else if (param_2 < 3) {
        if (param_2 == 0) goto LAB_ffffff80085f0538;
        if (param_2 != 1) goto LAB_ffffff80085f0540;
        iVar5 = *(int *)(param_1 + 0xb30);
      }
      else if (param_2 == 0x80) {
        iVar5 = *(int *)(param_1 + 0xb3c);
      }
      else if (param_2 == 0x81) {
        iVar5 = *(int *)(param_1 + 0xb34);
      }
      else {
LAB_ffffff80085f0540:
        iVar5 = 0;
      }
      if (iVar8 != iVar5) goto LAB_ffffff80085f03f0;
      break;
    }
LAB_ffffff80085f03f0:
    plVar9 = (long *)*plVar9;
  } while ((long *)(param_1 + 0xb20) != plVar9);
  FUN_ffffff8008086d88();
  if (plVar13 == (long *)0x0) {
    return (long *)0x0;
  }
  bVar3 = *(byte *)(plVar13[3] + 0x35);
  if (bVar3 == 2) {
LAB_ffffff80085f0598:
    uVar6 = *(uint *)(param_1 + 0x610);
LAB_ffffff80085f0560:
    uVar11 = 0;
    if (uVar12 != 0) {
      uVar11 = uVar6 / uVar12;
    }
  }
  else {
    if (bVar3 < 3) {
      if (bVar3 == 0) goto LAB_ffffff80085f0598;
      if (bVar3 != 1) {
LAB_ffffff80085f0584:
        FUN_ffffff8008621d20(s_Unknown_link_type_ffffff80087ec488);
        goto LAB_ffffff80085f0504;
      }
LAB_ffffff80085f055c:
      uVar6 = *(uint *)(param_1 + 0x60c);
      goto LAB_ffffff80085f0560;
    }
    if (bVar3 == 0x80) {
      if (*(int *)(param_1 + 0x620) == 0) goto LAB_ffffff80085f055c;
      uVar6 = *(uint *)(param_1 + 0x614);
      goto LAB_ffffff80085f0560;
    }
    if (bVar3 != 0x81) goto LAB_ffffff80085f0584;
    uVar11 = 0;
    if (uVar12 != 0) {
      uVar11 = *(ushort *)(param_1 + 0x636) / uVar12;
    }
  }
  if (uVar11 != 0) {
    *param_3 = uVar11;
    return plVar13;
  }
LAB_ffffff80085f0504:
  *param_3 = 1;
  return plVar13;
LAB_ffffff80085f048c:
  plVar4 = (long *)*plVar7;
  plVar13 = plVar7;
  uVar6 = uVar2;
  goto joined_r0xffffff80085f0428;
}

