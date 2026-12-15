// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080d41e0
// address: 0xffffff80080d41e0
// body: available
// range: 0xffffff80080d41e0-0xffffff80080d424b inclusive
// range: 0xffffff80080d4250-0xffffff80080d4353 inclusive
// range: 0xffffff80080d4358-0xffffff80080d4363 inclusive
// range: 0xffffff80080d4368-0xffffff80080d438b inclusive
// range: 0xffffff80080d4390-0xffffff80080d43eb inclusive
// range: 0xffffff80080d43f0-0xffffff80080d442f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080d41e0(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_3 == 0) {
    return 0;
  }
  lVar7 = *(long *)(param_1 + 200);
  if (*(long *)(lVar7 + 0x20f8) == 0) {
    lVar4 = FUN_ffffff80080c92e0
                      (*(undefined8 *)(*(long *)(lVar7 + 0x10) + 8),*(undefined4 *)(lVar7 + 0x20));
    *(long *)(lVar7 + 0x20f8) = lVar4;
    if (lVar4 == 0) {
      return -0xc;
    }
  }
  uVar5 = (ulong)*(uint *)(lVar7 + 0x2100);
  if (*(uint *)(lVar7 + 0x2100) < 0x1000) {
    uVar6 = 0x1000 - uVar5;
LAB_ffffff80080d4304:
    if (uVar6 < param_3) {
      param_3 = uVar6;
    }
    lVar4 = sp_el0;
    bVar2 = CARRY8(param_2,param_3);
    uVar6 = param_2 + param_3;
    uVar1 = 0;
    if (!bVar2 || uVar6 == 0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar2) {
      uVar6 = 0xffffffffffffffff;
    }
    lVar4 = -0xe;
    if ((!CARRY8(uVar6,~uVar1) && !CARRY8(uVar6 + ~uVar1,(ulong)bVar2) || uVar6 == uVar1 + !bVar2)
       && (uVar5 = FUN_ffffff800826fd00(param_2,*(long *)(lVar7 + 0x20f8) + uVar5,param_3),
          param_3 != uVar5)) {
      lVar4 = param_3 - uVar5;
      *param_4 = *param_4 + lVar4;
      *(int *)(lVar7 + 0x2100) = *(int *)(lVar7 + 0x2100) + (int)lVar4;
      return lVar4;
    }
  }
  else {
    do {
      iVar3 = *(int *)(lVar7 + 0x20);
      if (iVar3 == -1) {
        FUN_ffffff8008681dc8();
      }
      else {
        FUN_ffffff8008681d60(&DAT_ffffff80089d8d18);
        FUN_ffffff8008681820(&DAT_ffffff800897f6e8 + (&DAT_ffffff80089be8c8)[iVar3]);
      }
      iVar3 = FUN_ffffff80080ca7e0
                        (*(undefined8 *)(*(long *)(lVar7 + 0x10) + 8),lVar7 + 0x20f8,param_3,
                         *(undefined4 *)(lVar7 + 0x20),0);
      if (*(int *)(lVar7 + 0x20) == -1) {
        FUN_ffffff8008071a58(&DAT_ffffff80089d8d18);
      }
      else {
        FUN_ffffff8008681908
                  (&DAT_ffffff800897f6e8 + (&DAT_ffffff80089be8c8)[*(int *)(lVar7 + 0x20)]);
        FUN_ffffff8008071a08(&DAT_ffffff80089d8d18);
      }
      if (-1 < iVar3) {
        uVar6 = 0x1000;
        uVar5 = 0;
        *(undefined4 *)(lVar7 + 0x2100) = 0;
        goto LAB_ffffff80080d4304;
      }
      iVar3 = FUN_ffffff80080d3ff8(lVar7);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) {
        return -0xb;
      }
      iVar3 = FUN_ffffff80080cf040(lVar7,0);
      lVar4 = (long)iVar3;
    } while (lVar4 == 0);
  }
  return lVar4;
}

