// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff800820d638。
// rea decompile_all
// name: FUN_ffffff80081fae18
// address: 0xffffff80081fae18
// body: available
// range: 0xffffff80081fae18-0xffffff80081fb02b inclusive
// range: 0xffffff80081fb030-0xffffff80081fb07b inclusive
// range: 0xffffff80081fb080-0xffffff80081fb097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081fae18(long param_1,long param_2,ushort param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  uStack_10 = 0;
  local_18 = 0x100050;
  iVar5 = *(int *)(param_2 + 0x24);
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x458);
  if ((param_3 & 0xb000) == 0x2000) {
    puVar7 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2400040,8);
    if (puVar7 == (uint *)0x0) {
      return 0xfffffff4;
    }
    iVar12 = 4;
    *puVar7 = (param_4 & 0xfff00) << 0xc | (param_4 >> 0x14) << 8 | param_4 & 0xff;
    uVar6 = FUN_ffffff800820d638(uVar10,&local_18);
  }
  else {
    iVar12 = 0;
    puVar7 = (uint *)0x0;
    uVar6 = FUN_ffffff800820d638(uVar10,&local_18);
  }
  if (uVar6 != 0) {
    FUN_ffffff8008151e68(puVar7);
    return (ulong)uVar6;
  }
  puVar8 = (undefined2 *)FUN_ffffff80081f9ee0(uVar10,param_1,param_3);
  if (puVar8 < (undefined2 *)0xfffffffffffff001) {
    FUN_ffffff8008179a90(puVar8,*puVar8,param_4);
    *(int *)(puVar8 + 0x150) = iVar12;
    *(long *)(puVar8 + 0x24) = (long)iVar12;
    *(long *)(puVar8 + 0x140) = (long)iVar12;
    *(uint **)(puVar8 + 0x154) = puVar7;
    puVar9 = (undefined2 *)FUN_ffffff800821e5f0(param_1,puVar8,param_2 + 0x20);
    if ((int)puVar9 == 0) {
      lVar1 = param_1 + 0x248;
      lVar11 = (long)(int)(iVar5 + 0x40U & 0xfffffff8);
      FUN_ffffff8008681820(lVar1);
      lVar2 = lVar11 + *(long *)(param_1 + 0x48);
      *(long *)(param_1 + 0x48) = lVar2;
      *(long *)(param_1 + 0x280) = lVar2;
      uVar3 = *(undefined8 *)(puVar8 + 0x38);
      uVar4 = *(undefined8 *)(puVar8 + 0x3c);
      *(undefined8 *)(param_1 + 0x70) = uVar3;
      *(undefined8 *)(param_1 + 0x78) = uVar4;
      *(undefined8 *)(param_1 + 0x60) = uVar3;
      *(undefined8 *)(param_1 + 0x68) = uVar4;
      puVar9 = (undefined2 *)FUN_ffffff80081f4600(uVar10,param_1,param_2 + 0x20,puVar8,0,0);
      if ((int)puVar9 == 0) {
        FUN_ffffff8008681908(lVar1);
        FUN_ffffff800820dbc0(uVar10,&local_18);
        FUN_ffffff8008177ed0(puVar8,*(undefined8 *)(puVar8 + 0x1c));
        FUN_ffffff8008175dd8(param_2,puVar8);
        return 0;
      }
      lVar11 = *(long *)(param_1 + 0x48) - lVar11;
      *(long *)(param_1 + 0x48) = lVar11;
      *(long *)(param_1 + 0x280) = lVar11;
      FUN_ffffff8008681908(lVar1);
    }
    FUN_ffffff800817bb88(puVar8);
    FUN_ffffff8008179be0(puVar8);
    puVar8 = puVar9;
  }
  else {
    FUN_ffffff8008151e68(puVar7);
  }
  FUN_ffffff800820dbc0(uVar10,&local_18);
  return (ulong)puVar8 & 0xffffffff;
}

