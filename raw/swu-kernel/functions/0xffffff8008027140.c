// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c80、FUN_ffffff8008684100。
// rea decompile_all
// name: FUN_ffffff8008027140
// address: 0xffffff8008027140
// body: available
// range: 0xffffff8008027140-0xffffff8008027297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_ffffff8008027140(ulong param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  uVar1 = param_2 + -1 + param_1;
  FUN_ffffff8008683c80(0xffffff8008aa0000);
  if (DAT_ffffff80089cb640 == (ulong *)0x0) {
    FUN_ffffff8008684100(0xffffff8008aa0000);
    cVar4 = '\x01';
  }
  else {
    iVar8 = 0;
    iVar7 = 0;
    puVar6 = DAT_ffffff80089cb640;
LAB_ffffff80080271d0:
    do {
      bVar5 = false;
      if (((param_3 & (puVar6[3] ^ 0xffffffffffffffff)) == 0) && (bVar5 = true, param_4 != 0)) {
        bVar5 = puVar6[4] == param_4;
      }
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      if (param_1 < uVar2) {
        if (uVar1 < uVar2) {
LAB_ffffff800802720c:
          if (uVar1 < uVar3) goto LAB_ffffff80080271c8;
        }
        else if (uVar1 <= uVar3) {
LAB_ffffff80080271fc:
          if (bVar5) {
            iVar7 = iVar7 + 1;
          }
          else {
            iVar8 = iVar8 + 1;
          }
          goto LAB_ffffff8008027204;
        }
LAB_ffffff8008027214:
        if (bVar5) {
          puVar6 = (ulong *)puVar6[6];
          iVar7 = iVar7 + 1;
          if (puVar6 == (ulong *)0x0) break;
          goto LAB_ffffff80080271d0;
        }
        iVar8 = iVar8 + 1;
      }
      else {
        if (param_1 <= uVar3) {
          if (bVar5) {
            iVar7 = iVar7 + 1;
          }
          else {
            iVar8 = iVar8 + 1;
          }
        }
        if (uVar1 < uVar2) {
LAB_ffffff8008027204:
          if (param_1 <= uVar2) goto LAB_ffffff800802720c;
        }
        else {
          if (uVar1 <= uVar3) goto LAB_ffffff80080271fc;
          if (param_1 <= uVar2) goto LAB_ffffff8008027214;
        }
      }
LAB_ffffff80080271c8:
      puVar6 = (ulong *)puVar6[6];
    } while (puVar6 != (ulong *)0x0);
    FUN_ffffff8008684100(0xffffff8008aa0000);
    cVar4 = iVar7 == 0;
    if (iVar8 != 0) {
      cVar4 = !(bool)cVar4 + '\x01';
    }
  }
  return cVar4;
}

