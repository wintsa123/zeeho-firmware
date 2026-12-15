// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80084ffc40
// address: 0xffffff80084ffc40
// body: available
// range: 0xffffff80084ffc40-0xffffff80084ffec3 inclusive
// range: 0xffffff80084ffec8-0xffffff80084fff03 inclusive
// range: 0xffffff80084fff08-0xffffff80084fffbb inclusive
// range: 0xffffff80084fffc0-0xffffff8008500013 inclusive
// range: 0xffffff8008500018-0xffffff80085000bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80084ffc40
                 (long param_1,long *param_2,short param_3,char param_4,code *param_5,
                 undefined8 param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
  lVar15 = *(long *)(param_1 + 0x15b8);
  lVar5 = tpidr_el1;
  if (((ushort)(param_3 - 2U) < 0xb) &&
     (uVar16 = *(ulong *)(&DAT_ffffff8008703e68 + (ulong)(ushort)(param_3 - 2) * 8), uVar16 != 0)) {
    lVar9 = *(long *)(lVar15 + lVar5);
    lVar3 = lVar15 + lVar5;
    if (lVar9 != 0) {
      if (*(int *)(lVar3 + 0x10) != 0) {
        FUN_ffffff80083592f0(lVar3 + 0xc,4);
        *(undefined4 *)(lVar3 + 0x10) = 0;
        FUN_ffffff80084ff998(param_1 + 0x15b0,lVar3,0);
        lVar9 = *(long *)(lVar15 + lVar5);
      }
      uVar11 = (uVar16 & 0x1fffffffffffffff) << 1;
      uVar10 = (uint)uVar11;
      uVar13 = uVar10 * 4 + -0x21524111 + *(int *)(lVar3 + 0xc);
      uVar12 = uVar13;
      uVar7 = uVar13;
      plVar14 = param_2;
      while (3 < uVar10) {
        uVar10 = (int)uVar11 - 3;
        uVar11 = (ulong)uVar10;
        uVar7 = uVar7 + (int)plVar14[1];
        iVar4 = uVar12 + *(int *)((long)plVar14 + 4);
        iVar1 = iVar4 + uVar7;
        uVar13 = ((int)*plVar14 - uVar7) + uVar13 ^ (uVar7 >> 0x1c | uVar7 * 0x10);
        iVar2 = uVar13 + iVar1;
        uVar13 = iVar4 - uVar13 ^ (uVar13 >> 0x1a | uVar13 << 6);
        iVar4 = uVar13 + iVar2;
        uVar13 = iVar1 - uVar13 ^ (uVar13 >> 0x18 | uVar13 << 8);
        iVar1 = uVar13 + iVar4;
        uVar7 = iVar2 - uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10);
        uVar13 = uVar7 + iVar1;
        uVar7 = iVar4 - uVar7 ^ (uVar7 >> 0xd | uVar7 << 0x13);
        uVar12 = uVar7 + uVar13;
        uVar7 = iVar1 - uVar7 ^ (uVar7 >> 0x1c | uVar7 << 4);
        plVar14 = (long *)((long)plVar14 + 0xc);
      }
      if (uVar10 == 2) {
LAB_ffffff80084fff10:
        uVar12 = uVar12 + *(int *)((long)plVar14 + 4);
LAB_ffffff80084fff18:
        uVar7 = (uVar12 ^ uVar7) - (uVar12 >> 0x12 | uVar12 << 0xe);
        uVar13 = (uVar13 + (int)*plVar14 ^ uVar7) - (uVar7 >> 0x15 | uVar7 * 0x800);
        uVar12 = (uVar12 ^ uVar13) - (uVar13 >> 7 | uVar13 * 0x2000000);
        uVar7 = (uVar7 ^ uVar12) - (uVar12 >> 0x10 | uVar12 * 0x10000);
        uVar13 = (uVar13 ^ uVar7) - (uVar7 >> 0x1c | uVar7 * 0x10);
        uVar13 = (uVar12 ^ uVar13) - (uVar13 >> 0x12 | uVar13 * 0x4000);
        uVar7 = (uVar7 ^ uVar13) - (uVar13 >> 8 | uVar13 * 0x1000000);
      }
      else {
        if (uVar10 == 3) {
          uVar7 = uVar7 + (int)plVar14[1];
          goto LAB_ffffff80084fff10;
        }
        if (uVar10 == 1) goto LAB_ffffff80084fff18;
      }
      iVar4 = 1 << (ulong)(*(uint *)(param_1 + 0x15b0) & 0x1f);
      uVar11 = (ulong)(iVar4 - 1U & uVar7);
      plVar14 = *(long **)(lVar9 + uVar11 * 8);
      if (plVar14 != (long *)0x0) {
        do {
          if (((param_1 == plVar14[2]) && ((short)plVar14[3] == param_3)) &&
             (*(char *)((long)plVar14 + 0x1a) == param_4)) {
            plVar17 = param_2;
            plVar8 = plVar14 + 4;
            while( true ) {
              plVar6 = plVar17 + 1;
              if (*plVar17 != *plVar8) break;
              plVar17 = plVar6;
              plVar8 = plVar8 + 1;
              if (param_2 + uVar16 <= plVar6) {
                if (*(int *)((long)plVar14 + 0x1c) != *(int *)(param_1 + 0x1610)) {
                  plVar17 = (long *)plVar14[0xe];
                  lVar5 = 0;
                  if (plVar17 != (long *)0x0) {
                    (**(code **)(*plVar17 + 0x10))(plVar17);
                    plVar14[0xe] = 0;
                    lVar5 = 0;
                  }
                  goto LAB_ffffff80084ffe60;
                }
                if ((undefined8 *)plVar14[0xe] == (undefined8 *)0x0) goto LAB_ffffff80084fffc0;
                plVar17 = (long *)(*(code *)**(undefined8 **)plVar14[0xe])();
                if (plVar17 != (long *)0x0) goto LAB_ffffff80084ffe94;
                lVar5 = plVar14[0xe];
                goto LAB_ffffff80084ffe60;
              }
            }
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      if (*(int *)(param_1 + 0x15dc) < *(int *)(lVar3 + 8)) {
        iVar1 = 0;
        if (iVar4 != 0) {
          iVar1 = *(int *)(param_1 + 0x15d8) / iVar4;
        }
        FUN_ffffff80084ff998(param_1 + 0x15b0,lVar3,iVar1);
        uVar13 = *(uint *)(param_1 + 0x1628);
      }
      else {
        uVar13 = *(uint *)(param_1 + 0x1628);
      }
      plVar17 = (long *)0xffffffffffffff97;
      iVar4 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
      if ((uint)(*(int *)(param_1 + 0x15dc) * 2 * iVar4) < uVar13) goto LAB_ffffff80084ffe94;
      plVar14 = (long *)FUN_ffffff8008150870(DAT_ffffff80089c0810,0x2080020);
      if (plVar14 != (long *)0x0) {
        *(short *)(plVar14 + 3) = param_3;
        *(char *)((long)plVar14 + 0x1a) = param_4;
        plVar14[2] = param_1;
        FUN_ffffff8008270300(plVar14 + 4,param_2,uVar16 * 8);
        plVar14[0xe] = 0;
        lVar5 = *(long *)(lVar15 + lVar5);
        lVar15 = *(long *)(lVar5 + uVar11 * 8);
        *plVar14 = lVar15;
        if (lVar15 != 0) {
          *(long **)(lVar15 + 8) = plVar14;
        }
        *(long **)(lVar5 + uVar11 * 8) = plVar14;
        plVar14[1] = lVar5 + uVar11 * 8;
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
        lVar5 = plVar14[0xe];
LAB_ffffff80084ffe60:
        plVar14[0xe] = 0;
        plVar17 = (long *)(*param_5)(param_1,param_2,param_3,param_4,lVar5,param_6);
        iVar4 = *(int *)(param_1 + 0x1610);
        *(int *)((long)plVar14 + 0x1c) = iVar4;
        if (plVar17 < (long *)0xfffffffffffff001) {
          plVar14[0xe] = (long)plVar17;
        }
        else {
          *(int *)((long)plVar14 + 0x1c) = iVar4 + -1;
        }
        goto LAB_ffffff80084ffe94;
      }
    }
  }
  plVar17 = (long *)(*param_5)(param_1,param_2,param_3,param_4,0,param_6);
  if (plVar17 == (long *)0x0) {
LAB_ffffff80084fffc0:
    plVar17 = (long *)0x0;
  }
  else if (plVar17 < (long *)0xfffffffffffff001) {
    (**(code **)(*plVar17 + 0x10))();
  }
LAB_ffffff80084ffe94:
  FUN_ffffff8008026538(0xffffff80084ffe94,0x200);
  return plVar17;
}

