// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083ce6d8
// address: 0xffffff80083ce6d8
// body: available
// range: 0xffffff80083ce6d8-0xffffff80083ce81b inclusive
// range: 0xffffff80083ce820-0xffffff80083ce8c3 inclusive
// range: 0xffffff80083ce8c8-0xffffff80083ce9db inclusive
// range: 0xffffff80083ce9e0-0xffffff80083ceaf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083ce6d8(long param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  iVar4 = *param_2;
  if (iVar4 == 1) {
    lVar11 = *(long *)(param_1 + 0x680);
    iVar4 = FUN_ffffff80083ce5b8(lVar11 + 0x18);
    if ((iVar4 == 0) && (iVar4 = FUN_ffffff80083ce648(lVar11 + 0x18), iVar4 == 0)) {
      bVar3 = *(byte *)((long)param_2 + 0xe);
      uVar10 = *(byte *)(param_2 + 2) | 0xc00000;
      if ((char)param_2[1] == '\0') {
        uVar10 = *(byte *)(param_2 + 2) | 0x400000;
      }
      if (bVar3 == 0) {
        uVar9 = 0;
        uVar8 = 0;
      }
      else {
        pbVar6 = (byte *)((long)param_2 + 9);
        uVar7 = 0;
        uVar9 = 0;
        uVar8 = 0;
        uVar5 = 0;
        do {
          while (3 < (int)uVar5) {
            uVar5 = uVar5 + 1;
            uVar9 = uVar9 | (uint)*pbVar6 << (ulong)(uVar7 & 0x1f);
            pbVar6 = pbVar6 + 1;
            uVar7 = uVar7 + 8;
            if (bVar3 == uVar5) goto LAB_ffffff80083ce968;
          }
          uVar1 = uVar5 + 1;
          uVar8 = uVar8 | (uint)*pbVar6 << (ulong)((uVar5 & 3) << 3);
          pbVar6 = pbVar6 + 1;
          uVar7 = uVar7 + 8;
          uVar5 = uVar1;
        } while (bVar3 != uVar1);
      }
LAB_ffffff80083ce968:
      DataSynchronizationBarrier(3,2,0);
      **(uint **)(lVar11 + 0x40) = uVar8;
      bVar3 = *(byte *)((long)param_2 + 0xe);
      if (4 < bVar3) {
        DataSynchronizationBarrier(3,2,0);
        **(uint **)(lVar11 + 0x48) = uVar9;
        bVar3 = *(byte *)((long)param_2 + 0xe);
      }
      DataSynchronizationBarrier(3,2,0);
      **(uint **)(lVar11 + 0x60) = (bVar3 - 1) * 0x10000 & 0x70000 | uVar10 | 0x80000;
      iVar4 = FUN_ffffff80083cdf38(lVar11 + 0x20);
      if (iVar4 != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c3170,s_aw_host_nfc_noraml_op_cmd_with_a_ffffff80086f3150,
                   (char)param_2[2]);
      }
    }
    else {
      iVar4 = -0x6e;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c3128,s_aw_host_nfc_noraml_op_cmd_with_a_ffffff80086f3150,
                 (char)param_2[2]);
    }
  }
  else if (iVar4 == 0) {
    lVar11 = *(long *)(param_1 + 0x680);
    iVar4 = FUN_ffffff80083ce5b8(lVar11 + 0x18);
    if ((iVar4 == 0) && (iVar4 = FUN_ffffff80083ce648(lVar11 + 0x18), iVar4 == 0)) {
      uVar10 = *(byte *)(param_2 + 2) | 0xc00000;
      if ((char)param_2[1] == '\0') {
        uVar10 = *(byte *)(param_2 + 2) | 0x400000;
      }
      DataSynchronizationBarrier(3,2,0);
      **(uint **)(lVar11 + 0x60) = uVar10;
      iVar4 = FUN_ffffff80083cdf38(lVar11 + 0x20);
      if (iVar4 != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c3170,s_aw_host_nfc_noraml_op_cmd_ffffff80086f3130,
                   (char)param_2[2]);
      }
    }
    else {
      iVar4 = -0x6e;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c3128,s_aw_host_nfc_noraml_op_cmd_ffffff80086f3130,(char)param_2[2]
                );
    }
  }
  else if (iVar4 == 2) {
    iVar2 = param_2[4];
    lVar11 = *(long *)(param_1 + 0x680);
    if (iVar2 < 0x401) {
      if (iVar2 == 0) {
        iVar4 = 0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c3210,s_aw_host_nfc_noraml_op_cmd_with_a_ffffff80086f3178);
      }
      else if ((*(long *)(param_2 + 6) == 0) && (*(long *)(param_2 + 8) == 0)) {
        iVar4 = -0x16;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c3248,s_aw_host_nfc_noraml_op_cmd_with_a_ffffff80086f3178);
      }
      else {
        iVar4 = FUN_ffffff80083ce5b8(lVar11 + 0x18);
        if ((iVar4 == 0) && (iVar4 = FUN_ffffff80083ce648(lVar11 + 0x18), iVar4 == 0)) {
          uVar10 = *(byte *)(param_2 + 2) | 0xc00000;
          if ((char)param_2[1] == '\0') {
            uVar10 = *(byte *)(param_2 + 2) | 0x400000;
          }
          DataSynchronizationBarrier(3,2,0);
          **(undefined4 **)(lVar11 + 0x40) = *(undefined4 *)((long)param_2 + 9);
          bVar3 = *(byte *)((long)param_2 + 0xe);
          if (4 < bVar3) {
            DataSynchronizationBarrier(3,2,0);
            **(uint **)(lVar11 + 0x48) = (uint)bVar3;
            bVar3 = *(byte *)((long)param_2 + 0xe);
          }
          if (bVar3 != 0) {
            uVar10 = (bVar3 - 1) * 0x10000 & 0x70000 | uVar10 | 0x80000;
          }
          DataSynchronizationBarrier(3,2,0);
          **(uint **)(lVar11 + 0x58) = param_2[4] & 0x3ff;
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          **(uint **)(lVar11 + 0x18) = **(uint **)(lVar11 + 0x18) & 0xffffbfff;
          if (*(char *)((long)param_2 + 0xf) == '\x01') {
            uVar10 = uVar10 | 0x100000;
            FUN_ffffff800800b360
                      (*(undefined8 *)(lVar11 + 0x160),*(undefined8 *)(param_2 + 8),(long)param_2[4]
                      );
          }
          DataSynchronizationBarrier(3,2,0);
          **(uint **)(lVar11 + 0x60) = uVar10 | 0x200000;
          iVar4 = FUN_ffffff80083cdf38(lVar11 + 0x20);
          if (iVar4 == 0) {
            if ((*(char *)((long)param_2 + 0xf) == '\0') && (*(long *)(param_2 + 6) != 0)) {
              FUN_ffffff800800b2a8
                        (*(long *)(param_2 + 6),*(undefined8 *)(lVar11 + 0x160),(long)param_2[4]);
            }
          }
          else {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087c3278,s_aw_host_nfc_noraml_op_cmd_with_a_ffffff80086f3178);
          }
        }
        else {
          iVar4 = -0x6e;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c31a0,s_aw_host_nfc_noraml_op_cmd_with_a_ffffff80086f3178);
        }
      }
    }
    else {
      iVar4 = -0x16;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c31d8,s_aw_host_nfc_noraml_op_cmd_with_a_ffffff80086f3178,iVar2,
                 0x400);
    }
  }
  else {
    iVar4 = 0;
    FUN_ffffff80080fcfec(&DAT_ffffff80087c32a8,s_aw_host_nfc_normal_op_ffffff80086f31a8);
  }
  return iVar4;
}

