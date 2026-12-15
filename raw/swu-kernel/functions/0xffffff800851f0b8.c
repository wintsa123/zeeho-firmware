// 功能：功能未能确认；函数体调用了 FUN_ffffff80084ca788、FUN_ffffff8008086b80。
// rea decompile_all
// name: FUN_ffffff800851f0b8
// address: 0xffffff800851f0b8
// body: available
// range: 0xffffff800851f0b8-0xffffff800851f20b inclusive
// range: 0xffffff800851f210-0xffffff800851f23b inclusive
// range: 0xffffff800851f240-0xffffff800851f2a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800851f0b8
          (long param_1,undefined8 param_2,long param_3,int param_4,undefined8 param_5,byte param_6,
          int param_7)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 auStack_18 [12];
  byte local_c;
  
  FUN_ffffff8008014090();
  uVar2 = *(int *)(param_3 + 0x78) - param_4;
  if ((*(int *)(param_3 + 0x78) - *(int *)(param_3 + 0x7c)) - param_4 < 0x14) {
    if ((param_3 == 0) || (iVar4 = FUN_ffffff80084ca788(param_3,param_4,auStack_18,0x14), iVar4 < 0)
       ) goto LAB_ffffff800851f1e8;
    puVar6 = auStack_18;
    uVar1 = (uint)(local_c >> 4) * 4;
    if (0x13 < uVar1 && uVar1 <= uVar2) goto LAB_ffffff800851f190;
  }
  else {
    puVar6 = (undefined1 *)(*(long *)(param_3 + 200) + (long)param_4);
    if (puVar6 == (undefined1 *)0x0) {
LAB_ffffff800851f1e8:
      if (*(int *)(param_1 + 0x1048) != 6 && *(int *)(param_1 + 0x1048) != 0xff) {
        return 0xffffffff;
      }
      pcVar5 = s_nf_ct_tcp__short_packet_ffffff80087e6008;
      goto LAB_ffffff800851f21c;
    }
    uVar1 = (uint)((byte)puVar6[0xc] >> 4) * 4;
    if (0x13 < uVar1 && uVar1 <= uVar2) {
LAB_ffffff800851f190:
      if (*(int *)(param_1 + 0x1060) != 0 && param_7 == 0) {
        FUN_ffffff8008086b80();
        if (*(long *)(&DAT_ffffff80089c0a60 + (long)(int)(uint)param_6 * 8) == 0) {
          FUN_ffffff8008086d88();
        }
        else {
          sVar3 = (**(code **)(*(long *)(&DAT_ffffff80089c0a60 + (long)(int)(uint)param_6 * 8) + 8))
                            (param_3,0,param_4,6);
          FUN_ffffff8008086d88();
          if (sVar3 != 0) {
            if (*(int *)(param_1 + 0x1048) != 6 && *(int *)(param_1 + 0x1048) != 0xff) {
              return 0xffffffff;
            }
            pcVar5 = s_nf_ct_tcp__bad_TCP_checksum_ffffff80087e6050;
            goto LAB_ffffff800851f21c;
          }
        }
      }
      if ((&DAT_ffffff8008704e18)[(int)((byte)puVar6[0xd] & 0x37)] != '\0') {
        return 1;
      }
      if (*(int *)(param_1 + 0x1048) != 6 && *(int *)(param_1 + 0x1048) != 0xff) {
        return 0xffffffff;
      }
      pcVar5 = s_nf_ct_tcp__invalid_TCP_flag_comb_ffffff80087e6070;
      goto LAB_ffffff800851f21c;
    }
  }
  if (*(int *)(param_1 + 0x1048) != 6 && *(int *)(param_1 + 0x1048) != 0xff) {
    return 0xffffffff;
  }
  pcVar5 = s_nf_ct_tcp__truncated_malformed_p_ffffff80087e6028;
LAB_ffffff800851f21c:
  FUN_ffffff8008516498(param_1,param_6,0,param_3,0,0,0,pcVar5);
  return 0xffffffff;
}

