// 功能：功能未能确认；检查 uVar2 与掩码 0x9000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083f6938
// address: 0xffffff80083f6938
// body: available
// range: 0xffffff80083f6938-0xffffff80083f69fb inclusive
// range: 0xffffff80083f6a00-0xffffff80083f6a3b inclusive
// range: 0xffffff80083f6a40-0xffffff80083f6a5b inclusive
// range: 0xffffff80083f6a60-0xffffff80083f6ad3 inclusive
// range: 0xffffff80083f6ad8-0xffffff80083f6aeb inclusive
// range: 0xffffff80083f6af0-0xffffff80083f6afb inclusive
// range: 0xffffff80083f6b00-0xffffff80083f6b0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083f6938(uint *param_1,ushort *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  FUN_ffffff8008014090();
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  uVar4 = param_1[2] & (uint)*param_2;
  *param_2 = (ushort)uVar4;
  uVar3 = (ushort)param_1[3] & param_2[1];
  param_2[1] = uVar3;
  if (param_3 != 0x8948) {
    if (param_3 == 0x8949) {
      uVar2 = param_2[2];
      if (uVar4 == *param_1) {
        if (uVar3 == 0) {
          if ((uVar2 & 0x9000) == 0) {
            *(byte *)(param_1 + 4) = (byte)param_1[4] | 2;
          }
          else {
            *(byte *)(param_1 + 4) = (byte)param_1[4] & 0xfd;
          }
          bVar1 = (byte)param_1[4];
          if ((bVar1 >> 1 & 1) == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = uVar2 >> 8 & 1;
          }
          if ((bVar1 & 1) != uVar3) {
            *(byte *)(param_1 + 4) = bVar1 & 0xfe | (byte)uVar3;
            (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 6),*param_2,param_2[1]);
            if (param_4 == (undefined4 *)0x0) {
              return 0;
            }
            *param_4 = 1;
            return 0;
          }
        }
        else {
          if (uVar3 != 4) {
            (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 6));
            return 0;
          }
          param_1[1] = (uint)uVar2;
        }
        uVar3 = param_2[1];
        uVar4 = (uint)*param_2;
      }
      (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 6),uVar4,uVar3);
      return 0;
    }
    if (param_3 != 0x8947) {
      return 0xffffffa1;
    }
    *param_2 = (ushort)*param_1;
  }
  uVar3 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 6));
  param_2[3] = uVar3;
  return 0;
}

