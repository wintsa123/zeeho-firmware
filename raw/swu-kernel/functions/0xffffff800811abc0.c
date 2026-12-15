// 功能：功能未能确认；可见将 param_2 写入 lVar3 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_ffffff800811abc0
// address: 0xffffff800811abc0
// body: available
// range: 0xffffff800811abc0-0xffffff800811adbb inclusive
// range: 0xffffff800811adc0-0xffffff800811adeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800811abc0(undefined8 param_1,long param_2,undefined8 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar4 = _DAT_ffffff8008ab1150;
  if (0xfffffffffffff000 < _DAT_ffffff8008ab1150) {
    return _DAT_ffffff8008ab1150;
  }
  if (param_2 < 0) {
    return 0xffffffffffffffea;
  }
  local_8 = param_1;
  if (((uint)param_3 >> 0x15 & 1) == 0) {
    lVar6 = sp_el0;
    uVar5 = *(undefined8 *)(lVar6 + 0x358);
    lVar6 = param_2 + 0xfff >> 0xc;
    uVar1 = FUN_ffffff8008233258(uVar5,lVar6);
    uVar4 = 0xfffffffffffffff4;
    iVar2 = FUN_ffffff800811f2f8(uVar5,lVar6,uVar1);
    if (iVar2 != 0) {
      return 0xfffffffffffffff4;
    }
    uStack_c = FUN_ffffff8008270990(param_1);
    local_10 = 0;
    uVar5 = *(undefined8 *)(_DAT_ffffff8008ab1150 + 8);
    local_20 = FUN_ffffff800817e378(_DAT_ffffff8008ab1150);
    local_18 = FUN_ffffff8008176a78(uVar5,&local_10);
    if (local_18 != 0) {
      FUN_ffffff80081728b8(local_18,&DAT_ffffff80086a6a80);
      lVar3 = FUN_ffffff800811a5a8(uVar5,0,0xffff81ff,0,param_3);
      if (lVar3 != 0) goto LAB_ffffff800811ac70;
      uVar4 = 0xffffffffffffffe4;
    }
    FUN_ffffff80082960c0(0xffffff8008ab1180,-lVar6,DAT_ffffff80089e0568);
  }
  else {
    uStack_c = FUN_ffffff8008270990(param_1);
    local_10 = 0;
    uVar5 = *(undefined8 *)(uVar4 + 8);
    local_20 = FUN_ffffff800817e378(uVar4);
    local_18 = FUN_ffffff8008176a78(uVar5,&local_10);
    if (local_18 == 0) {
      uVar4 = 0xfffffffffffffff4;
      goto LAB_ffffff800811ad98;
    }
    FUN_ffffff80081728b8(local_18,&DAT_ffffff80086a6a80);
    lVar3 = FUN_ffffff800811a5a8(uVar5,0,0xffff81ff,0,param_3);
    if (lVar3 == 0) {
      uVar4 = 0xffffffffffffffe4;
      goto LAB_ffffff800811ad98;
    }
LAB_ffffff800811ac70:
    *(uint *)(lVar3 + 0xc) = *(uint *)(lVar3 + 0xc) | param_4;
    FUN_ffffff8008175dd8(local_18,lVar3);
    *(long *)(lVar3 + 0x48) = param_2;
    FUN_ffffff800817aa60(lVar3);
    uVar4 = FUN_ffffff800815da90(&local_20,3,&DAT_ffffff80086a6380);
    if (uVar4 < 0xfffffffffffff001) {
      return uVar4;
    }
  }
LAB_ffffff800811ad98:
  FUN_ffffff8008166990(&local_20);
  return uVar4;
}

