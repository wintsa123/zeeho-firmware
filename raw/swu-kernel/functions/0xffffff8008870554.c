// 功能：功能未能确认；函数体调用了 FUN_ffffff800846d450、FUN_ffffff800846bfd8。
// rea decompile_all
// name: FUN_ffffff8008870554
// address: 0xffffff8008870554
// body: available
// range: 0xffffff8008870554-0xffffff8008870747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008870554(undefined *param_1)

{
  long ***ppplVar1;
  bool bVar2;
  bool bVar3;
  long ****pppplVar4;
  long ****pppplVar5;
  long ****pppplVar6;
  char cVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  int iVar12;
  long ***ppplVar13;
  long local_18;
  long ****local_10;
  long ****local_8;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_ffffff80088c6fd0;
  }
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  for (lVar8 = FUN_ffffff800846d450(0,param_1,&local_18); lVar8 != 0;
      lVar8 = FUN_ffffff800846d450(lVar8,param_1,&local_18)) {
    cVar7 = FUN_ffffff800846bfd8(lVar8);
    if (cVar7 != '\0') {
      puVar9 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
      if (puVar9 == (undefined8 *)0x0) {
        pppplVar6 = (long ****)*local_10;
        pppplVar5 = local_10;
        while( true ) {
          pppplVar4 = pppplVar6;
          if (&local_10 == (long *****)pppplVar5) break;
          ppplVar13 = *pppplVar5;
          ppplVar1 = pppplVar5[1];
          ppplVar13[1] = (long **)ppplVar1;
          *ppplVar1 = (long **)ppplVar13;
          *pppplVar5 = (long ***)&DAT_dead000000000100;
          pppplVar5[1] = (long ***)&DAT_dead000000000200;
          FUN_ffffff8008151e68(pppplVar5 + -2);
          pppplVar6 = (long ****)*pppplVar4;
          pppplVar5 = pppplVar4;
        }
        return;
      }
      uVar11 = *(undefined8 *)(local_18 + 0xc0);
      puVar9[2] = &local_10;
      puVar9[3] = local_8;
      *puVar9 = uVar11;
      puVar9[1] = lVar8;
      pppplVar5 = (long ****)(puVar9 + 2);
      *local_8 = (long ***)(puVar9 + 2);
      local_8 = pppplVar5;
    }
  }
  bVar2 = false;
  do {
    if (&local_10 == (long *****)local_10) {
      return;
    }
    bVar3 = false;
    pppplVar6 = (long ****)*local_10;
    pppplVar5 = local_10;
    while( true ) {
      pppplVar4 = pppplVar6;
      if (&local_10 == (long *****)pppplVar5) break;
      if (bVar2) {
LAB_ffffff800887069c:
        bVar3 = true;
        FUN_ffffff800826f480(3,pppplVar5[-1] + 0x13);
        (*(code *)pppplVar5[-2])(pppplVar5[-1]);
        FUN_ffffff80083162c8(pppplVar5[-1],1);
        ppplVar13 = *pppplVar5;
        ppplVar1 = pppplVar5[1];
        ppplVar13[1] = (long **)ppplVar1;
        *ppplVar1 = (long **)ppplVar13;
        *pppplVar5 = (long ***)&DAT_dead000000000100;
        pppplVar5[1] = (long ***)&DAT_dead000000000200;
        FUN_ffffff8008151e68(pppplVar5 + -2);
      }
      else {
        ppplVar13 = pppplVar5[-1];
        iVar12 = 0;
        while( true ) {
          uVar10 = FUN_ffffff800830c620(ppplVar13,iVar12);
          if (0xfffffffffffff000 < uVar10) break;
          FUN_ffffff800830bff0();
          iVar12 = iVar12 + 1;
        }
        if (uVar10 != 0xfffffffffffffdfb) goto LAB_ffffff800887069c;
      }
      pppplVar6 = (long ****)*pppplVar4;
      pppplVar5 = pppplVar4;
    }
    if (!bVar3) {
      bVar2 = true;
    }
  } while( true );
}

