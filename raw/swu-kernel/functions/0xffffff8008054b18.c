// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008054b18
// address: 0xffffff8008054b18
// body: available
// range: 0xffffff8008054b18-0xffffff8008054bcb inclusive
// range: 0xffffff8008054bd0-0xffffff8008054cc3 inclusive
// range: 0xffffff8008054cc8-0xffffff8008054dbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008054b18(ulong param_1)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined *puVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  undefined **ppuVar13;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  lVar11 = (&DAT_ffffff80089be8c8)[param_1 & 0xffffffff];
  puVar1 = &DAT_ffffff8008983700 + lVar11;
  FUN_ffffff80080507b0();
  uVar7 = FUN_ffffff8008683c10(puVar1);
  iVar12 = (int)param_1;
  if (*(long *)(&DAT_ffffff8008983fb0 + lVar11) != 0) {
    iVar2 = iVar12 + 0x3f;
    if (-1 < iVar12) {
      iVar2 = iVar12;
    }
    if ((*(ulong *)(*(long *)(&DAT_ffffff8008983fb0 + lVar11) + 0x18 + (long)(iVar2 >> 6) * 8) >>
         (param_1 & 0x3f) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054dbc);
      (*pcVar4)();
    }
    if (*(int *)(&DAT_ffffff800898401c + lVar11) != 0) {
      FUN_ffffff800804cf08(puVar1);
    }
  }
  uVar10 = *(undefined8 *)(&DAT_ffffff8008983f78 + lVar11);
  *(undefined8 *)(&DAT_ffffff8008983f78 + lVar11) = 0;
  if ((*(uint *)(&DAT_ffffff8008983f90 + lVar11) >> 1 & 1) == 0) {
    FUN_ffffff800804d098(puVar1);
  }
  while( true ) {
    if (*(int *)(&DAT_ffffff8008983704 + lVar11) == 1) {
      *(undefined8 *)(&DAT_ffffff8008983f78 + lVar11) = uVar10;
      FUN_ffffff8008684008(puVar1,uVar7);
      lVar8 = FUN_ffffff8008055898(puVar1,1);
      if (lVar8 != 0) {
        Hint_Prefetch(0xffffff8008aa3338,2,0,1);
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008aa3338,0x10);
          if (bVar3) {
            cVar5 = ExclusiveMonitorsStatus();
            _DAT_ffffff8008aa3338 = _DAT_ffffff8008aa3338 + lVar8;
          }
        } while (cVar5 != '\0');
      }
      FUN_ffffff80080674a8();
      FUN_ffffff8008067308(param_1 & 0xffffffff);
      cVar5 = FUN_ffffff80080935e0(lVar11 + -0x7ff767bf70);
      if (cVar5 != '\0') {
        FUN_ffffff8008093d78(lVar11 + -0x7ff767bf70);
      }
      return 0;
    }
    if ((((undefined **)PTR_DAT_ffffff80089cf4f8 == &PTR_DAT_ffffff8008699560) &&
        (*(int *)(&DAT_ffffff8008983704 + lVar11) == *(int *)(&DAT_ffffff800898377c + lVar11))) &&
       (lVar8 = (*(code *)PTR_FUN_ffffff8008699590)(puVar1,&DAT_ffffff80089cf480,auStack_8),
       lVar8 != -1)) {
      if ((lVar8 == 0) &&
         (lVar8 = (*DAT_ffffff8008699398)(puVar1,&DAT_ffffff80089cf480,auStack_8), lVar8 == 0)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054d18);
        (*pcVar4)();
      }
    }
    else {
      do {
        ppuVar13 = &PTR_DAT_ffffff80086997d8;
        while (lVar8 = (*(code *)ppuVar13[6])(puVar1,&DAT_ffffff80089cf480,auStack_8), lVar8 == 0) {
          ppuVar13 = (undefined **)*ppuVar13;
          if (ppuVar13 == (undefined **)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054dc0);
            (*pcVar4)();
          }
        }
      } while (lVar8 == -1);
    }
    (**(code **)(*(long *)(lVar8 + 0x78) + 0x38))(puVar1,lVar8);
    FUN_ffffff8008683fb8(puVar1);
    FUN_ffffff8008683b40(lVar8 + 0x684);
    FUN_ffffff8008683b40(puVar1);
    if ((puVar1 != &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[*(uint *)(lVar8 + 0x44)]) ||
       (*(int *)(lVar8 + 100) != 1)) break;
    uVar6 = FUN_ffffff800804f518(*(undefined4 *)(&DAT_ffffff8008984018 + lVar11),lVar8);
    puVar9 = (undefined *)FUN_ffffff800804fbd0(puVar1,lVar8,uVar6);
    if (puVar1 != puVar9) {
      FUN_ffffff8008683fb8();
      FUN_ffffff8008683b40(puVar1);
    }
    FUN_ffffff8008683fb8(lVar8 + 0x684);
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054bd4);
  (*pcVar4)();
}

