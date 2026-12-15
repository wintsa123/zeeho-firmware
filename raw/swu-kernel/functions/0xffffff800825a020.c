// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800825a020
// address: 0xffffff800825a020
// body: available
// range: 0xffffff800825a020-0xffffff800825a0cb inclusive
// range: 0xffffff800825a0d0-0xffffff800825a13b inclusive
// range: 0xffffff800825a140-0xffffff800825a183 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800825a020(long param_1,undefined1 param_2)

{
  long lVar1;
  long ***ppplVar2;
  code *pcVar3;
  long ***ppplVar4;
  long ***ppplVar5;
  long ***ppplVar6;
  int iVar7;
  long ****pppplVar8;
  long ****local_20;
  long ****local_18;
  long ****local_10;
  long ****local_8;
  
  FUN_ffffff8008014090();
  lVar1 = param_1 + 0x10;
  local_20 = (long ****)&local_20;
  local_18 = (long ****)&local_20;
  if (lVar1 != *(long *)(param_1 + 0x10)) {
    local_20 = *(long *****)(param_1 + 0x10);
    local_18 = *(long *****)(param_1 + 0x18);
    local_20[1] = (long ***)&local_20;
    *local_18 = (long ***)&local_20;
    *(long *)(param_1 + 0x10) = lVar1;
    *(long *)(param_1 + 0x18) = lVar1;
  }
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  FUN_ffffff8008280ae0(0,&local_20,FUN_ffffff8008256070);
  pppplVar8 = local_20;
  if (&local_20 == (long *****)local_20) {
    return;
  }
  ppplVar4 = *local_20;
  ppplVar5 = local_20[1];
  ppplVar4[1] = (long **)ppplVar5;
  *ppplVar5 = (long **)ppplVar4;
  *local_20 = (long ***)local_20;
  pppplVar8[1] = (long ***)pppplVar8;
  if (pppplVar8[6] != (long ***)0x0) {
    iVar7 = 0;
    ppplVar4 = (long ***)0x0;
    ppplVar5 = (long ***)0x0;
    do {
      ppplVar6 = pppplVar8[7];
      if (ppplVar6 == ppplVar5) {
        iVar7 = iVar7 + 1;
        *pppplVar8 = (long ***)&local_10;
        pppplVar8[1] = (long ***)local_8;
        *local_8 = (long ***)pppplVar8;
        local_8 = pppplVar8;
        pppplVar8 = local_20;
      }
      else {
        if (ppplVar5 != (long ***)0x0) {
          FUN_ffffff80082592c8(ppplVar4,ppplVar5,&local_10,iVar7,param_2);
          ppplVar6 = pppplVar8[7];
        }
        iVar7 = 1;
        *pppplVar8 = (long ***)&local_10;
        pppplVar8[1] = (long ***)local_8;
        ppplVar4 = pppplVar8[6];
        *local_8 = (long ***)pppplVar8;
        local_8 = pppplVar8;
        ppplVar5 = ppplVar6;
        pppplVar8 = local_20;
      }
      local_20 = pppplVar8;
      if (&local_20 == (long *****)pppplVar8) {
        if (ppplVar5 == (long ***)0x0) {
          return;
        }
        FUN_ffffff80082592c8(ppplVar4,ppplVar5,&local_10,iVar7,param_2);
        return;
      }
      ppplVar6 = *pppplVar8;
      ppplVar2 = pppplVar8[1];
      ppplVar6[1] = (long **)ppplVar2;
      *ppplVar2 = (long **)ppplVar6;
      *pppplVar8 = (long ***)pppplVar8;
      pppplVar8[1] = (long ***)pppplVar8;
    } while (pppplVar8[6] != (long ***)0x0);
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800825a184);
  (*pcVar3)();
}

