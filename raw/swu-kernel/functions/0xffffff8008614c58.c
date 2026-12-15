// 功能：功能未能确认；根据 *(undefined1 *)((long)param_1 + 0x9b) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008614c58
// address: 0xffffff8008614c58
// body: available
// range: 0xffffff8008614c58-0xffffff8008614cdb inclusive
// range: 0xffffff8008614ce0-0xffffff8008614d23 inclusive
// range: 0xffffff8008614d28-0xffffff8008614dd3 inclusive
// range: 0xffffff8008614dd8-0xffffff8008614e9b inclusive
// range: 0xffffff8008614ea0-0xffffff8008614f0b inclusive
// range: 0xffffff8008614f10-0xffffff8008614f43 inclusive
// range: 0xffffff8008614f48-0xffffff8008614f83 inclusive
// range: 0xffffff8008614f88-0xffffff800861522b inclusive
// range: 0xffffff8008615230-0xffffff8008615333 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008614c58(long *param_1,byte *param_2,long param_3,char param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long *plVar13;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar1 = *(ushort *)((long)param_1 + 0xbe);
  uVar2 = *(ushort *)(param_1 + 0x18);
  uVar3 = *(ushort *)(param_2 + 2);
  uVar12 = (uint)uVar1 - (uint)uVar2;
  if ((uint)uVar1 < (uint)uVar2) {
    uVar12 = ((*(ushort *)((long)param_1 + 0x8a) + 1) - (uint)uVar2) + (uint)uVar1;
  }
  uVar7 = (uint)uVar1;
  if ((uint)uVar3 < (uint)uVar1 || uVar3 == uVar7) {
    if ((int)(uVar12 & 0xffff) < (int)(uVar7 - uVar3)) {
LAB_ffffff8008614cf4:
      FUN_ffffff8008611618(param_1,0x68);
      return 0;
    }
  }
  else if ((int)(uVar12 & 0xffff) <
           (int)(((*(ushort *)((long)param_1 + 0x8a) + 1) - (uint)uVar3) + uVar7))
  goto LAB_ffffff8008614cf4;
  switch(*(undefined1 *)((long)param_1 + 0x9b)) {
  case 1:
    break;
  default:
    return 0;
  case 3:
    if ((*param_2 >> 1 & 1) != 0) {
      FUN_ffffff8008611fd0(param_1);
      plVar9 = (long *)param_1[0x53];
      if (plVar9 == param_1 + 0x53) {
        plVar9 = (long *)0x0;
      }
      param_1[0x52] = (long)plVar9;
      uVar4 = *(undefined2 *)(param_2 + 2);
      *(undefined2 *)((long)param_1 + 0xcc) = 0;
      *(undefined1 *)((long)param_1 + 0x9b) = 0;
      *(undefined2 *)((long)param_1 + 0xbe) = uVar4;
      if (param_1[1] == 0) {
        *(undefined4 *)((long *)*param_1 + 2) =
             *(undefined4 *)(*(long *)(*(long *)*param_1 + 0x540) + 0x618);
      }
      else {
        *(uint *)(*param_1 + 0x10) = (uint)*(ushort *)(*(long *)(param_1[1] + 0x540) + 0x632);
      }
      FUN_ffffff800826f480(7,param_1 + 0x15);
      FUN_ffffff8008612cd0(param_1);
      if (param_4 != '\b') {
        iVar8 = FUN_ffffff80086148c0(param_1,param_2,0,param_4);
        return iVar8;
      }
    }
    return -0x47;
  case 4:
    if ((*param_2 >> 2 & 1) == 0) {
      return -0x47;
    }
    FUN_ffffff800826f450(4,param_1 + 0x15);
    *(undefined1 *)((long)param_1 + 0x9b) = 0;
    FUN_ffffff8008611fd0(param_1,*(undefined2 *)(param_2 + 2));
    plVar9 = (long *)param_1[0x53];
    if (plVar9 == param_1 + 0x53) {
      plVar9 = (long *)0x0;
    }
    param_1[0x52] = (long)plVar9;
    uVar4 = *(undefined2 *)(param_2 + 2);
    *(undefined2 *)((long)param_1 + 0xcc) = 0;
    *(undefined2 *)((long)param_1 + 0xbe) = uVar4;
    if (param_1[1] == 0) {
      *(undefined4 *)((long *)*param_1 + 2) =
           *(undefined4 *)(*(long *)(*(long *)*param_1 + 0x540) + 0x618);
    }
    else {
      *(uint *)(*param_1 + 0x10) = (uint)*(ushort *)(*(long *)(param_1[1] + 0x540) + 0x632);
    }
  case 0:
    iVar8 = FUN_ffffff80086148c0(param_1,param_2,param_3,param_4);
    return iVar8;
  }
  switch(param_4) {
  case '\b':
    uVar1 = *(ushort *)(param_2 + 4);
    uVar6 = FUN_ffffff800860fd40(param_1,uVar1);
    switch(uVar6) {
    case 0:
      uVar12 = uVar1 + 1;
      FUN_ffffff80086133f8(param_1,param_2,0,3);
      FUN_ffffff80084c9238(param_1 + 0x56,param_3);
      uVar7 = *(ushort *)((long)param_1 + 0x8a) + 1;
      sVar5 = 0;
      if (uVar7 != 0) {
        sVar5 = (short)(uVar12 / uVar7);
      }
      *(short *)((long)param_1 + 0xc2) = (short)uVar12 - sVar5 * (short)uVar7;
      return 0;
    case 1:
      uVar10 = (ulong)(*(ushort *)(param_1 + 0x59) & *(ushort *)((long)param_1 + 0x2cc));
      *(undefined2 *)(param_1 + 0x59) = *(undefined2 *)(param_1[0x5a] + uVar10 * 2);
      *(undefined2 *)(param_1[0x5a] + uVar10 * 2) = 0xffff;
      if ((short)param_1[0x59] == -0x8000) {
        *(undefined2 *)(param_1 + 0x59) = 0xffff;
        *(undefined2 *)((long)param_1 + 0x2ca) = 0xffff;
      }
      plVar9 = param_1 + 0x56;
      FUN_ffffff80086133f8(param_1,param_2,0,3);
      FUN_ffffff80084c9238(plVar9,param_3);
      while( true ) {
        if (((uint)param_1[0x15] >> 5 & 1) != 0) {
          iVar8 = 0;
          plVar13 = (long *)param_1[0x56];
          goto LAB_ffffff80086151a0;
        }
        plVar13 = (long *)*plVar9;
        if (plVar9 == plVar13) break;
        while (*(short *)((long)plVar13 + 0x34) != *(short *)((long)param_1 + 0xc4)) {
          plVar13 = (long *)*plVar13;
          if (plVar9 == plVar13) {
            return 0;
          }
        }
        if (plVar13 == (long *)0x0) {
          return 0;
        }
        FUN_ffffff80084c92a0(plVar13,plVar9);
        uVar12 = *(ushort *)((long)param_1 + 0xc4) + 1;
        uVar7 = *(ushort *)((long)param_1 + 0x8a) + 1;
        sVar5 = 0;
        if (uVar7 != 0) {
          sVar5 = (short)(uVar12 / uVar7);
        }
        *(short *)((long)param_1 + 0xc4) = (short)uVar12 - sVar5 * (short)uVar7;
        iVar8 = FUN_ffffff8008610f88(param_1,plVar13,plVar13 + 6);
        if (iVar8 != 0) {
          plVar13 = (long *)param_1[0x56];
LAB_ffffff80086151a0:
          if (plVar9 != plVar13) {
            return iVar8;
          }
LAB_ffffff80086151a8:
          *(undefined1 *)((long)param_1 + 0x9b) = 0;
          FUN_ffffff8008613268(param_1);
          return iVar8;
        }
      }
      iVar8 = 0;
      goto LAB_ffffff80086151a8;
    case 2:
      FUN_ffffff80084c9238(param_1 + 0x56,param_3);
      FUN_ffffff80086133f8(param_1,param_2,0,3);
      FUN_ffffff8008611e38(param_1,*(undefined2 *)(param_2 + 4));
      return 0;
    case 3:
      plVar9 = param_1 + 0x59;
      FUN_ffffff80084c9238(param_1 + 0x56,param_3);
      FUN_ffffff80086133f8(param_1,param_2,0,3);
      uVar1 = *(ushort *)(param_1 + 0x59);
      uVar2 = *(ushort *)(param_2 + 4);
      uStack_10 = 0;
      local_8 = 0;
      local_18 = 0xc1;
      uVar12 = (uint)uVar1;
      while( true ) {
        uVar10 = (ulong)(uVar12 & *(ushort *)((long)param_1 + 0x2cc));
        *(short *)plVar9 = *(short *)(param_1[0x5a] + uVar10 * 2);
        *(undefined2 *)(param_1[0x5a] + uVar10 * 2) = 0xffff;
        if ((short)*plVar9 == -0x8000) {
          *(short *)plVar9 = -1;
          *(undefined2 *)((long)param_1 + 0x2ca) = 0xffff;
        }
        if (uVar12 == uVar2 || uVar12 == 0xffff) break;
        sVar5 = (short)uVar12;
        local_18._0_4_ = CONCAT22(sVar5,(undefined2)local_18);
        FUN_ffffff8008611b38(param_1,&local_18);
        lVar11 = param_1[0x5a];
        uVar10 = (ulong)(uVar12 & *(ushort *)((long)param_1 + 0x2cc));
        if (*(short *)(lVar11 + uVar10 * 2) == -1) {
          if (*(ushort *)((long)param_1 + 0x2ca) == 0xffff) {
            *(short *)plVar9 = sVar5;
          }
          else {
            *(short *)(lVar11 + (ulong)(*(ushort *)((long)param_1 + 0x2cc) &
                                       *(ushort *)((long)param_1 + 0x2ca)) * 2) = sVar5;
            lVar11 = param_1[0x5a];
          }
          *(short *)((long)param_1 + 0x2ca) = sVar5;
          *(undefined2 *)(lVar11 + uVar10 * 2) = 0x8000;
        }
        uVar12 = (uint)*(ushort *)(param_1 + 0x59);
        if (uVar1 == uVar12) {
          return 0;
        }
      }
      return 0;
    case 4:
    case 7:
      break;
    case 5:
      FUN_ffffff80086133f8(param_1,param_2,0,3);
      break;
    default:
      FUN_ffffff8008611618(param_1,0x68);
    }
    break;
  case '\t':
    FUN_ffffff80086133f8(param_1,param_2,0,3);
    if ((*param_2 >> 2 & 1) == 0) {
      if ((*param_2 >> 1 & 1) == 0) {
        iVar8 = FUN_ffffff800826f4f0(4,param_1 + 0x15);
        if (((iVar8 != 0) && (*(short *)((long)param_1 + 0xcc) != 0)) && ((param_1[0x3a] & 1U) == 0)
           ) {
          FUN_ffffff80086129c8(param_1);
        }
        FUN_ffffff8008613268(param_1);
      }
      else {
        iVar8 = FUN_ffffff800826f4f0(4,param_1 + 0x15);
        if (((iVar8 != 0) && (*(short *)((long)param_1 + 0xcc) != 0)) && ((param_1[0x3a] & 1U) == 0)
           ) {
          FUN_ffffff80086129c8(param_1);
        }
        FUN_ffffff800826f480(7,param_1 + 0x15);
        FUN_ffffff8008611f78(param_1);
      }
    }
    else {
      FUN_ffffff800826f450(4,param_1 + 0x15);
      iVar8 = FUN_ffffff800826f4f0(6,param_1 + 0x15);
      if (iVar8 == 0) {
        *param_2 = *param_2 & 0xfb;
        FUN_ffffff8008612650(param_1,param_2);
      }
      FUN_ffffff8008612a40(param_1);
    }
    break;
  case '\n':
    FUN_ffffff80086145c8(param_1,param_2);
    break;
  case '\v':
    FUN_ffffff800826f480(4,param_1 + 0x15);
    FUN_ffffff80086133f8(param_1,param_2,0,3);
    if ((*param_2 >> 1 & 1) == 0) {
      uStack_10 = 0;
      local_18._0_4_ = CONCAT22(*(undefined2 *)((long)param_1 + 0xc4),1);
      local_18 = (ulong)(uint)local_18;
      local_8 = 0;
      FUN_ffffff8008611b38(param_1);
    }
    else {
      FUN_ffffff8008611f78(param_1);
    }
    break;
  case '\f':
    FUN_ffffff8008614710(param_1,param_2);
  }
  if (param_3 != 0) {
    FUN_ffffff80084c9b70(param_3);
  }
  return 0;
}

