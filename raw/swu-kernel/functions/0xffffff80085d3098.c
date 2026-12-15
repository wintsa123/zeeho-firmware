// 功能：功能未能确认；根据 *(undefined4 *)((long)puVar10 + 0xc) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80085d3098
// address: 0xffffff80085d3098
// body: available
// range: 0xffffff80085d3098-0xffffff80085d3113 inclusive
// range: 0xffffff80085d3118-0xffffff80085d318b inclusive
// range: 0xffffff80085d3190-0xffffff80085d32cb inclusive
// range: 0xffffff80085d32d0-0xffffff80085d32f3 inclusive
// range: 0xffffff80085d32f8-0xffffff80085d335b inclusive
// range: 0xffffff80085d3360-0xffffff80085d33c3 inclusive
// range: 0xffffff80085d33c8-0xffffff80085d34bb inclusive
// range: 0xffffff80085d34c0-0xffffff80085d34c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085d3098
          (long param_1,long param_2,long param_3,int *param_4,undefined2 *param_5,
          undefined8 param_6)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  uVar7 = *(ulong *)(param_3 + 0x40);
  if ((uVar7 < 0x10) || (puVar8 = *(ulong **)(param_3 + 0x38), puVar8 == (ulong *)0x0)) {
    return 0;
  }
  uVar6 = *puVar8;
  if ((uVar6 < 0x10) || (uVar7 < uVar6)) {
switchD_ffffff80085d31ec_caseD_5:
    return 0xffffffea;
  }
  lVar11 = *(long *)(param_5 + 4);
  puVar10 = puVar8;
  do {
    if ((int)puVar10[1] == 1) {
      uVar5 = FUN_ffffff80084c5ea8(param_2,param_3,puVar10,param_6);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
LAB_ffffff80085d3208:
      puVar8 = *(ulong **)(param_3 + 0x38);
      uVar7 = *(ulong *)(param_3 + 0x40);
    }
    else if ((int)puVar10[1] == 0x29) {
      switch(*(undefined4 *)((long)puVar10 + 0xc)) {
      case 2:
      case 0x32:
        if (uVar6 < 0x24) {
          return 0xffffffea;
        }
        puVar8 = puVar10 + 2;
        iVar4 = (int)puVar10[4];
        if (iVar4 != 0) {
          if (*param_4 != 0 && iVar4 != *param_4) {
            return 0xffffffea;
          }
          *param_4 = iVar4;
        }
        uVar3 = FUN_ffffff80085ddc70(puVar8);
        FUN_ffffff8008086b80();
        if (*param_4 == 0) {
          if ((uVar3 >> 5 & 1) != 0) goto LAB_ffffff80085d3474;
          lVar9 = 0;
        }
        else {
          lVar9 = FUN_ffffff80084d8d68(param_1);
          if (lVar9 == 0) {
            FUN_ffffff8008086d88();
            return 0xffffffed;
          }
        }
        if (uVar3 == 0) {
          FUN_ffffff8008086d88();
          puVar8 = *(ulong **)(param_3 + 0x38);
          uVar7 = *(ulong *)(param_3 + 0x40);
        }
        else {
          if ((*(byte *)(param_2 + 0x2d0) & 0x24) == 0) {
            lVar1 = lVar9;
            if (2 < (int)uVar3 >> 0x10) {
              lVar1 = 0;
            }
            iVar4 = FUN_ffffff80085a7ee0(param_1,puVar8,lVar1,0);
            if ((iVar4 == 0) && (cVar2 = FUN_ffffff80085a1e90(param_1,lVar9,puVar8), cVar2 == '\0'))
            {
LAB_ffffff80085d3474:
              FUN_ffffff8008086d88();
              return 0xffffffea;
            }
          }
          uVar7 = puVar10[3];
          *(ulong *)(param_4 + 0xe) = *puVar8;
          *(ulong *)(param_4 + 0x10) = uVar7;
          FUN_ffffff8008086d88();
          puVar8 = *(ulong **)(param_3 + 0x38);
          uVar7 = *(ulong *)(param_3 + 0x40);
        }
        break;
      case 3:
      case 0x36:
        if (*(long *)(lVar11 + 0x10) != 0 || uVar6 < 0x12) {
          return 0xffffffea;
        }
        iVar4 = (*(byte *)((long)puVar10 + 0x11) + 1) * 8;
        if (uVar6 < (long)iVar4 + 0x10U) {
          return 0xffffffea;
        }
        cVar2 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xd);
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
        *(ulong **)(lVar11 + 0x10) = puVar10 + 2;
        *(short *)(lVar11 + 10) = (short)iVar4 + *(short *)(lVar11 + 10);
        puVar8 = *(ulong **)(param_3 + 0x38);
        uVar7 = *(ulong *)(param_3 + 0x40);
        break;
      case 4:
        if (uVar6 < 0x12) {
          return 0xffffffea;
        }
        iVar4 = (*(byte *)((long)puVar10 + 0x11) + 1) * 8;
        if (uVar6 < (long)iVar4 + 0x10U) {
          return 0xffffffea;
        }
        cVar2 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xd);
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
        if (*(long *)(lVar11 + 0x28) != 0) {
          return 0xffffffea;
        }
LAB_ffffff80085d3344:
        *(ulong **)(lVar11 + 0x28) = puVar10 + 2;
        *(short *)(lVar11 + 8) = (short)iVar4 + *(short *)(lVar11 + 8);
        puVar8 = *(ulong **)(param_3 + 0x38);
        uVar7 = *(ulong *)(param_3 + 0x40);
        break;
      default:
        goto switchD_ffffff80085d31ec_caseD_5;
      case 8:
      case 0x34:
        if (uVar6 != 0x14) {
          return 0xffffffea;
        }
        uVar7 = puVar10[2];
        *param_5 = (short)uVar7;
        if (0x100 < ((int)uVar7 + 1U & 0xffff)) {
          return 0xffffffea;
        }
        goto LAB_ffffff80085d3208;
      case 0xb:
        if (uVar6 < 0x14) {
          return 0xffffffea;
        }
        if (((param_4[0x12] & 0xffffff0fU) != 0) &&
           (((param_4[0x12] ^ (uint)puVar10[2]) & 0xf0) != 0)) {
          return 0xffffffea;
        }
        param_4[0x12] = (uint)puVar10[2] & 0xffffff0f;
        puVar8 = *(ulong **)(param_3 + 0x38);
        uVar7 = *(ulong *)(param_3 + 0x40);
        break;
      case 0x37:
      case 0x3b:
        if (uVar6 < 0x12) {
          return 0xffffffea;
        }
        iVar4 = (*(byte *)((long)puVar10 + 0x11) + 1) * 8;
        if (uVar6 < (long)iVar4 + 0x10U) {
          return 0xffffffea;
        }
        cVar2 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xd);
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
        if (*(int *)((long)puVar10 + 0xc) == 0x3b) goto LAB_ffffff80085d3344;
        *(ulong **)(lVar11 + 0x18) = puVar10 + 2;
        *(short *)(lVar11 + 10) = (short)iVar4 + *(short *)(lVar11 + 10);
        puVar8 = *(ulong **)(param_3 + 0x38);
        uVar7 = *(ulong *)(param_3 + 0x40);
        break;
      case 0x3e:
        if (uVar6 != 0x14) {
          return 0xffffffea;
        }
        if (1 < (uint)puVar10[2]) {
          return 0xffffffea;
        }
        *(char *)(param_5 + 2) = (char)puVar10[2];
        puVar8 = *(ulong **)(param_3 + 0x38);
        uVar7 = *(ulong *)(param_3 + 0x40);
        break;
      case 0x43:
        if (uVar6 != 0x14) {
          return 0xffffffea;
        }
        if (0x100 < (int)puVar10[2] + 1U) {
          return 0xffffffea;
        }
        param_5[1] = (short)puVar10[2];
        puVar8 = *(ulong **)(param_3 + 0x38);
        uVar7 = *(ulong *)(param_3 + 0x40);
      }
    }
    puVar10 = (ulong *)((long)puVar10 + (*puVar10 + 7 & 0xfffffffffffffff8));
    if (uVar7 < (ulong)((long)puVar10 + (0x10 - (long)puVar8))) {
      return 0;
    }
    if (puVar10 == (ulong *)0x0) {
      return 0;
    }
    uVar6 = *puVar10;
    if (uVar6 < 0x10) {
      return 0xffffffea;
    }
    if (uVar7 - ((long)puVar10 - (long)puVar8) < uVar6) {
      return 0xffffffea;
    }
  } while( true );
}

