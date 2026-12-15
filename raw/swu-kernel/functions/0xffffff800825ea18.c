// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800825ea18
// address: 0xffffff800825ea18
// body: available
// range: 0xffffff800825ea18-0xffffff800825eb23 inclusive
// range: 0xffffff800825eb28-0xffffff800825eb43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800825ea18(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  char *local_18 [3];
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x10);
  uVar1 = *param_2;
  local_18[2] = (char *)0x0;
  local_18[0] = (char *)0x0;
  local_18[1] = (char *)0x0;
  uVar3 = (**(code **)(*(long *)(lVar5 + 0x398) + 0x30))(lVar5,uVar1);
  FUN_ffffff8008683ba8(param_1 + 0x18);
  uVar2 = *(uint *)(param_1 + 0x4c);
  *(uint *)(param_1 + 0x4c) = uVar3 | uVar2;
  *param_2 = *param_2 & (uVar1 ^ 0xffffffff);
  lVar4 = FUN_ffffff800825e8b8
                    (*(undefined4 *)(lVar5 + 0x38),*(undefined4 *)(lVar5 + 0x3c),
                     *(undefined8 *)(lVar5 + 0x3d0));
  if (*(int *)(param_1 + 0x48) == 0 && lVar4 != 0) {
    FUN_ffffff800803c1d0(4,DAT_ffffff80089bd920,param_1 + 0x60,lVar4);
  }
  FUN_ffffff8008684060(param_1 + 0x18);
  uVar3 = ~uVar2 & *(uint *)(lVar5 + 0x38) & uVar3;
  if ((uVar3 & 1) == 0) {
    if ((uVar3 >> 1 & 1) == 0) {
      return;
    }
    lVar4 = 0;
  }
  else {
    local_18[0] = s_DISK_MEDIA_CHANGE_1_ffffff80087a4698;
    if ((uVar3 >> 1 & 1) == 0) goto LAB_ffffff800825eaf0;
    lVar4 = 1;
  }
  local_18[lVar4] = s_DISK_EJECT_REQUEST_1_ffffff80087a46b0;
LAB_ffffff800825eaf0:
  FUN_ffffff80082750a0(lVar5 + 0x80,2,local_18);
  return;
}

