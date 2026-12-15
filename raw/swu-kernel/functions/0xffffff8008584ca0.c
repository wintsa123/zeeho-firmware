// 功能：功能未能确认；可见将 0x40 写入 puVar1 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_ffffff8008584ca0
// address: 0xffffff8008584ca0
// body: available
// range: 0xffffff8008584ca0-0xffffff8008584e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008584ca0(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  uVar11 = *(uint *)(param_1 + 0x10);
  uVar5 = FUN_ffffff800828b410(uVar11);
  lVar6 = FUN_ffffff8008150d68((ulong)uVar5 * 0x98 + 0x110,0x24080c0);
  if (lVar6 != 0) {
    puVar1 = (undefined8 *)(lVar6 + (ulong)uVar5 * 0x98 + 0x60);
    FUN_ffffff8008278580(lVar6,param_1 + 0x38,0x20);
    *(undefined2 *)(puVar1 + 0xe) = 0x40;
    uVar3 = CONCAT22(s_ERROR_ffffff8008707fd0._2_2_,s_ERROR_ffffff8008707fd0._0_2_);
    uVar4 = CONCAT22(s_ERROR_ffffff8008707fd0._4_2_,s_ERROR_ffffff8008707fd0._2_2_);
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *(undefined4 *)((long)puVar1 + 0x72) = uVar3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    *(undefined2 *)(puVar1 + 0xb) = 0x70;
    *(undefined2 *)((long)puVar1 + 0x5a) = 0xb0;
    *(undefined4 *)((long)puVar1 + 0x74) = uVar4;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    *(undefined4 *)(puVar1 + 0x12) = uVar3;
    *(undefined4 *)((long)puVar1 + 0x92) = uVar4;
    *(undefined8 *)((long)puVar1 + 0x96) = 0;
    *(undefined8 *)((long)puVar1 + 0x9e) = 0;
    *(uint *)(lVar6 + 0x20) = uVar11;
    *(uint *)(lVar6 + 0x24) = uVar5 + 1;
    *(uint *)(lVar6 + 0x28) = uVar5 * 0x98 + 0xb0;
    if (uVar11 != 0) {
      piVar7 = (int *)(lVar6 + 0x2c);
      iVar8 = 0;
      uVar9 = 0;
      do {
        uVar10 = uVar9;
        if ((uVar11 & 1) != 0) {
          *piVar7 = iVar8;
          piVar7[5] = iVar8;
          uVar10 = (ulong)((int)uVar9 + 1);
          iVar8 = iVar8 + 0x98;
          lVar2 = lVar6 + uVar9 * 0x98;
          *(undefined8 *)(lVar2 + 0xb0) = 0;
          *(undefined8 *)(lVar2 + 0xb8) = 0;
          *(undefined8 *)(lVar2 + 0xd0) = 0;
          *(undefined8 *)(lVar2 + 0xd8) = 0;
          *(undefined8 *)(lVar2 + 0xf0) = 0;
          *(undefined8 *)(lVar2 + 0x60) = 0;
          *(undefined8 *)(lVar2 + 0x68) = 0;
          *(undefined8 *)(lVar2 + 0x70) = 0;
          *(undefined8 *)(lVar2 + 0x78) = 0;
          *(undefined8 *)(lVar2 + 0x80) = 0;
          *(undefined8 *)(lVar2 + 0x88) = 0;
          *(undefined8 *)(lVar2 + 0x90) = 0;
          *(undefined8 *)(lVar2 + 0x98) = 0;
          *(undefined8 *)(lVar2 + 0xa0) = 0;
          *(undefined8 *)(lVar2 + 0xa8) = 0;
          *(undefined8 *)(lVar2 + 0xc0) = 0;
          *(undefined8 *)(lVar2 + 200) = 0;
          *(undefined8 *)(lVar2 + 0xe0) = 0;
          *(undefined8 *)(lVar2 + 0xe8) = 0;
          *(undefined2 *)(lVar2 + 0xb8) = 0x70;
          *(undefined2 *)(lVar2 + 0xba) = 0x98;
          *(undefined2 *)(lVar2 + 0xd0) = 0x28;
          *(undefined4 *)(lVar2 + 0xf0) = 0xfffffffe;
        }
        uVar11 = uVar11 >> 1;
        piVar7 = piVar7 + 1;
        uVar9 = uVar10;
      } while (uVar11 != 0);
    }
  }
  return lVar6;
}

