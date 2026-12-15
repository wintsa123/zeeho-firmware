// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081e9b50
// address: 0xffffff80081e9b50
// body: available
// range: 0xffffff80081e9b50-0xffffff80081e9d13 inclusive
// range: 0xffffff80081e9d18-0xffffff80081e9e13 inclusive
// range: 0xffffff80081e9e18-0xffffff80081ea08b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081e9b50(long param_1,long param_2,int param_3,ulong *param_4)

{
  long lVar1;
  ulong *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  uint local_4c;
  int local_3c;
  ulong local_38;
  char *local_30;
  ulong local_28;
  undefined1 auStack_20 [8];
  ulong local_18 [3];
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0x28);
  iVar8 = 0;
  iVar11 = 0;
  uVar16 = 0;
  local_38 = 0;
  lVar10 = *(long *)(lVar15 + 0x458);
  local_28 = 0;
  *(int *)(param_4 + 2) = param_3;
LAB_ffffff80081e9bb4:
  do {
    if (((local_38 == 0) || (local_30 == (char *)0x0)) ||
       ((long)(*(int *)(*(long *)(*(long *)(param_1 + 0x28) + 0x458) + 0x118) + -1) <=
        (long)local_30 - *(long *)(local_38 + 0x28) >> 5)) {
      iVar7 = FUN_ffffff80081e6f68(param_1,&local_28,&local_38,&local_30);
      if (iVar7 < 0) {
        if (*(long *)(param_1 + 0x38) != 1) {
          if (*(int *)(param_1 + -0x60) == 0) {
            iVar11 = -5;
            FUN_ffffff8008227ce8
                      (lVar15,&DAT_ffffff8008796c78,
                       s_Corrupted_directory__i_pos__lld__ffffff800879c7d0,
                       *(undefined8 *)(param_1 + -0x50));
            goto LAB_ffffff80081e9d34;
          }
          break;
        }
        if (*(char *)(lVar10 + 9) == ' ') break;
      }
      else if ((long)local_28 < 0x200000) goto LAB_ffffff80081e9c08;
LAB_ffffff80081e9d30:
      iVar11 = -0x1c;
LAB_ffffff80081e9d34:
      if (local_38 != 0) {
        FUN_ffffff8008196a50();
      }
      if (iVar8 != 0) {
        lVar10 = 0;
        do {
          puVar2 = local_18 + lVar10;
          lVar10 = lVar10 + 1;
          if (*puVar2 != 0) {
            FUN_ffffff8008196a50(*puVar2);
          }
        } while ((int)lVar10 < iVar8);
      }
      return iVar11;
    }
    local_30 = local_30 + 0x20;
    local_28 = local_28 + 0x20;
    if (0x1fffff < (long)local_28) goto LAB_ffffff80081e9d30;
LAB_ffffff80081e9c08:
    if (*local_30 != '\0' && *local_30 != -0x1b) {
      lVar12 = 0;
      if (iVar8 != 0) {
        do {
          puVar2 = local_18 + lVar12;
          lVar12 = lVar12 + 1;
          if (*puVar2 != 0) {
            FUN_ffffff8008196a50(*puVar2);
          }
        } while ((int)lVar12 < iVar8);
      }
      iVar8 = 0;
      iVar11 = 0;
      uVar16 = 0;
      goto LAB_ffffff80081e9bb4;
    }
    if (uVar16 != local_38) {
      piVar3 = (int *)(local_38 + 0x60);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = *piVar3 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      lVar12 = (long)iVar8;
      iVar8 = iVar8 + 1;
      local_18[lVar12] = local_38;
      uVar16 = local_38;
    }
    iVar11 = iVar11 + 1;
  } while (param_3 != iVar11);
  param_3 = param_3 - iVar11;
  local_28 = local_28 + (long)iVar11 * -0x20;
  if (iVar11 == 0) {
LAB_ffffff80081e9cbc:
    if (param_3 == 0) {
LAB_ffffff80081e9cc4:
      param_4[3] = (ulong)local_30;
      param_4[4] = local_38;
      param_4[1] = local_28;
      *param_4 = *(long *)(local_38 + 0x18) <<
                 ((ulong)*(uint *)(*(long *)(lVar15 + 0x458) + 0x11c) & 0x3f) |
                 (long)local_30 - *(long *)(local_38 + 0x28) >> 5;
      return 0;
    }
    iVar8 = FUN_ffffff80081e98d0(param_1,param_2,param_3,&local_3c,&local_30,&local_38,auStack_20);
    iVar9 = iVar8;
    if (-1 < iVar8) {
      iVar9 = FUN_ffffff80081efc78(param_1,iVar8,local_3c);
      if (iVar9 == 0) {
        uVar16 = *(ulong *)(param_1 + 0x48);
        if ((*(int *)(lVar10 + 4) - 1 & uVar16) != 0) {
          FUN_ffffff8008227d60(lVar15,1,s_Odd_directory_size_ffffff800879c7f8);
          uVar16 = ((ulong)*(uint *)(lVar10 + 4) + *(long *)(param_1 + 0x48)) - 1 &
                   -(ulong)*(uint *)(lVar10 + 4);
          *(ulong *)(param_1 + 0x48) = uVar16;
        }
        *(ulong *)(param_1 + 0x48) =
             uVar16 + (long)(local_3c << (ulong)(*(ushort *)(lVar10 + 2) & 0x1f));
        *(long *)(param_1 + -0x68) =
             *(long *)(param_1 + -0x68) +
             (long)(local_3c << (ulong)(*(ushort *)(lVar10 + 2) & 0x1f));
        goto LAB_ffffff80081e9cc4;
      }
      FUN_ffffff80081eb230(param_1,iVar8,iVar9);
    }
    if (local_38 != 0) goto LAB_ffffff80081e9eac;
  }
  else {
    uVar13 = *(undefined8 *)(lVar15 + 0x18);
    iVar7 = iVar11 << 5;
    iVar9 = iVar8 - (uint)(param_3 == 0);
    local_4c = (int)uVar13 - 1U & (uint)local_28;
    if (iVar9 < 1) {
      lVar12 = 0;
      if (iVar9 != 0) goto LAB_ffffff80081e9ed8;
LAB_ffffff80081e9e58:
      bVar6 = true;
      iVar9 = 0;
    }
    else {
      lVar12 = 0;
      lVar14 = param_2;
      while( true ) {
        iVar5 = (int)uVar13 - local_4c;
        if (iVar7 < iVar5) {
          iVar5 = iVar7;
        }
        iVar7 = iVar7 - iVar5;
        param_2 = lVar14 + iVar5;
        lVar1 = (long)(int)local_4c;
        local_4c = 0;
        FUN_ffffff8008270300(*(long *)(local_18[lVar12] + 0x28) + lVar1,lVar14,(long)iVar5);
        puVar2 = local_18 + lVar12;
        lVar12 = lVar12 + 1;
        FUN_ffffff8008197318(*puVar2,param_1);
        if (iVar9 <= (int)lVar12) break;
        uVar13 = *(undefined8 *)(lVar15 + 0x18);
        lVar14 = param_2;
      }
      lVar12 = (long)iVar9;
      local_4c = 0;
LAB_ffffff80081e9ed8:
      if (((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) == 0) &&
         ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) goto LAB_ffffff80081e9e58;
      iVar9 = FUN_ffffff80081effb8(local_18,iVar9);
      bVar6 = iVar9 == 0;
    }
    if ((bool)(bVar6 & (int)lVar12 < iVar8)) {
      iVar9 = (int)*(undefined8 *)(lVar15 + 0x18) - local_4c;
      if (iVar7 < iVar9) {
        iVar9 = iVar7;
      }
      FUN_ffffff8008270300
                (*(long *)(local_18[lVar12] + 0x28) + (long)(int)local_4c,param_2,(long)iVar9);
      FUN_ffffff8008197318(local_18[lVar12],param_1);
      if (((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) != 0) ||
         (iVar9 = 0, (*(uint *)(param_1 + 0xc) & 0x41) != 0)) {
        iVar9 = FUN_ffffff800819a5b8(local_18[lVar12]);
      }
LAB_ffffff80081e9e74:
      lVar12 = 0;
      do {
        puVar2 = local_18 + lVar12;
        lVar12 = lVar12 + 1;
        if (*puVar2 != 0) {
          FUN_ffffff8008196a50(*puVar2);
        }
      } while ((int)lVar12 < iVar8);
    }
    else if (iVar8 != 0) goto LAB_ffffff80081e9e74;
    if (iVar9 == 0) goto LAB_ffffff80081e9cbc;
    if (local_38 == 0) goto LAB_ffffff80081e9eb8;
LAB_ffffff80081e9eac:
    FUN_ffffff8008196a50();
  }
  if (iVar11 == 0) {
    return iVar9;
  }
LAB_ffffff80081e9eb8:
  FUN_ffffff80081e7d80(param_1,local_28,iVar11);
  return iVar9;
}

