// 功能：功能未能确认；检查条件 param_3 < 0。
// rea decompile_all
// name: FUN_ffffff8008459388
// address: 0xffffff8008459388
// body: available
// range: 0xffffff8008459388-0xffffff800845945b inclusive
// range: 0xffffff8008459460-0xffffff80084594c7 inclusive
// range: 0xffffff8008459588-0xffffff80084595df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008459388(long param_1,long param_2,int param_3,long *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x2d0);
  uVar3 = FUN_ffffff80082714a8(0xffffffff,lVar10 + 0x28,&DAT_ffffff80089bd8c8);
  if (uVar3 < DAT_ffffff80089bda00) {
    uVar4 = FUN_ffffff800845b8b0();
    iVar5 = FUN_ffffff8008459268(lVar10,param_2 + 0x2f8,uVar4,&local_4);
    if (iVar5 == 0) {
      iVar5 = 1;
      uVar6 = *(uint *)(lVar10 + 0x40);
      param_3 = param_3 - local_4;
      iVar7 = *(int *)(lVar10 + 0x60);
      if (param_3 < 0) {
        param_3 = 0;
      }
      lVar10 = *(long *)(lVar10 + 0x58);
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = (uint)(param_3 * 100) / uVar6;
      }
      if ((iVar7 < 2) || (uVar1 < *(uint *)(lVar10 + 0xc))) {
        lVar9 = 0;
      }
      else {
        puVar2 = (uint *)(lVar10 + 0x14);
        do {
          puVar8 = puVar2;
          iVar5 = iVar5 + 1;
          if (iVar7 == iVar5) {
            lVar9 = (long)iVar7 * 8 + -8;
            goto LAB_ffffff8008459484;
          }
          puVar2 = puVar8 + 2;
        } while (*puVar8 <= uVar1);
        lVar9 = (long)puVar8 + (-0xc - lVar10);
      }
LAB_ffffff8008459484:
      uVar4 = *(undefined4 *)(lVar10 + lVar9);
      lVar10 = FUN_ffffff8008459138(uVar3,uVar4);
      *param_4 = lVar10;
      if (lVar10 == -1) {
        iVar5 = -0x16;
        iVar7 = FUN_ffffff8008277110(&DAT_ffffff8008a64198,s_cpufreq_power2state_ffffff80086fab10);
        if (iVar7 != 0) {
          FUN_ffffff8008371700
                    (param_1 + 0x18,s_Failed_to_convert__dKHz_for_cpu___ffffff80087d8a18,uVar4,uVar3
                    );
        }
      }
      else {
        iVar5 = 0;
      }
    }
  }
  else {
    iVar5 = -0x13;
  }
  return iVar5;
}

