// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081cc1b0
// address: 0xffffff80081cc1b0
// body: available
// range: 0xffffff80081cc1b0-0xffffff80081cc223 inclusive
// range: 0xffffff80081cc228-0xffffff80081cc3ab inclusive
// range: 0xffffff80081cc3b0-0xffffff80081cc3bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081cc1b0(long param_1,long param_2,undefined8 *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  code *pcVar9;
  
  FUN_ffffff8008014090();
  if (param_3[1] == 0) {
    iVar4 = (*(code *)*param_3)(param_3,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                *(undefined8 *)(*(long *)(*(long *)(param_2 + 0x18) + 0x30) + 0x38),
                                4);
    if (iVar4 != 0) {
      return 0;
    }
    param_3[1] = 1;
  }
  else if (param_3[1] != 1) goto LAB_ffffff80081cc1e8;
  lVar6 = *(long *)(param_2 + 0x18);
  pcVar9 = (code *)*param_3;
  lVar5 = lVar6 + 0x58;
  FUN_ffffff8008683b40(lVar5);
  uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x18) + 0x30) + 0x38);
  FUN_ffffff8008683fb8(lVar5);
  iVar4 = (*pcVar9)(param_3,&DAT_ffffff8008798668,2,1,uVar8,4);
  if (iVar4 != 0) {
    return 0;
  }
  param_3[1] = 2;
LAB_ffffff80081cc1e8:
  FUN_ffffff8008683c80(0xffffff8008ab9328);
  lVar5 = FUN_ffffff8008277c00(param_1 + 0x38);
  if (lVar5 != 0) {
    puVar7 = (undefined4 *)(lVar5 + -0x40);
    uVar8 = param_3[1];
    if (puVar7 != (undefined4 *)0x0) {
      if ((int)uVar8 != 2) {
        lVar5 = 0;
        do {
          lVar5 = lVar5 + 1;
          lVar6 = FUN_ffffff8008277dd0(puVar7 + 0x10);
          puVar7 = (undefined4 *)(lVar6 + -0x40);
          if ((lVar6 == 0) || (puVar7 == (undefined4 *)0x0)) goto LAB_ffffff80081cc248;
        } while ((ulong)((int)uVar8 - 3) + 1 != lVar5);
      }
      while( true ) {
        piVar1 = puVar7 + 0x18;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        FUN_ffffff8008684100(0xffffff8008ab9328);
        iVar4 = (*(code *)*param_3)(param_3,(long)puVar7 + 0x85,*(undefined1 *)(puVar7 + 0x21),
                                    param_3[1],*puVar7,*(ushort *)(puVar7 + 1) >> 0xc);
        if (iVar4 != 0) {
          FUN_ffffff80081cc128(puVar7);
          return 0;
        }
        FUN_ffffff8008683c80(0xffffff8008ab9328);
        param_3[1] = param_3[1] + 1;
        lVar5 = FUN_ffffff8008277dd0(puVar7 + 0x10);
        if (lVar5 == 0) break;
        FUN_ffffff80081cc128(puVar7);
        puVar7 = (undefined4 *)(lVar5 + -0x40);
        if ((undefined4 *)(lVar5 + -0x40) == (undefined4 *)0x0) {
LAB_ffffff80081cc39c:
          FUN_ffffff8008684100(0xffffff8008ab9328);
          return 1;
        }
      }
      FUN_ffffff80081cc128(puVar7);
      goto LAB_ffffff80081cc39c;
    }
  }
LAB_ffffff80081cc248:
  FUN_ffffff8008684100(0xffffff8008ab9328);
  return 0;
}

