// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008153058
// address: 0xffffff8008153058
// body: available
// range: 0xffffff8008153058-0xffffff8008153113 inclusive
// range: 0xffffff8008153118-0xffffff800815325b inclusive
// range: 0xffffff8008153260-0xffffff8008153263 inclusive
// range: 0xffffff8008153268-0xffffff800815327f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008153058(long param_1)

{
  long lVar1;
  long *****ppppplVar2;
  long ******pppppplVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  long ******pppppplVar7;
  long ****pppplVar8;
  long ******pppppplVar9;
  long *****ppppplVar10;
  long ******pppppplVar11;
  long lVar12;
  undefined1 uStack0000000000000000;
  long ******local_210;
  long ******local_208;
  long ****local_200;
  long ***local_1f8 [57];
  long *****appppplStack_30 [6];
  
  FUN_ffffff8008014090();
  FUN_ffffff80080a9e48(FUN_ffffff800814bf60,FUN_ffffff80081500e8,param_1,1,0x2080020);
  lVar12 = *(long *)(param_1 + 0xc0);
  if (lVar12 == 0) {
    return false;
  }
  pppplVar8 = (long ****)&local_200;
  do {
    *pppplVar8 = (long ***)pppplVar8;
    pppplVar8[1] = (long ***)pppplVar8;
    pppplVar8 = pppplVar8 + 2;
  } while ((long ****)&uStack0000000000000000 != pppplVar8);
  local_210 = (long ******)&local_210;
  local_208 = (long ******)&local_210;
  uVar5 = FUN_ffffff8008683c10(lVar12);
  pppppplVar11 = (long ******)(lVar12 + 0x10);
  pppppplVar9 = (long ******)*pppppplVar11;
  if (pppppplVar11 == pppppplVar9) {
LAB_ffffff80081531c4:
    pppppplVar9 = appppplStack_30 + 4;
    do {
      if (pppppplVar9 != (long ******)*pppppplVar9) {
        ppppplVar10 = *pppppplVar9;
        ppppplVar2 = pppppplVar9[1];
        pppplVar8 = *(long *****)(lVar12 + 0x10);
        ppppplVar10[1] = (long ****)pppppplVar11;
        *(long ******)(lVar12 + 0x10) = ppppplVar10;
        *ppppplVar2 = pppplVar8;
        pppplVar8[1] = (long ***)ppppplVar2;
      }
      pppppplVar9 = pppppplVar9 + -2;
    } while (&local_210 != (long *******)pppppplVar9);
    FUN_ffffff8008684008(lVar12,uVar5);
    pppppplVar11 = (long ******)*local_210;
    pppppplVar9 = local_210;
    while (pppppplVar3 = pppppplVar11, &local_210 != (long *******)pppppplVar9) {
      FUN_ffffff800814f2b0(param_1,pppppplVar9 + -4);
      pppppplVar11 = (long ******)*pppppplVar3;
      pppppplVar9 = pppppplVar3;
    }
    return *(long *)(*(long *)(param_1 + 0xc0) + 0x20) != 0;
  }
  uVar6 = (*(ushort *)((long)pppppplVar9 + -6) & 0x7fff) - (uint)*(ushort *)(pppppplVar9 + -1);
  pppppplVar3 = (long ******)*pppppplVar9;
  if (0 < (int)uVar6) {
    while( true ) {
      pppppplVar7 = local_210;
      if (uVar6 == (*(ushort *)((long)pppppplVar9 + -6) & 0x7fff)) {
        ppppplVar10 = *pppppplVar9;
        ppppplVar2 = pppppplVar9[1];
        ppppplVar10[1] = (long ****)ppppplVar2;
        *ppppplVar2 = (long ****)ppppplVar10;
        local_210 = pppppplVar9;
        pppppplVar7[1] = (long *****)pppppplVar9;
        *pppppplVar9 = (long *****)pppppplVar7;
        pppppplVar9[1] = (long *****)&local_210;
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + -1;
        pppppplVar7 = (long ******)*pppppplVar3;
      }
      else {
        if ((int)uVar6 < 0x21) {
          ppppplVar10 = *pppppplVar9;
          ppppplVar2 = pppppplVar9[1];
          lVar1 = (long)(int)uVar6;
          ppppplVar10[1] = (long ****)ppppplVar2;
          *ppppplVar2 = (long ****)ppppplVar10;
          ppppplVar10 = (long *****)(&local_200)[lVar1 * 2 + -2];
          ppppplVar10[1] = (long ****)pppppplVar9;
          *pppppplVar9 = ppppplVar10;
          pppppplVar9[1] = &local_200 + lVar1 * 2 + -2;
          (&local_200)[lVar1 * 2 + -2] = (long ****)pppppplVar9;
        }
        pppppplVar7 = (long ******)*pppppplVar3;
      }
      if (pppppplVar3 == pppppplVar11) goto LAB_ffffff80081531c4;
      uVar6 = (*(ushort *)((long)pppppplVar3 + -6) & 0x7fff) - (uint)*(ushort *)(pppppplVar3 + -1);
      if ((int)uVar6 < 1) break;
      pppppplVar9 = pppppplVar3;
      pppppplVar3 = pppppplVar7;
    }
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008153264);
  (*pcVar4)();
}

