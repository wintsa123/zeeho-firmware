// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff800811a7a8
// address: 0xffffff800811a7a8
// body: available
// range: 0xffffff800811a7a8-0xffffff800811a943 inclusive
// range: 0xffffff800811a948-0xffffff800811a98f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800811a7a8(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  puVar4 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x80);
  if (puVar4 == (ulong *)0x0) {
    return 0xfffffff4;
  }
  uVar6 = *(ulong *)(param_1 + 0x50);
  lVar7 = sp_el0;
  *(undefined2 *)((long)puVar4 + 0x44) = 0x3ff;
  uVar5 = uVar6 | 0xffffffff80000000;
  *(undefined4 *)(puVar4 + 9) = *(undefined4 *)(*(long *)(lVar7 + 0x5c0) + 0x1c);
  uVar1 = *(undefined4 *)(*(long *)(lVar7 + 0x5c0) + 0x20);
  *(ulong **)(param_1 + 0x458) = puVar4;
  *(undefined4 *)((long)puVar4 + 0x4c) = uVar1;
  if (((uint)uVar6 >> 0x16 & 1) == 0) {
    uVar6 = DAT_ffffff80089be7f8 >> 1;
    uVar5 = DAT_ffffff80089be7f8;
    if (uVar6 < DAT_ffffff80089be7f8) {
      uVar5 = uVar6;
    }
    *puVar4 = uVar6;
    puVar4[6] = uVar5;
    iVar3 = FUN_ffffff80081195d8(param_2,puVar4,0);
    if (iVar3 != 0) {
      uVar8 = 0xffffffea;
      goto LAB_ffffff800811a864;
    }
    uVar5 = *(ulong *)(param_1 + 0x50);
  }
  *(undefined **)(param_1 + 0x48) = &DAT_ffffff80086a6900;
  *(ulong *)(param_1 + 0x50) = uVar5 | 0x10000000;
  *(undefined2 *)(puVar4 + 8) = 0;
  *(undefined2 *)((long)puVar4 + 0x42) = 0;
  iVar3 = FUN_ffffff80082961c0(puVar4 + 1,0,0x24000c0,&DAT_ffffff8008ab1150);
  if (iVar3 == 0) {
    uVar5 = *(ulong *)(param_1 + 0x50);
    uVar2 = *(ushort *)((long)puVar4 + 0x44);
    puVar4[7] = puVar4[6];
    *(undefined8 *)(param_1 + 0x18) = 0x1000;
    *(undefined8 *)(param_1 + 0x20) = 0x7fffffffffffffff;
    *(undefined1 *)(param_1 + 0x14) = 0xc;
    *(undefined8 *)(param_1 + 0x60) = 0x1021994;
    *(ulong *)(param_1 + 0x50) = uVar5 | 0x10000;
    *(undefined4 *)(param_1 + 0x468) = 1;
    *(undefined ***)(param_1 + 0xa0) = &PTR_DAT_ffffff80089e0080;
    *(undefined2 *)(puVar4 + 0xb) = 0;
    *(undefined2 *)((long)puVar4 + 0x5a) = 0;
    puVar4[0xc] = (ulong)(puVar4 + 0xc);
    puVar4[0xd] = (ulong)(puVar4 + 0xc);
    *(undefined ***)(param_1 + 0x30) = &PTR_LAB_ffffff80086a6948;
    lVar7 = FUN_ffffff800811a5a8(param_1,0,uVar2 | 0x4000,0,0x200000);
    if (lVar7 != 0) {
      *(int *)(lVar7 + 4) = (int)puVar4[9];
      *(undefined4 *)(lVar7 + 8) = *(undefined4 *)((long)puVar4 + 0x4c);
      lVar7 = FUN_ffffff8008176ab0();
      *(long *)(param_1 + 0x68) = lVar7;
      if (lVar7 != 0) {
        return 0;
      }
    }
  }
  uVar8 = 0xfffffff4;
LAB_ffffff800811a864:
  lVar7 = *(long *)(param_1 + 0x458);
  FUN_ffffff8008296250(lVar7 + 8);
  FUN_ffffff8008151e68(lVar7);
  *(undefined8 *)(param_1 + 0x458) = 0;
  return uVar8;
}

