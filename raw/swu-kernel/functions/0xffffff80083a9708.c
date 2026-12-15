// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083a9708
// address: 0xffffff80083a9708
// body: available
// range: 0xffffff80083a9708-0xffffff80083a97a3 inclusive
// range: 0xffffff80083a97a8-0xffffff80083a981b inclusive
// range: 0xffffff80083a9820-0xffffff80083a98b3 inclusive
// range: 0xffffff80083a98b8-0xffffff80083a98d3 inclusive
// range: 0xffffff80083a98d8-0xffffff80083a995b inclusive
// range: 0xffffff80083a9960-0xffffff80083a996b inclusive
// range: 0xffffff80083a9970-0xffffff80083a999f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083a9708(long *param_1,uint param_2,byte param_3,long param_4)

{
  undefined8 uVar1;
  ulong *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  
  FUN_ffffff8008014090();
  if (((param_1 != (long *)0x0 && param_2 != 0) && param_4 < 0) !=
      (param_1 == (long *)0x0 || param_2 == 0)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80083a98b4);
    (*pcVar9)();
  }
  if (param_4 == 0) {
    lVar6 = *param_1;
    if ((*(ulong *)(lVar6 + 0x48) & 1) == 0) {
      plVar13 = param_1 + (param_2 - 1);
      do {
        pcVar9 = *(code **)(*(long *)(lVar6 + 8) + 0x20);
        if ((pcVar9 != (code *)0x0) && (cVar3 = (*pcVar9)(lVar6), cVar3 != '\0')) {
          FUN_ffffff80083a9268(lVar6);
          return 1;
        }
        if (plVar13 == param_1) {
          return 0;
        }
        param_1 = param_1 + 1;
        lVar6 = *param_1;
      } while ((*(ulong *)(lVar6 + 0x48) & 1) == 0);
    }
    return 1;
  }
  lVar6 = FUN_ffffff8008150d68((ulong)param_2 << 5,0x24080c0);
  if (lVar6 == 0) {
    param_4 = -0xc;
    goto LAB_ffffff80083a9888;
  }
  lVar7 = *param_1;
  if (*(code **)(*(long *)(lVar7 + 8) + 0x28) != FUN_ffffff80083a9b10) {
    param_4 = -0x16;
    goto LAB_ffffff80083a9888;
  }
  uVar1 = sp_el0;
  uVar11 = 0;
  lVar12 = lVar6;
  plVar13 = param_1;
  while( true ) {
    plVar13 = plVar13 + 1;
    *(undefined8 *)(lVar12 + 0x18) = uVar1;
    iVar4 = FUN_ffffff80083a93f8(lVar7,lVar12,FUN_ffffff80083a96d8);
    uVar10 = (uint)uVar11;
    uVar8 = uVar10 + 1;
    if (iVar4 != 0) break;
    if (param_2 == uVar8) {
      puVar2 = (ulong *)sp_el0;
      goto LAB_ffffff80083a97f8;
    }
    lVar7 = *plVar13;
    if (*(code **)(*(long *)(lVar7 + 8) + 0x28) != FUN_ffffff80083a9b10) {
      param_4 = -0x16;
      uVar5 = uVar10;
      uVar10 = uVar8;
      goto LAB_ffffff80083a9974;
    }
    uVar11 = (ulong)uVar8;
    lVar12 = lVar12 + 0x20;
  }
  uVar5 = uVar10 - 1;
LAB_ffffff80083a9974:
  if (uVar10 == 0) goto LAB_ffffff80083a9888;
  uVar11 = (ulong)uVar5;
  goto LAB_ffffff80083a986c;
  while ((*puVar2 & 1) == 0) {
LAB_ffffff80083a97f8:
    if (param_3 == 0) {
      puVar2[3] = 2;
      DataMemoryBarrier(2,3);
    }
    else {
      puVar2[3] = 1;
      DataMemoryBarrier(2,3);
    }
    if ((*(ulong *)(*param_1 + 0x48) & 1) != 0) goto LAB_ffffff80083a9864;
    uVar8 = 0;
    while (uVar8 = uVar8 + 1, uVar8 < param_2) {
      if ((*(ulong *)(param_1[(int)uVar8] + 0x48) & 1) != 0) goto LAB_ffffff80083a9864;
    }
    param_4 = FUN_ffffff8008682bc0(param_4);
    if ((param_3 & 0 < param_4) == 0) {
      if (param_4 < 1) goto LAB_ffffff80083a9864;
      goto LAB_ffffff80083a97f8;
    }
  }
  param_4 = -0x200;
LAB_ffffff80083a9864:
  lVar7 = sp_el0;
  *(undefined8 *)(lVar7 + 0x18) = 0;
LAB_ffffff80083a986c:
  do {
    FUN_ffffff80083a80b8(param_1[uVar11],lVar6 + uVar11 * 0x20);
    iVar4 = (int)uVar11;
    uVar11 = (ulong)(iVar4 - 1);
  } while (iVar4 != 0);
LAB_ffffff80083a9888:
  FUN_ffffff8008151e68(lVar6);
  return param_4;
}

