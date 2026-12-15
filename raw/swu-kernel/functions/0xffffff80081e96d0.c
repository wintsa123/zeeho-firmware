// 功能：功能未能确认；函数体调用了 FUN_ffffff8008197050、FUN_ffffff8008270600。
// rea decompile_all
// name: FUN_ffffff80081e96d0
// address: 0xffffff80081e96d0
// body: available
// range: 0xffffff80081e96d0-0xffffff80081e9733 inclusive
// range: 0xffffff80081e9738-0xffffff80081e98cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081e96d0(long param_1,long param_2,int param_3,long *param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar8 = (ulong)param_3;
  uVar6 = uVar8 + param_2;
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x28);
  uVar1 = (ulong)**(ushort **)(lVar7 + 0x458) + param_2;
  if (uVar6 < uVar1) {
    uVar9 = uVar8;
    while( true ) {
      lVar3 = FUN_ffffff8008197050
                        (*(undefined8 *)(lVar7 + 200),uVar6,*(undefined4 *)(lVar7 + 0x18),8);
      param_4[uVar9] = lVar3;
      iVar4 = (int)uVar8;
      if (lVar3 == 0) break;
      uVar8 = (ulong)(iVar4 + 1U);
      uVar6 = uVar6 + 1;
      FUN_ffffff8008270600(*(undefined8 *)(lVar3 + 0x28),0,*(undefined8 *)(lVar7 + 0x18));
      FUN_ffffff800826f480(0,param_4[uVar9]);
      FUN_ffffff8008197318(param_4[uVar9],param_1);
      if (iVar4 + 1U == 8) {
        if (((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) != 0) ||
           ((*(uint *)(param_1 + 0xc) & 0x41) != 0)) {
          iVar2 = FUN_ffffff80081effb8(param_4,8);
          iVar4 = 8;
          if (iVar2 != 0) goto LAB_ffffff80081e986c;
        }
        plVar5 = param_4;
        do {
          lVar3 = *plVar5;
          plVar5 = plVar5 + 1;
          if (lVar3 != 0) {
            FUN_ffffff8008196a50(lVar3);
          }
        } while (plVar5 != param_4 + 8);
        uVar8 = 0;
      }
      if (uVar1 == uVar6) {
        lVar7 = *(long *)(param_1 + 0x28);
        goto LAB_ffffff80081e97f8;
      }
      uVar9 = (ulong)(int)uVar8;
    }
    iVar2 = -0xc;
  }
  else {
LAB_ffffff80081e97f8:
    iVar4 = (int)uVar8;
    if ((((*(ulong *)(lVar7 + 0x50) & 0x90) == 0) && ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) ||
       (iVar2 = FUN_ffffff80081effb8(param_4,uVar8 & 0xffffffff), iVar2 == 0)) {
      lVar7 = 0;
      if (0 < iVar4) {
        do {
          plVar5 = param_4 + lVar7;
          lVar7 = lVar7 + 1;
          if (*plVar5 != 0) {
            FUN_ffffff8008196a50(*plVar5);
          }
        } while ((int)lVar7 < iVar4);
      }
      return 0;
    }
  }
  if (0 < iVar4) {
LAB_ffffff80081e986c:
    lVar7 = 0;
    do {
      plVar5 = param_4 + lVar7;
      lVar7 = lVar7 + 1;
      if (*plVar5 != 0) {
        FUN_ffffff8008196ab0(*plVar5);
      }
    } while ((int)lVar7 < iVar4);
  }
  return iVar2;
}

