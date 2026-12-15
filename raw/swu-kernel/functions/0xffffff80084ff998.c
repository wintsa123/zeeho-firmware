// 功能：功能未能确认；函数体调用了 FUN_ffffff80084ff890、FUN_ffffff80084ff8e0。
// rea decompile_all
// name: FUN_ffffff80084ff998
// address: 0xffffff80084ff998
// body: available
// range: 0xffffff80084ff998-0xffffff80084ffaab inclusive
// range: 0xffffff80084ffab0-0xffffff80084ffad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084ff998(uint *param_1,long *param_2,int param_3)

{
  int iVar1;
  undefined8 ***pppuVar2;
  uint uVar3;
  int iVar4;
  undefined8 **ppuVar5;
  undefined8 ***pppuVar6;
  undefined8 ***pppuVar7;
  int iVar8;
  int iVar9;
  undefined8 ***local_10;
  undefined8 ***local_8;
  
  iVar9 = 0;
  FUN_ffffff8008014090();
  uVar3 = *param_1;
  iVar4 = 0;
  local_10 = &local_10;
  local_8 = &local_10;
  if (0 < 1 << (ulong)(uVar3 & 0x1f)) {
    do {
      iVar8 = 0;
      pppuVar6 = *(undefined8 ****)(*param_2 + (long)iVar4 * 8);
      if (pppuVar6 != (undefined8 ***)0x0) {
        do {
          pppuVar7 = (undefined8 ***)*pppuVar6;
          pppuVar2 = pppuVar7;
          if ((iVar8 < param_3) && (param_1[0x18] == *(uint *)((long)pppuVar6 + 0x1c))) {
            iVar1 = FUN_ffffff80084ff890(pppuVar6 + 0xe);
            if (iVar1 == 0) {
              pppuVar2 = (undefined8 ***)*pppuVar6;
              goto LAB_ffffff80084ffa30;
            }
            iVar8 = iVar8 + 1;
          }
          else {
LAB_ffffff80084ffa30:
            ppuVar5 = pppuVar6[1];
            iVar9 = iVar9 + 1;
            *ppuVar5 = pppuVar2;
            if (pppuVar2 != (undefined8 ***)0x0) {
              pppuVar2[1] = ppuVar5;
            }
            *pppuVar6 = (undefined8 **)&DAT_dead000000000100;
            pppuVar6[1] = (undefined8 **)&DAT_dead000000000200;
            *pppuVar6 = &local_10;
            pppuVar6[1] = local_8;
            *local_8 = pppuVar6;
            local_8 = pppuVar6;
          }
          pppuVar6 = pppuVar7;
        } while (pppuVar7 != (undefined8 ***)0x0);
        uVar3 = *param_1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 1 << (ulong)(uVar3 & 0x1f));
    if (iVar9 != 0) {
      FUN_ffffff80084ff8e0(param_2 + 1,iVar9,&local_10,param_1 + -0xec);
    }
  }
  return;
}

