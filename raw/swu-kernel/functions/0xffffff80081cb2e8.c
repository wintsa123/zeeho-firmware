// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081cb2e8
// address: 0xffffff80081cb2e8
// body: available
// range: 0xffffff80081cb2e8-0xffffff80081cb373 inclusive
// range: 0xffffff80081cb378-0xffffff80081cb413 inclusive
// range: 0xffffff80081cb418-0xffffff80081cb4b3 inclusive
// range: 0xffffff80081cb4b8-0xffffff80081cb4e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081cb2e8(long param_1,undefined8 *param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  uVar6 = param_2[1];
  if (0x400101 < uVar6) {
    return 0;
  }
  lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x28) + 0x458);
  if (uVar6 == 0x100) {
    iVar5 = (*(code *)*param_2)(param_2,&DAT_ffffff800879a8f8,4,0x100,
                                *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x848) + 0x30) + 0x38),
                                10);
    if (iVar5 != 0) {
      return 0;
    }
    param_2[1] = 0x101;
  }
  else if (uVar6 != 0x101) {
    iVar5 = (int)uVar6 + -0x102;
    goto LAB_ffffff80081cb344;
  }
  iVar5 = (*(code *)*param_2)(param_2,s_thread_self_ffffff800879a900,0xb,0x101,
                              *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x850) + 0x30) + 0x38),10)
  ;
  if (iVar5 != 0) {
    return 0;
  }
  iVar5 = 0;
  param_2[1] = 0x102;
LAB_ffffff80081cb344:
  auVar9 = FUN_ffffff80081c91a0(lVar8,iVar5,0);
  lVar7 = auVar9._8_8_;
  do {
    if (lVar7 == 0) {
      param_2[1] = 0x400102;
      return 0;
    }
    lVar7 = auVar9._8_8_;
    if (((*(int *)(lVar8 + 0x894) < 2) ||
        (iVar5 = FUN_ffffff8008048930(*(undefined4 *)(lVar8 + 0x890)), iVar5 != 0)) ||
       (cVar3 = FUN_ffffff800802caa8(lVar7,9), cVar3 != '\0')) {
      uVar4 = FUN_ffffff800827cb48
                        (auStack_10,0xd,s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,
                         auVar9._0_8_ & 0xffffffff);
      param_2[1] = (ulong)(auVar9._0_4_ + 0x102);
      cVar3 = FUN_ffffff80081ca638(param_1,param_2,auStack_10,uVar4,FUN_ffffff80081c9db8,lVar7,0);
      if (cVar3 == '\0') {
        piVar1 = (int *)(lVar7 + 0x28);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar5 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          FUN_ffffff800801d080(lVar7);
          return 0;
        }
        return 0;
      }
    }
    auVar9 = FUN_ffffff80081c91a0
                       (lVar8,auVar9._0_8_ & 0xffffffff00000000 | (ulong)(auVar9._0_4_ + 1),lVar7);
    lVar7 = auVar9._8_8_;
  } while( true );
}

