// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008266394
// address: 0xffffff8008266394
// body: available
// range: 0xffffff8008266394-0xffffff80082664e3 inclusive
// range: 0xffffff80082664e8-0xffffff800826654b inclusive
// range: 0xffffff8008266550-0xffffff80082665b3 inclusive
// range: 0xffffff80082665b8-0xffffff80082665d3 inclusive
// range: 0xffffff80082665d8-0xffffff800826663b inclusive
// range: 0xffffff8008266640-0xffffff800826665b inclusive
// range: 0xffffff8008266660-0xffffff80082666f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008266394(long param_1,int *param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x6e8) == 0) {
    return 0xfffffffffffffffa;
  }
  if (((*param_2 != 0x51) || (param_2[1] != 0)) || ((param_2[2] != 0 && (param_2[2] != 2)))) {
    return 0xffffffffffffffea;
  }
  iVar6 = param_2[0xf];
  uVar7 = FUN_ffffff800824b7d0(param_1,iVar6 != 0,0x24000c0);
  if (0xfffffffffffff000 < uVar7) {
    return uVar7;
  }
  FUN_ffffff80082494d0();
  uVar5 = param_2[3];
  if (uVar5 < 0x11) {
    lVar14 = *(long *)(uVar7 + 0x100);
LAB_ffffff800826644c:
    uVar9 = *(ulong *)(param_2 + 4);
    uVar12 = (ulong)uVar5;
    lVar1 = sp_el0;
    bVar2 = CARRY8(uVar9,uVar12);
    uVar11 = uVar9 + uVar12;
    uVar13 = 0;
    if (!bVar2 || uVar11 == 0) {
      uVar13 = *(ulong *)(lVar1 + 8);
    }
    if (bVar2) {
      uVar11 = 0xffffffffffffffff;
    }
    uVar8 = uVar12;
    if (!CARRY8(uVar11,~uVar13) && !CARRY8(uVar11 + ~uVar13,(ulong)bVar2) ||
        uVar11 == uVar13 + !bVar2) {
      uVar8 = FUN_ffffff800826f680(lVar14,uVar9,uVar12);
    }
    if (uVar8 != 0) {
      uVar11 = 0xfffffffffffffff2;
      FUN_ffffff8008270600(lVar14 + (uVar12 - uVar8),0,uVar8);
      lVar14 = *(long *)(uVar7 + 0x100);
      goto LAB_ffffff8008266568;
    }
    if (param_2[2] == 0) {
      iVar4 = FUN_ffffff800825fe10(*(undefined8 *)(uVar7 + 0x100),param_3);
      if (iVar4 != 0) {
LAB_ffffff8008266560:
        lVar14 = *(long *)(uVar7 + 0x100);
        uVar11 = 0xffffffffffffffff;
        goto LAB_ffffff8008266568;
      }
    }
    else {
      cVar3 = FUN_ffffff800802b418(0x11);
      if (cVar3 == '\0') goto LAB_ffffff8008266560;
    }
    *(short *)(uVar7 + 0x108) = (short)param_2[3];
    uVar5 = FUN_ffffff800808f218(param_2[0x16]);
    *(uint *)(uVar7 + 0x138) = uVar5;
    if (uVar5 == 0) {
      uVar5 = *(uint *)(param_1 + 0x618);
      if (uVar5 != 0) {
        *(uint *)(uVar7 + 0x138) = uVar5;
        goto LAB_ffffff80082665a0;
      }
      *(undefined4 *)(uVar7 + 0x138) = 15000;
    }
    else {
LAB_ffffff80082665a0:
      if (uVar5 < 0x6d6) {
        *(undefined4 *)(uVar7 + 0x138) = 0x6d6;
      }
    }
    if (iVar6 != 0) {
      if (param_2[0x11] == 0) {
        iVar6 = param_2[0xf];
        uVar13 = 0;
        if (iVar6 == 0) goto LAB_ffffff8008266504;
        goto LAB_ffffff80082665d8;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x440) >> 7 & 1) == 0) {
        uVar11 = 0xffffffffffffffa1;
        lVar14 = *(long *)(uVar7 + 0x100);
      }
      else {
        uVar13 = FUN_ffffff800824b7d0(param_1,0,0x24000c0);
        if (uVar13 < 0xfffffffffffff001) {
          *(ulong *)(uVar7 + 0x150) = uVar13;
          *(undefined4 *)(uVar13 + 0x44) = *(undefined4 *)(uVar7 + 0x44);
          iVar6 = FUN_ffffff8008252be8
                            (param_1,uVar13,0,*(undefined8 *)(param_2 + 0x14),param_2[0x11],
                             0x24000c0);
          if (iVar6 == 0) goto LAB_ffffff80082664cc;
          goto LAB_ffffff8008266600;
        }
        uVar11 = (ulong)(int)uVar13;
        lVar14 = *(long *)(uVar7 + 0x100);
      }
      goto LAB_ffffff8008266568;
    }
    uVar13 = 0;
LAB_ffffff80082664cc:
    iVar6 = param_2[0xf];
    if (iVar6 == 0) {
      iVar6 = param_2[0x11];
      if (iVar6 == 0) goto LAB_ffffff8008266504;
      uVar10 = *(undefined8 *)(param_2 + 0x14);
    }
    else {
LAB_ffffff80082665d8:
      uVar10 = *(undefined8 *)(param_2 + 0x12);
    }
    iVar6 = FUN_ffffff8008252be8(param_1,uVar7,0,uVar10,iVar6,0x24000c0);
    if (iVar6 == 0) {
LAB_ffffff8008266504:
      *(undefined4 *)(uVar7 + 0x110) = 0;
      *(undefined8 *)(uVar7 + 0x118) = param_4;
      return uVar7;
    }
LAB_ffffff8008266600:
    uVar11 = (ulong)iVar6;
    if (*(long *)(uVar7 + 0x100) == uVar7 + 0xf0) goto LAB_ffffff8008266618;
  }
  else {
    lVar14 = FUN_ffffff8008150d68(uVar5,0x24080c0);
    *(long *)(uVar7 + 0x100) = lVar14;
    if (lVar14 != 0) {
      uVar5 = param_2[3];
      goto LAB_ffffff800826644c;
    }
    uVar11 = 0xfffffffffffffff4;
    lVar14 = 0;
LAB_ffffff8008266568:
    uVar13 = 0;
    if (lVar14 == uVar7 + 0xf0) {
      FUN_ffffff800824ba00(uVar7);
      return uVar11;
    }
  }
  FUN_ffffff8008151e68();
LAB_ffffff8008266618:
  FUN_ffffff800824ba00(uVar7);
  if (uVar13 == 0) {
    return uVar11;
  }
  FUN_ffffff80082528a0(*(undefined8 *)(uVar13 + 0x68));
  FUN_ffffff800824ba00(uVar13);
  return uVar11;
}

