// 功能：功能未能确认；通过 lVar13 + 0x178 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80084f5598
// address: 0xffffff80084f5598
// body: available
// range: 0xffffff80084f5598-0xffffff80084f56fb inclusive
// range: 0xffffff80084f5700-0xffffff80084f5733 inclusive
// range: 0xffffff80084f5738-0xffffff80084f5757 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084f5598(long param_1,long *param_2)

{
  long *plVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  long lVar7;
  code *pcVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  piVar2 = (int *)param_2[1];
  uVar3 = *(undefined4 *)(*param_2 + 0x34);
  lVar12 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  iVar4 = piVar2[2];
  if ((*piVar2 - 0x10U < 0x11) ||
     (puVar6 = (ushort *)FUN_ffffff8008298418(piVar2 + 8,*piVar2 + -0x20,0x1d),
     puVar6 == (ushort *)0x0)) {
    local_4 = 0;
  }
  else {
    if (*puVar6 - 4 < 4) {
      return -0x16;
    }
    local_4 = *(undefined4 *)(puVar6 + 2);
  }
  FUN_ffffff8008086b80();
  plVar9 = *(long **)(lVar12 + 0x120);
  plVar1 = (long *)(lVar12 + 0x120);
  iVar11 = 0;
  if (plVar1 == plVar9) {
    lVar12 = 0;
    iVar4 = *(int *)(param_1 + 0x78);
  }
  else {
    do {
      plVar10 = plVar9 + -10;
      lVar12 = (long)iVar11;
      lVar13 = plVar9[0x38];
      lVar7 = FUN_ffffff80084da4b8(plVar10);
      if ((((lVar7 != 0) &&
           (pcVar8 = *(code **)(*(long *)(lVar7 + 0x210) + 0x178), pcVar8 != (code *)0x0)) &&
          (iVar11 = iVar11 + 1, param_2[9] <= lVar12)) &&
         (iVar5 = (*pcVar8)(param_1,uVar3,iVar4,plVar10,local_4,2), iVar5 < 0 && iVar5 != -0x5f)) {
        iVar4 = *(int *)(param_1 + 0x78);
joined_r0xffffff80084f572c:
        if (iVar4 != 0) goto LAB_ffffff80084f56cc;
        goto LAB_ffffff80084f56d0;
      }
      lVar12 = (long)iVar11;
      if (((*(code **)(lVar13 + 0x178) != (code *)0x0) &&
          (iVar11 = iVar11 + 1, param_2[9] <= lVar12)) &&
         (iVar5 = (**(code **)(lVar13 + 0x178))(param_1,uVar3,iVar4,plVar10,local_4,2),
         iVar5 < 0 && iVar5 != -0x5f)) {
        iVar4 = *(int *)(param_1 + 0x78);
        goto joined_r0xffffff80084f572c;
      }
      plVar9 = (long *)*plVar9;
    } while (plVar1 != plVar9);
    lVar12 = (long)iVar11;
    iVar4 = *(int *)(param_1 + 0x78);
  }
LAB_ffffff80084f56cc:
  iVar5 = iVar4;
LAB_ffffff80084f56d0:
  FUN_ffffff8008086d88();
  param_2[9] = lVar12;
  return iVar5;
}

