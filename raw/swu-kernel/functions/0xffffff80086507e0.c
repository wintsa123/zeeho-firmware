// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80086507e0
// address: 0xffffff80086507e0
// body: available
// range: 0xffffff80086507e0-0xffffff800865087b inclusive
// range: 0xffffff8008650880-0xffffff8008650c1b inclusive
// range: 0xffffff8008650c20-0xffffff8008650c6b inclusive
// range: 0xffffff8008650c70-0xffffff8008650c97 inclusive
// range: 0xffffff8008650e78-0xffffff8008650e7f inclusive
// range: 0xffffff8008651058-0xffffff800865105f inclusive
// range: 0xffffff80086511b0-0xffffff80086511f7 inclusive
// range: 0xffffff8008651200-0xffffff800865120b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086507e0(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  code *pcVar7;
  undefined1 uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  char cVar14;
  uint uVar15;
  char cVar16;
  ushort *puVar17;
  undefined4 uVar18;
  long *plVar19;
  long *plVar20;
  uint local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 auStack_30 [8];
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  iVar9 = FUN_ffffff80084f3220();
  if (iVar9 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_nl80211_c_ffffff80087eddb0,0x8d4);
    FUN_ffffff8008271810();
  }
  lVar12 = *(long *)(param_2 + 0x20);
  if (*(long *)(lVar12 + 0x18) != 0) {
    lVar12 = FUN_ffffff80084d8d08
                       (*(undefined8 *)(param_2 + 0x28),
                        *(undefined4 *)(*(long *)(lVar12 + 0x18) + 4));
    if ((lVar12 != 0) && (plVar20 = *(long **)(lVar12 + 0x300), plVar20 != (long *)0x0)) {
      plVar19 = (long *)(*plVar20 + -0x2a0);
      if (*plVar20 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008650c6c);
        (*pcVar7)();
      }
      goto LAB_ffffff8008650844;
    }
    lVar12 = *(long *)(param_2 + 0x20);
  }
  plVar19 = (long *)FUN_ffffff800863b660(*(undefined8 *)(param_2 + 0x28),lVar12);
  if ((long *)0xfffffffffffff000 < plVar19) {
    return (ulong)plVar19 & 0xffffffff;
  }
  plVar20 = (long *)0x0;
  lVar12 = 0;
LAB_ffffff8008650844:
  lVar13 = *(long *)(param_2 + 0x20);
  if (*(long *)(lVar13 + 0x10) != 0) {
    uVar10 = FUN_ffffff800862fa80(plVar19,*(long *)(lVar13 + 0x10) + 4);
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    lVar13 = *(long *)(param_2 + 0x20);
  }
  puVar17 = *(ushort **)(lVar13 + 0x128);
  if (puVar17 != (ushort *)0x0) {
    if (*(long *)(*plVar19 + 0x108) == 0) {
      return 0xffffffa1;
    }
    if (lVar12 == 0) {
      return 0xffffffea;
    }
    iVar9 = *(int *)(*(long *)(lVar12 + 0x300) + 8);
    if (iVar9 != 3 && iVar9 != 9) {
      return 0xffffffea;
    }
    if ((*(ulong *)(lVar12 + 0x48) & 1) == 0) {
      return 0xffffff9c;
    }
    iVar9 = *puVar17 - 4;
    if (3 < iVar9) {
      uVar6 = puVar17[2];
      uVar15 = (uint)uVar6;
      if ((3 < uVar6) && ((int)(uint)uVar6 <= iVar9)) {
        puVar17 = puVar17 + 2;
        do {
          uVar10 = FUN_ffffff8008298710(auStack_30,5,puVar17 + 2,uVar15 - 4,&DAT_ffffff80087110c0);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if (local_28 == 0) {
            return 0xffffffea;
          }
          if (local_20 == 0) {
            return 0xffffffea;
          }
          if (local_18 == 0) {
            return 0xffffffea;
          }
          if (local_10 == 0) {
            return 0xffffffea;
          }
          if (local_8 == 0) {
            return 0xffffffea;
          }
          local_3c = *(undefined2 *)(local_20 + 4);
          bVar3 = *(byte *)(local_28 + 4);
          local_3a = *(undefined2 *)(local_18 + 4);
          local_38 = *(undefined2 *)(local_10 + 4);
          local_36 = *(undefined1 *)(local_8 + 4);
          if (3 < bVar3) {
            return 0xffffffea;
          }
          local_40 = (uint)bVar3 & -(uint)(bVar3 < 4);
          uVar15 = (**(code **)(*plVar19 + 0x108))(plVar19 + 0x54,lVar12,&local_40);
          if (uVar15 != 0) {
            return (ulong)uVar15;
          }
          uVar15 = *puVar17 + 3 & 0xfffffffc;
          iVar9 = iVar9 - uVar15;
          puVar17 = (ushort *)((long)puVar17 + (long)(int)uVar15);
        } while (((3 < iVar9) && (uVar15 = (uint)*puVar17, 3 < uVar15)) && ((int)uVar15 <= iVar9));
        lVar13 = *(long *)(param_2 + 0x20);
      }
    }
  }
  if (*(long *)(lVar13 + 0x130) != 0) {
    if ((plVar20 != (long *)0x0) &&
       (iVar9 = (int)plVar20[1], (iVar9 != 3 && iVar9 != 9) && (iVar9 != 6 && iVar9 != 7))) {
      lVar12 = 0;
    }
    uVar10 = FUN_ffffff80086504b8(plVar19,lVar12,param_2);
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    lVar13 = *(long *)(param_2 + 0x20);
  }
  if (*(long *)(lVar13 + 0x308) != 0) {
    if ((*(uint *)((long)plVar19 + 0x2dc) & 0x200) == 0) {
      plVar20 = (long *)0x0;
    }
    if (*(code **)(*plVar19 + 0x180) == (code *)0x0) {
      return 0xffffffa1;
    }
    uVar18 = 0;
    iVar9 = *(int *)(*(long *)(lVar13 + 0x308) + 4);
    if (*(long *)(lVar13 + 0x310) == 0) {
      if (iVar9 != 0) {
        return 0xffffffea;
      }
    }
    else if (iVar9 != 0) {
      uVar18 = *(undefined4 *)(*(long *)(lVar13 + 0x310) + 4);
    }
    uVar15 = (**(code **)(*plVar19 + 0x180))(plVar19 + 0x54,plVar20,iVar9,uVar18);
    if (uVar15 != 0) {
      return (ulong)uVar15;
    }
    lVar13 = *(long *)(param_2 + 0x20);
  }
  if ((*(long *)(lVar13 + 0x348) != 0) && (*(long *)(lVar13 + 0x350) != 0)) {
    uVar15 = *(uint *)((long)plVar19 + 0x35c);
    if ((uVar15 == 0) && ((int)plVar19[0x6c] == 0)) {
      return 0xffffffa1;
    }
    if (*(code **)(*plVar19 + 0x208) == (code *)0x0) {
      return 0xffffffa1;
    }
    uVar11 = *(uint *)(*(long *)(lVar13 + 0x348) + 4);
    uVar1 = *(uint *)(*(long *)(lVar13 + 0x350) + 4);
    if ((uVar11 != 0xffffffff) && ((uVar11 & (uVar15 ^ 0xffffffff)) != 0)) {
      return 0xffffffea;
    }
    if ((uVar1 != 0xffffffff) && ((uVar1 & (*(uint *)(plVar19 + 0x6c) ^ 0xffffffff)) != 0)) {
      return 0xffffffea;
    }
    uVar15 = (**(code **)(*plVar19 + 0x208))
                       (plVar19 + 0x54,uVar15 & uVar11,uVar1 & *(uint *)(plVar19 + 0x6c));
    if (uVar15 != 0) {
      return (ulong)uVar15;
    }
    lVar13 = *(long *)(param_2 + 0x20);
  }
  if (*(long *)(lVar13 + 0x1e8) == 0) {
    cVar16 = '\0';
    uVar15 = 0;
  }
  else {
    cVar16 = *(char *)(*(long *)(lVar13 + 0x1e8) + 4);
    if (cVar16 == '\0') {
      return 0xffffffea;
    }
    uVar15 = 1;
  }
  if (*(long *)(lVar13 + 0x1f0) == 0) {
    cVar14 = '\0';
  }
  else {
    cVar14 = *(char *)(*(long *)(lVar13 + 0x1f0) + 4);
    if (cVar14 == '\0') {
      return 0xffffffea;
    }
    uVar15 = uVar15 | 2;
  }
  if (*(long *)(lVar13 + 0x1f8) == 0) {
    uVar11 = 0;
  }
  else {
    uVar1 = *(uint *)(*(long *)(lVar13 + 0x1f8) + 4);
    if (uVar1 < 0x100) {
      return 0xffffffea;
    }
    uVar11 = uVar1 & 0xfffffffe;
    if (uVar1 == 0xffffffff) {
      uVar11 = 0xffffffff;
    }
    uVar15 = uVar15 | 4;
  }
  if (*(long *)(lVar13 + 0x200) == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(undefined4 *)(*(long *)(lVar13 + 0x200) + 4);
    uVar15 = uVar15 | 8;
  }
  if (*(long *)(lVar13 + 0x2c8) == 0) {
    if (*(long *)(lVar13 + 0x688) == 0) {
      uVar8 = 0;
      if (uVar15 == 0) {
        return 0;
      }
    }
    else {
      if ((*(uint *)((long)plVar19 + 0x2dc) >> 0x17 & 1) == 0) {
        return 0xffffffa1;
      }
      uVar15 = uVar15 | 0x20;
      uVar8 = 0;
    }
  }
  else {
    if (*(long *)(lVar13 + 0x688) != 0) {
      return 0xffffffea;
    }
    uVar8 = *(undefined1 *)(*(long *)(lVar13 + 0x2c8) + 4);
    uVar15 = uVar15 | 0x10;
  }
  if (*(long *)(*plVar19 + 0x178) == 0) {
    return 0xffffffa1;
  }
  lVar12 = plVar19[0x62];
  uVar4 = *(undefined1 *)((long)plVar19 + 0x311);
  uVar5 = *(undefined1 *)((long)plVar19 + 0x31c);
  uVar2 = *(undefined4 *)((long)plVar19 + 0x314);
  lVar13 = plVar19[99];
  if ((uVar15 & 1) != 0) {
    *(char *)(plVar19 + 0x62) = cVar16;
  }
  if ((uVar15 >> 1 & 1) != 0) {
    *(char *)((long)plVar19 + 0x311) = cVar14;
  }
  if ((uVar15 >> 2 & 1) != 0) {
    *(uint *)((long)plVar19 + 0x314) = uVar11;
  }
  if ((uVar15 >> 3 & 1) != 0) {
    *(undefined4 *)(plVar19 + 99) = uVar18;
  }
  if ((uVar15 >> 4 & 1) != 0) {
    *(undefined1 *)((long)plVar19 + 0x31c) = uVar8;
  }
  uVar15 = (**(code **)(*plVar19 + 0x178))(plVar19 + 0x54,uVar15);
  if (uVar15 == 0) {
    return 0;
  }
  *(char *)(plVar19 + 0x62) = (char)lVar12;
  *(undefined1 *)((long)plVar19 + 0x311) = uVar4;
  *(undefined1 *)((long)plVar19 + 0x31c) = uVar5;
  *(undefined4 *)((long)plVar19 + 0x314) = uVar2;
  *(int *)(plVar19 + 99) = (int)lVar13;
  return (ulong)uVar15;
}

