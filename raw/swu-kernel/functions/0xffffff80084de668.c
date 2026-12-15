// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084de668
// address: 0xffffff80084de668
// body: available
// range: 0xffffff80084de668-0xffffff80084de6d3 inclusive
// range: 0xffffff80084de6e4-0xffffff80084de713 inclusive
// range: 0xffffff80084de718-0xffffff80084de7ab inclusive
// range: 0xffffff80084de7b0-0xffffff80084de96b inclusive
// range: 0xffffff80084de970-0xffffff80084de9ab inclusive
// range: 0xffffff80084de9b0-0xffffff80084de9d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084de668(undefined8 *param_1)

{
  int *piVar1;
  bool bVar2;
  long *plVar3;
  long ****pppplVar4;
  long *plVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined1 auStack_18 [8];
  long ****local_10;
  long ****local_8;
  
  FUN_ffffff8008014090();
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  if (DAT_ffffff8008a6c288 != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084de9b4);
    (*pcVar6)();
  }
  iVar8 = FUN_ffffff80084f3220();
  if (iVar8 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_dev_c_ffffff80087e3980,0x1aa0);
    FUN_ffffff8008271810();
  }
  plVar12 = (long *)*param_1;
  plVar5 = (long *)*plVar12;
  if (param_1 != plVar12) {
    do {
      plVar3 = plVar5;
      if (*(char *)(plVar12 + 0x83) == '\0') {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084de6d4);
        (*pcVar6)();
      }
      *(undefined1 *)((long)plVar12 + 0x419) = 1;
      if (*(char *)(plVar12 + 0x83) != '\x01') {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084de714);
        (*pcVar6)();
      }
      plVar5 = (long *)*plVar3;
      plVar12 = plVar3;
    } while (param_1 != plVar3);
    pppplVar4 = local_8;
    for (puVar10 = (undefined8 *)*param_1; local_8 = pppplVar4, param_1 != puVar10;
        puVar10 = (undefined8 *)*puVar10) {
      local_8 = (long ****)(puVar10 + 2);
      puVar10[2] = &local_10;
      puVar10[3] = pppplVar4;
      *pppplVar4 = (long ***)local_8;
      pppplVar4 = local_8;
    }
  }
  FUN_ffffff80084daf40(&local_10,1);
  for (puVar10 = (undefined8 *)*param_1; param_1 != puVar10; puVar10 = (undefined8 *)*puVar10) {
    FUN_ffffff80084da700(puVar10 + -0xe);
    *(undefined1 *)(puVar10 + 0x83) = 2;
  }
  FUN_ffffff8008021198();
  uVar9 = 0xffffffff;
  while( true ) {
    uVar11 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(int)(uVar9 + 1));
    uVar9 = (uint)uVar11;
    if (DAT_ffffff80089bda00 <= uVar9) break;
    FUN_ffffff800803bec0
              (uVar11,DAT_ffffff80089bd8f8,
               &DAT_ffffff8008982b40 + (&DAT_ffffff80089be8c8)[uVar11 & 0xffffffff]);
  }
  uVar9 = 0xffffffff;
  while (uVar9 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(int)(uVar9 + 1)),
        uVar9 < DAT_ffffff80089bda00) {
    FUN_ffffff800803b7a0(&DAT_ffffff8008982b40 + (&DAT_ffffff80089be8c8)[uVar9]);
  }
  FUN_ffffff8008021cd8();
  FUN_ffffff80084de1f0();
  puVar10 = (undefined8 *)*param_1;
  do {
    if (param_1 == puVar10) {
      FUN_ffffff80084de1f0();
      puVar13 = (undefined8 *)*param_1;
      puVar10 = (undefined8 *)sp_el0;
      for (; param_1 != puVar13; puVar13 = (undefined8 *)*puVar13) {
        *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
        lVar14 = tpidr_el1;
        piVar1 = (int *)(puVar13[0x7e] + lVar14);
        do {
          cVar7 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = *piVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        iVar8 = *(int *)(puVar10 + 2);
        *(int *)(puVar10 + 2) = iVar8 + -1;
        if ((iVar8 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      return;
    }
    puVar13 = puVar10 + -0xe;
    FUN_ffffff800850d350(puVar13);
    FUN_ffffff80084dab10(6,puVar13,auStack_18);
    if ((puVar10[0xe4] == 0) || (*(short *)((long)puVar10 + 0x41a) == 0)) {
      lVar14 = FUN_ffffff80084f8eb8(0x11,puVar13,0xffffffff,0x24000c0);
      FUN_ffffff80084eaea8(puVar13);
      FUN_ffffff80084eaee8(puVar13);
      pcVar6 = *(code **)(puVar10[0x34] + 8);
      if (pcVar6 != (code *)0x0) goto LAB_ffffff80084de898;
LAB_ffffff80084de8a0:
      if (lVar14 != 0) {
        FUN_ffffff80084f9118(lVar14,puVar13,0x24000c0);
      }
    }
    else {
      lVar14 = 0;
      FUN_ffffff80084eaea8(puVar13);
      FUN_ffffff80084eaee8(puVar13);
      pcVar6 = *(code **)(puVar10[0x34] + 8);
      if (pcVar6 != (code *)0x0) {
LAB_ffffff80084de898:
        (*pcVar6)(puVar13);
        goto LAB_ffffff80084de8a0;
      }
    }
    cVar7 = FUN_ffffff80084da440(puVar13);
    if (cVar7 != '\0') {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084de9ac);
      (*pcVar6)();
    }
    FUN_ffffff80085035b0(puVar13);
    FUN_ffffff80084dc3f0(puVar13,0);
    puVar10 = (undefined8 *)*puVar10;
  } while( true );
}

