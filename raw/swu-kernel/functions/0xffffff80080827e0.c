// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080827e0
// address: 0xffffff80080827e0
// body: available
// range: 0xffffff80080827e0-0xffffff8008082933 inclusive
// range: 0xffffff8008082938-0xffffff800808298b inclusive
// range: 0xffffff8008082990-0xffffff800808299f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080827e0(long param_1,undefined4 param_2,ulong param_3)

{
  uint uVar1;
  int *piVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  piVar2 = (int *)FUN_ffffff8008083c70(param_1,param_2);
  puVar7 = *(uint **)(param_1 + 0x40);
  if (puVar7 == (uint *)0x0) {
    return 0xffffffed;
  }
  uVar1 = *puVar7;
  uVar9 = 0xffffffea;
  uVar6 = 0;
  if (uVar1 != 0) {
    uVar6 = (uint)param_3 / uVar1;
  }
  if (uVar6 < puVar7[1]) {
    uVar8 = *(ulong *)(puVar7 + (long)(int)uVar6 * 2 + 6);
    uVar9 = uVar8 & 0xffffffff;
    if (uVar8 < 0xfffffffffffff001) {
      uVar3 = (ulong)uVar1;
      uVar9 = 0;
      if (uVar3 != 0) {
        uVar9 = param_3 / uVar3;
      }
      uVar3 = param_3 - uVar9 * uVar3;
      uVar6 = (uint)uVar3;
      uVar1 = uVar6 + 0x3f;
      if (-1 < (int)uVar6) {
        uVar1 = uVar6;
      }
      if ((*(ulong *)(uVar8 + 0x60 + (long)((int)uVar1 >> 6) * 8) >> (ulong)(uVar6 & 0x3f) & 1) == 0
         ) {
        uVar4 = *(ulong *)(uVar8 + 0x58 + (long)((int)uVar1 >> 6) * 8) >> (ulong)(uVar6 & 0x3f);
        uVar9 = (ulong)((uint)uVar4 & 1);
        if ((uVar4 & 1) == 0) {
          if (*(long *)(uVar8 + 0x58) == 0) {
            uVar5 = FUN_ffffff8008683c10(uVar8);
            FUN_ffffff8008082370(uVar8,puVar7[4]);
            FUN_ffffff8008684008(uVar8,uVar5);
          }
          FUN_ffffff800826f480(uVar3 & 0xffffffff,uVar8 + 0x58);
          if ((puVar7[4] >> 1 & 1) != 0) {
            FUN_ffffff800807b958(param_2);
          }
          if (*(code **)(uVar8 + 0x130) == (code *)0x0) {
            *piVar2 = 1 << (ulong)(uVar6 & 0x1f);
          }
          else {
            (**(code **)(uVar8 + 0x130))(piVar2);
          }
          FUN_ffffff8008084418
                    (param_1,param_2,param_3,uVar8 + 0x80,uVar8,*(undefined8 *)(uVar8 + 0x1c8),0,0);
          FUN_ffffff80080801f8(param_2,puVar7[2],puVar7[3]);
        }
        else {
          uVar9 = 0xfffffff0;
        }
      }
      else {
        uVar9 = 0xfffffdf4;
      }
    }
  }
  return uVar9;
}

