// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081a24a4
// address: 0xffffff80081a24a4
// body: available
// range: 0xffffff80081a24a4-0xffffff80081a24a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081a24a4(long param_1,long *param_2,int param_3,undefined8 param_4)

{
  int *piVar1;
  ulong uVar2;
  ulong *puVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 auStack_68 [4];
  undefined8 uStack_48;
  
  FUN_ffffff8008014090();
  uStack_78 = 0;
  uStack_70 = 0;
  auStack_68[0] = 0;
  uStack_48 = 0;
  uVar4 = *(uint *)(param_1 + 0x7c) | 0x1300;
  if (param_3 == 0) {
    if (param_2 != (long *)*param_2) goto LAB_ffffff80081a2600;
  }
  else {
    lVar10 = 0;
    do {
      while( true ) {
        puVar11 = (ulong *)param_2[1];
        puVar9 = puVar11 + -4;
        Hint_Prefetch(puVar9,2,0,0);
        uVar2 = *puVar11;
        puVar3 = (ulong *)puVar11[1];
        *(ulong **)(uVar2 + 8) = puVar3;
        *puVar3 = uVar2;
        *puVar11 = (ulong)&DAT_dead000000000100;
        puVar11[1] = (ulong)&DAT_dead000000000200;
        iVar8 = FUN_ffffff80080ffb00(puVar9,param_1,puVar11[-2],uVar4);
        if (iVar8 == 0) {
          lVar10 = FUN_ffffff80081a1e38
                             (lVar10,puVar9,param_3,&uStack_78,auStack_68,&uStack_70,param_4,uVar4);
        }
        if ((*puVar11 & 1) != 0) {
          puVar9 = (ulong *)(*puVar11 - 1);
        }
        piVar1 = (int *)((long)puVar9 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 == 0) break;
        param_3 = param_3 + -1;
        if (param_3 == 0) goto LAB_ffffff80081a25b4;
      }
      FUN_ffffff8008110880();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
LAB_ffffff80081a25b4:
    if (param_2 != (long *)*param_2) {
LAB_ffffff80081a2600:
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2604);
      (*pcVar7)();
    }
    if (lVar10 != 0) {
      FUN_ffffff80081a1be0(0,0,lVar10);
    }
  }
  return 0;
}

