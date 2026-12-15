// 功能：功能未能确认；检查条件 *param_4 == 0。
// rea decompile_all
// name: FUN_ffffff800822ba68
// address: 0xffffff800822ba68
// body: available
// range: 0xffffff800822ba68-0xffffff800822bb4b inclusive
// range: 0xffffff800822bb50-0xffffff800822bbbb inclusive
// range: 0xffffff800822bbc0-0xffffff800822bc53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800822ba68(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  ulong uVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  if (*param_4 == 0) {
    FUN_ffffff8008681dc8(param_2 + 2);
    iVar2 = (*(code *)*param_3)(param_1,param_4);
    FUN_ffffff8008071a58(param_2 + 2);
    return iVar2;
  }
  uVar1 = param_4[1];
  FUN_ffffff8008681dc8(param_2 + 2);
  iVar2 = *param_4;
  if (0 < *param_2) {
    iVar6 = 0;
    uVar5 = 0;
    do {
      puVar4 = *(uint **)(param_2 + 0xc);
      if ((puVar4 == (uint *)0x0) || (((uint)uVar5 & 0xffffff00) != *puVar4)) {
        lVar3 = FUN_ffffff8008272350(param_2 + 0xc,uVar5);
      }
      else {
        lVar3 = *(long *)(puVar4 + (uVar5 & 0xff) * 2 + 2);
      }
      if (lVar3 != 0) {
        iVar6 = iVar6 + 1;
        if (iVar2 == *(int *)(lVar3 + 0xc)) {
          FUN_ffffff8008086b80();
          FUN_ffffff8008683b40(lVar3);
          if ((uVar1 & 0x600) == 0x600) {
            iVar2 = -0x11;
          }
          else {
            if ((code *)param_3[2] != (code *)0x0) {
              iVar2 = (*(code *)param_3[2])(lVar3,param_4);
              if (iVar2 != 0) goto LAB_ffffff800822bb88;
            }
            iVar2 = FUN_ffffff800822b718(param_1,lVar3,(short)param_4[1]);
            if (iVar2 == 0) {
              iVar2 = (*(code *)param_3[1])(lVar3,param_4[1]);
              if (iVar2 == 0) {
                iVar2 = *(int *)(lVar3 + 8);
              }
            }
            else {
              iVar2 = -0xd;
            }
          }
LAB_ffffff800822bb88:
          FUN_ffffff8008683fb8(lVar3);
          FUN_ffffff8008086d88();
          goto LAB_ffffff800822bb94;
        }
      }
      uVar5 = (ulong)((uint)uVar5 + 1);
    } while (iVar6 < *param_2);
  }
  if ((uVar1 >> 9 & 1) == 0) {
    iVar2 = -2;
  }
  else {
    iVar2 = (*(code *)*param_3)(param_1,param_4);
  }
LAB_ffffff800822bb94:
  FUN_ffffff8008071a58(param_2 + 2);
  return iVar2;
}

