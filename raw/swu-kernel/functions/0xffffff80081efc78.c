// 功能：功能未能确认；函数体调用了 FUN_ffffff80081e6970、FUN_ffffff80081eb038。
// rea decompile_all
// name: FUN_ffffff80081efc78
// address: 0xffffff80081efc78
// body: available
// range: 0xffffff80081efc78-0xffffff80081efd4b inclusive
// range: 0xffffff80081efd50-0xffffff80081efe33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081efc78(ushort *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int local_3c;
  int local_38 [2];
  undefined8 local_30;
  int local_20;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  iVar6 = 0;
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0x14);
  lVar5 = *(long *)(lVar4 + 0x458);
  if (*(int *)(param_1 + -0x30) != 0) {
    uVar3 = FUN_ffffff80081e6970(param_1,0xfffffff,&local_3c,local_38);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    iVar6 = local_3c + 1;
    if (local_38[0] != 0) {
      local_38[0] = 0;
      local_30 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      uVar1 = FUN_ffffff80081eb038(param_1,local_38);
      if ((int)uVar1 < 0) {
LAB_ffffff80081efdfc:
        return (ulong)uVar1;
      }
      uVar2 = FUN_ffffff8008178320(param_1);
      uVar1 = FUN_ffffff80081eb500(param_1,local_38,param_2,uVar2);
      local_30 = 0;
      if (0 < local_20) {
        if (local_18 != 0) {
          FUN_ffffff8008196a50();
        }
        if ((1 < local_20) && (local_10 != 0)) {
          FUN_ffffff8008196a50();
        }
      }
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      if ((int)uVar1 < 0) goto LAB_ffffff80081efdfc;
      goto LAB_ffffff80081efcd8;
    }
  }
  *(undefined4 *)(param_1 + -0x30) = param_2;
  *(undefined4 *)(param_1 + -0x2e) = param_2;
  if (((*param_1 & 0xf000) == 0x4000) &&
     (((*(ulong *)(*(long *)(param_1 + 0x14) + 0x50) & 0x90) != 0 ||
      ((*(uint *)(param_1 + 6) & 0x41) != 0)))) {
    uVar3 = FUN_ffffff80081ed080(param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else {
    FUN_ffffff800818ccc0(param_1,7);
  }
LAB_ffffff80081efcd8:
  uVar3 = *(ulong *)(param_1 + 0x48);
  uVar1 = *(ushort *)(lVar5 + 2) - 9;
  if (uVar3 >> ((ulong)uVar1 & 0x3f) != (long)iVar6) {
    FUN_ffffff8008227d60(lVar4,1,s_clusters_badly_computed___d______ffffff800879d570,iVar6);
    FUN_ffffff80081e6868(param_1);
    uVar3 = *(ulong *)(param_1 + 0x48);
    uVar1 = *(ushort *)(lVar5 + 2) - 9;
  }
  *(ulong *)(param_1 + 0x48) = uVar3 + (long)(param_3 << (ulong)(uVar1 & 0x1f));
  return 0;
}

