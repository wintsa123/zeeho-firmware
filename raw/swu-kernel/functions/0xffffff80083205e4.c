// 功能：功能未能确认；可见将 param_5 写入 lVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80083205e4
// address: 0xffffff80083205e4
// body: available
// range: 0xffffff80083205e4-0xffffff8008320753 inclusive
// range: 0xffffff8008320758-0xffffff80083207b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083205e4
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *param_1;
  if ((param_4 == 0) ||
     (lVar1 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2008000,0x68), lVar1 == 0)) {
    return 0;
  }
  FUN_ffffff800831c660(lVar1,param_1);
  *(undefined4 *)(lVar1 + 4) = param_5;
  *(code **)(lVar1 + 0x18) = FUN_ffffff800831e1d0;
  *(code **)(lVar1 + 0x20) = FUN_ffffff800831e268;
  uVar2 = FUN_ffffff8008683c10(param_1 + 0x11);
  plVar7 = (long *)param_1[0x13];
  param_1[0x13] = lVar1 + 0x48;
  *(long **)(lVar1 + 0x48) = param_1 + 0x12;
  *(long **)(lVar1 + 0x50) = plVar7;
  *plVar7 = lVar1 + 0x48;
  FUN_ffffff8008684008(param_1 + 0x11,uVar2);
  puVar3 = (uint *)FUN_ffffff8008320128(lVar8,&local_4);
  if (puVar3 == (uint *)0x0) {
    FUN_ffffff800831eff8(lVar1);
    FUN_ffffff8008371618
              (*(undefined8 *)(lVar8 + 0x60),s_Failed_to_alloc_lli_memory__ffffff80087b14d0);
    return 0;
  }
  if (param_1 == (long *)0xffffffffffffff18) goto LAB_ffffff800832071c;
  if ((int)param_1[0x20] == 2) {
    iVar4 = *(int *)((long)param_1 + 0x104);
    uVar6 = 0x200;
    if (iVar4 != 2) goto LAB_ffffff80083206dc;
LAB_ffffff8008320768:
    uVar5 = 0x2000000;
  }
  else {
    uVar6 = (uint)((int)param_1[0x20] == 4) << 10;
    iVar4 = *(int *)((long)param_1 + 0x104);
    if (iVar4 == 2) goto LAB_ffffff8008320768;
LAB_ffffff80083206dc:
    uVar5 = (uint)(iVar4 == 4) << 0x1a;
  }
  lVar8 = param_1[0x21];
  iVar4 = *(int *)((long)param_1 + 0x10c);
  puVar3[2] = (uint)param_2;
  puVar3[3] = (uint)param_4;
  *puVar3 = iVar4 << 0x16 | (int)lVar8 << 6 | uVar6 | uVar5;
  puVar3[1] = (uint)param_3;
  puVar3[4] = ((uint)((ulong)param_2 >> 0x20) & 3) << 0x12 | 8 |
              ((uint)((ulong)param_3 >> 0x20) & 3) << 0x10;
LAB_ffffff800832071c:
  *(uint **)(lVar1 + 0x60) = puVar3;
  *(undefined4 *)(lVar1 + 0x58) = local_4;
  puVar3[5] = 0xfffff800;
  puVar3[6] = 0;
  puVar3[7] = 0;
  return lVar1;
}

