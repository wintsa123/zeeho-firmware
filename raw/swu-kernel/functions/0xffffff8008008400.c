// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008008400
// address: 0xffffff8008008400
// body: available
// range: 0xffffff8008008400-0xffffff800800850b inclusive
// range: 0xffffff8008008510-0xffffff800800851b inclusive
// range: 0xffffff8008008520-0xffffff800800852b inclusive
// range: 0xffffff8008008530-0xffffff80080085af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008008400
          (long param_1,long param_2,uint param_3,uint param_4,uint *param_5,ulong param_6)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_134;
  ulong auStack_130 [32];
  ulong local_30;
  ulong local_28;
  ulong local_20;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_2 + 0x24);
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = param_4 / uVar3;
  }
  uVar9 = 0;
  if (uVar3 != 0) {
    uVar9 = param_3 / uVar3;
  }
  uVar3 = uVar4 + uVar9;
  if (*(uint *)(param_2 + 0x20) < uVar3) {
    uVar10 = 0xfffffffb;
  }
  else {
    FUN_ffffff8008270300(auStack_130,*(long *)(param_1 + 0x20) + 0x3ec0,0x130);
    if (uVar4 != 0) {
      lVar5 = sp_el0;
      do {
        if (param_5 == (uint *)0x0) {
          bVar6 = 0xfffffffffffffffb < param_6;
          uVar1 = param_6 + 4;
          uVar2 = 0;
          if (!bVar6 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar5 + 8);
          }
          if (bVar6) {
            uVar1 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar6)) &&
              uVar1 != uVar2 + !bVar6) {
            uVar10 = 0xfffffff2;
            goto LAB_ffffff80080084bc;
          }
          lVar8 = FUN_ffffff800826f680(&local_134,param_6,4);
          if ((lVar8 != 0) &&
             (FUN_ffffff8008270600((long)auStack_130 - lVar8,0,lVar8), (int)lVar8 != 0)) {
            uVar10 = 0xfffffff2;
            goto LAB_ffffff80080084bc;
          }
          param_6 = param_6 + 4;
        }
        else {
          local_134 = *param_5;
          param_5 = param_5 + 1;
        }
        if (uVar9 == 0x10) {
          local_28 = (ulong)local_134;
        }
        else if (uVar9 == 0x11) {
          local_20 = (ulong)local_134;
        }
        else if (uVar9 == 0xf) {
          local_30 = (ulong)local_134;
        }
        else {
          auStack_130[uVar9] = (ulong)local_134;
        }
        uVar9 = uVar9 + 1;
      } while (uVar3 != uVar9);
    }
    uVar10 = 0;
LAB_ffffff80080084bc:
    iVar7 = FUN_ffffff8008008308(auStack_130,param_1);
    if (iVar7 == 0) {
      uVar10 = 0xffffffea;
    }
    else {
      FUN_ffffff8008270300(*(long *)(param_1 + 0x20) + 0x3ec0,auStack_130,0x130);
    }
  }
  return uVar10;
}

