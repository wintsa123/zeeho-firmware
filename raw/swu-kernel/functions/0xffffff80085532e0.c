// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80085532e0
// address: 0xffffff80085532e0
// body: available
// range: 0xffffff80085532e0-0xffffff8008553363 inclusive
// range: 0xffffff8008553368-0xffffff80085533b3 inclusive
// range: 0xffffff80085533b8-0xffffff80085533e3 inclusive
// range: 0xffffff80085533e8-0xffffff8008553463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80085532e0(long param_1,long *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x80);
  if ((*param_2 != 0) && (*param_2 == *(long *)(lVar5 + 0x28))) {
    iVar7 = *(int *)(lVar5 + 0x1c);
    uVar1 = *(undefined4 *)(lVar5 + 0x24);
    if (*(int *)(lVar5 + 0xc) == 0) {
      if (*(int *)(lVar5 + 0x18) < 0x20) {
        lVar4 = FUN_ffffff8008552f20(lVar5,0);
        if (iVar7 == 0) {
LAB_ffffff8008553438:
          iVar7 = -1;
          if (lVar4 != 0) {
            *(undefined4 *)(lVar5 + 0x24) = uVar1;
            lVar3 = *param_2;
            goto LAB_ffffff8008553348;
          }
        }
        else if (lVar4 == 0) {
          iVar7 = iVar7 + -1;
        }
        else {
          iVar6 = iVar7 + -2;
          do {
            lVar4 = FUN_ffffff8008552f20(*(undefined8 *)(param_1 + 0x80));
            if (iVar6 == -1) goto LAB_ffffff8008553438;
            iVar7 = iVar6;
            iVar6 = iVar6 + -1;
          } while (lVar4 != 0);
        }
        *(undefined4 *)(lVar5 + 0x18) = 0;
        *(undefined4 *)(lVar5 + 0xc) = 1;
        lVar4 = *(long *)(param_1 + 0x80);
        goto LAB_ffffff8008553398;
      }
    }
    else if ((*(int *)(lVar5 + 0xc) == 1) && (*(uint *)(lVar5 + 0x18) <= _DAT_ffffff8008ad8590)) {
      lVar4 = lVar5;
LAB_ffffff8008553398:
      lVar4 = FUN_ffffff8008553040(lVar4);
      if (iVar7 == 0) {
LAB_ffffff80085533d4:
        *(undefined4 *)(lVar5 + 0x24) = uVar1;
        if (lVar4 != 0) {
          lVar3 = *param_2;
          goto LAB_ffffff8008553348;
        }
      }
      else if (lVar4 != 0) {
        iVar6 = 0;
        do {
          lVar4 = FUN_ffffff8008553150(param_1);
          bVar2 = iVar6 == iVar7 + -1;
          iVar6 = iVar6 + 1;
          if (bVar2) goto LAB_ffffff80085533d4;
        } while (lVar4 != 0);
      }
    }
  }
  *(undefined4 *)(lVar5 + 0xc) = 0;
  lVar4 = 1;
  *(undefined4 *)(lVar5 + 0x18) = 0;
  *(undefined4 *)(lVar5 + 0x1c) = 0;
  *(undefined4 *)(lVar5 + 0x24) = 0;
  lVar3 = 0;
  if (*param_2 != 0) {
    lVar4 = FUN_ffffff8008553228(param_1,*param_2 + -1);
    lVar3 = *param_2;
  }
LAB_ffffff8008553348:
  *(long *)(lVar5 + 0x28) = lVar3;
  return lVar4;
}

