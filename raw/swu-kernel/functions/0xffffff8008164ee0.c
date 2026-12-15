// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008164ee0
// address: 0xffffff8008164ee0
// body: available
// range: 0xffffff8008164ee0-0xffffff80081650eb inclusive
// range: 0xffffff80081650f0-0xffffff80081652c3 inclusive
// range: 0xffffff80081652c8-0xffffff80081652db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008164ee0(long *param_1,long param_2)

{
  long lVar1;
  ulong *puVar2;
  undefined8 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  lVar11 = *param_1;
  uVar9 = *(ulong *)(param_2 + 0x10);
  lVar8 = *(long *)(lVar11 + 200);
  if (uVar9 == 0) {
    return 0;
  }
  FUN_ffffff8008681820(lVar8);
  iVar7 = *(int *)(lVar8 + 0x4c);
  if (iVar7 == 0) {
    uVar3 = sp_el0;
    lVar10 = -0x20;
    FUN_ffffff8008030948(0xd,uVar3,0);
    goto LAB_ffffff8008165234;
  }
  uVar9 = uVar9 & 0xfff;
  if (*(int *)(lVar8 + 0x40) == 0 || uVar9 == 0) {
LAB_ffffff8008164f88:
    bVar4 = false;
    lVar10 = 0;
joined_r0xffffff8008164fac:
    while (iVar7 != 0) {
      uVar6 = *(uint *)(lVar8 + 0x40);
      uVar5 = *(uint *)(lVar8 + 0x48);
      if (uVar6 < uVar5) {
        lVar12 = *(long *)(lVar8 + 0x68);
        lVar13 = *(long *)(lVar8 + 0x80);
        lVar14 = (long)(int)(uVar6 + *(int *)(lVar8 + 0x44) & uVar5 - 1) * 0x28;
        lVar1 = lVar13 + lVar14;
        if (lVar12 == 0) {
          lVar12 = FUN_ffffff8008108e18(0x25200c2,0,&DAT_ffffff8008a86a00,0);
          if (lVar12 == 0) {
            if (lVar10 != 0) goto LAB_ffffff8008165210;
            lVar10 = -0xc;
            goto LAB_ffffff80081651e0;
          }
          *(long *)(lVar8 + 0x68) = lVar12;
          uVar5 = FUN_ffffff8008285380(lVar12,0,0x1000,param_2);
        }
        else {
          uVar5 = FUN_ffffff8008285380(lVar12,0,0x1000,param_2);
        }
        if ((uVar5 < 0x1000) && (*(long *)(param_2 + 0x10) != 0)) {
          if (lVar10 == 0) {
            lVar10 = -0xe;
          }
          goto LAB_ffffff8008165144;
        }
        lVar10 = lVar10 + (int)uVar5;
        *(long *)(lVar13 + lVar14) = lVar12;
        *(undefined4 *)(lVar1 + 8) = 0;
        *(uint *)(lVar1 + 0xc) = uVar5;
        *(undefined **)(lVar1 + 0x10) = &DAT_ffffff80086a9650;
        *(undefined4 *)(lVar1 + 0x18) = 0;
        if ((*(uint *)(lVar11 + 0x40) >> 0x10 & 1) != 0) {
          *(undefined4 *)(lVar1 + 0x18) = 8;
          *(undefined **)(lVar1 + 0x10) = &DAT_ffffff80086a9678;
        }
        uVar6 = uVar6 + 1;
        *(undefined8 *)(lVar8 + 0x68) = 0;
        *(uint *)(lVar8 + 0x40) = uVar6;
        if (*(long *)(param_2 + 0x10) == 0) goto LAB_ffffff8008165144;
        uVar5 = *(uint *)(lVar8 + 0x48);
        bVar4 = true;
      }
      if (uVar5 <= uVar6) {
        if ((*(uint *)(lVar11 + 0x40) >> 0xb & 1) != 0) {
          if (lVar10 != 0) goto LAB_ffffff8008165210;
          lVar10 = -0xb;
          goto LAB_ffffff80081651e0;
        }
        puVar2 = (ulong *)sp_el0;
        if ((*puVar2 & 1) != 0) {
          if (lVar10 != 0) goto LAB_ffffff8008165210;
          lVar10 = -0x200;
          goto LAB_ffffff80081651e0;
        }
        if (bVar4) {
          FUN_ffffff800806de68(lVar8 + 0x28,1,1,0x41);
          FUN_ffffff800816ed80(lVar8 + 0x70,0x1d,0x20001);
        }
        bVar4 = false;
        *(int *)(lVar8 + 0x58) = *(int *)(lVar8 + 0x58) + 1;
        FUN_ffffff8008164de0(lVar8);
        *(int *)(lVar8 + 0x58) = *(int *)(lVar8 + 0x58) + -1;
      }
      iVar7 = *(int *)(lVar8 + 0x4c);
    }
    uVar3 = sp_el0;
    FUN_ffffff8008030948(0xd,uVar3,0);
    if (lVar10 == 0) {
      lVar10 = -0x20;
LAB_ffffff80081651e0:
      FUN_ffffff8008681908(lVar8);
      if (!bVar4) {
        return lVar10;
      }
    }
    else {
LAB_ffffff8008165210:
      FUN_ffffff8008681908(lVar8);
      if (!bVar4) goto LAB_ffffff8008165174;
    }
  }
  else {
    lVar14 = *(long *)(lVar8 + 0x80);
    lVar12 = (long)(int)((*(int *)(lVar8 + 0x40) + *(int *)(lVar8 + 0x44)) - 1U &
                        *(int *)(lVar8 + 0x48) - 1U) * 0x28;
    lVar1 = lVar14 + lVar12;
    if ((**(int **)(lVar1 + 0x10) == 0) ||
       (lVar13 = (long)(*(int *)(lVar1 + 8) + *(int *)(lVar1 + 0xc)), 0x1000 < lVar13 + uVar9))
    goto LAB_ffffff8008164f88;
    iVar7 = (**(code **)(*(int **)(lVar1 + 0x10) + 2))(lVar8,lVar1);
    lVar10 = (long)iVar7;
    if (lVar10 != 0) {
LAB_ffffff8008165234:
      FUN_ffffff8008681908(lVar8);
      goto LAB_ffffff8008165174;
    }
    lVar10 = FUN_ffffff8008285380(*(undefined8 *)(lVar14 + lVar12),lVar13,uVar9,param_2);
    if (lVar10 < (long)uVar9) {
      lVar10 = -0xe;
      goto LAB_ffffff8008165234;
    }
    *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + (int)lVar10;
    if (*(long *)(param_2 + 0x10) != 0) {
      bVar4 = true;
      iVar7 = *(int *)(lVar8 + 0x4c);
      goto joined_r0xffffff8008164fac;
    }
LAB_ffffff8008165144:
    FUN_ffffff8008681908(lVar8);
  }
  FUN_ffffff800806de68(lVar8 + 0x28,1,1,0x41);
  FUN_ffffff800816ed80(lVar8 + 0x70,0x1d,0x20001);
LAB_ffffff8008165174:
  lVar8 = lVar10;
  if ((0 < lVar10) &&
     (iVar7 = FUN_ffffff800815e360(*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x28),1,0), iVar7 != 0
     )) {
    iVar7 = FUN_ffffff8008179408(lVar11);
    lVar8 = (long)iVar7;
    if (iVar7 == 0) {
      lVar8 = lVar10;
    }
    FUN_ffffff800815e2c8(*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x28),1);
  }
  return lVar8;
}

