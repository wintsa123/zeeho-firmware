// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_ffffff8008444bb8
// address: 0xffffff8008444bb8
// body: available
// range: 0xffffff8008444bb8-0xffffff8008444d7b inclusive
// range: 0xffffff8008444d80-0xffffff8008444e3b inclusive
// range: 0xffffff8008444e40-0xffffff8008445013 inclusive
// range: 0xffffff8008445018-0xffffff80084452bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_ffffff8008444bb8(int *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  int *piVar15;
  int iVar16;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar2 = param_1[2];
  iVar9 = param_1[3];
  local_4 = param_1[7];
  iVar10 = *param_1;
  if ((0xeff < (int)uVar2 && 0x86f < iVar9) && (0x14 < iVar10)) {
    *param_1 = 0x14;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4b60,&LAB_ffffff80087d3db0,s_fbm_c_ffffff80087d41b8,
               s_FbmCreateBuffer_ffffff80086f9e70,0xe4);
    iVar10 = *param_1;
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087d4b98,s_debug_ffffff8008788198,s_fbm_c_ffffff80087d41b8,
             s_FbmCreateBuffer_ffffff80086f9e70,0xec,iVar10,param_1[1],uVar2,iVar9,local_4);
  if (0x1dff < (int)uVar2 || 0x10df < iVar9) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4c08,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmCreateBuffer_ffffff80086f9e70,0xef);
    return (int *)0x0;
  }
  piVar11 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x70);
  if (piVar11 == (int *)0x0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4c50,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmCreateBuffer_ffffff80086f9e70,0xf6);
    return (int *)0x0;
  }
  piVar11[0] = 0;
  piVar11[1] = 0;
  piVar11[2] = 0;
  piVar11[3] = 0;
  piVar11[0x14] = 0;
  piVar11[0x15] = 0;
  piVar11[0x16] = 0;
  piVar11[0x17] = 0;
  piVar11[0x18] = 0;
  piVar11[0x19] = 0;
  piVar11[0x1a] = 0;
  piVar11[0x1b] = 0;
  piVar11[4] = 0;
  piVar11[5] = 0;
  piVar11[6] = 0;
  piVar11[7] = 0;
  piVar11[8] = 0;
  piVar11[9] = 0;
  piVar11[10] = 0;
  piVar11[0xb] = 0;
  piVar11[0xc] = 0;
  piVar11[0xd] = 0;
  piVar11[0xe] = 0;
  piVar11[0xf] = 0;
  piVar11[0x10] = 0;
  piVar11[0x11] = 0;
  piVar11[0x12] = 0;
  piVar11[0x13] = 0;
  iVar10 = *param_1;
  iVar3 = param_1[10];
  *(undefined8 *)(piVar11 + 0x16) = *(undefined8 *)(param_1 + 0xc);
  uVar14 = *(undefined8 *)(param_1 + 0xe);
  *piVar11 = iVar10;
  *(int *)(param_2 + 0x80) = iVar3;
  *(undefined8 *)(piVar11 + 0x18) = uVar14;
  lVar12 = FUN_ffffff8008150d68((long)iVar10 * 0x160,0x24080c0);
  if (lVar12 == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4c78,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmCreateBuffer_ffffff80086f9e70,0x115,*piVar11 * 0x160);
    FUN_ffffff8008151e68(piVar11);
    return (int *)0x0;
  }
  iVar10 = *piVar11;
  FUN_ffffff8008270600(lVar12,0,(long)iVar10 * 0x160);
  piVar11[4] = 0;
  piVar11[5] = 0;
  piVar11[6] = 0;
  piVar11[7] = 0;
  iVar3 = param_1[5];
  *(long *)(piVar11 + 0xc) = lVar12;
  piVar11[10] = iVar3;
  iVar3 = *(int *)(param_2 + 0x4c);
  piVar11[0xe] = 0;
  if ((iVar3 == 0) || (*(int *)(param_2 + 0x44) == 0)) {
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(int *)(param_2 + 0x44) = iVar9;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(uint *)(param_2 + 0x4c) = uVar2;
  }
  if (iVar10 < 1) {
    iVar10 = param_1[6];
    piVar11[0xf] = local_4;
  }
  else {
    piVar15 = (int *)(lVar12 + 0x18);
    iVar7 = ((int)(uVar2 + 0xf) >> 4) * (iVar9 + 0x13 >> 4);
    uVar1 = ((int)(uVar2 + 3) >> 2) + 0x1fU & 0xffffffe0;
    iVar16 = 0;
    iVar3 = iVar7 * 0x210 + 0x420;
    do {
      while( true ) {
        FUN_ffffff8008270600(piVar15,0,0x140);
        iVar10 = param_1[4];
        piVar15[-6] = 0;
        piVar15[-5] = 0;
        piVar15[-4] = 0;
        piVar15[-3] = 0;
        *piVar15 = iVar16;
        piVar15[2] = iVar10;
        piVar15[0x22] = 0xdd;
        piVar15[0x50] = 0;
        piVar15[0x51] = 0;
        if (local_4 == 0) {
          piVar15[3] = uVar2;
          piVar15[4] = iVar9;
          uVar8 = uVar2;
        }
        else {
          uVar8 = (uVar2 + local_4) - 1 & -local_4;
          piVar15[3] = uVar8;
          piVar15[4] = (iVar9 + local_4) - 1U & -local_4;
        }
        iVar4 = *(int *)(param_2 + 0x3c);
        iVar10 = param_1[6];
        iVar5 = param_1[9];
        iVar6 = param_1[0x10];
        piVar15[5] = uVar8;
        piVar15[6] = 0;
        piVar15[7] = 0;
        piVar15[8] = iVar9;
        piVar15[9] = uVar2;
        piVar15[0xc] = iVar5;
        piVar15[0x39] = iVar6;
        piVar15[0x3a] = iVar4;
        if ((iVar10 != 0) && (param_1[8] != 1)) break;
        if (param_1[5] == 0 || iVar16 == 0) {
          iVar10 = FUN_ffffff8008444420(piVar11,piVar15,&local_4,uVar2,iVar9);
          if (iVar10 != 0) {
            piVar11[0xf] = local_4;
            if (iVar16 < *piVar11) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087d4cb0,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                         s_FbmCreateBuffer_ffffff80086f9e70,0x193,iVar16,*param_1);
              if (0 < iVar16) {
                lVar12 = 0;
                do {
                  lVar13 = *(long *)(piVar11 + 0xc) + lVar12;
                  lVar12 = lVar12 + 0x160;
                  FUN_ffffff8008444af0(piVar11,lVar13 + 0x18);
                } while (lVar12 != ((ulong)(iVar16 - 1) + 1) * 0x160);
              }
              FUN_ffffff8008151e68(*(undefined8 *)(piVar11 + 0xc));
              FUN_ffffff8008151e68(piVar11);
              return (int *)0x0;
            }
            iVar10 = param_1[6];
            goto joined_r0xffffff800844506c;
          }
          iVar10 = param_1[6];
          piVar15[0x2e] = -1;
        }
        else {
          lVar12 = *(long *)(piVar11 + 0xc);
          *(undefined8 *)(piVar15 + 0x14) = *(undefined8 *)(lVar12 + 0x68);
          *(undefined8 *)(piVar15 + 0x16) = *(undefined8 *)(lVar12 + 0x70);
          *(undefined8 *)(piVar15 + 0x18) = *(undefined8 *)(lVar12 + 0x78);
          *(undefined8 *)(piVar15 + 0x1a) = *(undefined8 *)(lVar12 + 0x80);
          *(undefined8 *)(piVar15 + 0x24) = *(undefined8 *)(lVar12 + 0xa8);
          uVar14 = *(undefined8 *)(lVar12 + 0xb0);
          piVar15[0x2e] = -1;
          *(undefined8 *)(piVar15 + 0x26) = uVar14;
        }
        if (iVar10 == 1) goto LAB_ffffff8008444e90;
LAB_ffffff8008444ddc:
        iVar16 = iVar16 + 1;
        piVar15 = piVar15 + 0x58;
        if (*piVar11 <= iVar16) goto LAB_ffffff8008444ed4;
      }
      if (iVar10 != 1) goto LAB_ffffff8008444ddc;
LAB_ffffff8008444e90:
      if (piVar15[0x39] == 0) {
        if (piVar15[0x3a] == 1) {
          piVar15[0x3c] = iVar7 * 400 + 0x420;
          piVar15[0x37] = 0;
          piVar15[0x38] = 0;
        }
        else {
          piVar15[0x37] = 0;
          piVar15[0x38] = 0;
        }
      }
      else if (piVar15[0x3a] == 1) {
        piVar15[0x3c] = iVar3;
        piVar15[0x37] = iVar3;
        piVar15[0x38] = uVar1;
      }
      else {
        piVar15[0x37] = (piVar15[3] * piVar15[4] * 3) / 2;
        piVar15[0x38] = uVar1;
      }
      iVar16 = iVar16 + 1;
      piVar15 = piVar15 + 0x58;
    } while (iVar16 < *piVar11);
LAB_ffffff8008444ed4:
    piVar11[0xf] = local_4;
  }
joined_r0xffffff800844506c:
  if ((iVar10 == 1) && (param_1[8] != 1)) {
    if ((*(long *)(param_2 + 8) == 0) || (*(int *)(param_2 + 0x50) != 1)) {
      *(int *)(param_2 + 0x18) = *param_1;
      if (param_1[5] == 1) {
        *(undefined4 *)(param_2 + 0x18) = 1;
      }
      if (*(int *)(param_2 + 0x3c) == 0 && local_4 != 0) {
        *(uint *)(param_2 + 0x1c) = (uVar2 + local_4) - 1 & -local_4;
        *(uint *)(param_2 + 0x20) = (iVar9 + local_4) - 1U & -local_4;
      }
      else {
        *(uint *)(param_2 + 0x1c) = uVar2;
        *(int *)(param_2 + 0x20) = iVar9;
      }
      *(int *)(param_2 + 0x28) = local_4;
      *(long *)(piVar11 + 0x10) = param_2;
      iVar9 = param_1[4];
      piVar11[0xe] = 1;
      *(int *)(param_2 + 0x24) = iVar9;
      *(int *)(param_2 + 0x2c) = param_1[9];
      *(int *)(param_2 + 0x30) = param_1[10];
      *(int *)(param_2 + 0x38) = param_1[0x10];
    }
    else {
      piVar11[0xe] = 1;
      *(long *)(piVar11 + 0x10) = param_2;
    }
    goto LAB_ffffff8008444f84;
  }
  *(int *)(param_2 + 0x18) = *param_1;
  if (param_1[5] == 1) {
    *(undefined4 *)(param_2 + 0x18) = 1;
    if (*(int *)(param_2 + 0x3c) == 0 && local_4 != 0) goto LAB_ffffff800844511c;
LAB_ffffff8008444f08:
    *(uint *)(param_2 + 0x1c) = uVar2;
    *(int *)(param_2 + 0x20) = iVar9;
  }
  else {
    if (*(int *)(param_2 + 0x3c) != 0 || local_4 == 0) goto LAB_ffffff8008444f08;
LAB_ffffff800844511c:
    *(uint *)(param_2 + 0x1c) = (uVar2 + local_4) - 1 & -local_4;
    *(uint *)(param_2 + 0x20) = (iVar9 + local_4) - 1U & -local_4;
  }
  *(int *)(param_2 + 0x28) = local_4;
  *(int *)(param_2 + 0x24) = param_1[4];
  *(int *)(param_2 + 0x2c) = param_1[9];
  *(int *)(param_2 + 0x30) = param_1[10];
  *(int *)(param_2 + 0x38) = param_1[0x10];
  iVar9 = *param_1;
  if (0 < iVar9) {
    iVar10 = 0;
    do {
      lVar13 = *(long *)(piVar11 + 0xc) + (long)iVar10 * 0x160;
      lVar12 = *(long *)(piVar11 + 4);
      if (*(long *)(piVar11 + 4) == 0) {
        *(long *)(piVar11 + 4) = lVar13;
        *(undefined8 *)(lVar13 + 0x158) = 0;
      }
      else {
        while (*(long *)(lVar12 + 0x158) != 0) {
          lVar12 = *(long *)(lVar12 + 0x158);
        }
        *(long *)(lVar12 + 0x158) = lVar13;
        *(undefined8 *)(lVar13 + 0x158) = 0;
      }
      iVar9 = *param_1;
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar9);
  }
  piVar11[1] = iVar9;
  *(long *)(piVar11 + 0x10) = param_2;
LAB_ffffff8008444f84:
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087d4d10,s_debug_ffffff8008788198,s_fbm_c_ffffff80087d41b8,
             s_FbmCreateBuffer_ffffff80086f9e70,0x1ee);
  return piVar11;
}

