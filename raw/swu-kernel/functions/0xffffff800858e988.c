// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008adcb48 是否为空。
// rea decompile_all
// name: FUN_ffffff800858e988
// address: 0xffffff800858e988
// body: available
// range: 0xffffff800858e988-0xffffff800858ec93 inclusive
// range: 0xffffff800858ec98-0xffffff800858ecab inclusive
// range: 0xffffff800858ecb0-0xffffff800858ecef inclusive
// range: 0xffffff800858ed04-0xffffff800858ed13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800858e988(int param_1,long *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  lVar16 = *param_2;
  lVar3 = lVar16 + 0x1584;
  FUN_ffffff8008683ea0(lVar3);
  plVar9 = (long *)FUN_ffffff800858d508
                             (lVar16,param_2 + 0x10,*(undefined2 *)((long)param_2 + 0x184),param_1);
  lVar15 = *plVar9;
  if ((lVar15 != 0) && (lVar11 = lVar15 + -8, lVar11 != 0)) {
    plVar14 = (long *)0x0;
    lVar18 = 0;
    do {
      if ((*(char *)(lVar11 + 0x180) == (char)param_2[0x30]) &&
         (*(int *)(lVar11 + 0x74) == *(int *)((long)param_2 + 0x74))) {
        lVar13 = 0;
        do {
          piVar2 = (int *)(lVar11 + 0x80 + lVar13);
          piVar1 = (int *)((long)(param_2 + 0x10) + lVar13);
          lVar13 = lVar13 + 4;
          if (*piVar2 != *piVar1) goto LAB_ffffff800858ea08;
        } while (lVar13 != 0x38);
        if (param_2[0xf] != *(long *)(lVar11 + 0x78)) {
          uVar8 = *(uint *)(lVar11 + 0x6c);
          uVar12 = *(uint *)((long)param_2 + 0x6c);
          if (((*(uint *)(param_2 + 0xf) & *(uint *)((long)param_2 + 0x7c) &
               *(uint *)(lVar11 + 0x7c)) != *(uint *)(lVar11 + 0x78)) || (uVar12 != uVar8))
          goto LAB_ffffff800858ea10;
        }
        if (lVar18 != 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800858ecf0);
          (*pcVar6)();
        }
        if (param_3 != 0) {
          FUN_ffffff80086842b0(lVar3);
          return 0xffffffef;
        }
        lVar18 = lVar11;
        if (*(uint *)((long)param_2 + 0x6c) <= *(uint *)(lVar11 + 0x6c)) goto LAB_ffffff800858ea2c;
      }
      else {
LAB_ffffff800858ea08:
        uVar8 = *(uint *)(lVar11 + 0x6c);
        uVar12 = *(uint *)((long)param_2 + 0x6c);
LAB_ffffff800858ea10:
        if (uVar12 < uVar8) {
          if (lVar18 != 0) goto LAB_ffffff800858ea2c;
        }
        else {
          plVar14 = (long *)(lVar11 + 8);
        }
      }
      if ((*(long *)(lVar11 + 8) == 0) || (lVar11 = *(long *)(lVar11 + 8) + -8, lVar11 == 0))
      goto LAB_ffffff800858ea2c;
    } while( true );
  }
  lVar18 = 0;
LAB_ffffff800858ecd0:
  param_2[1] = lVar15;
  param_2[2] = (long)plVar9;
  *plVar9 = (long)(param_2 + 1);
  if (lVar15 != 0) {
    *(long **)(lVar15 + 8) = param_2 + 1;
  }
LAB_ffffff800858ea50:
  lVar11 = *param_2;
  lVar17 = (long)param_1;
  lVar15 = lVar11 + lVar17 * 4;
  lVar13 = *(long *)(lVar11 + 0x1250);
  *(long **)(lVar13 + 8) = param_2 + 0x23;
  param_2[0x23] = lVar13;
  param_2[0x24] = lVar11 + 0x1250;
  *(long **)(lVar11 + 0x1250) = param_2 + 0x23;
  *(int *)(lVar15 + 0x12b8) = *(int *)(lVar15 + 0x12b8) + 1;
  if (param_2 != (long *)0x0) {
    piVar2 = (int *)((long)param_2 + 0x2c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  piVar2 = (int *)(lVar16 + 0x1610);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = *piVar2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (*(short *)((long)param_2 + 0x184) == 2) {
    piVar2 = (int *)(lVar16 + 0x668);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else if (_DAT_ffffff8008adcb48 != (code *)0x0) {
    (*_DAT_ffffff8008adcb48)(lVar16);
  }
  if (lVar18 == 0) {
    uVar8 = FUN_ffffff800858d048(lVar16,param_1,(int)param_2[0xe]);
  }
  else {
    FUN_ffffff800858e730(lVar18,param_2);
    FUN_ffffff800858d340(lVar18,param_1);
    uVar8 = *(uint *)(lVar18 + 0x70);
  }
  *(uint *)(param_2 + 0xe) = uVar8;
  lVar11 = *(long *)(lVar16 + 0x1260);
  uVar10 = (ulong)((uVar8 ^ uVar8 >> 8) & *(uint *)(lVar16 + 0x1268));
  lVar15 = *(long *)(lVar11 + uVar10 * 8);
  param_2[3] = lVar15;
  if (lVar15 != 0) {
    *(long **)(lVar15 + 8) = param_2 + 3;
  }
  *(long **)(lVar11 + uVar10 * 8) = param_2 + 3;
  param_2[4] = lVar11 + uVar10 * 8;
  lVar15 = FUN_ffffff80080996d0();
  param_2[0x21] = lVar15;
  param_2[0x22] = 0;
  iVar7 = FUN_ffffff8008092968(param_2 + 6,DAT_ffffff80089b6a80 + 0xfa);
  if (param_2 != (long *)0x0 && iVar7 == 0) {
    piVar2 = (int *)((long)param_2 + 0x2c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  FUN_ffffff80086842b0(lVar3);
  if (lVar18 != 0) {
    FUN_ffffff800858e8a0(lVar18);
    return 0;
  }
  uVar8 = *(uint *)(lVar16 + lVar17 * 0x10 + 0x1290);
  if (uVar8 + 1 < DAT_ffffff80089c3598 && uVar8 < *(uint *)(lVar16 + lVar17 * 4 + 0x12b8)) {
    FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,lVar16 + 0x12d0);
  }
  return 0;
LAB_ffffff800858ea2c:
  if (plVar14 != (long *)0x0) {
    param_2[1] = *plVar14;
    param_2[2] = (long)plVar14;
    *plVar14 = (long)(param_2 + 1);
    if (param_2[1] != 0) {
      *(long **)(param_2[1] + 8) = param_2 + 1;
    }
    goto LAB_ffffff800858ea50;
  }
  goto LAB_ffffff800858ecd0;
}

