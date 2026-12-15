// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800831f3d8
// address: 0xffffff800831f3d8
// body: available
// range: 0xffffff800831f3d8-0xffffff800831f5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800831f3d8(long *param_1)

{
  long ***ppplVar1;
  long ****pppplVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long ****local_10;
  long ****local_8;
  
  FUN_ffffff8008014090();
  lVar10 = *param_1;
  lVar4 = param_1[2];
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  uVar5 = FUN_ffffff8008683c10(param_1 + 0x11);
  FUN_ffffff8008683b40(lVar10 + 0x148);
  lVar7 = param_1[0x1b];
  plVar9 = (long *)param_1[0x1c];
  *(long **)(lVar7 + 8) = plVar9;
  *plVar9 = lVar7;
  param_1[0x1b] = (long)(param_1 + 0x1b);
  param_1[0x1c] = (long)(param_1 + 0x1b);
  FUN_ffffff8008683fb8(lVar10 + 0x148);
  DataSynchronizationBarrier(3,2,0);
  iVar3 = (int)lVar4 * 0x40;
  uVar8 = (ulong)(iVar3 + 0x104);
  *(undefined4 *)(*(long *)(lVar10 + 0x130) + uVar8) = 1;
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(lVar10 + 0x130) + (ulong)(iVar3 + 0x100)) = 0;
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(lVar10 + 0x130) + uVar8) = 0;
  if ((char)param_1[0x23] != '\0') {
    lVar7 = param_1[0x24];
    *(undefined1 *)(param_1 + 0x23) = 0;
    if (lVar7 != 0) {
      plVar9 = (long *)param_1[0x19];
      param_1[0x19] = lVar7 + 0x48;
      *(long **)(lVar7 + 0x48) = param_1 + 0x18;
      *(long **)(lVar7 + 0x50) = plVar9;
      *plVar9 = lVar7 + 0x48;
    }
  }
  plVar6 = param_1 + 0x18;
  plVar9 = param_1 + 0x12;
  param_1[0x24] = 0;
  if (plVar9 != (long *)param_1[0x12]) {
    ppplVar1 = (long ***)param_1[0x12];
    pppplVar2 = (long ****)param_1[0x13];
    ppplVar1[1] = (long **)local_8;
    *local_8 = ppplVar1;
    *pppplVar2 = (long ***)&local_10;
    param_1[0x12] = (long)plVar9;
    param_1[0x13] = (long)plVar9;
    local_8 = pppplVar2;
  }
  plVar9 = param_1 + 0x14;
  if (plVar9 != (long *)param_1[0x14]) {
    ppplVar1 = (long ***)param_1[0x14];
    pppplVar2 = (long ****)param_1[0x15];
    ppplVar1[1] = (long **)local_8;
    *local_8 = ppplVar1;
    *pppplVar2 = (long ***)&local_10;
    param_1[0x14] = (long)plVar9;
    param_1[0x15] = (long)plVar9;
    local_8 = pppplVar2;
  }
  plVar9 = param_1 + 0x16;
  if (plVar9 != (long *)param_1[0x16]) {
    ppplVar1 = (long ***)param_1[0x16];
    pppplVar2 = (long ****)param_1[0x17];
    ppplVar1[1] = (long **)local_8;
    *local_8 = ppplVar1;
    *pppplVar2 = (long ***)&local_10;
    param_1[0x16] = (long)plVar9;
    param_1[0x17] = (long)plVar9;
    local_8 = pppplVar2;
  }
  if (plVar6 != (long *)param_1[0x18]) {
    ppplVar1 = (long ***)param_1[0x18];
    pppplVar2 = (long ****)param_1[0x19];
    ppplVar1[1] = (long **)local_8;
    *local_8 = ppplVar1;
    *pppplVar2 = (long ***)&local_10;
    param_1[0x18] = (long)plVar6;
    param_1[0x19] = (long)plVar6;
    local_8 = pppplVar2;
  }
  FUN_ffffff8008684008(param_1 + 0x11,uVar5);
  FUN_ffffff800831e360(param_1,&local_10);
  return 0;
}

