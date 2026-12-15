// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff8008480d68
// address: 0xffffff8008480d68
// body: available
// range: 0xffffff8008480d68-0xffffff8008480eab inclusive
// range: 0xffffff8008480eb0-0xffffff8008480ebb inclusive
// range: 0xffffff8008480ec0-0xffffff8008481013 inclusive
// range: 0xffffff8008481018-0xffffff800848103b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008480d68(long param_1,byte *param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  byte *pbVar11;
  uint uVar12;
  ulong uVar13;
  byte local_1;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x18);
  if (lVar10 == 0) {
    return -0x16;
  }
  if (*(char *)(lVar10 + 0x2e0) != '\0') {
    return -0x16;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  pbVar6 = param_2;
  if (uVar1 == 0) {
    lVar8 = (long)*(int *)(param_1 + 0xc);
    if (lVar8 != param_3) {
      return -0x16;
    }
    if (*(long *)(param_1 + 0x10) != 0) {
      iVar4 = *(int *)(param_1 + 0x14);
      pbVar6 = (byte *)FUN_ffffff8008150d68(param_3,0x24080c0);
      if (pbVar6 == (byte *)0x0) {
        return -0xc;
      }
      FUN_ffffff8008270300(pbVar6,param_2,param_3);
      pbVar11 = pbVar6;
LAB_ffffff8008480e60:
      uVar12 = uVar1 + iVar4 & 7;
      if (uVar12 != 0) {
        if (*(code **)(lVar10 + 0x328) == (code *)0x0) goto LAB_ffffff8008480ff4;
        iVar5 = (**(code **)(lVar10 + 0x328))
                          (*(undefined8 *)(lVar10 + 0x338),
                           *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) + -1,&local_1,1);
        if (iVar5 != 0) {
          pbVar11 = (byte *)(long)iVar5;
          goto LAB_ffffff8008480ffc;
        }
        uVar1 = -(uVar1 + iVar4);
        if (-1 < (int)uVar1) {
          uVar12 = -(uVar1 & 7);
        }
        *pbVar11 = (byte)(-1L << ((ulong)uVar12 & 0x3f)) & local_1 | *pbVar11;
      }
      goto LAB_ffffff8008480e70;
    }
    pcVar9 = *(code **)(lVar10 + 0x330);
    if (pcVar9 == (code *)0x0) {
      return -0x16;
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
LAB_ffffff8008480dc4:
    iVar4 = (*pcVar9)(*(undefined8 *)(lVar10 + 0x338),uVar2,pbVar6,lVar8);
    if (*(long *)(param_1 + 0x10) == 0) goto LAB_ffffff8008480ddc;
  }
  else {
    if (*(long *)(param_1 + 0x10) == 0) {
      pcVar9 = *(code **)(lVar10 + 0x330);
      if (pcVar9 == (code *)0x0) {
        return -0x16;
      }
LAB_ffffff8008480dbc:
      lVar8 = (long)*(int *)(param_1 + 0xc);
      uVar2 = *(undefined4 *)(param_1 + 8);
      goto LAB_ffffff8008480dc4;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    pbVar6 = (byte *)FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xc),0x24080c0);
    if (pbVar6 == (byte *)0x0) {
      return -0xc;
    }
    FUN_ffffff8008270300(pbVar6,param_2,(long)(int)param_3);
    bVar3 = *pbVar6;
    *pbVar6 = bVar3 << (ulong)(uVar1 & 0x1f);
    if (*(code **)(lVar10 + 0x328) == (code *)0x0) {
LAB_ffffff8008480ff4:
      pbVar11 = (byte *)0xffffffffffffffea;
    }
    else {
      iVar5 = (**(code **)(lVar10 + 0x328))
                        (*(undefined8 *)(lVar10 + 0x338),*(undefined4 *)(param_1 + 8),&local_1,1);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0xc);
        *pbVar6 = (byte)(0xffffffffffffffff >> ((ulong)(0x40 - uVar1) & 0x3f)) & local_1 | *pbVar6;
        if (iVar5 < 2) {
          pbVar11 = pbVar6;
        }
        else {
          uVar13 = (ulong)(iVar5 - 2);
          pbVar11 = pbVar6 + 1;
          do {
            uVar12 = (uint)bVar3;
            bVar3 = *pbVar11;
            pbVar7 = pbVar11 + 1;
            *pbVar11 = (byte)((int)uVar12 >> (7 - uVar1 & 0x1f)) | bVar3 << (ulong)(uVar1 & 0x1f);
            pbVar11 = pbVar7;
          } while (pbVar7 != pbVar6 + uVar13 + 2);
          pbVar11 = pbVar6 + 1 + uVar13;
        }
        goto LAB_ffffff8008480e60;
      }
      pbVar11 = (byte *)(long)iVar5;
    }
LAB_ffffff8008480ffc:
    FUN_ffffff8008151e68(pbVar6);
    pbVar6 = pbVar11;
LAB_ffffff8008480e70:
    if ((byte *)0xfffffffffffff000 < pbVar6) {
      return (int)pbVar6;
    }
    pcVar9 = *(code **)(lVar10 + 0x330);
    if (pcVar9 != (code *)0x0) goto LAB_ffffff8008480dbc;
    iVar4 = -0x16;
    if (*(long *)(param_1 + 0x10) == 0) {
      return -0x16;
    }
  }
  FUN_ffffff8008151e68(pbVar6);
LAB_ffffff8008480ddc:
  if (iVar4 == 0) {
    iVar4 = (int)param_3;
  }
  return iVar4;
}

