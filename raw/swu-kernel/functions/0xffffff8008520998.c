// 功能：功能未能确认；函数体调用了 FUN_ffffff80084ca788、FUN_ffffff8008086b80。
// rea decompile_all
// name: FUN_ffffff8008520998
// address: 0xffffff8008520998
// body: available
// range: 0xffffff8008520998-0xffffff8008520ac3 inclusive
// range: 0xffffff8008520ac8-0xffffff8008520af3 inclusive
// range: 0xffffff8008520af8-0xffffff8008520b63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008520998
          (long param_1,undefined8 param_2,long param_3,int param_4,undefined8 param_5,byte param_6,
          int param_7)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStack_8 [4];
  ushort local_4;
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)(param_3 + 0x78);
  if ((iVar3 - *(int *)(param_3 + 0x7c)) - param_4 < 8) {
    if ((param_3 != 0) && (iVar7 = FUN_ffffff80084ca788(param_3,param_4,auStack_8,8), -1 < iVar7)) {
      puVar2 = auStack_8;
      uVar5 = (uint)(local_4 >> 8) | (uint)local_4 << 8 & 0xffff;
      uVar6 = (uint)(local_4 >> 8) | (uint)local_4 << 8 & 0xffff;
      goto joined_r0xffffff8008520a64;
    }
  }
  else {
    puVar2 = (undefined1 *)(*(long *)(param_3 + 200) + (long)param_4);
    if (puVar2 != (undefined1 *)0x0) {
      uVar1 = (uint)*(ushort *)(puVar2 + 4) << 8;
      uVar6 = (uint)(*(ushort *)(puVar2 + 4) >> 8);
      uVar5 = uVar6 | uVar1 & 0xffff;
      uVar6 = uVar6 | uVar1 & 0xffff;
joined_r0xffffff8008520a64:
      if (((uint)(iVar3 - param_4) < uVar6) || (uVar5 < 8)) {
        if (*(int *)(param_1 + 0x1048) != 0x11 && *(int *)(param_1 + 0x1048) != 0xff) {
          return 0xffffffff;
        }
        pcVar8 = s_nf_ct_udp__truncated_malformed_p_ffffff80087e64d0;
      }
      else {
        if ((*(short *)(puVar2 + 6) == 0) || (*(int *)(param_1 + 0x1060) == 0 || param_7 != 0)) {
          return 1;
        }
        FUN_ffffff8008086b80();
        if (*(long *)(&DAT_ffffff80089c0a60 + (long)(int)(uint)param_6 * 8) == 0) {
          FUN_ffffff8008086d88();
          return 1;
        }
        sVar4 = (**(code **)(*(long *)(&DAT_ffffff80089c0a60 + (long)(int)(uint)param_6 * 8) + 8))
                          (param_3,0,param_4,0x11);
        FUN_ffffff8008086d88();
        if (sVar4 == 0) {
          return 1;
        }
        if (*(int *)(param_1 + 0x1048) != 0x11 && *(int *)(param_1 + 0x1048) != 0xff) {
          return 0xffffffff;
        }
        pcVar8 = s_nf_ct_udp__bad_UDP_checksum_ffffff80087e64f8;
      }
      goto LAB_ffffff8008520ad4;
    }
  }
  if (*(int *)(param_1 + 0x1048) != 0x11 && *(int *)(param_1 + 0x1048) != 0xff) {
    return 0xffffffff;
  }
  pcVar8 = s_nf_ct_udp__short_packet_ffffff80087e64b0;
LAB_ffffff8008520ad4:
  FUN_ffffff8008516498(param_1,param_6,0,param_3,0,0,0,pcVar8);
  return 0xffffffff;
}

