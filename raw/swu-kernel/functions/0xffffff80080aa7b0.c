// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080aa7b0
// address: 0xffffff80080aa7b0
// body: available
// range: 0xffffff80080aa7b0-0xffffff80080aa8fb inclusive
// range: 0xffffff80080aa900-0xffffff80080aa913 inclusive
// range: 0xffffff80080aa918-0xffffff80080aa95b inclusive
// range: 0xffffff80080aa960-0xffffff80080aa993 inclusive
// range: 0xffffff80080aa998-0xffffff80080aa9b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080aa7b0(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  ulong uVar1;
  undefined2 *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  lVar6 = *(long *)(lVar6 + 0x5c0);
  uVar4 = *(uint *)(lVar6 + 8);
  uVar9 = (undefined2)DAT_ffffff80089cda9c;
  if (uVar4 == 0xffffffff) {
    uVar4 = DAT_ffffff80089cda9c;
    if ((DAT_ffffff80089cda9c & 0xffff0000) == 0) goto LAB_ffffff80080aa7f0;
LAB_ffffff80080aa96c:
    uVar5 = *(uint *)(lVar6 + 0x18);
    uVar7 = uVar9;
    if (uVar5 != 0xffffffff) goto LAB_ffffff80080aa800;
LAB_ffffff80080aa978:
    uVar5 = DAT_ffffff80089cda9c;
    if ((DAT_ffffff80089cda9c & 0xffff0000) == 0) goto LAB_ffffff80080aa808;
LAB_ffffff80080aa934:
    uVar4 = *(uint *)(lVar6 + 0x10);
    uVar8 = uVar9;
    if (uVar4 != 0xffffffff) goto LAB_ffffff80080aa818;
LAB_ffffff80080aa940:
    uVar4 = DAT_ffffff80089cda9c;
    if ((DAT_ffffff80089cda9c & 0xffff0000) != 0) goto LAB_ffffff80080aa824;
  }
  else {
    if ((uVar4 & 0xffff0000) != 0) goto LAB_ffffff80080aa96c;
LAB_ffffff80080aa7f0:
    uVar5 = *(uint *)(lVar6 + 0x18);
    uVar7 = (short)uVar4;
    if (uVar5 == 0xffffffff) goto LAB_ffffff80080aa978;
LAB_ffffff80080aa800:
    if ((uVar5 & 0xffff0000) != 0) goto LAB_ffffff80080aa934;
LAB_ffffff80080aa808:
    uVar4 = *(uint *)(lVar6 + 0x10);
    uVar8 = (short)uVar5;
    if (uVar4 == 0xffffffff) goto LAB_ffffff80080aa940;
LAB_ffffff80080aa818:
    if ((uVar4 & 0xffff0000) != 0) goto LAB_ffffff80080aa824;
  }
  uVar9 = (undefined2)uVar4;
LAB_ffffff80080aa824:
  lVar6 = sp_el0;
  bVar3 = (undefined2 *)0xfffffffffffffffd < param_1;
  puVar2 = param_1 + 1;
  uVar1 = 0;
  if (!bVar3 || puVar2 == (undefined2 *)0x0) {
    uVar1 = *(ulong *)(lVar6 + 8);
  }
  if (bVar3) {
    puVar2 = (undefined2 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar3) ||
      puVar2 == (undefined2 *)(uVar1 + !bVar3)) {
    if (((ulong)param_1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_1 = (undefined2 *)0x0;
    }
    *param_1 = uVar7;
    bVar3 = (undefined2 *)0xfffffffffffffffd < param_2;
    puVar2 = param_2 + 1;
    uVar1 = 0;
    if (!bVar3 || puVar2 == (undefined2 *)0x0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar3) {
      puVar2 = (undefined2 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar3) ||
        puVar2 == (undefined2 *)(uVar1 + !bVar3)) {
      if (((ulong)param_2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_2 = (undefined2 *)0x0;
      }
      *param_2 = uVar8;
      bVar3 = (undefined2 *)0xfffffffffffffffd < param_3;
      puVar2 = param_3 + 1;
      uVar1 = 0;
      if (!bVar3 || puVar2 == (undefined2 *)0x0) {
        uVar1 = *(ulong *)(lVar6 + 8);
      }
      if (bVar3) {
        puVar2 = (undefined2 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar3) ||
          puVar2 == (undefined2 *)(uVar1 + !bVar3)) {
        if (((ulong)param_3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (undefined2 *)0x0;
        }
        *param_3 = uVar9;
        return 0;
      }
    }
  }
  return 0xfffffffffffffff2;
}

