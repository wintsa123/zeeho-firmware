// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008006cc0
// address: 0xffffff8008006cc0
// body: available
// range: 0xffffff8008006cc0-0xffffff8008006db3 inclusive
// range: 0xffffff8008006db8-0xffffff8008006dc3 inclusive
// range: 0xffffff8008006dc8-0xffffff8008006dd3 inclusive
// range: 0xffffff8008006dd8-0xffffff8008006dfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008006cc0
          (long param_1,long param_2,uint param_3,uint param_4,undefined4 *param_5,ulong param_6)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_2 + 0x24);
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = param_4 / uVar3;
  }
  uVar10 = 0;
  if (uVar3 != 0) {
    uVar10 = param_3 / uVar3;
  }
  uVar3 = uVar4 + uVar10;
  if (*(uint *)(param_2 + 0x20) < uVar3) {
    uVar9 = 0xfffffffb;
  }
  else {
    lVar5 = sp_el0;
    if (uVar4 != 0) {
      do {
        lVar8 = *(long *)(param_1 + 0x20);
        if (uVar10 == 0x10) {
          local_4 = (undefined4)*(undefined8 *)(lVar8 + 0x3fc8);
LAB_ffffff8008006d40:
          if (param_5 != (undefined4 *)0x0) goto LAB_ffffff8008006d44;
LAB_ffffff8008006d7c:
          bVar6 = 0xfffffffffffffffb < param_6;
          uVar1 = param_6 + 4;
          uVar2 = 0;
          if (!bVar6 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar5 + 8);
          }
          if (bVar6) {
            uVar1 = 0xffffffffffffffff;
          }
          if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar6)) &&
               uVar1 != uVar2 + !bVar6) ||
             (iVar7 = FUN_ffffff800826fd00(param_6,&local_4,4), iVar7 != 0)) {
            return 0xfffffff2;
          }
          param_6 = param_6 + 4;
        }
        else {
          if (uVar10 == 0x11) {
            local_4 = (undefined4)*(undefined8 *)(lVar8 + 0x3fd0);
            goto LAB_ffffff8008006d40;
          }
          if (uVar10 != 0xf) {
            local_4 = (undefined4)*(undefined8 *)(lVar8 + 0x3ec0 + (ulong)uVar10 * 8);
            goto LAB_ffffff8008006d40;
          }
          local_4 = (undefined4)*(undefined8 *)(lVar8 + 0x3fc0);
          if (param_5 == (undefined4 *)0x0) goto LAB_ffffff8008006d7c;
LAB_ffffff8008006d44:
          *param_5 = local_4;
          param_5 = param_5 + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar3);
    }
    uVar9 = 0;
  }
  return uVar9;
}

