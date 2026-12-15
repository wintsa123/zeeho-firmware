// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800887ba28
// address: 0xffffff800887ba28
// body: available
// range: 0xffffff800887ba28-0xffffff800887bad7 inclusive
// range: 0xffffff800887badc-0xffffff800887bcbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800887ba28(undefined8 param_1)

{
  long ***ppplVar1;
  long ****pppplVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long ***ppplVar6;
  long lVar7;
  long ***ppplVar8;
  long ****pppplVar9;
  long ****pppplVar10;
  long local_28;
  long ****local_20;
  long ****local_18;
  long ****local_10;
  long ****local_8;
  
  local_20 = (long ****)&local_20;
  local_18 = (long ****)&local_20;
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  for (ppplVar6 = (long ***)FUN_ffffff800846d450(0,param_1,&local_28); ppplVar6 != (long ***)0x0;
      ppplVar6 = (long ***)FUN_ffffff800846d450(ppplVar6,param_1,&local_28)) {
    lVar7 = FUN_ffffff800846b6f8(ppplVar6,s_interrupt_controller_ffffff80087dae10,0);
    if ((lVar7 != 0) && (cVar4 = FUN_ffffff800846bfd8(ppplVar6), cVar4 != '\0')) {
      if (*(long *)(local_28 + 0xc0) == 0) {
        FUN_ffffff80080fcfec(s_of_irq_init__no_init_function_fo_ffffff80087dae98,local_28 + 0x40);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800887bad8);
        (*pcVar3)();
      }
      pppplVar9 = (long ****)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
      if (pppplVar9 == (long ****)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800887bc60);
        (*pcVar3)();
      }
      pppplVar9[2] = *(long ****)(local_28 + 0xc0);
      pppplVar9[3] = ppplVar6;
      ppplVar8 = (long ***)FUN_ffffff8008471640(ppplVar6);
      if (ppplVar6 == ppplVar8) {
        ppplVar8 = (long ***)0x0;
      }
      pppplVar9[4] = ppplVar8;
      *pppplVar9 = (long ***)&local_20;
      pppplVar9[1] = (long ***)local_18;
      *local_18 = (long ***)pppplVar9;
      local_18 = pppplVar9;
    }
  }
  ppplVar6 = (long ***)0x0;
  do {
    if (&local_20 == (long *****)local_20) {
LAB_ffffff800887bc04:
      pppplVar9 = local_10;
      pppplVar10 = (long ****)*local_10;
      while ((long *****)pppplVar9 != &local_10) {
        ppplVar6 = *pppplVar9;
        ppplVar8 = pppplVar9[1];
        ppplVar6[1] = (long **)ppplVar8;
        *ppplVar8 = (long **)ppplVar6;
        *pppplVar9 = (long ***)&DAT_dead000000000100;
        pppplVar9[1] = (long ***)&DAT_dead000000000200;
        FUN_ffffff8008151e68(pppplVar9);
        pppplVar9 = pppplVar10;
        pppplVar10 = (long ****)*pppplVar10;
      }
      pppplVar9 = local_20;
      pppplVar10 = (long ****)*local_20;
      while ((long *****)pppplVar9 != &local_20) {
        ppplVar6 = *pppplVar9;
        ppplVar8 = pppplVar9[1];
        ppplVar6[1] = (long **)ppplVar8;
        *ppplVar8 = (long **)ppplVar6;
        *pppplVar9 = (long ***)&DAT_dead000000000100;
        pppplVar9[1] = (long ***)&DAT_dead000000000200;
        FUN_ffffff8008151e68(pppplVar9);
        pppplVar9 = pppplVar10;
        pppplVar10 = (long ****)*pppplVar10;
      }
      return;
    }
    pppplVar9 = local_20;
    pppplVar10 = (long ****)*local_20;
    while (pppplVar2 = local_10, (long *****)pppplVar9 != &local_20) {
      if (ppplVar6 == pppplVar9[4]) {
        ppplVar8 = *pppplVar9;
        ppplVar1 = pppplVar9[1];
        ppplVar8[1] = (long **)ppplVar1;
        *ppplVar1 = (long **)ppplVar8;
        *pppplVar9 = (long ***)&DAT_dead000000000100;
        pppplVar9[1] = (long ***)&DAT_dead000000000200;
        FUN_ffffff800826f480(3,pppplVar9[3] + 0x13);
        iVar5 = (*(code *)pppplVar9[2])(pppplVar9[3],pppplVar9[4]);
        if (iVar5 == 0) {
          *pppplVar9 = (long ***)&local_10;
          pppplVar9[1] = (long ***)local_8;
          *local_8 = (long ***)pppplVar9;
          local_8 = pppplVar9;
        }
        else {
          FUN_ffffff800826f450(3,pppplVar9[3] + 0x13);
          FUN_ffffff8008151e68(pppplVar9);
        }
      }
      pppplVar9 = pppplVar10;
      pppplVar10 = (long ****)*pppplVar10;
    }
    if (&local_10 == (long *****)local_10 || local_10 == (long ****)0x0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087daec0);
      goto LAB_ffffff800887bc04;
    }
    ppplVar6 = *local_10;
    ppplVar8 = local_10[1];
    ppplVar6[1] = (long **)ppplVar8;
    *ppplVar8 = (long **)ppplVar6;
    *local_10 = (long ***)&DAT_dead000000000100;
    pppplVar2[1] = (long ***)&DAT_dead000000000200;
    ppplVar6 = pppplVar2[3];
    FUN_ffffff8008151e68(pppplVar2);
  } while( true );
}

