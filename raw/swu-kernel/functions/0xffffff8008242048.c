// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff8008242048
// address: 0xffffff8008242048
// body: available
// range: 0xffffff8008242048-0xffffff8008242083 inclusive
// range: 0xffffff8008242088-0xffffff80082421ab inclusive
// range: 0xffffff80082421b0-0xffffff80082421c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008242048(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_20;
  undefined8 local_18;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  local_20 = 0;
  local_18 = 0;
  lVar4 = sp_el0;
  plVar3 = *(long **)(lVar4 + 0x6b0);
  local_10 = 0;
  lStack_8 = 0;
  plVar2 = (long *)*plVar3;
  if (plVar2 != (long *)0x0) {
    do {
      while( true ) {
        lVar5 = *plVar2;
        *plVar3 = lVar5;
        if (lVar5 == 0) {
          plVar3[1] = 0;
        }
        *plVar2 = 0;
        plVar1 = &local_10;
        if (plVar2[0xd] == param_1) {
          plVar1 = &local_20;
        }
        if ((undefined8 *)plVar1[1] != (undefined8 *)0x0) break;
        plVar3 = *(long **)(lVar4 + 0x6b0);
        *plVar1 = (long)plVar2;
        plVar1[1] = (long)plVar2;
        plVar2 = (long *)*plVar3;
        if (plVar2 == (long *)0x0) goto LAB_ffffff80082420d4;
      }
      *(undefined8 *)plVar1[1] = plVar2;
      plVar1[1] = (long)plVar2;
      plVar3 = *(long **)(lVar4 + 0x6b0);
      plVar2 = (long *)*plVar3;
    } while (plVar2 != (long *)0x0);
  }
LAB_ffffff80082420d4:
  lVar6 = lStack_8;
  lVar5 = local_10;
  lVar4 = sp_el0;
  plVar2 = *(long **)(lVar4 + 0x6b0);
  local_10 = 0;
  lStack_8 = 0;
  *plVar2 = lVar5;
  plVar2[1] = lVar6;
  lVar5 = *(long *)(lVar4 + 0x6b0);
  plVar2 = *(long **)(lVar5 + 0x10);
  if (plVar2 != (long *)0x0) {
    do {
      while( true ) {
        lVar6 = *plVar2;
        *(long *)(lVar5 + 0x10) = lVar6;
        if (lVar6 == 0) {
          *(undefined8 *)(lVar5 + 0x18) = 0;
        }
        *plVar2 = 0;
        plVar3 = &local_10;
        if (param_1 == plVar2[0xd]) {
          plVar3 = &local_20;
        }
        if ((undefined8 *)plVar3[1] != (undefined8 *)0x0) break;
        lVar5 = *(long *)(lVar4 + 0x6b0);
        *plVar3 = (long)plVar2;
        plVar3[1] = (long)plVar2;
        plVar2 = *(long **)(lVar5 + 0x10);
        if (plVar2 == (long *)0x0) goto LAB_ffffff800824214c;
      }
      *(undefined8 *)plVar3[1] = plVar2;
      plVar3[1] = (long)plVar2;
      lVar5 = *(long *)(lVar4 + 0x6b0);
      plVar2 = *(long **)(lVar5 + 0x10);
    } while (plVar2 != (long *)0x0);
  }
LAB_ffffff800824214c:
  lVar4 = sp_el0;
  lVar4 = *(long *)(lVar4 + 0x6b0);
  *(long *)(lVar4 + 0x10) = local_10;
  *(long *)(lVar4 + 0x18) = lStack_8;
  FUN_ffffff8008683b40(param_1 + 0x20);
  if (local_20 != 0) {
    if (*(long **)(param_1 + 0x30) == (long *)0x0) {
      *(long *)(param_1 + 0x28) = local_20;
    }
    else {
      **(long **)(param_1 + 0x30) = local_20;
    }
    *(undefined8 *)(param_1 + 0x30) = local_18;
  }
  FUN_ffffff8008683fb8(param_1 + 0x20);
  FUN_ffffff800803bec0(4,*(undefined8 *)(param_1 + 0x58),param_1 + 0x38);
  return;
}

