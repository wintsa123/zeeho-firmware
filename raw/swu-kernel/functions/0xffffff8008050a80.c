// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008050a80
// address: 0xffffff8008050a80
// body: available
// range: 0xffffff8008050a80-0xffffff8008050cb3 inclusive
// range: 0xffffff8008050cb8-0xffffff8008050d33 inclusive
// range: 0xffffff8008050d38-0xffffff8008050d7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008050a80(undefined8 param_1,long param_2)

{
  int iVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  code *pcVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  
  lVar12 = sp_el0;
  FUN_ffffff8008014090();
  *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 1;
  lVar4 = tpidr_el1;
  uVar7 = *(uint *)(&DAT_ffffff8008978018 + lVar4);
  *(long *)(param_2 + 0xa8) = param_2 + 0xa8;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  *(undefined8 *)(param_2 + 0xd8) = 0;
  *(undefined8 *)(param_2 + 0xe0) = 0;
  *(long *)(param_2 + 0xb0) = param_2 + 0xa8;
  *(undefined8 *)(param_2 + 0xf8) = 0;
  *(long *)(param_2 + 0x238) = param_2 + 0x238;
  FUN_ffffff800806d638(param_2 + 0x238);
  *(long *)(param_2 + 0x200) = param_2 + 0x200;
  uVar5 = DAT_ffffff80089d29d0;
  *(undefined8 *)(param_2 + 0x250) = 0;
  *(undefined8 *)(param_2 + 600) = 0;
  *(undefined8 *)(param_2 + 0x260) = 0;
  *(undefined8 *)(param_2 + 0x268) = 0;
  *(undefined8 *)(param_2 + 0x270) = 0;
  *(undefined4 *)(param_2 + 0x288) = 0;
  *(undefined4 *)(param_2 + 0x28c) = 0;
  *(undefined4 *)(param_2 + 0x294) = 0;
  *(long *)(param_2 + 0x208) = param_2 + 0x200;
  *(undefined8 *)(param_2 + 0x18) = 0x800;
  *(undefined2 *)(param_2 + 0x224) = 0;
  *(undefined2 *)(param_2 + 0x226) = 0;
  *(undefined8 *)(param_2 + 0x210) = 0;
  *(undefined4 *)(param_2 + 0x220) = uVar5;
  iVar6 = *(int *)(lVar12 + 0x70);
  *(int *)(param_2 + 0x68) = iVar6;
  if ((*(byte *)(param_2 + 0x3c4) & 1) == 0) goto LAB_ffffff8008050b50;
  iVar1 = *(int *)(param_2 + 0x2d8);
  if ((iVar1 == 6) || (iVar1 - 1U < 2)) {
    iVar10 = 0x14;
    iVar6 = 0x78;
    *(undefined4 *)(param_2 + 0x2d8) = 0;
    *(undefined4 *)(param_2 + 0x68) = 0x78;
    *(undefined4 *)(param_2 + 0x6c) = 0x78;
    *(undefined4 *)(param_2 + 0x70) = 0x78;
    *(undefined4 *)(param_2 + 0x74) = 0;
LAB_ffffff8008050d50:
    iVar1 = *(int *)(&DAT_ffffff8008699200 + (long)iVar10 * 4);
    *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(&DAT_ffffff80086992a0 + (long)iVar10 * 4);
    *(long *)(param_2 + 0x80) = (long)(iVar1 << 10);
  }
  else {
    iVar6 = *(int *)(param_2 + 0x6c);
    if (iVar6 + -0x78 < 0) {
      iVar10 = 0x14;
      iVar6 = 0x78;
      *(undefined4 *)(param_2 + 0x6c) = 0x78;
    }
    else {
      iVar10 = iVar6 + -100;
    }
    *(int *)(param_2 + 0x68) = iVar6;
    *(int *)(param_2 + 0x70) = iVar6;
    if (iVar1 != 5) goto LAB_ffffff8008050d50;
    *(undefined8 *)(param_2 + 0x80) = 0xc00;
    *(undefined4 *)(param_2 + 0x88) = 0x55555555;
  }
  *(byte *)(param_2 + 0x3c4) = *(byte *)(param_2 + 0x3c4) & 0xfe;
LAB_ffffff8008050b50:
  if (iVar6 < 0) {
    puVar3 = (undefined8 *)sp_el0;
    iVar6 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar6 + -1;
    if ((iVar6 + -1 != 0) || (((uint)*puVar3 >> 1 & 1) == 0)) {
      return 0xfffffff5;
    }
    iVar6 = *(int *)(puVar3 + 2);
    uVar11 = 0xfffffff5;
    uVar7 = 0xfffffff5;
  }
  else {
    if (iVar6 < 100) {
      *(undefined ***)(param_2 + 0x78) = &PTR_DAT_ffffff8008699658;
    }
    else {
      *(undefined ***)(param_2 + 0x78) = &PTR_DAT_ffffff8008699560;
    }
    uVar11 = (ulong)uVar7;
    FUN_ffffff8008061f90(param_2 + 0x80);
    uVar8 = FUN_ffffff8008683c10(param_2 + 0x684);
    lVar12 = *(long *)(param_2 + 0x230);
    FUN_ffffff80080620f0
              (param_2 + 0x80,*(undefined8 *)(param_2 + 0xf8),
               *(undefined8 *)(*(long *)(lVar12 + 0xc0) + uVar11 * 8));
    *(undefined8 *)(param_2 + 0xf8) = *(undefined8 *)(*(long *)(lVar12 + 0xc0) + uVar11 * 8);
    *(undefined8 *)(param_2 + 0xf0) = *(undefined8 *)(*(long *)(lVar12 + 0xb8) + uVar11 * 8);
    DataMemoryBarrier(2,2);
    *(uint *)(param_2 + 0x44) = uVar7;
    *(uint *)(param_2 + 0x60) = uVar7;
    pcVar9 = *(code **)(*(long *)(param_2 + 0x78) + 0x80);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(param_2);
    }
    FUN_ffffff8008684008(param_2 + 0x684,uVar8);
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(long *)(param_2 + 800) = param_2 + 800;
    *(undefined4 *)(param_2 + 0x10) = 2;
    *(undefined4 *)(param_2 + 0x318) = 0x8c;
    *(long *)(param_2 + 0x328) = param_2 + 800;
    *(long *)(param_2 + 0x330) = param_2 + 0x330;
    *(long *)(param_2 + 0x338) = param_2 + 0x330;
    *(long *)(param_2 + 0x340) = param_2 + 0x340;
    puVar2 = (ulong *)sp_el0;
    iVar6 = (int)puVar2[2] + -1;
    *(int *)(puVar2 + 2) = iVar6;
    if (iVar6 != 0) {
      return 0;
    }
    uVar11 = *puVar2 >> 1 & 1;
    if ((int)uVar11 == 0) {
      return uVar11;
    }
    iVar6 = (int)puVar2[2];
    uVar11 = 0;
    uVar7 = 0;
  }
  if (iVar6 == 0) {
    FUN_ffffff800867ff40();
    uVar11 = (ulong)uVar7;
  }
  return uVar11;
}

