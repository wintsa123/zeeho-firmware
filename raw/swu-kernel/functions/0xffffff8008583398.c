// 功能：功能未能确认；函数体调用了 FUN_ffffff80084ca788、FUN_ffffff80085825b0。
// rea decompile_all
// name: FUN_ffffff8008583398
// address: 0xffffff8008583398
// body: available
// range: 0xffffff8008583398-0xffffff8008583543 inclusive
// range: 0xffffff8008583548-0xffffff800858362b inclusive
// range: 0xffffff8008583630-0xffffff800858363f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008583398
          (long param_1,undefined8 param_2,long param_3,undefined4 param_4,uint *param_5,
          undefined8 param_6,int param_7)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  byte *pbVar10;
  byte local_58 [8];
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [38];
  undefined1 local_2;
  
  FUN_ffffff8008014090();
  uVar3 = *(byte *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4)) & 0xf;
  iVar6 = uVar3 * 4;
  if ((int)((*(int *)(param_3 + 0x78) - *(int *)(param_3 + 0x7c)) + uVar3 * -4) < 8) {
    if ((param_3 == 0) || (iVar6 = FUN_ffffff80084ca788(param_3,iVar6,local_58,8), iVar6 < 0))
    goto LAB_ffffff8008583520;
    pbVar10 = local_58;
    if (*(int *)(param_1 + 0x1060) != 0 && param_7 == 0) goto LAB_ffffff800858347c;
  }
  else {
    pbVar10 = (byte *)(*(long *)(param_3 + 200) + (long)iVar6);
    if (pbVar10 == (byte *)0x0) {
LAB_ffffff8008583520:
      if (*(int *)(param_1 + 0x1048) != 1 && *(int *)(param_1 + 0x1048) != 0xff) {
        return 0xffffffff;
      }
      pcVar9 = s_nf_ct_icmp__short_packet_ffffff80087e9e30;
      goto LAB_ffffff80085834e8;
    }
    if (*(int *)(param_1 + 0x1060) != 0 && param_7 == 0) {
LAB_ffffff800858347c:
      sVar5 = FUN_ffffff80085825b0(param_3,0,param_4,0);
      if (sVar5 != 0) {
        if (*(int *)(param_1 + 0x1048) != 1 && *(int *)(param_1 + 0x1048) != 0xff) {
          return 0xffffffff;
        }
        pcVar9 = s_nf_ct_icmp__bad_HW_ICMP_checksum_ffffff80087e9e50;
        goto LAB_ffffff80085834e8;
      }
    }
  }
  bVar2 = *pbVar10;
  if (bVar2 < 0x13) {
    bVar1 = 2 < (byte)(bVar2 - 3);
    if ((bVar1 && bVar2 != 0xb) && (!bVar1 || bVar2 != 0xc)) {
      return 1;
    }
    cVar4 = FUN_ffffff8008518408
                      (param_3,(*(byte *)(*(long *)(param_3 + 0xc0) +
                                         (ulong)*(ushort *)(param_3 + 0xb4)) & 0xf) * 4 + 8 +
                               (((int)*(long *)(param_3 + 0xc0) + (uint)*(ushort *)(param_3 + 0xb4))
                               - (int)*(undefined8 *)(param_3 + 200)),2,param_1,auStack_28);
    if (cVar4 != '\0') {
      uVar7 = FUN_ffffff800851e270(2,local_2);
      cVar4 = FUN_ffffff8008518508(auStack_50,auStack_28,&DAT_ffffff80089c2ec8,uVar7);
      if (cVar4 != '\0') {
        *param_5 = 1;
        lVar8 = FUN_ffffff8008519d30(param_1,&DAT_ffffff80087048c8,auStack_50);
        if (lVar8 != 0) {
          bVar2 = *(byte *)(lVar8 + 0x37);
          if (bVar2 == 1) {
            *param_5 = *param_5 + 3;
            bVar2 = *(byte *)(lVar8 + 0x37);
          }
          *(ulong *)(param_3 + 0x70) = lVar8 - ((ulong)bVar2 * 0x38 + 0x10);
          *(byte *)(param_3 + 0x88) =
               *(byte *)(param_3 + 0x88) & 0x80 |
               *(byte *)(param_3 + 0x88) & 0xf | (byte)((*param_5 & 7) << 4);
          return 1;
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x1048) == 1 || *(int *)(param_1 + 0x1048) == 0xff) {
    pcVar9 = s_nf_ct_icmp__invalid_ICMP_type_ffffff80087e9e78;
LAB_ffffff80085834e8:
    FUN_ffffff8008516498(param_1,2,0,param_3,0,0,0,pcVar9);
    return 0xffffffff;
  }
  return 0xffffffff;
}

