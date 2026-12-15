// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084b1788
// address: 0xffffff80084b1788
// body: available
// range: 0xffffff80084b1788-0xffffff80084b17eb inclusive
// range: 0xffffff80084b17f0-0xffffff80084b1883 inclusive
// range: 0xffffff80084b1888-0xffffff80084b1953 inclusive
// range: 0xffffff80084b1958-0xffffff80084b19d3 inclusive
// range: 0xffffff80084b19d8-0xffffff80084b1a83 inclusive
// range: 0xffffff80084b1a88-0xffffff80084b1a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084b1788(long param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = (long)param_2 * 0x2a0;
  plVar4 = *(long **)(param_1 + lVar7 + 0xc0);
joined_r0xffffff80084b17e4:
  if ((long *)(param_1 + lVar7 + 0xc0) == plVar4) {
    return 0;
  }
  plVar5 = plVar4 + -3;
  iVar1 = *(int *)(param_1 + lVar7 + 0x350);
  lVar6 = *plVar5;
  if ((iVar1 != 2) && ((iVar1 != 1 || (*(int *)(lVar6 + lVar7 + 0x350) == 0))))
  goto switchD_ffffff80084b1844_caseD_2;
  uVar3 = *(undefined8 *)(*(long *)(lVar6 + 0x618) + (long)param_2 * 0x2e8 + 0xd0);
  switch(param_3) {
  case 0:
    if (*(int *)(lVar6 + lVar7 + 0x354) == 4) {
      for (plVar2 = *(long **)(lVar6 + lVar7 + 0xd0); (long *)(lVar6 + lVar7 + 0xd0) != plVar2;
          plVar2 = (long *)*plVar2) {
        if ((param_1 != plVar2[-4]) &&
           (iVar1 = *(int *)(plVar2[-4] + lVar7 + 0x354), iVar1 - 6U < 2 || iVar1 == 4))
        goto switchD_ffffff80084b1844_caseD_2;
      }
      uVar3 = FUN_ffffff80084b1708(plVar5,uVar3,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      *(undefined4 *)(lVar6 + lVar7 + 0x354) = 5;
    }
    break;
  case 1:
    if ((*(int *)(lVar6 + lVar7 + 0x354) - 3U & 0xfffffffd) == 0) {
      uVar3 = FUN_ffffff80084b1708(plVar5,uVar3,1);
      iVar1 = (int)uVar3;
joined_r0xffffff80084b194c:
      if (iVar1 != 0) {
        return uVar3;
      }
      *(undefined4 *)(lVar6 + lVar7 + 0x354) = 4;
    }
    break;
  case 3:
    if (*(int *)(lVar6 + lVar7 + 0x354) == 4) {
      for (plVar2 = *(long **)(lVar6 + lVar7 + 0xd0); (long *)(lVar6 + lVar7 + 0xd0) != plVar2;
          plVar2 = (long *)*plVar2) {
        if ((param_1 != plVar2[-4]) &&
           (iVar1 = *(int *)(plVar2[-4] + lVar7 + 0x354), iVar1 - 6U < 2 || iVar1 == 4))
        goto switchD_ffffff80084b1844_caseD_2;
      }
      uVar3 = FUN_ffffff80084b1708(plVar5,uVar3,3);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      *(undefined4 *)(lVar6 + lVar7 + 0x354) = 6;
    }
    break;
  case 4:
    if (*(int *)(lVar6 + lVar7 + 0x354) == 6) {
      uVar3 = FUN_ffffff80084b1708(plVar5,uVar3,4);
      iVar1 = (int)uVar3;
      goto joined_r0xffffff80084b194c;
    }
    break;
  case 5:
    if (*(int *)(lVar6 + lVar7 + 0x354) != 4) break;
    for (plVar2 = *(long **)(lVar6 + lVar7 + 0xd0); (long *)(lVar6 + lVar7 + 0xd0) != plVar2;
        plVar2 = (long *)*plVar2) {
      if ((param_1 != plVar2[-4]) &&
         (iVar1 = *(int *)(plVar2[-4] + lVar7 + 0x354), iVar1 - 6U < 2 || iVar1 == 4))
      goto switchD_ffffff80084b1844_caseD_2;
    }
    uVar3 = FUN_ffffff80084b1708(plVar5,uVar3,5);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    *(undefined4 *)(lVar6 + lVar7 + 0x354) = 7;
    plVar4 = (long *)*plVar4;
    goto joined_r0xffffff80084b17e4;
  case 6:
    if (*(int *)(lVar6 + lVar7 + 0x354) == 7) {
      uVar3 = FUN_ffffff80084b1708(plVar5,uVar3,6);
      iVar1 = (int)uVar3;
      goto joined_r0xffffff80084b194c;
    }
  }
switchD_ffffff80084b1844_caseD_2:
  plVar4 = (long *)*plVar4;
  goto joined_r0xffffff80084b17e4;
}

