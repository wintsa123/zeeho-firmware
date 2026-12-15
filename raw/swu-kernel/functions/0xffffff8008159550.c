// 功能：功能未能确认；检查 param_3 与掩码 0x400040 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008159550
// address: 0xffffff8008159550
// body: available
// range: 0xffffff8008159550-0xffffff80081595eb inclusive
// range: 0xffffff80081595f0-0xffffff800815977b inclusive
// range: 0xffffff8008159780-0xffffff800815978b inclusive
// range: 0xffffff8008159790-0xffffff800815979b inclusive
// range: 0xffffff80081597a0-0xffffff80081597af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008159550(undefined4 param_1,undefined8 param_2,uint param_3,ushort param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  code *pcVar8;
  undefined4 uVar9;
  ulong uVar10;
  int iVar11;
  ushort *puVar12;
  undefined1 auStack_28 [8];
  long local_20;
  uint local_18;
  ushort local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_ffffff8008014090();
  uVar6 = (uint)(byte)(&DAT_ffffff8008797ef8)[(int)(param_3 & 3)];
  if ((param_3 & 0x400040) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = param_4 & 0xfff | 0x8000;
  }
  uVar2 = param_3 & 0x77ffc3 | 0x1000;
  if ((param_3 & 0x100000) == 0) {
    uVar2 = param_3 & 0x77ffc3;
  }
  uVar10 = (ulong)uVar2;
  if (uVar2 >> 0x16 == 0) {
    if ((uVar2 >> 0x15 & 1) != 0) {
      uVar6 = 0;
      uVar10 = (ulong)(uVar2 & 0x20c000);
    }
  }
  else {
    if ((uVar2 & 0x404040) != 0x404000) {
      return 0xffffffffffffffea;
    }
    if (((byte)(&DAT_ffffff8008797ef8)[(int)(param_3 & 3)] >> 1 & 1) == 0) {
      return 0xffffffffffffffea;
    }
  }
  uVar3 = uVar6 | 2;
  if ((uVar10 & 0x200) == 0) {
    uVar3 = uVar6;
  }
  local_18 = (uint)uVar10;
  local_10 = uVar3 | 8;
  if ((uVar10 & 0x400) == 0) {
    local_10 = uVar3;
  }
  local_c = (uint)((uVar2 & 0x200000) == 0) << 8;
  if ((local_18 >> 6 & 1) != 0) {
    if ((local_18 >> 7 & 1) == 0) {
      local_c = local_c | 0x200;
    }
    else {
      local_c = local_c | 0x600;
    }
  }
  uVar6 = ((uint)(uVar10 >> 0xe) & 1) << 1;
  local_8 = uVar6 | 1;
  if ((uVar10 & 0x8000) != 0) {
    local_8 = uVar6;
  }
  uVar10 = FUN_ffffff800816c4d0(param_2);
  if (0xfffffffffffff000 < uVar10) {
    return uVar10;
  }
  iVar4 = FUN_ffffff800817cef0(param_3);
  iVar11 = iVar4;
  if (-1 < iVar4) {
    uVar5 = FUN_ffffff800816d238(param_1,uVar10,&local_18);
    if (uVar5 < 0xfffffffffffff001) {
      lVar7 = *(long *)(uVar5 + 0x18);
      lVar1 = uVar5 + 0x10;
      uVar9 = 0x40000020;
      puVar12 = *(ushort **)(lVar7 + 0x30);
      if ((*puVar12 & 0xf000) != 0x4000) {
        uVar9 = 0x20;
      }
      if ((*(long *)(lVar7 + 0x60) != 0) &&
         (pcVar8 = *(code **)(*(long *)(lVar7 + 0x60) + 0x68), pcVar8 != (code *)0x0)) {
        (*pcVar8)(lVar1,auStack_28);
        FUN_ffffff80081a3df0(auStack_28,local_20,uVar9);
        FUN_ffffff80081a3920(*(undefined8 *)(local_20 + 0x30),uVar9,auStack_28,1,0,0);
        FUN_ffffff8008166990(auStack_28);
        lVar7 = *(long *)(uVar5 + 0x18);
      }
      FUN_ffffff80081a3df0(lVar1,lVar7,uVar9);
      FUN_ffffff80081a3920(puVar12,uVar9,lVar1,1,0,0);
      FUN_ffffff800817d0a0(iVar4,uVar5);
    }
    else {
      iVar11 = (int)uVar5;
      FUN_ffffff800817bde8(iVar4);
    }
  }
  FUN_ffffff800816c2b8(uVar10);
  return (long)iVar11;
}

