// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085d3f88
// address: 0xffffff80085d3f88
// body: available
// range: 0xffffff80085d3f88-0xffffff80085d411b inclusive
// range: 0xffffff80085d4120-0xffffff80085d413b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085d3f88(long param_1,undefined8 *param_2,int param_3,undefined4 *param_4)

{
  long *plVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar6 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar6 = *(long *)(param_1 + 0x2a8);
  }
  plVar1 = (long *)(lVar6 + 0x80);
  puVar8 = (undefined2 *)*param_2;
  Hint_Prefetch(plVar1,2,0,1);
  do {
    lVar6 = *plVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *plVar1 = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (lVar6 == 0) {
    iVar5 = -0xb;
  }
  else {
    iVar7 = *(int *)(lVar6 + 0x78);
    if (param_3 < *(int *)(lVar6 + 0x78)) {
      *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
      iVar7 = param_3;
    }
    iVar5 = FUN_ffffff80084d21a0(lVar6,0,param_2 + 2,iVar7);
    if (iVar5 == 0) {
      if ((((((uint)*(undefined8 *)(param_1 + 0x60) >> 0xb & 1) == 0) &&
           (uVar2 = *(ushort *)(param_1 + 0x220), (uVar2 >> 3 & 1) == 0)) &&
          ((*(long *)(lVar6 + 0x10) == 0 || ((uVar2 >> 4 & 1) == 0)))) &&
         ((*(long *)(*(long *)(lVar6 + 0xc0) + (ulong)*(uint *)(lVar6 + 0xbc) + 0x10) == 0 ||
          ((uVar2 >> 6 & 1) == 0)))) {
        *(long *)(param_1 + 0x218) = *(long *)(lVar6 + 0x10);
      }
      else {
        FUN_ffffff80084c0d08(param_2,param_1,lVar6);
      }
      if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 0x14 & 1) != 0) &&
         ((*(byte *)(lVar6 + 0x89) >> 5 & 1) != 0)) {
        FUN_ffffff80084c19a8(param_2,param_1,lVar6);
      }
      local_20 = *(undefined8 *)(lVar6 + 0x28);
      local_18 = *(undefined8 *)(lVar6 + 0x30);
      local_10 = *(undefined8 *)(lVar6 + 0x38);
      local_8 = *(undefined8 *)(lVar6 + 0x40);
      if (puVar8 != (undefined2 *)0x0) {
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 0;
        *puVar8 = 10;
        *(undefined4 *)(puVar8 + 0xc) = (undefined4)local_8;
        *(undefined8 *)(puVar8 + 4) = local_18;
        *(undefined8 *)(puVar8 + 8) = local_10;
        *param_4 = 0x1c;
      }
      FUN_ffffff80084d3a78(param_2,0x29,0x3d,0x20,&local_20);
      iVar5 = iVar7;
    }
    FUN_ffffff80084c9b70(lVar6);
  }
  return iVar5;
}

