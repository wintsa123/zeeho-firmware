// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008543a14
// address: 0xffffff8008543a14
// body: available
// range: 0xffffff8008543a14-0xffffff8008543a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff8008543a14
               (long ******param_1,long ******param_2,long ******param_3,long ******param_4,
               long ******param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  long ******pppppplVar8;
  long *******ppppppplVar9;
  undefined8 uVar10;
  long ******pppppplVar11;
  long ******pppppplVar12;
  long *******ppppppplVar13;
  long *******ppppppplStack_18;
  long *******ppppppplStack_10;
  int iStack_8;
  
  FUN_ffffff8008014090();
  while( true ) {
    while( true ) {
      if (param_4 == (long ******)0x0 || param_4 == param_5) {
        return;
      }
      if (param_2 == (long ******)0x0) {
        pppppplVar8 = (long ******)FUN_ffffff8008277dd0(param_4);
        iVar7 = *(int *)((long)param_4 + 0x2c);
      }
      else {
        pppppplVar8 = (long ******)*param_4;
        iVar7 = *(int *)((long)param_4 + 0x2c);
        if (param_2 == pppppplVar8) {
          pppppplVar8 = (long ******)0x0;
        }
      }
      if (param_6 - iVar7 < 0) break;
      param_4 = (long ******)FUN_ffffff8008542f28(param_1,param_4,param_2,param_3);
      if (param_4 == (long ******)0x0) {
        return;
      }
    }
    pppppplVar12 = param_4 + 5;
    if ((*(byte *)((long)param_4 + 0x34) & 3) == 0) break;
LAB_ffffff8008543a88:
    if ((pppppplVar8 != (long ******)0x0 && param_5 != pppppplVar8) &&
       (iVar7 != *(int *)(pppppplVar8 + 5))) {
      if ((*(byte *)((long)param_4 + 0x34) & 3) != 0) {
        return;
      }
      goto LAB_ffffff8008543b04;
    }
    param_4 = pppppplVar8;
    param_6 = iVar7;
  }
  iVar6 = *(int *)(param_4 + 0x1a);
  if ((int)DAT_ffffff80089c2bf8 < 1) {
    if ((uint)(iVar6 >> (-DAT_ffffff80089c2bf8 & 0x1f)) <= *(uint *)(param_4 + 0xf)) {
LAB_ffffff8008543a7c:
      if (-1 < *(int *)pppppplVar12 - param_6) goto LAB_ffffff8008543a88;
    }
  }
  else if ((uint)(iVar6 - (iVar6 >> (DAT_ffffff80089c2bf8 & 0x1f))) <= *(uint *)(param_4 + 0xf))
  goto LAB_ffffff8008543a7c;
LAB_ffffff8008543b04:
  ppppppplStack_18 = (long *******)&ppppppplStack_18;
  iStack_8 = 0;
  iVar7 = param_6 - param_7;
  ppppppplStack_10 = ppppppplStack_18;
  while (iVar7 < 0) {
    iVar6 = param_7 - param_6;
    if (0xe80 < iVar6) {
      iVar6 = 0xe80;
    }
    ppppppplVar9 = (long *******)FUN_ffffff80084cc840(iVar6,0x2080020,0,0xffffffff);
    if (ppppppplVar9 == (long *******)0x0) break;
    pppppplVar8 = (long ******)pppppplVar12[1];
    ppppppplVar9[5] = (long ******)*pppppplVar12;
    ppppppplVar9[6] = pppppplVar8;
    pppppplVar8 = (long ******)pppppplVar12[3];
    ppppppplVar9[7] = (long ******)pppppplVar12[2];
    ppppppplVar9[8] = pppppplVar8;
    pppppplVar8 = (long ******)pppppplVar12[4];
    pppppplVar11 = (long ******)pppppplVar12[5];
    *(int *)((long)ppppppplVar9 + 0x2c) = param_6;
    ppppppplVar9[9] = pppppplVar8;
    ppppppplVar9[10] = pppppplVar11;
    *(int *)(ppppppplVar9 + 5) = param_6;
    if (param_2 == (long ******)0x0) {
      *ppppppplVar9 = (long ******)&ppppppplStack_18;
      ppppppplVar9[1] = (long ******)ppppppplStack_10;
      *ppppppplStack_10 = (long ******)ppppppplVar9;
      iStack_8 = iStack_8 + 1;
      ppppppplStack_10 = ppppppplVar9;
    }
    else {
      pppppplVar8 = (long ******)param_4[1];
      *ppppppplVar9 = param_4;
      ppppppplVar9[1] = pppppplVar8;
      *pppppplVar8 = (long *****)ppppppplVar9;
      param_4[1] = (long *****)ppppppplVar9;
      *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
    }
    if (ppppppplVar9[0xc] == (long ******)0x0) {
      if (ppppppplVar9[3] != (long ******)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008543d34);
        (*pcVar5)();
      }
    }
    else {
      (*(code *)ppppppplVar9[0xc])(ppppppplVar9);
    }
    pppppplVar8 = param_1 + 0x18;
    ppppppplVar9[3] = param_1;
    ppppppplVar9[0xc] = (long ******)FUN_ffffff80084c4300;
    iVar2 = *(int *)(ppppppplVar9 + 0x1a);
    Hint_Prefetch(pppppplVar8,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pppppplVar8,0x10);
      if (bVar4) {
        *(int *)pppppplVar8 = *(int *)pppppplVar8 + iVar2;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (param_1[5][0x1a] != (long ****)0x0) {
      *(int *)(param_1 + 0x1b) = *(int *)(param_1 + 0x1b) - *(int *)(ppppppplVar9 + 0x1a);
    }
    if (0 < iVar6) {
      iVar2 = param_6 - *(int *)pppppplVar12;
      iVar7 = *(int *)((long)pppppplVar12 + 4) - param_6;
joined_r0xffffff8008543c08:
      while( true ) {
        if (iVar2 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008543cd8);
          (*pcVar5)();
        }
        if (0 < iVar7) break;
        if (-1 < param_6 - *(int *)((long)pppppplVar12 + 4)) {
LAB_ffffff8008543c60:
          param_4 = (long ******)FUN_ffffff8008542f28(param_1,param_4,param_2,param_3);
          if ((param_4 != (long ******)0x0 && param_5 != param_4) &&
             (pppppplVar12 = param_4 + 5, (*(byte *)((long)param_4 + 0x34) & 3) == 0))
          goto LAB_ffffff8008543c94;
          goto LAB_ffffff8008543d58;
        }
        iVar2 = param_6 - *(int *)pppppplVar12;
        iVar7 = *(int *)((long)pppppplVar12 + 4) - param_6;
      }
      iVar1 = iVar6;
      if (iVar7 < iVar6) {
        iVar1 = iVar7;
      }
      uVar10 = FUN_ffffff80084cdec8(ppppppplVar9,iVar1);
      iVar7 = FUN_ffffff80084ca788(param_4,iVar2,uVar10,iVar1);
      if (iVar7 != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008543e08);
        (*pcVar5)();
      }
      param_6 = param_6 + iVar1;
      iVar6 = iVar6 - iVar1;
      *(int *)((long)ppppppplVar9 + 0x2c) = *(int *)((long)ppppppplVar9 + 0x2c) + iVar1;
      if (-1 < param_6 - *(int *)((long)pppppplVar12 + 4)) goto LAB_ffffff8008543c60;
LAB_ffffff8008543c94:
      if (0 < iVar6) {
        iVar2 = param_6 - *(int *)pppppplVar12;
        iVar7 = *(int *)((long)pppppplVar12 + 4) - param_6;
        goto joined_r0xffffff8008543c08;
      }
      iVar7 = param_6 - param_7;
    }
  }
LAB_ffffff8008543d58:
  ppppppplVar9 = ppppppplStack_18;
  ppppppplVar13 = (long *******)*ppppppplStack_18;
  if ((long ********)ppppppplStack_18 == &ppppppplStack_18) {
    return;
  }
  while( true ) {
    pppppplVar8 = param_3;
    pppppplVar12 = (long ******)0x0;
    while (pppppplVar11 = (long ******)*pppppplVar8, pppppplVar11 != (long ******)0x0) {
      pppppplVar8 = pppppplVar11 + 1;
      if (*(int *)(ppppppplVar9 + 5) - *(int *)(pppppplVar11 + 5) < 0) {
        pppppplVar8 = pppppplVar11 + 2;
      }
      pppppplVar12 = pppppplVar11;
    }
    *ppppppplVar9 = pppppplVar12;
    ppppppplVar9[1] = (long ******)0x0;
    ppppppplVar9[2] = (long ******)0x0;
    *pppppplVar8 = (long *****)ppppppplVar9;
    FUN_ffffff8008277498(ppppppplVar9,param_3);
    if ((long ********)ppppppplVar13 == &ppppppplStack_18) break;
    ppppppplVar9 = ppppppplVar13;
    ppppppplVar13 = (long *******)*ppppppplVar13;
  }
  return;
}

