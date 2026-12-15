// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085a0ca8
// address: 0xffffff80085a0ca8
// body: available
// range: 0xffffff80085a0ca8-0xffffff80085a0ee3 inclusive
// range: 0xffffff80085a0ee8-0xffffff80085a0fdb inclusive
// range: 0xffffff80085a0fe0-0xffffff80085a0fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085a0ca8(long param_1,long param_2,uint param_3,int param_4)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  code *pcVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  if (0xff < param_3) {
    return -0x16;
  }
  iVar7 = FUN_ffffff80080489c8(0xbbb);
  if ((iVar7 == 0) && (cVar6 = FUN_ffffff800802b418(0xd), cVar6 == '\0')) {
    return -0xd;
  }
  iVar7 = 0;
  do {
    FUN_ffffff8008086b80();
    sVar5 = *(short *)(param_2 + 4);
    uVar9 = -((ulong)(long)sVar5 >> 0x1f & 1) & 0xfffffff000000000 |
            ((long)sVar5 & 0xffffffffU) << 4;
    plVar2 = (long *)(uVar9 - 0x7ff7524858);
    plVar12 = *(long **)(uVar9 - 0x7ff7524858);
    if (plVar2 == plVar12) {
      iVar11 = -0x5e;
    }
    else {
      do {
        uVar8 = (uint)*(ushort *)((long)plVar12 + 0x12);
        if (param_3 == uVar8) {
          uVar8 = param_3;
          if (param_3 != 0) {
LAB_ffffff80085a0d54:
            if ((param_4 != 0 || sVar5 != 3) || (cVar6 = FUN_ffffff800802b418(0xd), cVar6 != '\0'))
            {
              *(long *)(param_2 + 0x28) = plVar12[4];
              lVar13 = plVar12[3];
              bVar3 = *(byte *)(plVar12 + 5);
              FUN_ffffff8008086d88();
              if (*(long *)(lVar13 + 0x108) == 0) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a0fdc);
                (*pcVar10)();
              }
              lVar13 = FUN_ffffff80084c66d8(param_1,10,0x24000c0,lVar13,param_4);
              if (lVar13 == 0) {
                return -0x69;
              }
              FUN_ffffff80084c54f8(param_2,lVar13);
              if ((bVar3 & 1) != 0) {
                *(byte *)(lVar13 + 0x13) = *(byte *)(lVar13 + 0x13) & 0xf0 | 1;
              }
              bVar3 = *(byte *)(lVar13 + 0x2d0) & 0xfc |
                      *(byte *)(lVar13 + 0x2d0) & 1 | (bVar3 >> 2 & 1) << 1;
              *(byte *)(lVar13 + 0x2d0) = bVar3;
              if ((*(short *)(param_2 + 4) == 3) &&
                 (*(short *)(lVar13 + 0xe) = (short)uVar8, uVar8 == 0xff)) {
                *(byte *)(lVar13 + 0x2d0) = bVar3 | 8;
              }
              *(char *)(lVar13 + 0x149) = (char)uVar8;
              *(code **)(lVar13 + 0x288) = FUN_ffffff800856a740;
              *(undefined2 *)(lVar13 + 0x10) = 10;
              *(undefined8 *)(lVar13 + 0x280) = *(undefined8 *)(plVar12[3] + 0x88);
              lVar1 = lVar13 + (*(int *)(*(long *)(lVar13 + 0x28) + 0x110) + -0x98);
              *(long *)(lVar13 + 0x2a8) = lVar1;
              uVar4 = *(ushort *)(lVar1 + 0x3a) & 0x7f;
              *(ushort *)(lVar1 + 0x3a) = uVar4 | 0x80;
              *(ushort *)(lVar1 + 0x38) = *(ushort *)(lVar1 + 0x38) | 0xff80;
              *(byte *)(lVar1 + 0x3a) = (byte)uVar4 | 0x81;
              *(byte *)(lVar1 + 0x46) =
                   *(byte *)(lVar1 + 0x46) & 0xc0 | *(byte *)(lVar1 + 0x46) & 7 | 8;
              uVar8 = *(uint *)(param_1 + 0x6a8);
              *(undefined2 *)(lVar13 + 0x2b4) = 0xffff;
              *(byte *)(lVar13 + 0x13) =
                   *(byte *)(lVar13 + 0x13) & 0xc0 |
                   *(byte *)(lVar13 + 0x13) & 0x1f | (byte)((uVar8 & 1) << 5);
              *(undefined1 *)(lVar13 + 0x2ce) = 1;
              *(byte *)(lVar13 + 0x2d0) = *(byte *)(lVar13 + 0x2d0) | 0x10;
              *(undefined1 *)(lVar13 + 0x2d2) = 0;
              *(undefined4 *)(lVar13 + 0x2d8) = 0;
              *(undefined8 *)(lVar13 + 0x2e0) = 0;
              uVar4 = *(ushort *)(lVar13 + 0xe);
              *(bool *)(lVar13 + 0x2cf) = *(int *)(param_1 + 0x5e0) == 0;
              if (uVar4 != 0) {
                *(ushort *)(lVar13 + 0x2b8) = uVar4 >> 8 | uVar4 << 8;
                iVar7 = (**(code **)(*(long *)(lVar13 + 0x28) + 0x98))(lVar13);
                if (iVar7 != 0) goto LAB_ffffff80085a0ed4;
              }
              pcVar10 = *(code **)(*(long *)(lVar13 + 0x28) + 0x28);
              if (pcVar10 == (code *)0x0) {
                return 0;
              }
              iVar7 = (*pcVar10)(lVar13);
              if (iVar7 == 0) {
                return 0;
              }
LAB_ffffff80085a0ed4:
              FUN_ffffff80084c79d0(lVar13);
              return iVar7;
            }
            iVar11 = -1;
            goto LAB_ffffff80085a0f2c;
          }
        }
        else if ((param_3 == 0) || (uVar8 = param_3, *(ushort *)((long)plVar12 + 0x12) == 0))
        goto LAB_ffffff80085a0d54;
        plVar12 = (long *)*plVar12;
      } while (plVar2 != plVar12);
      iVar11 = -0x5d;
    }
    if (iVar7 == 2) {
LAB_ffffff80085a0f2c:
      FUN_ffffff8008086d88();
      return iVar11;
    }
    FUN_ffffff8008086d88();
    if (iVar7 == 0) {
      iVar7 = 1;
      FUN_ffffff8008038568
                (1,s_net_pf__d_proto__d_type__d_ffffff80087e4a40,10,param_3,
                 (long)*(short *)(param_2 + 4));
    }
    else {
      iVar7 = 2;
      FUN_ffffff8008038568(1,s_net_pf__d_proto__d_ffffff80087e5930,10,param_3);
    }
  } while( true );
}

