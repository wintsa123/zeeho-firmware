// 功能：功能未能确认；函数体调用了 FUN_ffffff8008234b50、FUN_ffffff80082363d8。
// rea decompile_all
// name: FUN_ffffff800823cc90
// address: 0xffffff800823cc90
// body: available
// range: 0xffffff800823cc90-0xffffff800823ccdb inclusive
// range: 0xffffff800823cce0-0xffffff800823cd33 inclusive
// range: 0xffffff800823cd38-0xffffff800823ce2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800823cc90(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff8008234b50(param_2,0xe);
  uVar6 = uVar4 & 0xffffffff;
  if (((int)uVar4 != 0) ||
     (uVar4 = FUN_ffffff80082363d8(*(undefined8 *)(param_2 + 8),0,1,0xf), 0xfffffffffffff000 < uVar4
     )) {
    return uVar4;
  }
  if ((*(int *)(uVar4 + 0x24) == 8) || (*(int *)(uVar4 + 0x24) == 0x10)) {
    puVar5 = (undefined8 *)FUN_ffffff80082354b8(&DAT_ffffff80087a35d8,uVar4,0x100);
    uVar6 = (ulong)puVar5 & 0xffffffff;
    if (puVar5 < (undefined8 *)0xfffffffffffff001) {
      uVar3 = FUN_ffffff8008234db0(puVar5 + 0x60,uVar4,puVar5 + 0x20,0xf);
      uVar6 = (ulong)uVar3;
      if (uVar3 == 0) {
        uVar3 = *(uint *)(uVar4 + 0x2c);
        uVar2 = uVar3 | 7;
        *(uint *)((long)puVar5 + 300) = uVar2;
        *(undefined4 *)(puVar5 + 0x26) = *(undefined4 *)(uVar4 + 0x30);
        *(undefined4 *)((long)puVar5 + 0x124) = *(undefined4 *)(uVar4 + 0x24);
        *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)(uVar4 + 0x24);
        *(uint *)(puVar5 + 8) = (uVar3 & 0xffffff80) + *(int *)(uVar4 + 0x24) * 2 + 0x80;
        iVar1 = *(int *)(uVar4 + 0x24);
        *puVar5 = FUN_ffffff800823c7c8;
        puVar5[1] = FUN_ffffff800823ca78;
        puVar5[2] = FUN_ffffff800823c980;
        puVar5[7] = FUN_ffffff800823c820;
        *(uint *)(puVar5 + 0x25) = (uVar2 + 8 & (uVar2 ^ 0xffffffff)) + iVar1 * 2;
        puVar5[0x40] = FUN_ffffff800823cc48;
        puVar5[0x41] = FUN_ffffff800823cc18;
        uVar3 = FUN_ffffff800823b8c0(param_1,puVar5);
        uVar6 = (ulong)uVar3;
        if (uVar3 == 0) goto LAB_ffffff800823cd14;
      }
      FUN_ffffff800823b900(puVar5 + 0x20);
    }
  }
LAB_ffffff800823cd14:
  FUN_ffffff80082335c8(uVar4);
  return uVar6;
}

