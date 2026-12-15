// 功能：功能未能确认；检查 uVar4 与掩码 0xfff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80085de050
// address: 0xffffff80085de050
// body: available
// range: 0xffffff80085de050-0xffffff80085de16b inclusive
// range: 0xffffff80085de170-0xffffff80085de1ab inclusive
// range: 0xffffff80085de1b0-0xffffff80085de22b inclusive
// range: 0xffffff80085de230-0xffffff80085de26b inclusive
// range: 0xffffff80085de270-0xffffff80085de29b inclusive
// range: 0xffffff80085de2a0-0xffffff80085de2c3 inclusive
// range: 0xffffff80085de2c8-0xffffff80085de353 inclusive
// range: 0xffffff80085de358-0xffffff80085de3ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_ffffff80085de050(long param_1,int *param_2,uint param_3,ushort *param_4,uint *param_5)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  uint3 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  byte *pbVar10;
  byte local_30 [8];
  ushort local_28 [20];
  
  FUN_ffffff8008014090();
  uVar2 = *(undefined8 *)(param_1 + 200);
  lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  uVar9 = (uint)*(byte *)(lVar1 + 6);
  if (param_4 != (ushort *)0x0) {
    *param_4 = 0;
  }
  iVar7 = *param_2;
  if (iVar7 == 0) {
    iVar7 = ((int)lVar1 - (int)uVar2) + 0x28;
  }
  else {
    if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar7 < 0x28) {
      if ((param_1 == 0) || (iVar7 = FUN_ffffff80084ca788(param_1,iVar7,local_28,0x28), iVar7 < 0))
      goto LAB_ffffff80085de358;
      puVar8 = local_28;
    }
    else {
      puVar8 = (ushort *)(*(long *)(param_1 + 200) + (long)iVar7);
      if (puVar8 == (ushort *)0x0) goto LAB_ffffff80085de358;
    }
    if ((*puVar8 & 0xf0) != 0x60) {
LAB_ffffff80085de358:
      FUN_ffffff80080fcfec(&DAT_ffffff80087ebfa8);
      return 0xffffffb6;
    }
    uVar9 = (uint)(byte)puVar8[3];
    iVar7 = *param_2 + 0x28;
  }
  do {
    bVar5 = uVar9 == param_3;
    if (((uVar9 & 0xffffffef) - 0x2b & 0xff) < 2 || uVar9 == 0) {
      if (uVar9 == 0x3b) goto LAB_ffffff80085de0dc;
    }
    else if (uVar9 != 0x33) {
LAB_ffffff80085de0dc:
      if (!bVar5 && -1 < (int)param_3) {
        return 0xfffffffe;
      }
LAB_ffffff80085de0ec:
      *param_2 = iVar7;
      return uVar9;
    }
    if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar7 < 2) {
      if (param_1 == 0) {
        return 0xffffffb6;
      }
      iVar6 = FUN_ffffff80084ca788(param_1,iVar7,local_30,2);
      if (iVar6 < 0) {
        return 0xffffffb6;
      }
      pbVar10 = local_30;
    }
    else {
      pbVar10 = (byte *)(*(long *)(param_1 + 200) + (long)iVar7);
      if (pbVar10 == (byte *)0x0) {
        return 0xffffffb6;
      }
    }
    if (uVar9 == 0x2b) {
      if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar7 < 4) {
        if (param_1 == 0) {
          return 0xffffffb6;
        }
        iVar6 = FUN_ffffff80084ca788(param_1,iVar7,local_28,4);
        if (iVar6 < 0) {
          return 0xffffffb6;
        }
        puVar8 = local_28;
      }
      else {
        puVar8 = (ushort *)(*(long *)(param_1 + 200) + (long)iVar7);
        if (puVar8 == (ushort *)0x0) {
          return 0xffffffb6;
        }
      }
      if ((param_5 != (uint *)0x0) && ((*param_5 >> 2 & 1) != 0)) {
        bVar5 = *(char *)((long)puVar8 + 3) != '\0' && bVar5;
      }
LAB_ffffff80085de150:
      iVar6 = (pbVar10[1] + 1) * 8;
      if (bVar5) goto LAB_ffffff80085de0ec;
    }
    else {
      if (uVar9 == 0x2c) {
        if (param_5 != (uint *)0x0) {
          *param_5 = *param_5 | 1;
        }
        iVar6 = iVar7 + 2;
        if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar6 < 2) {
          if (param_1 == 0) {
            return 0xffffffb6;
          }
          iVar6 = FUN_ffffff80084ca788(param_1,iVar6,local_28,2);
          if (iVar6 < 0) {
            return 0xffffffb6;
          }
          puVar8 = local_28;
        }
        else {
          puVar8 = (ushort *)(*(long *)(param_1 + 200) + (long)iVar6);
          if (puVar8 == (ushort *)0x0) {
            return 0xffffffb6;
          }
        }
        uVar4 = CONCAT21(*puVar8,(char)(*puVar8 >> 8));
        local_28[0] = (ushort)uVar4 & 0xfff8;
        if ((uVar4 & 0xfff8) != 0) {
          if ((int)param_3 < 0) {
            bVar3 = *pbVar10;
            if ((byte)((bVar3 & 0xef) - 0x2b) < 2 || bVar3 == 0) {
              if (bVar3 == 0x3b) goto LAB_ffffff80085de3d0;
            }
            else if (bVar3 != 0x33) {
LAB_ffffff80085de3d0:
              if (param_4 == (ushort *)0x0) {
                return 0xffffffea;
              }
              *param_4 = local_28[0];
              return (uint)*pbVar10;
            }
          }
          if (param_3 != 0x2c) {
            return 0xfffffffe;
          }
          if (param_4 != (ushort *)0x0) {
            *param_4 = local_28[0];
          }
          *param_2 = iVar7;
          return 0x2c;
        }
        iVar6 = 8;
      }
      else {
        if (uVar9 != 0x33) goto LAB_ffffff80085de150;
        if ((param_5 != (uint *)0x0) && ((*param_5 & 2) != 0 && (int)param_3 < 0)) {
          *param_2 = iVar7;
          return 0x33;
        }
        iVar6 = (pbVar10[1] + 2) * 4;
      }
      if (bVar5) goto LAB_ffffff80085de0ec;
    }
    uVar9 = (uint)*pbVar10;
    iVar7 = iVar7 + iVar6;
  } while( true );
}

