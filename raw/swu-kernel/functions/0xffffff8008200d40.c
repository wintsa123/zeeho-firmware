// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff8008200d40
// address: 0xffffff8008200d40
// body: available
// range: 0xffffff8008200d40-0xffffff8008200fc3 inclusive
// range: 0xffffff8008200fc8-0xffffff8008201013 inclusive
// range: 0xffffff8008201018-0xffffff80082010b3 inclusive
// range: 0xffffff80082010b8-0xffffff800820125b inclusive
// range: 0xffffff8008201260-0xffffff80082012cb inclusive
// range: 0xffffff80082012d0-0xffffff80082012fb inclusive
// range: 0xffffff8008201300-0xffffff8008201363 inclusive
// range: 0xffffff8008201368-0xffffff8008201373 inclusive
// range: 0xffffff8008201378-0xffffff80082013fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008200d40(long *param_1,long param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  uVar11 = param_3 + 7U & 0xfffffff8;
  lVar10 = *param_1;
  if (((param_3 < 1) || ((int)param_1[2] < 0)) || (*(int *)(lVar10 + 0x994) <= (int)param_1[2])) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2ab,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  uVar9 = *(uint *)((long)param_1 + 0x14);
  if ((int)uVar9 < 0) {
LAB_ffffff8008201260:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2ac,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    uVar9 = *(uint *)((long)param_1 + 0x14);
  }
  else {
    iVar8 = *(int *)(lVar10 + 0x974);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = (int)uVar9 / iVar8;
    }
    if (uVar9 != iVar6 * iVar8) goto LAB_ffffff8008201260;
  }
  if (((uVar9 & 7) == 0) && ((int)uVar9 <= *(int *)(lVar10 + 0x984))) {
    iVar8 = (int)param_1[3];
    if (iVar8 < 1) goto LAB_ffffff80082010ec;
LAB_ffffff8008200dcc:
    iVar6 = (int)param_1[4];
    if (iVar6 < iVar8) goto LAB_ffffff80082010ec;
    if (iVar6 < *(int *)(lVar10 + 0x974)) goto LAB_ffffff8008201124;
LAB_ffffff8008200de4:
    if (iVar6 <= *(int *)(lVar10 + 0x97c)) goto LAB_ffffff8008200df0;
LAB_ffffff800820115c:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2b0,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    iVar8 = *(int *)(lVar10 + 0x974);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = (int)param_1[4] / iVar8;
    }
    if ((int)param_1[4] != iVar6 * iVar8) goto LAB_ffffff8008201198;
LAB_ffffff8008200e00:
    if ((int)param_1[6] != 1) goto LAB_ffffff8008200e0c;
LAB_ffffff80082011cc:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2b2,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    if ((*(byte *)(lVar10 + 0x9a0) & 3) != 0) goto LAB_ffffff8008201200;
LAB_ffffff8008200e18:
    bVar2 = *(byte *)(lVar10 + 0x3e0);
  }
  else {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2ad,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    iVar8 = (int)param_1[3];
    if (0 < iVar8) goto LAB_ffffff8008200dcc;
LAB_ffffff80082010ec:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2ae,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    iVar6 = (int)param_1[4];
    if (*(int *)(lVar10 + 0x974) <= iVar6) goto LAB_ffffff8008200de4;
LAB_ffffff8008201124:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2af,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    iVar6 = (int)param_1[4];
    if (*(int *)(lVar10 + 0x97c) < iVar6) goto LAB_ffffff800820115c;
LAB_ffffff8008200df0:
    iVar8 = *(int *)(lVar10 + 0x974);
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = iVar6 / iVar8;
    }
    if (iVar6 == iVar7 * iVar8) goto LAB_ffffff8008200e00;
LAB_ffffff8008201198:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2b1,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    if ((int)param_1[6] == 1) goto LAB_ffffff80082011cc;
LAB_ffffff8008200e0c:
    if ((*(byte *)(lVar10 + 0x9a0) & 3) == 0) goto LAB_ffffff8008200e18;
LAB_ffffff8008201200:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2b3,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    bVar2 = *(byte *)(lVar10 + 0x3e0);
  }
  if ((bVar2 >> 1 & 1) != 0) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2b4,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar6 = *(int *)((long)param_1 + 0x14);
  iVar8 = *(int *)(lVar10 + 0x97c);
  iVar7 = *(int *)(lVar10 + 0x984) - iVar6;
  if (iVar8 <= iVar7) {
    iVar1 = iVar6 + (int)param_1[4];
    iVar3 = 0;
    if (iVar8 != 0) {
      iVar3 = iVar1 / iVar8;
    }
    if (iVar1 != iVar3 * iVar8) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_wbuf_write_nolock_ffffff80086b96d0,0x2b6,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
      iVar6 = *(int *)((long)param_1 + 0x14);
      iVar7 = *(int *)(lVar10 + 0x984) - iVar6;
    }
  }
  if (iVar7 - *(int *)((long)param_1 + 0x1c) < (int)uVar11) {
    iVar8 = -0x1c;
    goto LAB_ffffff80082013b0;
  }
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) & 0xfd;
    FUN_ffffff8008093d78(param_1 + 0xe);
  }
  if ((*(byte *)(lVar10 + 0x9a0) >> 2 & 1) != 0) {
    return -0x1e;
  }
  if ((int)param_1[3] < (int)uVar11) {
    if (*(int *)((long)param_1 + 0x1c) == 0) {
      iVar7 = 0;
      uVar9 = *(uint *)((long)param_1 + 0x14);
      if ((*(int *)(lVar10 + 0x97c) - 1U & uVar9) != 0) {
        iVar8 = FUN_ffffff80081ffcb0(lVar10,(int)param_1[2],param_2,uVar9,(int)param_1[4]);
        if (iVar8 != 0) goto LAB_ffffff80082013f4;
        iVar7 = (int)param_1[4];
        param_3 = param_3 - iVar7;
        uVar11 = uVar11 - iVar7;
        uVar9 = *(int *)((long)param_1 + 0x14) + iVar7;
        *(uint *)((long)param_1 + 0x14) = uVar9;
      }
    }
    else {
      FUN_ffffff8008270300
                (param_1[1] + (long)*(int *)((long)param_1 + 0x1c),param_2,(long)(int)param_1[3]);
      iVar8 = FUN_ffffff80081ffcb0
                        (lVar10,(int)param_1[2],param_1[1],*(undefined4 *)((long)param_1 + 0x14),
                         (int)param_1[4]);
      iVar6 = *(int *)((long)param_1 + 0x14);
      if (iVar8 != 0) goto LAB_ffffff80082013b0;
      iVar7 = (int)param_1[3];
      uVar9 = iVar6 + (int)param_1[4];
      param_3 = param_3 - iVar7;
      uVar11 = uVar11 - iVar7;
      *(uint *)((long)param_1 + 0x14) = uVar9;
    }
    iVar6 = (int)uVar11 >> (*(uint *)(lVar10 + 0x980) & 0x1f);
    if (iVar6 == 0) {
LAB_ffffff8008200ee0:
      FUN_ffffff8008683b40(param_1 + 0xb);
      if (uVar11 != 0) {
        FUN_ffffff8008270300(param_1[1],param_2 + iVar7,(long)param_3);
      }
      iVar8 = *(int *)(lVar10 + 0x97c);
      iVar6 = *(int *)(lVar10 + 0x984) - *(int *)((long)param_1 + 0x14);
      if (iVar6 < iVar8) {
        *(int *)(param_1 + 4) = iVar6;
      }
      else {
        *(int *)(param_1 + 4) = iVar8;
        iVar6 = iVar8;
      }
      *(uint *)(param_1 + 3) = iVar6 - uVar11;
      *(uint *)((long)param_1 + 0x1c) = uVar11;
      *(undefined4 *)((long)param_1 + 0xb4) = 0;
      FUN_ffffff8008683fb8(param_1 + 0xb);
      goto LAB_ffffff8008200f24;
    }
    iVar6 = iVar6 << (ulong)(*(uint *)(lVar10 + 0x980) & 0x1f);
    iVar8 = FUN_ffffff80081ffcb0(lVar10,(int)param_1[2],param_2 + iVar7,uVar9,iVar6);
    if (iVar8 == 0) {
      uVar11 = uVar11 - iVar6;
      param_3 = param_3 - iVar6;
      iVar7 = iVar7 + iVar6;
      *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + iVar6;
      goto LAB_ffffff8008200ee0;
    }
  }
  else {
    FUN_ffffff8008270300(param_1[1] + (long)*(int *)((long)param_1 + 0x1c),param_2,(long)param_3);
    if (uVar11 == *(uint *)(param_1 + 3)) {
      iVar8 = FUN_ffffff80081ffcb0
                        (lVar10,(int)param_1[2],param_1[1],*(undefined4 *)((long)param_1 + 0x14),
                         (int)param_1[4]);
      if (iVar8 != 0) goto LAB_ffffff80082013f4;
      FUN_ffffff8008683b40(param_1 + 0xb);
      iVar8 = *(int *)((long)param_1 + 0x14) + (int)param_1[4];
      *(int *)((long)param_1 + 0x14) = iVar8;
      iVar6 = *(int *)(lVar10 + 0x97c);
      iVar8 = *(int *)(lVar10 + 0x984) - iVar8;
      if (iVar8 < iVar6) {
        *(int *)(param_1 + 4) = iVar8;
        iVar6 = iVar8;
      }
      else {
        *(int *)(param_1 + 4) = iVar6;
      }
      *(int *)(param_1 + 3) = iVar6;
      *(undefined4 *)((long)param_1 + 0x1c) = 0;
      *(undefined4 *)((long)param_1 + 0xb4) = 0;
      FUN_ffffff8008683fb8(param_1 + 0xb);
    }
    else {
      FUN_ffffff8008683b40(param_1 + 0xb);
      *(uint *)(param_1 + 3) = (int)param_1[3] - uVar11;
      *(uint *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + uVar11;
      FUN_ffffff8008683fb8(param_1 + 0xb);
    }
LAB_ffffff8008200f24:
    if ((code *)param_1[5] == (code *)0x0) {
LAB_ffffff8008200f54:
      if (*(int *)((long)param_1 + 0x1c) != 0) {
        cVar5 = FUN_ffffff80080935e0(param_1 + 0xe);
        if (cVar5 != '\0') {
          lVar10 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_new_wbuf_timer_nolock_ffffff80086b96e8,0x1c7,
                     *(undefined4 *)(lVar10 + 0x408));
          FUN_ffffff8008271810();
        }
        if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
          FUN_ffffff80080940d0(param_1 + 0xe,param_1[0xc],param_1[0xd],1);
        }
      }
      return 0;
    }
    iVar8 = (*(code *)param_1[5])
                      (lVar10,(int)param_1[2],
                       (*(int *)(lVar10 + 0x984) - *(int *)((long)param_1 + 0x14)) -
                       *(int *)((long)param_1 + 0x1c),0);
    if (iVar8 == 0) goto LAB_ffffff8008200f54;
  }
LAB_ffffff80082013f4:
  iVar6 = *(int *)((long)param_1 + 0x14);
LAB_ffffff80082013b0:
  FUN_ffffff80082239b8
            (lVar10,s_cannot_write__d_bytes_to_LEB__d__ffffff800879e798,param_3,(int)param_1[2],
             iVar6,iVar8);
  FUN_ffffff800821f968(lVar10,param_2);
  FUN_ffffff8008271810();
  FUN_ffffff8008221470(lVar10,(int)param_1[2]);
  return iVar8;
}

