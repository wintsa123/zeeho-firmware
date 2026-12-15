// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800824e2a4
// address: 0xffffff800824e2a4
// body: available
// range: 0xffffff800824e2a4-0xffffff800824e2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800824e2a4(long *param_1,undefined1 param_2)

{
  long *plVar1;
  long ****pppplVar2;
  long ***ppplVar3;
  undefined8 uVar4;
  ulong uVar5;
  code *pcVar6;
  long ***ppplVar7;
  long ***ppplVar8;
  int iVar9;
  long ****pppplStack_20;
  long ****pppplStack_18;
  long ****pppplStack_10;
  long ****pppplStack_8;
  
  plVar1 = param_1 + 4;
  FUN_ffffff8008014090();
  pppplStack_20 = (long ****)&pppplStack_20;
  pppplStack_18 = (long ****)&pppplStack_20;
  pppplStack_10 = (long ****)&pppplStack_10;
  pppplStack_8 = (long ****)&pppplStack_10;
  while (plVar1 != (long *)param_1[4]) {
    if (plVar1 != (long *)param_1[4]) {
      pppplVar2 = (long ****)param_1[4];
      ppplVar8 = (long ***)param_1[5];
      pppplVar2[1] = (long ***)&pppplStack_10;
      *ppplVar8 = (long **)pppplStack_10;
      pppplStack_10[1] = ppplVar8;
      param_1[4] = (long)plVar1;
      param_1[5] = (long)plVar1;
      pppplStack_10 = pppplVar2;
    }
    while (pppplVar2 = pppplStack_10, &pppplStack_10 != (long *****)pppplStack_10) {
      ppplVar8 = *pppplStack_10;
      ppplVar7 = pppplStack_10[1];
      ppplVar8[1] = (long **)ppplVar7;
      *ppplVar7 = (long **)ppplVar8;
      *pppplStack_10 = (long ***)&DAT_dead000000000100;
      pppplVar2[1] = (long ***)&DAT_dead000000000200;
      (*(code *)pppplVar2[2])(pppplVar2,param_2);
    }
  }
  if (param_1 + 2 != (long *)param_1[2]) {
    FUN_ffffff800825a020(param_1,param_2);
  }
  if (param_1 != (long *)*param_1) {
    if (param_1 != (long *)*param_1) {
      pppplVar2 = (long ****)*param_1;
      ppplVar8 = (long ***)param_1[1];
      pppplVar2[1] = (long ***)&pppplStack_20;
      *ppplVar8 = (long **)pppplStack_20;
      pppplStack_20[1] = ppplVar8;
      *param_1 = (long)param_1;
      param_1[1] = (long)param_1;
      pppplStack_20 = pppplVar2;
    }
    FUN_ffffff8008280ae0(0,&pppplStack_20,FUN_ffffff8008246fe0);
    uVar4 = daif;
    uVar5 = daif;
    daif = uVar5 | 0x80;
    iVar9 = 0;
    ppplVar8 = (long ***)0x0;
    while (&pppplStack_20 != (long *****)pppplStack_20) {
      while( true ) {
        pppplVar2 = pppplStack_20;
        ppplVar7 = *pppplStack_20;
        ppplVar3 = pppplStack_20[1];
        ppplVar7[1] = (long **)ppplVar3;
        *ppplVar3 = (long **)ppplVar7;
        *pppplStack_20 = (long ***)pppplStack_20;
        ppplVar7 = pppplVar2[6];
        pppplVar2[1] = (long ***)pppplVar2;
        if (ppplVar7 == (long ***)0x0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800824e4b4);
          (*pcVar6)();
        }
        if (ppplVar8 != ppplVar7) {
          if (ppplVar8 != (long ***)0x0) {
            FUN_ffffff8008249f40(ppplVar8,iVar9,param_2);
            ppplVar7 = pppplVar2[6];
          }
          iVar9 = 0;
          FUN_ffffff8008683b40(ppplVar7[0x8b]);
          ppplVar8 = ppplVar7;
        }
        if (((uint)ppplVar8[0x88] >> 5 & 1) != 0) break;
        if (((ulong)pppplVar2[9] & 0x300) == 0) {
          FUN_ffffff80082464c0(ppplVar8,pppplVar2,6);
        }
        else {
          FUN_ffffff80082464c0(ppplVar8,pppplVar2,5);
        }
        iVar9 = iVar9 + 1;
        if (&pppplStack_20 == (long *****)pppplStack_20) goto LAB_ffffff800824e464;
      }
      FUN_ffffff800824de08(pppplVar2,0xffffffed);
    }
LAB_ffffff800824e464:
    if (ppplVar8 != (long ***)0x0) {
      FUN_ffffff8008249f40(ppplVar8,iVar9,param_2);
    }
    daif = uVar4;
  }
  return;
}

