// 功能：功能未能确认；可见对 CARRY8、SUB86 的调用。
// rea decompile_all
// name: FUN_ffffff800861bb80
// address: 0xffffff800861bb80
// body: available
// range: 0xffffff800861bb80-0xffffff800861bc4b inclusive
// range: 0xffffff800861bc50-0xffffff800861bd8b inclusive
// range: 0xffffff800861bd90-0xffffff800861bde3 inclusive
// range: 0xffffff800861bde8-0xffffff800861bf1b inclusive
// range: 0xffffff800861bf20-0xffffff800861c083 inclusive
// range: 0xffffff800861c088-0xffffff800861c12b inclusive
// range: 0xffffff800861c130-0xffffff800861c1cb inclusive
// range: 0xffffff800861c1d0-0xffffff800861c203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff800861bb80(long param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  undefined1 uVar5;
  byte bVar6;
  long lVar7;
  undefined7 uVar8;
  bool bVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  undefined4 local_18;
  ushort local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 0x20);
  plVar14 = *(long **)(lVar13 + 0x2d0);
  if (param_2 == 6) {
    lVar7 = sp_el0;
    bVar9 = (uint *)0xfffffffffffffffb < param_5;
    puVar4 = param_5 + 1;
    uVar1 = 0;
    if (!bVar9 || puVar4 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar9) {
      puVar4 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar9)) &&
        puVar4 != (uint *)(uVar1 + !bVar9)) {
      return 0xfffffff2;
    }
    if (((ulong)param_5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_5 = (uint *)0x0;
    }
    uVar10 = *param_5;
    FUN_ffffff80084c5920(lVar13,0);
    if (param_3 == 2) {
      if ((*(char *)(lVar13 + 0x12) != '\x01') &&
         ((uVar12 = 0xffffff95, *(char *)(lVar13 + 0x12) != '\x06' ||
          ((*(ulong *)(lVar13 + 0x2c0) & 1) == 0)))) goto LAB_ffffff800861bc2c;
      lVar7 = sp_el0;
      if (6 < uVar10) {
        uVar10 = 6;
      }
      uVar11 = (ulong)uVar10;
      local_18 = CONCAT22(*(undefined2 *)(*(long *)*plVar14 + 0x39),
                          *(undefined2 *)(*(long *)*plVar14 + 0x30));
      local_14 = (ushort)*(byte *)(*(long *)*plVar14 + 0x3b);
      bVar9 = CARRY8((ulong)param_4,uVar11);
      uVar1 = (long)param_4 + uVar11;
      uVar3 = 0;
      if (!bVar9 || uVar1 == 0) {
        uVar3 = *(ulong *)(lVar7 + 8);
      }
      if (bVar9) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar9) || uVar1 == uVar3 + !bVar9)
      goto LAB_ffffff800861c114;
    }
    else {
      if (param_3 == 3) {
        uVar10 = 0;
        bVar6 = *(char *)((long)plVar14 + 0x41) - 1;
        if (bVar6 < 4) {
          uVar10 = *(uint *)(&DAT_ffffff800870db00 + (ulong)bVar6 * 4);
        }
        lVar7 = sp_el0;
        uVar2 = uVar10 | 1;
        if ((plVar14[0x16] & 1U) == 0) {
          uVar2 = uVar10;
        }
        uVar10 = uVar2 | 0x10;
        if ((plVar14[0x16] & 4U) == 0) {
          uVar10 = uVar2;
        }
        bVar9 = (uint *)0xfffffffffffffffb < param_4;
        puVar4 = param_4 + 1;
        uVar1 = 0;
        if (!bVar9 || puVar4 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar9) {
          puVar4 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar9) ||
            puVar4 == (uint *)(uVar1 + !bVar9)) {
          if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (uint *)0x0;
          }
          *param_4 = uVar10;
          uVar12 = 0;
          goto LAB_ffffff800861bc2c;
        }
        goto LAB_ffffff800861bd84;
      }
      if (param_3 != 1) goto switchD_ffffff800861bca4_caseD_5;
      if ((*(byte *)((long)plVar14 + 0x2e) - 1 < 2) &&
         (uVar12 = 0xffffffea, *(short *)((long)plVar14 + 0x36) != 4)) goto LAB_ffffff800861bc2c;
      lVar7 = sp_el0;
      if (0xc < uVar10) {
        uVar10 = 0xc;
      }
      uVar11 = (ulong)uVar10;
      local_10 = CONCAT17(*(undefined1 *)((long)plVar14 + 0x86),
                          CONCAT16(*(undefined1 *)((long)plVar14 + 0x3e),
                                   CONCAT24(*(undefined2 *)((long)plVar14 + 0x3c),
                                            CONCAT22((short)plVar14[7],
                                                     *(undefined2 *)((long)plVar14 + 0x3a)))));
      local_8 = CONCAT22((short)plVar14[0x11],(ushort)*(byte *)((long)plVar14 + 0x8e));
      bVar9 = CARRY8((ulong)param_4,uVar11);
      uVar1 = (long)param_4 + uVar11;
      uVar3 = 0;
      if (!bVar9 || uVar1 == 0) {
        uVar3 = *(ulong *)(lVar7 + 8);
      }
      if (bVar9) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar9) || uVar1 == uVar3 + !bVar9)
      goto LAB_ffffff800861c06c;
    }
    goto joined_r0xffffff800861be3c;
  }
  if (param_2 != 0x112) {
    return 0xffffffa4;
  }
  lVar7 = sp_el0;
  bVar9 = (uint *)0xfffffffffffffffb < param_5;
  puVar4 = param_5 + 1;
  uVar1 = 0;
  if (!bVar9 || puVar4 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar9) {
    puVar4 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar9)) &&
      puVar4 != (uint *)(uVar1 + !bVar9)) {
    return 0xfffffff2;
  }
  if (((ulong)param_5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
    param_5 = (uint *)0x0;
  }
  uVar10 = *param_5;
  FUN_ffffff80084c5920(lVar13,0);
  uVar1 = local_10;
  switch(param_3) {
  case 4:
    uVar12 = 0xffffffea;
    if (1 < (byte)(*(char *)((long)plVar14 + 0x3f) - 3U) &&
        *(char *)((long)plVar14 + 0x3f) != '\x01') goto LAB_ffffff800861bc2c;
    uVar8 = (undefined7)(local_10 >> 8);
    if ((long *)*plVar14 == (long *)0x0) {
      local_10 = CONCAT71(uVar8,*(undefined1 *)((long)plVar14 + 0x41)) & 0xffffffffffff00ff;
    }
    else {
      uVar5 = *(undefined1 *)(*(long *)*plVar14 + 0x5a);
      local_10 = CONCAT71(uVar8,uVar5) & 0xffffffffffff00ff;
      if (*(char *)(lVar13 + 0x12) == '\x01') {
        local_10._2_6_ = SUB86(uVar1,2);
        local_10._0_2_ = CONCAT11(*(undefined1 *)(*(long *)*plVar14 + 0x5d),uVar5);
      }
    }
    lVar7 = sp_el0;
    if (2 < uVar10) {
      uVar10 = 2;
    }
    uVar11 = (ulong)uVar10;
    bVar9 = CARRY8((ulong)param_4,uVar11);
    uVar1 = (long)param_4 + uVar11;
    uVar3 = 0;
    if (!bVar9 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar7 + 8);
    }
    if (bVar9) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar9) || uVar1 == uVar3 + !bVar9) {
LAB_ffffff800861c06c:
      uVar11 = FUN_ffffff800826fd00(param_4,&local_10,uVar11);
    }
    goto joined_r0xffffff800861be3c;
  default:
switchD_ffffff800861bca4_caseD_5:
    uVar12 = 0xffffffa4;
    goto LAB_ffffff800861bc2c;
  case 7:
    if ((*(char *)(lVar13 + 0x12) != '\x03') &&
       (uVar12 = 0xffffffea, *(char *)(lVar13 + 0x12) != '\x04')) goto LAB_ffffff800861bc2c;
    lVar7 = sp_el0;
    bVar9 = (uint *)0xfffffffffffffffb < param_4;
    puVar4 = param_4 + 1;
    uVar1 = 0;
    if (!bVar9 || puVar4 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar9) {
      puVar4 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar9) ||
        puVar4 == (uint *)(uVar1 + !bVar9)) {
      if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (uint *)0x0;
      }
      *param_4 = (uint)*(undefined8 *)(lVar13 + 0x2c0) & 1;
      uVar12 = 0;
      goto LAB_ffffff800861bc2c;
    }
    break;
  case 8:
    lVar7 = sp_el0;
    bVar9 = (uint *)0xfffffffffffffffb < param_4;
    puVar4 = param_4 + 1;
    uVar1 = 0;
    if (!bVar9 || puVar4 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar9) {
      puVar4 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar9) ||
        puVar4 == (uint *)(uVar1 + !bVar9)) {
      if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (uint *)0x0;
      }
      *param_4 = (uint)((ulong)plVar14[0x16] >> 3) & 1;
      uVar12 = 0;
      goto LAB_ffffff800861bc2c;
    }
    break;
  case 9:
    uVar12 = 0xffffffea;
    if ((*(ushort *)(lVar13 + 0x14a) & 0xfffd) != 1 && *(ushort *)(lVar13 + 0x14a) != 5)
    goto LAB_ffffff800861bc2c;
    lVar7 = sp_el0;
    uVar11 = (ulong)(uVar10 != 0);
    local_18 = CONCAT31(local_18._1_3_,(char)((ulong)plVar14[0x16] >> 1)) & 0xffffff01;
    bVar9 = CARRY8((ulong)param_4,uVar11);
    uVar1 = (long)param_4 + uVar11;
    uVar3 = 0;
    if (!bVar9 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar7 + 8);
    }
    if (bVar9) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar9) || uVar1 == uVar3 + !bVar9) {
LAB_ffffff800861c114:
      uVar11 = FUN_ffffff800826fd00(param_4,&local_18,uVar11);
    }
joined_r0xffffff800861be3c:
    if (uVar11 == 0) {
LAB_ffffff800861bd08:
      uVar12 = 0;
    }
    else {
      uVar12 = 0xfffffff2;
    }
    goto LAB_ffffff800861bc2c;
  case 10:
    lVar7 = sp_el0;
    bVar9 = (uint *)0xfffffffffffffffb < param_4;
    puVar4 = param_4 + 1;
    uVar1 = 0;
    if (!bVar9 || puVar4 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar9) {
      puVar4 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar9) ||
        puVar4 == (uint *)(uVar1 + !bVar9)) {
      if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (uint *)0x0;
      }
      *param_4 = (uint)*(byte *)(plVar14 + 8);
      uVar12 = 0;
      goto LAB_ffffff800861bc2c;
    }
    break;
  case 0xc:
    uVar12 = 0xffffffea;
    if ((1 < *(byte *)((long)plVar14 + 0x2e) - 1) ||
       (uVar12 = 0xffffff95, *(char *)(lVar13 + 0x12) != '\x01')) goto LAB_ffffff800861bc2c;
    lVar7 = sp_el0;
    bVar9 = (uint *)0xfffffffffffffffd < param_4;
    uVar1 = (long)param_4 + 2;
    uVar3 = 0;
    if (!bVar9 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar7 + 8);
    }
    if (bVar9) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar9)) && uVar1 != uVar3 + !bVar9)
    break;
    if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *(undefined2 *)param_4 = *(undefined2 *)((long)plVar14 + 0x3a);
    goto LAB_ffffff800861bd08;
  case 0xd:
    uVar12 = 0xffffffea;
    if (1 < *(byte *)((long)plVar14 + 0x2e) - 1) goto LAB_ffffff800861bc2c;
    lVar7 = sp_el0;
    bVar9 = (uint *)0xfffffffffffffffd < param_4;
    uVar1 = (long)param_4 + 2;
    uVar3 = 0;
    if (!bVar9 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar7 + 8);
    }
    if (bVar9) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar9) || uVar1 == uVar3 + !bVar9) {
      if (((ulong)param_4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (uint *)0x0;
      }
      *(short *)param_4 = (short)plVar14[7];
      goto LAB_ffffff800861bd08;
    }
  }
LAB_ffffff800861bd84:
  uVar12 = 0xfffffff2;
LAB_ffffff800861bc2c:
  FUN_ffffff80084c63a8(lVar13);
  return uVar12;
}

