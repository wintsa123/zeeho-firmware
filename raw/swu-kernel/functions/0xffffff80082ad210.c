// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082ad210
// address: 0xffffff80082ad210
// body: available
// range: 0xffffff80082ad210-0xffffff80082ad2cb inclusive
// range: 0xffffff80082ad2d0-0xffffff80082ad5cb inclusive
// range: 0xffffff80082ad5d0-0xffffff80082ad783 inclusive
// range: 0xffffff80082ad788-0xffffff80082ad7f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80082ad210(long param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  ulong uStack_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulong uStack_10;
  uint local_8;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 200);
  if (*(long *)(lVar11 + 0x330) == 0) {
    return -0x13;
  }
  if (param_2 == -0x7fbb4bff) {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    lVar7 = *(long *)(lVar11 + 0x58);
    if (lVar7 == 0) {
      lVar7 = *(long *)(lVar11 + 0x18);
    }
    FUN_ffffff8008278580(&local_48,lVar7,0x20);
    uStack_30 = uStack_30 & 0xffffffffffffff;
    FUN_ffffff8008278580(&local_28,*(undefined8 *)(lVar11 + 0x348),0x20);
    uStack_10 = uStack_10 & 0xffffffffffffff;
    lVar7 = sp_el0;
    local_8 = (uint)*(ushort *)(lVar11 + 0x344);
    bVar4 = 0xffffffffffffffbb < param_3;
    uVar9 = param_3 + 0x44;
    uVar1 = 0;
    if (!bVar4 || uVar9 == 0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      uVar9 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar4)) && uVar9 != uVar1 + !bVar4)
       || (lVar11 = FUN_ffffff800826fd00(param_3,&local_48,0x44), lVar11 != 0)) {
      return -0xe;
    }
    return 0;
  }
  if (param_2 == -0x3fb74bfe) {
    lVar7 = sp_el0;
    bVar4 = 0xffffffffffffffb7 < param_3;
    uVar9 = param_3 + 0x48;
    uVar1 = 0;
    if (!bVar4 || uVar9 == 0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      uVar9 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar4)) && uVar9 != uVar1 + !bVar4) {
      return -0xe;
    }
    lVar7 = FUN_ffffff800826f680(&local_48,param_3,0x48);
    if (lVar7 != 0) {
      return -0xe;
    }
    if (*(ushort *)(lVar11 + 0x344) <= (uint)local_48) {
      return -0x16;
    }
    lVar11 = *(long *)(lVar11 + 0x338) + (local_48 & 0xffffffff) * 0x20;
    if (*(long *)(lVar11 + 0x18) == 0) {
      local_40 = local_40 & 0xffffffffffffff00;
    }
    else {
      FUN_ffffff8008278580(&local_40,*(long *)(lVar11 + 0x18),0x20);
      local_28 = local_28 & 0xffffffffffffff;
    }
    if (*(long *)(lVar11 + 0x10) == 0) {
      local_20 = local_20 & 0xffffffffffffff00;
    }
    else {
      FUN_ffffff8008278580(&local_20,*(long *)(lVar11 + 0x10),0x20);
      local_1 = 0;
    }
    local_48._4_4_ = 0;
    if (((((*(ulong *)(lVar11 + 8) & 1) != 0) ||
         (((uint)*(undefined8 *)(lVar11 + 8) >> 0xb & 1) != 0)) ||
        (((uint)*(undefined8 *)(lVar11 + 8) >> 9 & 1) != 0)) ||
       ((((uint)*(undefined8 *)(lVar11 + 8) >> 2 & 1) != 0 ||
        (((uint)*(undefined8 *)(lVar11 + 8) >> 3 & 1) != 0)))) {
      local_48._4_4_ = 1;
    }
    if (((uint)*(undefined8 *)(lVar11 + 8) >> 1 & 1) != 0) {
      local_48._4_4_ = local_48._4_4_ | 2;
    }
    if (((uint)*(undefined8 *)(lVar11 + 8) >> 6 & 1) != 0) {
      local_48._4_4_ = local_48._4_4_ | 4;
    }
    if (((uint)*(undefined8 *)(lVar11 + 8) >> 7 & 1) != 0) {
      local_48._4_4_ = local_48._4_4_ | 8;
    }
    if (((uint)*(undefined8 *)(lVar11 + 8) >> 8 & 1) != 0) {
      local_48._4_4_ = local_48._4_4_ | 0x10;
    }
    lVar11 = sp_el0;
    bVar4 = 0xffffffffffffffb7 < param_3;
    uVar9 = param_3 + 0x48;
    uVar1 = 0;
    if (!bVar4 || uVar9 == 0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar4) {
      uVar9 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar4)) && uVar9 != uVar1 + !bVar4) {
      return -0xe;
    }
    lVar11 = FUN_ffffff800826fd00(param_3,&local_48,0x48);
    if (lVar11 == 0) {
      return 0;
    }
    return -0xe;
  }
  if (param_2 == -0x3e934bfd) {
    iVar5 = FUN_ffffff80082ace70(lVar11,param_3);
    return (long)iVar5;
  }
  if (param_2 != -0x3fcf4bfc) {
    return -0x16;
  }
  lVar7 = sp_el0;
  bVar4 = 0xffffffffffffffcf < param_3;
  uVar9 = param_3 + 0x30;
  uVar1 = 0;
  if (!bVar4 || uVar9 == 0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar4) {
    uVar9 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar4)) && uVar9 != uVar1 + !bVar4) {
    return -0xe;
  }
  lVar7 = FUN_ffffff800826f680(&local_48,param_3,0x30);
  if (lVar7 != 0) {
    return -0xe;
  }
  plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x178);
  if (plVar8 == (long *)0x0) {
    return -0xc;
  }
  *plVar8 = lVar11;
  FUN_ffffff8008370450(lVar11 + 8);
  local_20._0_4_ = (uint)(uint3)local_20;
  if (local_40._4_1_ == '\0') {
    lVar7 = plVar8[1];
  }
  else {
    lVar7 = FUN_ffffff800811e7f0((long)&local_40 + 4,0x24000c0);
    plVar8[1] = lVar7;
    if (lVar7 == 0) {
      lVar10 = -0xc;
      goto LAB_ffffff80082ad4ac;
    }
  }
  if (((uint)local_48 < *(ushort *)(lVar11 + 0x344)) && ((local_48 & 0xffffffe000000000) == 0)) {
    lVar10 = -0x16;
    if (((local_40 & 0xfffffffc) == 0) && ((local_48._4_4_ >> 1 & 1) == 0)) {
      lVar10 = *(long *)(lVar11 + 0x338) + (local_48 & 0xffffffff) * 0x20;
      iVar5 = FUN_ffffff80082acbb0(lVar10,lVar7);
      if (iVar5 == 0) {
        plVar8[2] = lVar10;
        *(uint *)(plVar8 + 3) = (uint)local_40;
        if ((local_48._4_4_ >> 2 & 1) != 0) {
          FUN_ffffff800826f480(6,lVar10 + 8);
        }
        if ((local_48._4_4_ >> 3 & 1) != 0) {
          FUN_ffffff800826f480(7,lVar10 + 8);
        }
        if ((local_48._4_4_ >> 4 & 1) != 0) {
          FUN_ffffff800826f480(8,lVar10 + 8);
        }
        iVar5 = FUN_ffffff80082aa7e8(lVar10);
        if (iVar5 == 0) {
          iVar5 = FUN_ffffff80082a9520(lVar10);
          *(int *)((long)plVar8 + 0x1c) = iVar5;
          if (iVar5 < 1) {
            lVar10 = -0x13;
          }
          else {
            *(undefined4 *)(plVar8 + 8) = 0xf;
            uVar2 = (uint)local_40 & 1 | 2;
            if ((local_40 & 2) == 0) {
              uVar2 = (uint)local_40 & 1;
            }
            *(undefined4 *)((long)plVar8 + 0x44) = 0x10;
            plVar8[9] = (long)(plVar8 + 10);
            *(undefined4 *)(plVar8 + 7) = 0;
            *(undefined4 *)((long)plVar8 + 0x3c) = 0;
            FUN_ffffff800806d8e8(plVar8 + 4,s__le_>wait_ffffff80087a9850,0xffffff8008abde28);
            FUN_ffffff8008071340(plVar8 + 0x2a,s__le_>read_lock_ffffff80087a9860,0xffffff8008abde28)
            ;
            iVar5 = FUN_ffffff800807f180
                              (*(undefined4 *)((long)plVar8 + 0x1c),0,FUN_ffffff80082abd28,
                               uVar2 | 0x2080,plVar8[1],plVar8);
            if (iVar5 != 0) goto LAB_ffffff80082ad6d0;
            iVar6 = FUN_ffffff800817cef0(0x80000);
            iVar5 = iVar6;
            if (-1 < iVar6) {
              uVar9 = FUN_ffffff80081a9850
                                (s_gpio_event_ffffff80087a9870,&DAT_ffffff80086c8d48,plVar8,0x80000)
              ;
              if (uVar9 < 0xfffffffffffff001) {
                local_20 = CONCAT44(iVar6,(uint)local_20);
                lVar11 = sp_el0;
                bVar4 = 0xffffffffffffffcf < param_3;
                uVar1 = param_3 + 0x30;
                uVar3 = 0;
                if (!bVar4 || uVar1 == 0) {
                  uVar3 = *(ulong *)(lVar11 + 8);
                }
                if (bVar4) {
                  uVar1 = 0xffffffffffffffff;
                }
                if (((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar4)) &&
                     uVar1 != uVar3 + !bVar4) ||
                   (lVar11 = FUN_ffffff800826fd00(param_3,&local_48,0x30), lVar11 != 0)) {
                  FUN_ffffff800815d7d8(uVar9);
                  FUN_ffffff800817bde8(iVar6);
                  return -0xe;
                }
                FUN_ffffff800817d0a0(iVar6,uVar9);
                return 0;
              }
              iVar5 = (int)uVar9;
              FUN_ffffff800817bde8(iVar6);
            }
            lVar10 = (long)iVar5;
            FUN_ffffff800807d970(*(undefined4 *)((long)plVar8 + 0x1c),plVar8);
          }
        }
        else {
LAB_ffffff80082ad6d0:
          lVar10 = (long)iVar5;
        }
        FUN_ffffff80082ace08(plVar8[2]);
        lVar7 = plVar8[1];
      }
      else {
        lVar10 = (long)iVar5;
        lVar7 = plVar8[1];
      }
    }
  }
  else {
    lVar10 = -0x16;
  }
  FUN_ffffff8008151e68(lVar7);
LAB_ffffff80082ad4ac:
  FUN_ffffff8008151e68(plVar8);
  FUN_ffffff80083704c8(lVar11 + 8);
  return lVar10;
}

