// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084d5788
// address: 0xffffff80084d5788
// body: available
// range: 0xffffff80084d5788-0xffffff80084d57d3 inclusive
// range: 0xffffff80084d57d8-0xffffff80084d58f3 inclusive
// range: 0xffffff80084d58f8-0xffffff80084d591b inclusive
// range: 0xffffff80084d5920-0xffffff80084d5927 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084d5788(long param_1,uint *param_2)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (0x10 < *param_2) {
    lVar11 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
    uVar5 = FUN_ffffff8008298710(auStack_20,3,param_2 + 5,*param_2 - 0x14,&DAT_ffffff8008702c88);
    if ((int)uVar5 < 0) {
      return (ulong)uVar5;
    }
    if (local_18 != 0) {
      iVar9 = *(int *)(local_18 + 4);
      if (local_10 == 0) {
        if (local_8 == 0) {
          return 0xffffffea;
        }
        uVar7 = FUN_ffffff80084d5298(*(undefined4 *)(local_8 + 4));
      }
      else {
        uVar7 = FUN_ffffff80084d5318(*(undefined4 *)(local_10 + 4));
      }
      if (0xfffffffffffff000 < uVar7) {
        return uVar7 & 0xffffffff;
      }
      lVar1 = lVar11 + 0x58;
      uVar8 = FUN_ffffff8008683c10(lVar1);
      iVar6 = FUN_ffffff80084d4f10(lVar11,uVar7);
      if (iVar6 < 0) {
        if (iVar9 < 0) {
          iVar6 = 0;
          iVar9 = 0;
        }
        else {
          iVar6 = iVar9 + 1;
        }
        uVar5 = FUN_ffffff8008273088(lVar11 + 0x60,uVar7,iVar9,iVar6,0x2080020);
        uVar10 = (ulong)uVar5;
        FUN_ffffff8008684008(lVar1,uVar8);
        if (-1 < (int)uVar5) {
          uVar10 = 0;
          FUN_ffffff80084d56c8(lVar11,0x58,uVar5);
        }
      }
      else {
        uVar10 = 0xffffffef;
        FUN_ffffff8008684008(lVar1,uVar8);
      }
      piVar2 = (int *)(uVar7 + 4);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar9 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar9 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        FUN_ffffff80084d51d0(uVar7);
        return uVar10;
      }
      return uVar10;
    }
  }
  return 0xffffffea;
}

