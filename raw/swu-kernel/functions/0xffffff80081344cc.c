// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081344cc
// address: 0xffffff80081344cc
// body: available
// range: 0xffffff80081344cc-0xffffff80081344cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081344cc
              (undefined8 param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iStack_28;
  undefined8 uStack_10;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681d60(param_2 + 0x68);
  lVar10 = param_4;
  if (param_5 == 0) {
    iStack_28 = 0;
  }
  else {
    do {
      while( true ) {
        uStack_8 = 0;
        iVar5 = FUN_ffffff800812e8c0(param_1,param_2,param_3,1,param_6,&uStack_8,&uStack_10);
        uVar8 = uStack_8;
        uVar2 = (uint)param_3 & 0xfff;
        uVar7 = (ulong)param_5;
        lVar9 = (long)(int)uVar2;
        uVar2 = 0x1000 - uVar2;
        uVar6 = (ulong)uVar2;
        if (iVar5 < 1) goto LAB_ffffff800813463c;
        param_5 = param_5 - uVar2;
        if (uVar7 <= 0x1000U - lVar9) {
          param_5 = 0;
          uVar6 = uVar7;
        }
        uVar7 = (uStack_8 & 0x40ffffffff) << 6 | 0xffffffc000000000;
        if ((param_6 & 1) == 0) {
          FUN_ffffff8008270300(lVar10,uVar7 + lVar9,uVar6,uVar7,lVar10,uVar6);
        }
        else {
          FUN_ffffff800801a998(uStack_10,uStack_8,param_3,uVar7 + lVar9);
          FUN_ffffff800810b808(uStack_8);
          uVar8 = uStack_8;
        }
        if ((*(ulong *)(uVar8 + 0x20) & 1) != 0) {
          uVar8 = *(ulong *)(uVar8 + 0x20) - 1;
        }
        piVar1 = (int *)(uVar8 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar5 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) break;
        lVar10 = lVar10 + uVar6;
        param_3 = param_3 + uVar6;
        if (param_5 == 0) goto LAB_ffffff800813463c;
      }
      lVar10 = lVar10 + uVar6;
      param_3 = param_3 + uVar6;
      FUN_ffffff8008110880(uVar8);
    } while (param_5 != 0);
LAB_ffffff800813463c:
    iStack_28 = (int)param_4;
    iStack_28 = (int)lVar10 - iStack_28;
  }
  FUN_ffffff8008071a08(param_2 + 0x68);
  return iStack_28;
}

