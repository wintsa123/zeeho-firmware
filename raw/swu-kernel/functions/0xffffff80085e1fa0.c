// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0xf 处的操作。
// rea decompile_all
// name: FUN_ffffff80085e1fa0
// address: 0xffffff80085e1fa0
// body: available
// range: 0xffffff80085e1fa0-0xffffff80085e217b inclusive
// range: 0xffffff80085e2180-0xffffff80085e218b inclusive
// range: 0xffffff80085e2190-0xffffff80085e219b inclusive
// range: 0xffffff80085e21a0-0xffffff80085e237b inclusive
// range: 0xffffff80085e2380-0xffffff80085e23db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085e1fa0(long param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  code *pcVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  undefined1 auStack_48 [4];
  short local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar16 = *(long *)(param_1 + 0x20);
  lVar8 = *param_2;
  if (lVar8 == 0) {
    uVar15 = 0xffffff95;
  }
  else if (*(uint *)(param_2 + 1) < 0x10) {
    uVar15 = 0xffffffea;
  }
  else {
    uVar4 = 0;
    if (*(uint *)(param_2 + 1) == 0x12) {
      uVar4 = *(undefined2 *)(lVar8 + 0x10);
    }
    iVar14 = (int)param_3;
    *(undefined1 *)(lVar8 + 0xf) = 0;
    iVar17 = 0;
    lVar13 = 0;
    do {
      FUN_ffffff8008086b80();
      lVar9 = FUN_ffffff80084d9d68(*(undefined8 *)(lVar16 + 0x30),lVar8 + 2);
      if (lVar9 == 0) {
        uVar15 = 0xffffffed;
        FUN_ffffff8008086d88();
        goto LAB_ffffff80085e210c;
      }
      if ((*(uint *)(lVar9 + 0x230) & 1) == 0) {
        uVar15 = 0xffffff9c;
        FUN_ffffff8008086d88();
        goto LAB_ffffff80085e210c;
      }
      if (((uint)*(undefined8 *)(lVar16 + 0x60) >> 0x15 & 1) != 0) {
        if ((*(uint *)(lVar9 + 0x234) >> 0xe & 1) == 0) {
          uVar15 = 0xffffffa3;
          FUN_ffffff8008086d88();
        }
        else {
          uVar3 = *(ushort *)(lVar9 + 0x246);
          iVar17 = 4;
          iVar11 = *(int *)(lVar9 + 0x240);
          if (param_3 <= iVar11 + uVar3 + 8) goto LAB_ffffff80085e2050;
LAB_ffffff80085e2164:
          uVar15 = 0xffffffa6;
LAB_ffffff80085e2168:
          FUN_ffffff8008086d88();
        }
        goto LAB_ffffff80085e210c;
      }
      uVar3 = *(ushort *)(lVar9 + 0x246);
      iVar11 = *(int *)(lVar9 + 0x240);
      if (iVar11 + 4 + (uint)uVar3 + iVar17 < param_3) goto LAB_ffffff80085e2164;
LAB_ffffff80085e2050:
      uVar7 = (uint)uVar3;
      if (lVar13 != 0) {
        if (iVar14 < (int)uVar7) {
          if (iVar14 < (int)(uint)*(ushort *)(lVar9 + 0x248)) {
LAB_ffffff80085e231c:
            uVar15 = 0xffffffea;
            FUN_ffffff8008086d88();
            goto LAB_ffffff80085e210c;
          }
          lVar8 = *(long *)(lVar13 + 200);
          cVar6 = FUN_ffffff800802b418(0x11);
          if (cVar6 == '\0') {
            if (((*(long *)(lVar9 + 0x228) == 0) ||
                (pcVar12 = *(code **)(*(long *)(lVar9 + 0x228) + 0x20), pcVar12 == (code *)0x0)) ||
               (cVar6 = (*pcVar12)(lVar8,param_3 & 0xffffffff), cVar6 == '\0'))
            goto LAB_ffffff80085e231c;
            uVar7 = (uint)*(ushort *)(lVar9 + 0x246);
            iVar11 = *(int *)(lVar9 + 0x240);
          }
          else {
            FUN_ffffff8008270600
                      (lVar8 + iVar14,0,(long)(int)((uint)*(ushort *)(lVar9 + 0x246) - iVar14));
            uVar7 = (uint)*(ushort *)(lVar9 + 0x246);
            iVar11 = *(int *)(lVar9 + 0x240);
          }
        }
        if ((iVar11 + uVar7 + iVar17 < param_3) &&
           ((*(short *)(lVar9 + 0x244) != 1 ||
            (uVar15 = *(long *)(lVar13 + 200) - *(long *)(lVar13 + 0xc0),
            *(short *)(lVar13 + 0xb6) = (short)uVar15,
            *(short *)(*(long *)(lVar13 + 0xc0) + (uVar15 & 0xffff) + 0xc) != 0x81))))
        goto LAB_ffffff80085e2164;
        local_44 = *(short *)(lVar16 + 0x220);
        if (param_2[8] == 0) {
LAB_ffffff80085e21f8:
          *(long *)(lVar13 + 0x20) = lVar9;
          *(undefined2 *)(lVar13 + 0xb0) = uVar4;
          *(undefined4 *)(lVar13 + 0x90) = *(undefined4 *)(lVar16 + 0x1bc);
          lVar8 = *(long *)(lVar13 + 0xc0) + (ulong)*(uint *)(lVar13 + 0xbc);
          *(undefined4 *)(lVar13 + 0xa4) = *(undefined4 *)(lVar16 + 0x1c0);
          if (local_44 != 0) {
            FUN_ffffff80084bda58(local_44,lVar8 + 1);
          }
          if (((uint)*(undefined8 *)(lVar16 + 0x60) >> 0x14 & 1) != 0) {
            *(byte *)(lVar8 + 1) = *(byte *)(lVar8 + 1) | 0x10;
          }
          if (iVar17 != 0) {
            *(byte *)(lVar13 + 0x89) = *(byte *)(lVar13 + 0x89) | 0x80;
          }
          if (*(short *)(lVar13 + 0xb2) == -1) {
            local_40 = 0;
            uStack_38 = 0;
            local_30 = 0;
            uStack_28 = 0;
            local_20 = 0;
            uStack_18 = 0;
            local_10 = 0;
            uStack_8 = 0;
            cVar6 = FUN_ffffff80084d6d10(lVar13,&DAT_ffffff80089bf870,&local_40,0,0,0,0,0);
            if (cVar6 == '\0') {
              *(short *)(lVar13 + 0xb2) =
                   (short)*(undefined8 *)(lVar13 + 200) - (short)*(undefined8 *)(lVar13 + 0xc0);
            }
            else {
              *(short *)(lVar13 + 0xb2) =
                   ((short)*(undefined8 *)(lVar13 + 200) - (short)*(undefined8 *)(lVar13 + 0xc0)) +
                   (short)local_40;
            }
          }
          FUN_ffffff80084e4330(lVar13);
          FUN_ffffff8008086d88();
          return param_3 & 0xffffffff;
        }
        uVar7 = FUN_ffffff80084c5fa8(lVar16,param_2,auStack_48);
        uVar15 = (ulong)uVar7;
        if (uVar7 == 0) goto LAB_ffffff80085e21f8;
        goto LAB_ffffff80085e2168;
      }
      uVar3 = *(ushort *)(lVar9 + 0x24c);
      uVar1 = *(ushort *)(lVar9 + 0x24a) + uVar7;
      if (*(long *)(lVar9 + 0x228) == 0) {
        uVar7 = 0;
      }
      iVar11 = (uVar1 & 0xfffffff0) + 0x10;
      FUN_ffffff8008086d88();
      lVar13 = FUN_ffffff80084c50f0(lVar16,param_3 + uVar3 + (long)iVar11,0,0x24000c0);
      if (lVar13 == 0) {
        return 0xffffff97;
      }
      iVar2 = iVar11 + *(int *)(lVar13 + 0xb8);
      *(int *)(lVar13 + 0xb8) = iVar2;
      lVar9 = *(long *)(lVar13 + 200) + (long)iVar11;
      sVar5 = (short)*(undefined8 *)(lVar13 + 0xc0);
      *(long *)(lVar13 + 200) = lVar9;
      *(short *)(lVar13 + 0xb4) = (short)lVar9 - sVar5;
      if (uVar7 != 0) {
        lVar9 = lVar9 - (ulong)uVar7;
        *(uint *)(lVar13 + 0xb8) = iVar2 - uVar7;
        *(long *)(lVar13 + 200) = lVar9;
        if (param_3 < uVar7) {
          *(short *)(lVar13 + 0xb4) = (short)lVar9 - sVar5;
        }
      }
      uVar10 = FUN_ffffff80084cdec8(lVar13,param_3 & 0xffffffff);
      lVar9 = FUN_ffffff8008282cb8(uVar10,(long)iVar14,param_2 + 2);
    } while (iVar14 == lVar9);
    uVar15 = 0xfffffff2;
LAB_ffffff80085e210c:
    FUN_ffffff80084c9b70(lVar13);
  }
  return uVar15;
}

