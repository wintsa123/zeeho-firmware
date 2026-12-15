// 功能：功能未能确认；可见将 param_1 写入 lVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80085674d0
// address: 0xffffff80085674d0
// body: available
// range: 0xffffff80085674d0-0xffffff8008567673 inclusive
// range: 0xffffff8008567678-0xffffff8008567727 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085674d0(long *param_1,undefined8 param_2,undefined4 param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  plVar8 = (long *)param_1[3];
  iVar2 = FUN_ffffff80084f3220();
  if (iVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_devinet_c_ffffff80087e79b8,0x1be);
    FUN_ffffff8008271810();
  }
  if ((int)param_1[6] == 0) {
    FUN_ffffff800808c3d0(param_1 + 4,FUN_ffffff8008566b58);
    return 0;
  }
  plVar7 = plVar8 + 2;
  uVar6 = *(uint *)((long)param_1 + 0x44) & 0xfffffffe;
  *(uint *)((long)param_1 + 0x44) = uVar6;
  if (plVar8[2] != 0) {
    lVar3 = plVar8[2];
    while( true ) {
      if (((*(uint *)(lVar3 + 0x44) & 1) == 0) &&
         (*(byte *)(param_1 + 8) <= *(byte *)(lVar3 + 0x40))) {
        plVar7 = (long *)(lVar3 + 0x10);
      }
      if ((*(uint *)(lVar3 + 0x38) == *(uint *)(param_1 + 7)) &&
         (((*(uint *)(lVar3 + 0x34) ^ *(uint *)((long)param_1 + 0x34)) & *(uint *)(param_1 + 7)) ==
          0)) {
        uVar6 = uVar6 | 1;
        if ((int)param_1[6] == *(int *)(lVar3 + 0x30)) {
          FUN_ffffff800808c3d0(param_1 + 4,FUN_ffffff8008566b58);
          return 0xffffffef;
        }
        if (*(char *)(lVar3 + 0x40) != (char)param_1[8]) {
          FUN_ffffff800808c3d0(param_1 + 4,FUN_ffffff8008566b58);
          return 0xffffffea;
        }
        *(uint *)((long)param_1 + 0x44) = uVar6;
        lVar5 = *(long *)(lVar3 + 0x10);
      }
      else {
        lVar5 = *(long *)(lVar3 + 0x10);
      }
      if (lVar5 == 0) break;
      lVar3 = lVar5;
    }
    plVar4 = (long *)(lVar3 + 0x10);
    if ((uVar6 & 1) != 0) goto LAB_ffffff80085675b0;
  }
  plVar4 = plVar7;
  FUN_ffffff800827e2c8();
LAB_ffffff80085675b0:
  param_1[2] = *plVar4;
  *plVar4 = (long)param_1;
  uVar1 = (ulong)((*(uint *)(*(long *)(*plVar8 + 0x498) + 0xc) ^ *(uint *)(param_1 + 6)) *
                  0x61c88647 >> 0x18);
  iVar2 = FUN_ffffff80084f3220();
  if (iVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_devinet_c_ffffff80087e79b8,0x79);
    FUN_ffffff8008271810();
  }
  lVar3 = *(long *)(&DAT_ffffff8008ad9068 + uVar1 * 8);
  *param_1 = lVar3;
  param_1[1] = (long)(&DAT_ffffff8008ad9068 + uVar1 * 8);
  *(long **)(&DAT_ffffff8008ad9068 + uVar1 * 8) = param_1;
  if (lVar3 != 0) {
    *(long **)(lVar3 + 8) = param_1;
  }
  FUN_ffffff800803d568(&DAT_ffffff8008a71480);
  FUN_ffffff800803c1d0(4,DAT_ffffff80089bd918,&DAT_ffffff8008a71480,0);
  FUN_ffffff8008566f10(0x14,param_1,param_2,param_3);
  FUN_ffffff8008045050(&DAT_ffffff8008a71450,1,param_1);
  return 0;
}

