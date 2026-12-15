// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081dbe40
// address: 0xffffff80081dbe40
// body: available
// range: 0xffffff80081dbe40-0xffffff80081dbf3b inclusive
// range: 0xffffff80081dbf40-0xffffff80081dbfab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081dbe40(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 200);
  FUN_ffffff8008681820(lVar6 + 0x20);
  lVar7 = *(long *)(lVar6 + 0x10);
  if (lVar7 == 0) {
    lVar7 = FUN_ffffff8008109950(0x24000c0,0);
    *(long *)(lVar6 + 0x10) = lVar7;
    if (lVar7 == 0) {
      lVar8 = -0xc;
      goto LAB_ffffff80081dbf18;
    }
  }
  lVar8 = sp_el0;
  if (0xfff < param_3) {
    param_3 = 0xfff;
  }
  bVar3 = CARRY8(param_2,param_3);
  uVar1 = param_2 + param_3;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar5 = param_3;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3) {
    uVar5 = FUN_ffffff800826f680(lVar7,param_2,param_3);
  }
  if (uVar5 == 0) {
    *(undefined4 *)(lVar6 + 0x48) = 1;
    *(undefined1 *)(*(long *)(lVar6 + 0x10) + param_3) = 0;
  }
  else {
    lVar8 = -0xe;
    FUN_ffffff8008270600(lVar7 + (param_3 - uVar5),0,uVar5);
    *(undefined4 *)(lVar6 + 0x48) = 1;
    *(undefined1 *)(*(long *)(lVar6 + 0x10) + param_3) = 0;
    if ((int)uVar5 != 0) goto LAB_ffffff80081dbf18;
  }
  lVar8 = 0;
  if ((int)param_3 != 0) {
    iVar4 = (**(code **)(*(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x78) + 0x38) + 0x20))
                      (*(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) + 0x78) + 0x38),
                       *(undefined8 *)(lVar6 + 0x10),(long)(int)param_3);
    lVar8 = (long)iVar4;
    if (0 < lVar8) {
      *param_4 = *param_4 + lVar8;
    }
  }
LAB_ffffff80081dbf18:
  FUN_ffffff8008681908(lVar6 + 0x20);
  return lVar8;
}

