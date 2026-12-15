// 功能：功能未能确认；可见返回表达式 uVar5 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff8008202ce0
// address: 0xffffff8008202ce0
// body: available
// range: 0xffffff8008202ce0-0xffffff8008202eb3 inclusive
// range: 0xffffff8008202eb8-0xffffff8008202efb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008202ce0(long param_1,int *param_2,ulong *param_3,int *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong local_8;
  
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff80080996d0();
  local_8 = *(ulong *)(param_1 + 0x418);
  if (((local_8 != 0) ||
      (uVar3 = FUN_ffffff800821d358(param_1,param_1 + 0x410,0,0), local_8 = uVar3,
      uVar3 < 0xfffffffffffff001)) &&
     (uVar3 = FUN_ffffff8008202730(param_1,param_1 + 0x410), uVar3 < 0xfffffffffffff001)) {
    *(undefined8 *)(uVar3 + 0x18) = uVar2;
    local_8 = uVar3;
    do {
      while( true ) {
        uVar1 = FUN_ffffff800821ce00(param_1,local_8,param_2,param_4);
        if (*(int *)(local_8 + 0x20) == 0) {
          *param_3 = local_8;
          if (uVar1 != 0) {
            uVar5 = (ulong)uVar1;
            goto LAB_ffffff8008202da4;
          }
          uVar5 = 0;
          if ((1 < ((uint)param_2[1] >> 0x1d) - 2) || (*param_4 != -1)) goto LAB_ffffff8008202da4;
          uVar3 = FUN_ffffff8008201fd0(param_1,&local_8,param_4);
          if ((int)uVar3 != -2) {
            if ((int)uVar3 < 0) goto LAB_ffffff8008202da0;
            if ((*param_2 == *(int *)(local_8 + (long)*param_4 * 0x20 + 0x40)) &&
               (param_2[1] == *(int *)(local_8 + (long)*param_4 * 0x20 + 0x44))) {
              if (((*(long *)(local_8 + 8) == 0) && ((*(ulong *)(local_8 + 0x10) & 1) != 0)) ||
                 (uVar3 = FUN_ffffff80082029a0(param_1,local_8), local_8 = uVar3,
                 uVar3 < 0xfffffffffffff001)) {
                uVar5 = 1;
                *param_3 = local_8;
                goto LAB_ffffff8008202da4;
              }
              goto LAB_ffffff8008202da0;
            }
          }
          *param_4 = -1;
          goto LAB_ffffff8008202da4;
        }
        if (-1 < *param_4) break;
        *param_4 = 0;
        lVar4 = local_8 + 0x40;
        if (*(long *)(local_8 + 0x48) != 0) goto LAB_ffffff8008202d8c;
LAB_ffffff8008202de0:
        uVar5 = FUN_ffffff800821d358(param_1,lVar4);
        if (0xfffffffffffff000 < uVar5) goto LAB_ffffff8008202da4;
        local_8 = uVar5;
        uVar3 = FUN_ffffff8008202730(param_1,lVar4);
        local_8 = uVar3;
        if (0xfffffffffffff000 < uVar3) goto LAB_ffffff8008202da0;
      }
      lVar4 = local_8 + ((long)*param_4 + 2) * 0x20;
      if (*(long *)(lVar4 + 8) == 0) goto LAB_ffffff8008202de0;
LAB_ffffff8008202d8c:
      *(undefined8 *)(local_8 + 0x18) = uVar2;
      uVar3 = FUN_ffffff8008202730(param_1,lVar4);
      local_8 = uVar3;
    } while (uVar3 < 0xfffffffffffff001);
  }
LAB_ffffff8008202da0:
  uVar5 = uVar3 & 0xffffffff;
LAB_ffffff8008202da4:
  return uVar5 & 0xffffffff;
}

