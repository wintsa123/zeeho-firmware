// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085ac838
// address: 0xffffff80085ac838
// body: available
// range: 0xffffff80085ac838-0xffffff80085ac883 inclusive
// range: 0xffffff80085ac888-0xffffff80085ac99b inclusive
// range: 0xffffff80085ac9a0-0xffffff80085ac9bb inclusive
// range: 0xffffff80085ac9c0-0xffffff80085ac9c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085ac838(long param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_ffffff8008014090();
  if (0x17 < *param_2) {
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
    iVar6 = FUN_ffffff8008298710(auStack_48,8,param_2 + 6,*param_2 - 0x18,&DAT_ffffff8008709788);
    if (iVar6 < 0) {
      return iVar6;
    }
    lVar7 = FUN_ffffff80085a93c0(local_40,uStack_38,auStack_50);
    if (lVar7 != 0) {
      uVar9 = 0;
      if (param_2[5] != 0) {
        uVar9 = FUN_ffffff80084d8d08(uVar10,param_2[5],0);
      }
      lVar7 = FUN_ffffff80085ac720(uVar10,lVar7,uVar9,1);
      if (lVar7 == 0) {
        return -99;
      }
      lVar8 = FUN_ffffff80084cc840(0x5c,0x24000c0,0,0xffffffff);
      if (lVar8 == 0) {
        iVar6 = -0x69;
      }
      else {
        iVar6 = FUN_ffffff80085a7790(lVar8,lVar7,*(undefined4 *)(param_1 + 0x34),param_2[2],0x14,0);
        if (iVar6 < 0) {
          if (iVar6 == -0x5a) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ac9bc);
            (*pcVar5)();
          }
          FUN_ffffff80084c9b70(lVar8);
        }
        else {
          iVar6 = FUN_ffffff80084f38e0(lVar8,uVar10,*(undefined4 *)(param_1 + 0x34));
        }
      }
      piVar1 = (int *)(lVar7 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar2 + -1 == 0) {
        FUN_ffffff80085ab910(lVar7);
        return iVar6;
      }
      return iVar6;
    }
  }
  return -0x16;
}

