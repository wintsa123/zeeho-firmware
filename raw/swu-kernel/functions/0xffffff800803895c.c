// 功能：功能未能确认；通过 param_1 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800803895c
// address: 0xffffff800803895c
// body: available
// range: 0xffffff800803895c-0xffffff800803895f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800803895c(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar5 = sp_el0;
  FUN_ffffff8008014090();
  FUN_ffffff8008683ba8(*(long *)(lVar5 + 0x618) + 0x808);
  FUN_ffffff800802f318(lVar5,1);
  FUN_ffffff8008684060(*(long *)(lVar5 + 0x618) + 0x808);
  FUN_ffffff800804dcd0(lVar5,0);
  lVar5 = FUN_ffffff8008045fc8(lVar5);
  if (lVar5 == 0) {
    iVar4 = -0xc;
LAB_ffffff8008038a74:
    *(int *)(param_1 + 0x44) = iVar4;
    if ((*(uint *)(param_1 + 0x40) >> 1 & 1) != 0) goto LAB_ffffff8008038a9c;
LAB_ffffff8008038a80:
    FUN_ffffff80080388f0(param_1);
  }
  else {
    FUN_ffffff8008683b40(0xffffff8008aa05b8);
    uVar3 = DAT_ffffff80089cdc58;
    uVar1 = *(uint *)(lVar5 + 0x44) & DAT_ffffff80089cdc54;
    uVar2 = *(uint *)(lVar5 + 0x2c) & DAT_ffffff80089cdc5c;
    *(uint *)(lVar5 + 0x40) = *(uint *)(lVar5 + 0x40) & DAT_ffffff80089cdc50;
    *(uint *)(lVar5 + 0x44) = uVar1;
    *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) & uVar3;
    *(uint *)(lVar5 + 0x2c) = uVar2;
    FUN_ffffff8008683fb8(0xffffff8008aa05b8);
    if ((*(code **)(param_1 + 0x48) != (code *)0x0) &&
       (iVar4 = (**(code **)(param_1 + 0x48))(param_1,lVar5), iVar4 != 0)) {
      FUN_ffffff8008045e30(lVar5);
      goto LAB_ffffff8008038a74;
    }
    FUN_ffffff8008045c20(lVar5);
    uVar6 = FUN_ffffff800816c1a8(*(undefined8 *)(param_1 + 0x28));
    iVar4 = FUN_ffffff80081642a8
                      (uVar6,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38));
    *(int *)(param_1 + 0x44) = iVar4;
    if ((*(uint *)(param_1 + 0x40) >> 1 & 1) == 0) goto LAB_ffffff8008038a80;
  }
  if (iVar4 == 0) {
    return 0;
  }
LAB_ffffff8008038a9c:
                    /* WARNING: Subroutine does not return */
  FUN_ffffff8008023c30(0);
}

