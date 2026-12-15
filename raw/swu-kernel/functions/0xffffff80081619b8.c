// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081619b8
// address: 0xffffff80081619b8
// body: available
// range: 0xffffff80081619b8-0xffffff8008161b9b inclusive
// range: 0xffffff8008161ba0-0xffffff8008161bb3 inclusive
// range: 0xffffff8008161bb8-0xffffff8008161bcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081619b8(undefined4 param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  ushort *puVar11;
  undefined1 auStack_28 [8];
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  local_18 = 0x20020;
  local_10 = 0x10000000001;
  if ((param_3 & 0xffffeeff) != 0) {
    return 0xffffffffffffffea;
  }
  local_8 = (uint)((param_3 >> 8 & 1) == 0);
  if ((param_3 >> 0xc & 1) != 0) {
    local_8 = local_8 | 0x4000;
  }
  uVar5 = FUN_ffffff800816d238(param_1,param_2,&local_18);
  if (0xfffffffffffff000 < uVar5) {
    return uVar5;
  }
  uVar10 = 0xfffffffffffffff3;
  if ((((**(ushort **)(uVar5 + 0x20) & 0xf000) == 0x8000) &&
      ((*(uint *)(*(long *)(uVar5 + 0x10) + 0x10) >> 2 & 1) == 0)) &&
     (((uint)*(undefined8 *)(*(long *)(*(long *)(uVar5 + 0x10) + 8) + 0x58) >> 1 & 1) == 0)) {
    puVar11 = *(ushort **)(uVar5 + 0x20) + 0xa4;
    iVar8 = 0;
    do {
      Hint_Prefetch(puVar11,2,0,1);
      do {
        iVar4 = *(int *)puVar11;
        if (*(int *)puVar11 != iVar8) goto LAB_ffffff8008161ac4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar3) {
          *(int *)puVar11 = iVar8 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar4 = iVar8;
LAB_ffffff8008161ac4:
      if (iVar4 == iVar8) {
        if (*(char *)*param_2 == '\0') {
          return uVar5;
        }
        lVar6 = *(long *)(uVar5 + 0x18);
        uVar9 = 0x40000020;
        lVar1 = uVar5 + 0x10;
        puVar11 = *(ushort **)(lVar6 + 0x30);
        if ((*puVar11 & 0xf000) != 0x4000) {
          uVar9 = 0x20;
        }
        if ((*(long *)(lVar6 + 0x60) != 0) &&
           (pcVar7 = *(code **)(*(long *)(lVar6 + 0x60) + 0x68), pcVar7 != (code *)0x0)) {
          (*pcVar7)(lVar1,auStack_28);
          FUN_ffffff80081a3df0(auStack_28,local_20,uVar9);
          FUN_ffffff80081a3920(*(undefined8 *)(local_20 + 0x30),uVar9,auStack_28,1,0,0);
          FUN_ffffff8008166990(auStack_28);
          lVar6 = *(long *)(uVar5 + 0x18);
        }
        FUN_ffffff80081a3df0(lVar1,lVar6,uVar9);
        FUN_ffffff80081a3920(puVar11,uVar9,lVar1,1,0,0);
        return uVar5;
      }
      iVar8 = iVar4;
    } while (iVar4 < 1);
    uVar10 = 0xffffffffffffffe6;
  }
  FUN_ffffff800815d7d8(uVar5);
  return uVar10;
}

