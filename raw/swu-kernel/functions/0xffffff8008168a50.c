// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008168a50
// address: 0xffffff8008168a50
// body: available
// range: 0xffffff8008168a50-0xffffff8008168d5b inclusive
// range: 0xffffff8008168d60-0xffffff8008168e13 inclusive
// range: 0xffffff8008168e18-0xffffff8008168eab inclusive
// range: 0xffffff8008168eb0-0xffffff8008169013 inclusive
// range: 0xffffff8008169018-0xffffff8008169053 inclusive
// range: 0xffffff8008169058-0xffffff80081690bb inclusive
// range: 0xffffff80081690c0-0xffffff80081690d3 inclusive
// range: 0xffffff80081690d8-0xffffff8008169133 inclusive
// range: 0xffffff8008169138-0xffffff80081691db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008168a50
                (undefined8 param_1,long param_2,uint *param_3,long param_4,uint *param_5,
                long *param_6,ulong param_7)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  bool bVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  uint local_48;
  ulong local_38;
  undefined8 local_28 [5];
  
  uVar16 = param_7 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_3 + 0xc);
  lVar13 = *(long *)(param_5 + 0xc);
  uVar1 = *param_3 & 0x600000;
  uVar6 = *(uint *)(*(long *)(param_4 + 0x28) + 0x460);
  bVar2 = uVar1 == 0x200000;
  if ((*param_3 >> 0x1a & 1) == 0) {
    uVar5 = *param_5;
    lVar9 = lVar14;
  }
  else {
    lVar9 = (**(code **)(*(long *)(param_3 + 0x18) + 0x60))(param_3,0,0);
    uVar5 = *param_5;
    lVar9 = *(long *)(lVar9 + 0x30);
  }
  puVar10 = param_5;
  if ((uVar5 >> 0x1a & 1) != 0) {
    puVar10 = (uint *)(**(code **)(*(long *)(param_5 + 0x18) + 0x60))(param_5,0,0);
  }
  if (*(long *)(puVar10 + 0xc) == lVar9) {
    return 0;
  }
  uVar8 = FUN_ffffff8008168288(param_1,param_2,param_3,bVar2);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  if (lVar13 == 0) {
    if (*(long *)(param_5 + 0xc) != 0) {
      return 0xffffffef;
    }
    if ((*(uint *)(param_4 + 0xc) >> 4 & 1) != 0) {
      return 0xfffffffe;
    }
    lVar9 = sp_el0;
    if ((*(int *)(*(long *)(lVar9 + 0x5c0) + 0x1c) == -1) ||
       (*(int *)(*(long *)(lVar9 + 0x5c0) + 0x20) == -1)) {
      return 0xffffffb5;
    }
    uVar5 = FUN_ffffff8008167998(param_1,param_4,3);
    local_48 = 0;
  }
  else {
    bVar3 = (*param_5 & 0x600000) == 0x200000;
    local_48 = (uint)bVar3;
    bVar11 = bVar2;
    if (((uint)param_7 >> 1 & 1) != 0) {
      bVar11 = bVar3;
    }
    uVar5 = FUN_ffffff8008168288(param_1,param_4,param_5,bVar11);
  }
  local_38 = (ulong)uVar5;
  if (uVar5 != 0) {
    return (ulong)uVar5;
  }
  if (*(long *)(*(long *)(param_2 + 0x20) + 0x68) == 0) {
    return 0xffffffff;
  }
  if (param_4 != param_2) {
    if ((uVar1 == 0x200000) && (uVar8 = FUN_ffffff8008167998(param_1,lVar14,2), (int)uVar8 != 0)) {
      return uVar8;
    }
    if (((local_48 & (uint)(uVar16 >> 1) & 1) != 0) &&
       (uVar8 = FUN_ffffff8008167998(param_1,lVar13,2), (int)uVar8 != 0)) {
      return uVar8;
    }
  }
  FUN_ffffff8008172a90(local_28,param_3);
  if (param_5 != (uint *)0x0) {
    FUN_ffffff800827d1b8(param_5 + 0x16);
  }
  if ((uVar1 == 0x200000) && (((uint)param_7 >> 1 & 1) == 0)) {
    if (lVar13 != 0) {
      FUN_ffffff8008681dc8(lVar13 + 0xa0);
    }
  }
  else {
    FUN_ffffff8008178cc8(lVar14,lVar13);
  }
  if ((((*param_3 >> 0x10 & 1) != 0) && (cVar4 = FUN_ffffff8008180bd8(param_3), cVar4 != '\0')) ||
     (((*param_5 >> 0x10 & 1) != 0 && (cVar4 = FUN_ffffff8008180bd8(param_5), cVar4 != '\0')))) {
    uVar6 = 0xfffffff0;
    goto joined_r0xffffff80081690b4;
  }
  if (uVar6 == 0 || param_4 == param_2) {
LAB_ffffff8008168ba8:
    if (uVar1 == 0x200000) {
      uVar6 = (uint)(lVar13 != 0);
      uVar5 = (uint)(lVar13 != 0);
      if ((uVar6 & (uint)((uVar16 ^ 2) >> 1) & 1) != 0) {
        FUN_ffffff80081748c0(param_5);
        uVar5 = uVar6;
      }
    }
    else {
LAB_ffffff80081690d8:
      DataMemoryBarrier(2,3);
      lVar9 = *(long *)(lVar14 + 0x158);
      if ((lVar9 != 0) &&
         ((lVar9 + 0x28 != *(long *)(lVar9 + 0x28) || (lVar9 + 0x28 != *(long *)(lVar9 + 0x30))))) {
        uVar6 = FUN_ffffff80081b33a0(lVar14,0x801,4);
        if (uVar6 == 0xfffffff5 && param_6 != (long *)0x0) {
          *param_6 = lVar14;
          local_38 = 0xfffffff5;
          FUN_ffffff8008179618(lVar14);
          FUN_ffffff8008178d40(lVar14,lVar13);
          FUN_ffffff8008173cd8(param_5);
          goto LAB_ffffff8008168d34;
        }
        if (uVar6 != 0) {
          local_38 = (ulong)uVar6;
          FUN_ffffff8008178d40(lVar14,lVar13);
          FUN_ffffff8008173cd8(param_5);
          goto LAB_ffffff8008168d34;
        }
      }
      uVar5 = (uint)(lVar13 != 0);
    }
    if (local_48 < uVar5) {
      DataMemoryBarrier(2,3);
      lVar9 = *(long *)(lVar13 + 0x158);
      if ((lVar9 == 0) ||
         ((lVar9 + 0x28 == *(long *)(lVar9 + 0x28) && (lVar9 + 0x28 == *(long *)(lVar9 + 0x30)))))
      goto LAB_ffffff8008168c30;
      uVar6 = FUN_ffffff80081b33a0(lVar13,0x801,4);
      if (uVar6 == 0xfffffff5 && param_6 != (long *)0x0) {
        uVar6 = 0xfffffff5;
        *param_6 = lVar13;
        FUN_ffffff8008179618(lVar13);
      }
      else if (uVar6 == 0) goto LAB_ffffff8008168c30;
joined_r0xffffff80081690b4:
      if (uVar1 != 0x200000) goto LAB_ffffff8008168d1c;
      goto LAB_ffffff8008168e88;
    }
LAB_ffffff8008168c30:
    uVar6 = (**(code **)(*(long *)(param_2 + 0x20) + 0x68))(param_2,param_3,param_4,param_5,uVar16);
    if (uVar6 != 0) goto joined_r0xffffff80081690b4;
    if ((uVar5 & (param_7 & 2) == 0) != 0) {
      if (uVar1 == 0x200000) {
        *(uint *)(lVar13 + 0xc) = *(uint *)(lVar13 + 0xc) | 0x10;
      }
      FUN_ffffff8008683b40(param_5 + 0x16);
      *param_5 = *param_5 | 0x100;
      FUN_ffffff8008683fb8(param_5 + 0x16);
      if ((*param_5 >> 0x10 & 1) != 0) {
        FUN_ffffff8008180ee8(param_5);
      }
    }
    if ((*(uint *)(*(long *)(*(long *)(param_2 + 0x28) + 0x28) + 8) >> 0xf & 1) == 0) {
      if ((param_7 & 2) == 0) {
        FUN_ffffff8008175790();
      }
      else {
        FUN_ffffff8008177858(param_3,param_5);
      }
    }
    if (uVar1 == 0x200000) goto LAB_ffffff8008168e88;
    FUN_ffffff8008178d40(lVar14,lVar13);
    FUN_ffffff8008173cd8(param_5);
    if ((param_7 & 2) != 0) {
      lVar13 = 0;
    }
    uVar15 = local_28[0];
LAB_ffffff8008168ed0:
    lVar14 = *(long *)(param_3 + 0xc);
    uVar7 = FUN_ffffff80081a3f98();
    uVar17 = *(undefined8 *)(param_3 + 10);
    local_28[0] = uVar15;
    if (param_4 == param_2) {
      uVar6 = 0x18000040;
    }
    else {
LAB_ffffff8008168ef0:
      uVar6 = 0x8000040;
    }
    if (uVar1 == 0x200000) goto LAB_ffffff8008169044;
    uVar12 = 0x8000080;
  }
  else {
    if ((bVar2 <= local_48) || (*(uint *)(param_4 + 0x40) < uVar6)) {
      if ((param_7 & 2) == 0 || local_48 <= bVar2) goto LAB_ffffff8008168ba8;
      if (*(uint *)(param_2 + 0x40) < uVar6) goto LAB_ffffff80081690d8;
      uVar6 = 0xffffffe1;
LAB_ffffff8008168d1c:
      local_38 = (ulong)uVar6;
      FUN_ffffff8008178d40(lVar14,lVar13);
      FUN_ffffff8008173cd8(param_5);
      goto LAB_ffffff8008168d34;
    }
    uVar6 = 0xffffffe1;
LAB_ffffff8008168e88:
    if ((param_7 & 2) != 0) {
      FUN_ffffff8008178d40(lVar14,lVar13);
      FUN_ffffff8008173cd8(param_5);
      if (uVar6 != 0) goto LAB_ffffff8008168ea4;
      lVar13 = 0;
      uVar15 = local_28[0];
      goto LAB_ffffff8008168ed0;
    }
    if (lVar13 != 0) {
      FUN_ffffff8008071a58(lVar13 + 0xa0);
    }
    FUN_ffffff8008173cd8(param_5);
    if (uVar6 != 0) {
LAB_ffffff8008168ea4:
      local_38 = (ulong)uVar6;
      goto LAB_ffffff8008168d34;
    }
    lVar14 = *(long *)(param_3 + 0xc);
    uVar7 = FUN_ffffff80081a3f98();
    uVar17 = *(undefined8 *)(param_3 + 10);
    if (param_4 != param_2) goto LAB_ffffff8008168ef0;
    uVar6 = 0x18000040;
LAB_ffffff8008169044:
    uVar6 = uVar6 | 0x40000000;
    uVar12 = 0x48000080;
  }
  FUN_ffffff80081a3920(param_2,uVar6,lVar14,2,local_28[0],uVar7);
  FUN_ffffff80081a3920(param_4,uVar12,lVar14,2,uVar17,uVar7);
  if (lVar13 != 0) {
    FUN_ffffff80081a3920(lVar13,4,lVar13,2,0,0);
  }
  if (lVar14 != 0) {
    FUN_ffffff80081a3920(lVar14,0x800,*(undefined8 *)(param_3 + 0xc),2,0,0);
  }
  if ((param_7 & 2) != 0) {
    uVar15 = *(undefined8 *)(param_3 + 10);
    lVar13 = *(long *)(param_5 + 0xc);
    uVar7 = FUN_ffffff80081a3f98();
    uVar1 = 0x18000040;
    if (param_4 != param_2) {
      uVar1 = 0x8000040;
    }
    uVar17 = *(undefined8 *)(param_5 + 10);
    if (local_48 == 0) {
      uVar12 = 0x8000080;
    }
    else {
      uVar1 = uVar1 | 0x40000000;
      uVar12 = 0x48000080;
    }
    FUN_ffffff80081a3920(param_4,uVar1,lVar13,2,uVar15,uVar7);
    FUN_ffffff80081a3920(param_2,uVar12,lVar13,2,uVar17,uVar7);
    if (lVar13 != 0) {
      FUN_ffffff80081a3920(lVar13,0x800,*(undefined8 *)(param_5 + 0xc),2,0,0);
    }
  }
LAB_ffffff8008168d34:
  FUN_ffffff8008172be8(local_28);
  return local_38;
}

