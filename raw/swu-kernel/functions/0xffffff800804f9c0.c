// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800804f9c0
// address: 0xffffff800804f9c0
// body: available
// range: 0xffffff800804f9c0-0xffffff800804fa83 inclusive
// range: 0xffffff800804fa88-0xffffff800804fb5b inclusive
// range: 0xffffff800804fb60-0xffffff800804fb93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800804f9c0(long param_1,ulong *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  uint uVar7;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff800804d7a0(param_1,&local_18);
  if ((*(uint *)(lVar4 + 0x890) >> 1 & 1) == 0) {
    FUN_ffffff800804d098();
  }
  if ((*(uint *)(param_1 + 0x2c) >> 0x15 & 1) == 0) {
    puVar6 = &DAT_ffffff80089bd8e0;
  }
  else {
    puVar6 = &DAT_ffffff80089bd8c8;
  }
  if ((param_3 == '\0') || ((*(uint *)(param_1 + 0x2c) >> 0x1a & 1) == 0)) {
    if (((*param_2 ^ *(ulong *)(param_1 + 0x2e0)) & 0xf) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0xffffffea;
      if ((*param_2 & 0xf & *puVar6) != 0) {
        FUN_ffffff800804f360(param_1,param_2);
        if (((((*(uint *)(param_1 + 0x2c) >> 0x15 & 1) != 0) &&
             ((DAT_ffffff80089bd8c8 & 0xf & *param_2) != 0)) &&
            ((DAT_ffffff80089bd8e0 & 0xf & *param_2) == 0)) && (*(int *)(param_1 + 0x2dc) != 1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800804fae8);
          (*pcVar3)();
        }
        uVar2 = *(uint *)(param_1 + 0x44);
        uVar7 = 0;
        uVar1 = uVar2 + 0x3f;
        if (-1 < (int)uVar2) {
          uVar1 = uVar2;
        }
        uVar5 = param_2[(int)uVar1 >> 6] >> ((ulong)uVar2 & 0x3f);
        if ((uVar5 & 1) == 0) {
          local_8 = FUN_ffffff80082714a8(0xffffffff,puVar6,param_2);
          if ((*(int *)(param_1 + 0x40) != 0) || (*(long *)(param_1 + 0x18) == 0x100)) {
            local_10 = param_1;
            FUN_ffffff8008683fb8(lVar4);
            FUN_ffffff8008684008(param_1 + 0x684,local_18);
            FUN_ffffff80080c1078(*(undefined4 *)(lVar4 + 0x918),FUN_ffffff8008050848,&local_10);
            return (uint)uVar5 & 1;
          }
          if (*(int *)(param_1 + 100) == 1) {
            lVar4 = FUN_ffffff800804f820(lVar4,param_1);
          }
        }
      }
    }
  }
  else {
    uVar7 = 0xffffffea;
  }
  FUN_ffffff8008683fb8(lVar4);
  FUN_ffffff8008684008(param_1 + 0x684,local_18);
  return uVar7;
}

