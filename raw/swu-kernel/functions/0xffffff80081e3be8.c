// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80081e3be8
// address: 0xffffff80081e3be8
// body: available
// range: 0xffffff80081e3be8-0xffffff80081e3ce3 inclusive
// range: 0xffffff80081e3ce8-0xffffff80081e3e93 inclusive
// range: 0xffffff80081e3e98-0xffffff80081e3ec3 inclusive
// range: 0xffffff80081e3ec8-0xffffff80081e3f6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081e3be8(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined2 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  int local_34;
  uint local_28;
  undefined4 local_24;
  long local_20;
  undefined8 local_18;
  int local_10;
  undefined4 local_c;
  int iStack_8;
  
  FUN_ffffff8008014090();
  local_28 = *(uint *)(param_1 + -0x30);
  lVar6 = *(long *)(*(long *)(param_1 + 0x28) + 0x458);
  uVar3 = *(uint *)(param_2 + 0x24);
  pbVar10 = *(byte **)(param_2 + 0x28);
  local_20 = *(long *)(param_1 + -0x38) + *(long *)(lVar6 + 0x90);
  puVar7 = (undefined2 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24000c0,0x109);
  if (puVar7 == (undefined2 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800879be10);
    lVar13 = -0xc;
  }
  else {
    if ((int)uVar3 < 0x101) {
      local_24 = *(undefined4 *)(param_1 + -0x10);
      iVar12 = *(int *)(param_1 + -0xc);
      lVar13 = *(long *)(param_1 + 0x28);
      local_18 = *(undefined8 *)(param_1 + -0x18);
      lVar14 = *(long *)(lVar13 + 0x458);
      piVar8 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x20e);
      if (piVar8 == (int *)0x0) {
        iVar12 = 3;
        FUN_ffffff80080fcfec(&DAT_ffffff800879bff8);
      }
      else {
        lVar2 = (long)piVar8 + 0x10d;
        FUN_ffffff8008278580(lVar2,pbVar10,(long)(int)uVar3);
        *(undefined1 *)(lVar2 + (int)uVar3) = 0;
        if (iVar12 < 1) {
          iVar12 = 3;
          local_34 = 0;
        }
        else {
          iVar5 = 0;
          local_34 = 0;
          do {
            iVar5 = iVar5 + 1;
            iVar4 = FUN_ffffff80081e1c50(lVar13,piVar8,&local_18,&local_24,0xc);
            if (iVar4 < 0) {
LAB_ffffff80081e3d74:
              iVar12 = local_34 + 3;
              goto LAB_ffffff80081e3d7c;
            }
            uVar11 = piVar8[2] + 1;
            if (0x100 < uVar11) goto LAB_ffffff80081e3d74;
            iVar4 = FUN_ffffff80081e1c50(lVar13,piVar8 + 3,&local_18,&local_24,uVar11);
            if (iVar4 < 0) goto LAB_ffffff80081e3d74;
            *(undefined1 *)((long)piVar8 + (ulong)uVar11 + 0xc) = 0;
            iVar4 = FUN_ffffff8008270830(piVar8 + 3,lVar2);
            if (0 < iVar4) goto LAB_ffffff80081e3d74;
            local_34 = *piVar8;
            local_20 = (ulong)(uint)piVar8[1] + *(long *)(lVar14 + 0x90);
          } while (iVar12 != iVar5);
          iVar12 = local_34 + 3;
        }
LAB_ffffff80081e3d7c:
        uVar11 = -(local_34 + local_28);
        local_28 = local_34 + local_28 & 0x1fff;
        if (-1 < (int)uVar11) {
          local_28 = -(uVar11 & 0x1fff);
        }
        FUN_ffffff8008151e68(piVar8);
      }
LAB_ffffff80081e3da8:
      if (*(long *)(param_1 + 0x48) <= (long)iVar12) {
LAB_ffffff80081e3ec8:
        uVar9 = 0;
LAB_ffffff80081e3ecc:
        FUN_ffffff8008151e68(puVar7);
        lVar6 = FUN_ffffff8008176030(uVar9,param_2);
        return lVar6;
      }
      iVar5 = FUN_ffffff80081e1c50
                        (*(undefined8 *)(param_1 + 0x28),&local_10,&local_20,&local_28,0xc);
      if (-1 < iVar5) {
        iVar12 = iVar12 + 0xc;
        uVar11 = local_10 + 1;
        if (0x100 < uVar11) {
LAB_ffffff80081e3f3c:
          lVar13 = -5;
          goto LAB_ffffff80081e3f18;
        }
        while( true ) {
          uVar11 = uVar11 - 1;
          if (uVar11 == 0xffffffff) break;
          iVar5 = FUN_ffffff80081e1c50(*(undefined8 *)(param_1 + 0x28),puVar7,&local_20,&local_28,8)
          ;
          if (iVar5 < 0) goto LAB_ffffff80081e3f14;
          uVar1 = (ushort)puVar7[3] + 1;
          if (0x100 < uVar1) goto LAB_ffffff80081e3f3c;
          iVar12 = (ushort)puVar7[3] + 9 + iVar12;
          iVar5 = FUN_ffffff80081e1c50
                            (*(undefined8 *)(param_1 + 0x28),puVar7 + 4,&local_20,&local_28,uVar1);
          if (iVar5 < 0) goto LAB_ffffff80081e3f14;
          if (*pbVar10 < *(byte *)(puVar7 + 4)) goto LAB_ffffff80081e3ec8;
          if ((uVar3 == uVar1) &&
             (iVar5 = FUN_ffffff8008270a20(pbVar10,puVar7 + 4,(long)(int)uVar3), iVar5 == 0)) {
            uVar9 = FUN_ffffff80081e3b28
                              (*(undefined8 *)(param_1 + 0x28),(ulong)CONCAT42(local_c,*puVar7),
                               (short)puVar7[1] + iStack_8);
            goto LAB_ffffff80081e3ecc;
          }
        }
        goto LAB_ffffff80081e3da8;
      }
LAB_ffffff80081e3f14:
      lVar13 = (long)iVar5;
LAB_ffffff80081e3f18:
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879be50,*(long *)(param_1 + -0x38) + *(long *)(lVar6 + 0x90),
                 *(undefined4 *)(param_1 + -0x30));
    }
    else {
      lVar13 = -0x24;
    }
    FUN_ffffff8008151e68(puVar7);
  }
  return lVar13;
}

